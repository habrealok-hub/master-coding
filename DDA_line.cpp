#include<GL/glut.h>
#include<iostream>
#include<cmath>
using namespace std;
int height=600,width=800;
int ClickCount=0;
int LineType=1;
int startx,starty,endx,endy;
void drawPixel(int x,int y){
    glBegin(GL_POINTS);
    glVertex2i(x,y);
    glEnd();
}
void DDA(int startx,int starty,int endx,int endy,int type){
    int dx=endx-startx;
    int dy=endy-starty;
    int steps=max((ads)dx,(abs)dy);
    if(steps==0){
        drawPixel(startx,starty);
        return;
    }
    float xInc=dx/(float)steps;
    float yInc=dy/(float)steps;
    float x=startx;
    float y=starty;
    glColor3f(0.1,0.0,0.0);
    for(int i=0;i<=steps;i++){
        bool draw=false;
        switch(type){
            case 1:
            draw=true;
            break;

            case 2:
            draw=(i%5==0);
            break;

            case 3:
            draw=(i%15<9);
            break;

            case 4:
            draw=true;
            break;
        }
if(draw==true){
    drawPixel(round(x),round(y));
    x+=xInc;
    y+=yInc;
}
}
}
void drawAxes(){
    glColor3f(0.0,0.0,0.0);
    glBegin(GL_LINES);
    glVertex2i(-width/2,0);
    glVertex2i(width/2,0);
    glVertex2i(0,-height/2);
    glVertex2i(0,height/2,0);
    glEnd();
}
void display(){
    glClear(GLUT_COLOR_BUFFER_BIT);
    drawAxes();
    if(ClickCount==2){
        if(LineType==4)
             glPointSize(3.0);
             else
                glPointSize(1.0);
    DDA(startx,starty,endx,endy,type) ;
    
             }
    glFlush();        
        
}
void mouse(int button,int state,int x,int y){
    if(button==GLUT_LEFT_BUTTON && state==GLUT_DOWN){
        int mx=x-width/2;
        int my=height/2-y;
        if(ClickCount==2 || ClickCount==0){
            startx=mx;
            starty=my;
            ClickCount=1;
            cout<<"Starting point"<<"("<<statx<<","<<starty<<")";
        }
        else{
            endx=mx;
            endy=my;
            ClickCount=2;
            cout<<"Ending Point"<<"("<<endx<<","<<endy<<")"
        }
        glutPostRedisplay();

}
}
void keyboard(unsigned char key,int x,int y){
    switch(key){
        case "1":
        LineType=1;
        cout<<"Simple Line Created"
        break;
        case "2":
        LineType=2;
        cout<<"Dotted Line Created"
        break;
        case "3":
        LineType=3;
        cout<<"Dashed Line Created"
        break;
        case "4":
        LineType=4;
        cout<<"Solid Line Created"
        break;
        case "c":
        case "C":
        ClickCount=0;
        cout<<"Screen Cleared";
        break;
        case 27:
        exit(0);

    }
    glutPostRedisplay();
}
void init(){
    glClearColor(1.0,1.0,1.0);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho2D(-width/2,width/2,-height/2,height/2);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

}
int main(int argc,char** argv){
    glutinit(&argc,argv);
    glutinitDisplayMode(GLUT_SINGLE||GLUT_RGB);
    glutinitWindowSize(width,height);
    glutCreateWindow("DDA LINE DRAWING ALGORITHM");
    init();
    cout<<"DDA Line Drawing Alhorithm"<<endl;
     cout << "1. Simple Line" << endl;
    cout << "2. Dotted Line" << endl;
    cout << "3. Dashed Line" << endl;
    cout << "4. Solid Thick Line" << endl;
    cout<<"C. Clear Screen"<<endl;
    cout<<"ESC.Exit"<<endl;
    glutDisplayFunc(display);
    glutMouseFunc(mouse);
    glutKeyboarFunc(keyboard);
    glutMainLoop();
    return 0;

}