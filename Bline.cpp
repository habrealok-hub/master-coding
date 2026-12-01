#include <GL/glut.h>
#include <iostream>
#include <vector>
#include <cstdlib>
#include <cmath>
#include <algorithm>
using namespace std;

int W = 800, H = 600;

int style = 1;
int clickCount = 0;

bool objectMode = false;

// Renamed from x1, y1, x2, y2 (y1 clashes with math.h on Linux)
int sx1, sy1, sx2, sy2;

struct Point
{
    int x, y;
};

struct Line
{
    Point a, b;
    int style;
};

vector<Line> lines;
vector<Point> objectPoints;

Point firstPoint;

// 1. Plot Pixel
void plotPixel(int x, int y)
{
    glBegin(GL_POINTS);
    glVertex2i(x, y);
    glEnd();
}

// 2. Bresenham Line Drawing Algorithm
void Bresenham(int x1, int y1, int x2, int y2, int lineStyle)
{
    int dx = abs(x2 - x1);
    int dy = abs(y2 - y1);

    int sx = (x1 < x2) ? 1 : -1;
    int sy = (y1 < y2) ? 1 : -1;

    int err = dx - dy;
    int i = 0;

    while (true)
    {
        bool draw = false;

        switch (lineStyle)
        {
            case 1:
                draw = true;
                break;

            case 2:
                draw = (i % 4 == 0);
                break;

            case 3:
                draw = (i % 12 < 8);
                break;

            case 4:
                draw = true;
                break;
        }

        if (draw)
            plotPixel(x1, y1);

        if (x1 == x2 && y1 == y2)
            break;

        int e2 = 2 * err;

        if (e2 > -dy)
        {
            err = err - dy;
            x1 = x1 + sx;
        }

        if (e2 < dx)
        {
            err = err + dx;
            y1 = y1 + sy;
        }

        i++;
    }
}

// 3. Display Text
void drawText(int x, int y, const char* text)
{
    glRasterPos2i(x, y);

    while (*text)
    {
        glutBitmapCharacter(GLUT_BITMAP_8_BY_13, *text);
        text++;
    }
}

// 4. Draw Axes and Quadrants
void drawAxes()
{
    glColor3f(0.6, 0.6, 0.6);

    glBegin(GL_LINES);

    glVertex2i(-W/2, 0);
    glVertex2i(W/2, 0);

    glVertex2i(0, -H/2);
    glVertex2i(0, H/2);

    glEnd();

    glColor3f(0.0, 0.0, 1.0);

    drawText(10, -15, "(0,0)");

    drawText(W/4, H/4, "I");
    drawText(-W/4, H/4, "II");
    drawText(-W/4, -H/4, "III");
    drawText(W/4, -H/4, "IV");
}

// 5. Display Function
void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    drawAxes();

    // Draw stored lines
    glColor3f(1.0, 0.0, 0.0);

    for (int i = 0; i < (int)lines.size(); i++)
    {
        if (lines[i].style == 4)
            glPointSize(3.0);
        else
            glPointSize(1.0);

        Bresenham(lines[i].a.x, lines[i].a.y,
                  lines[i].b.x, lines[i].b.y,
                  lines[i].style);
    }

    // Draw object points
    glColor3f(0.0, 0.6, 0.0);
    glPointSize(6.0);

    for (int i = 0; i < (int)objectPoints.size(); i++)
    {
        plotPixel(objectPoints[i].x, objectPoints[i].y);
    }

    glFlush();
}

// 6. Mouse Function
void mouse(int button, int state, int x, int y)
{
    if (button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        Point p;

        // Convert screen coordinates to Cartesian coordinates
        p.x = x - W/2;
        p.y = H/2 - y;

        if (objectMode)
        {
            if (!objectPoints.empty())
            {
                Point previous = objectPoints.back();

                lines.push_back({previous, p, style});
            }

            objectPoints.push_back(p);

            cout << "Object Point: ("
                 << p.x << ", " << p.y << ")" << endl;
        }
        else
        {
            if (clickCount == 0)
            {
                sx1 = p.x;
                sy1 = p.y;

                clickCount = 1;

                cout << "Starting Point: ("
                     << sx1 << ", " << sy1 << ")" << endl;
            }
            else
            {
                sx2 = p.x;
                sy2 = p.y;

                lines.push_back({{sx1, sy1}, {sx2, sy2}, style});

                clickCount = 0;

                cout << "Ending Point: ("
                     << sx2 << ", " << sy2 << ")" << endl;
            }
        }

        glutPostRedisplay();
    }
}

// 7. Keyboard Function
void keyboard(unsigned char key, int x, int y)
{
    switch (key)
    {
        case '1':
            style = 1;
            cout << "Simple Line Selected" << endl;
            break;

        case '2':
            style = 2;
            cout << "Dotted Line Selected" << endl;
            break;

        case '3':
            style = 3;
            cout << "Dashed Line Selected" << endl;
            break;

        case '4':
            style = 4;
            cout << "Solid Thick Line Selected" << endl;
            break;

        case 'o':
        case 'O':
            objectMode = !objectMode;
            clickCount = 0;

            if (objectMode)
                objectPoints.clear();

            cout << (objectMode ?
                     "Object Mode ON" :
                     "Object Mode OFF") << endl;
            break;

        case 'c':
        case 'C':
            lines.clear();
            objectPoints.clear();
            clickCount = 0;

            cout << "Screen Cleared" << endl;
            break;

        case 'q':
        case 'Q':
        case 27:
            exit(0);
    }

    glutPostRedisplay();
}

// 8. Initialization Function
void init()
{
    glClearColor(1.0, 1.0, 1.0, 1.0);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(-W/2, W/2,
               -H/2, H/2);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

// 9. Reshape Function
void reshape(int w, int h)
{
    W = w;
    H = h;

    glViewport(0, 0, W, H);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(-W/2, W/2,
               -H/2, H/2);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

// 10. Main Function
int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(W, H);
    glutInitWindowPosition(100, 100);

    glutCreateWindow("Bresenham Line Drawing Algorithm");

    init();

    cout << "\nBRESENHAM LINE DRAWING ALGORITHM" << endl;
    cout << "1. Simple Line" << endl;
    cout << "2. Dotted Line" << endl;
    cout << "3. Dashed Line" << endl;
    cout << "4. Solid Thick Line" << endl;
    cout << "O. Object Mode" << endl;
    cout << "C. Clear Screen" << endl;
    cout << "Q. Quit" << endl;
    cout << "ESC. Exit" << endl;

    cout << "\nSelect line type using keyboard." << endl;
    cout << "Click two points using mouse." << endl;

    glutDisplayFunc(display);
    glutMouseFunc(mouse);
    glutKeyboardFunc(keyboard);
    glutReshapeFunc(reshape);

    glutMainLoop();

    return 0;
}

//