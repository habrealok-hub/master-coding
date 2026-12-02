#include <iostream>
#include <stack>
#include <string>
#include <algorithm>
#include <cmath>
using namespace std;

// Function to check operator
bool isOperator(char c)
{
    return (c == '+' || c == '-' || c == '*' ||
            c == '/' || c == '^');
}

// Function to give priority to operators
int precedence(char c)
{
    if (c == '^')
        return 3;
    else if (c == '*' || c == '/')
        return 2;
    else if (c == '+' || c == '-')
        return 1;
    else
        return 0;
}

// Infix to Postfix conversion
string infixToPostfix(string infix)
{
    stack<char> s;
    string postfix = "";

    for (int i = 0; i < infix.length(); i++)
    {
        char c = infix[i];

        if (isalnum(c))
        {
            postfix += c;
        }
        else if (c == '(')
        {
            s.push(c);
        }
        else if (c == ')')
        {
            while (!s.empty() && s.top() != '(')
            {
                postfix += s.top();
                s.pop();
            }
            s.pop();
        }
        else if (isOperator(c))
        {
            while (!s.empty() && s.top() != '(' &&
                   precedence(s.top()) >= precedence(c))
            {
                postfix += s.top();
                s.pop();
            }
            s.push(c);
        }
    }

    while (!s.empty())
    {
        postfix += s.top();
        s.pop();
    }

    return postfix;
}

// Infix to Prefix conversion
string infixToPrefix(string infix)
{
    reverse(infix.begin(), infix.end());

    for (int i = 0; i < infix.length(); i++)
    {
        if (infix[i] == '(')
            infix[i] = ')';
        else if (infix[i] == ')')
            infix[i] = '(';
    }

    string postfix = infixToPostfix(infix);

    reverse(postfix.begin(), postfix.end());

    return postfix;
}

// Perform operation
int performOperation(int a, int b, char op)
{
    switch (op)
    {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return a / b;
        case '^': return pow(a, b);
    }
    return 0;
}

// Evaluate Postfix expression
int evaluatePostfix(string postfix)
{
    stack<int> s;

    for (int i = 0; i < postfix.length(); i++)
    {
        char c = postfix[i];

        if (isdigit(c))
        {
            s.push(c - '0');
        }
        else if (isOperator(c))
        {
            int b = s.top();
            s.pop();

            int a = s.top();
            s.pop();

            int result = performOperation(a, b, c);

            s.push(result);
        }
    }

    return s.top();
}

// Evaluate Prefix expression
int evaluatePrefix(string prefix)
{
    stack<int> s;

    for (int i = prefix.length() - 1; i >= 0; i--)
    {
        char c = prefix[i];

        if (isdigit(c))
        {
            s.push(c - '0');
        }
        else if (isOperator(c))
        {
            int a = s.top();
            s.pop();

            int b = s.top();
            s.pop();

            int result = performOperation(a, b, c);

            s.push(result);
        }
    }

    return s.top();
}

int main()
{
    string infix, postfix, prefix;

    cout << "Enter infix expression: ";
    cin >> infix;

    postfix = infixToPostfix(infix);
    prefix = infixToPrefix(infix);

    cout << "\nPostfix Expression: " << postfix;
    cout << "\nPrefix Expression: " << prefix;

    cout << "\n\nPostfix Evaluation: "
         << evaluatePostfix(postfix);

    cout << "\nPrefix Evaluation: "
         << evaluatePrefix(prefix);

    return 0;
}