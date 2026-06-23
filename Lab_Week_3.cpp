#include<iostream>
using namespace std;
const int Max=100;

char stack[Max];
int top = -1;
string exp="a+b*c-d/e";

void push(char value)
{
    if(top >=Max-1)
    {
        //cout<<"Stack Overflow"<<endl;
    }
    else{
        top++;
        stack[top]= value;
        //cout<<"Pushed into the Stack"<<endl;
    }
}
void pop()
{
    if(top<0)
    {
        //cout<<"Stack Underflow"<<endl;
    }
    else{
        //cout<<stack[top]<<" poped from the stack"<<endl;
        top--;
    }
}
void validation()
{
    exp[0]='5';
    exp[2]='4';
    exp[5]='8';
    exp[7]='6';
    exp[10]='9';
    for(int i=0;i<exp.length();i++)
    {
        if(exp[i]=='/')
        {
            string temp1=exp[i-1]+ "/" +exp[i+1];
            if(exp[i]='*')
            {
                string temp2=exp[i-1]+ "*" +exp[i+1];
                if(exp[i]='+')
                {
                    string temp3=exp[i-1]+ "+" +exp[i+1];

                }
                if(exp[i]='-')
                {
                    string temp4=exp[i-1]+ "-" +exp[i+1];
                }
            }

        }
        else if(exp[i]='*')
            {
                string temp1=exp[i-1]+ "*" +exp[i+1];
                if(exp[i]='+')
                {
                    string temp2=exp[i-1]+ "+" +exp[i+1];

                }
                if(exp[i]='-')
                {
                    string temp3=exp[i-1]+ "-" +exp[i+1];
                }
            }
            else if(exp[i]='+')
                {
                    string temp2=exp[i-1]+ "+" +exp[i+1];
                 if(exp[i]='-')
                {
                    string temp3=exp[i-1]+ "-" +exp[i+1];
                }

                }
            else if(exp[i]='-')
                {
                    string temp3=exp[i-1]+ "-" +exp[i+1];
                }
    }

}

int main()
{

    bool flag=true;
    for(int i = 0; i < exp.length(); i++)
    {
        if(exp[i] == '(')
        {
            push('(');
        }
        else if(exp[i] == ')')
        {
            if(top < 0)
            {
                cout << "Invalid expression" << endl;
                flag=false;
                return 0;
            }

            pop();
        }
    }
    if(top >= 0)
    {
        cout << "Invalid expression" << endl;
        flag=false;
        return 0;
    }


    for(int i=0;i<exp.length();i++)
    {
        if(exp[i]=='@' ||exp[i]=='#' ||exp[i]=='$' ||exp[i]=='&' ||exp[i]=='!')
        {
            cout<<"This is a invalid expression"<<endl;
            flag=false;
            return 0;
        }
    }
    for(int i=0;i<exp.length();i++)
    {
        if(exp[i]=='/' && exp[i+1]=='0')
        {
            cout<<"The result of this expression is infinity; Invalid Expression"<<endl;
            flag=false;
            return 0;
        }
    }
    for(int i = 1; i < exp.length(); i++)
{
    if((exp[i] == '+' || exp[i] == '-' || exp[i] == '*' || exp[i] == '/') &&
       (exp[i-1] == '+' || exp[i-1] == '-' || exp[i-1] == '*' || exp[i-1] == '/'))
    {
        cout << "Invalid expression";
        flag=false;
        return 0;
    }
}
if(flag!=false)
{
    cout<<"The expression is valid"<<endl;
    validation();
}
}
