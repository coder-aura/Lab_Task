#include<iostream>
using namespace std;
int main()
{
    string s="float x";
    string datatype[5] = {"int", "float", "char", "double", "bool"};

    bool valid = false;

    for(int i = 0; i < 5; i++)
    {
        int len = datatype[i].length();

        bool match = true;

        for(int j = 0; j < len; j++)
        {
            if(s[j] != datatype[i][j])
            {
                match = false;
                break;
            }
        }

        if(match && s[len] == ' ' && s[len + 1] != ' ')
        {
            int start = len + 1;

            char c = s[start];

            if((c >= 'a' && c <= 'z') ||
               (c >= 'A' && c <= 'Z') ||
               c == '_')
            {
                valid = true;

                for(int k = start + 1; k < s.length(); k++)
                {
                    c = s[k];

                    if(!((c >= 'a' && c <= 'z') ||
                         (c >= 'A' && c <= 'Z') ||
                         (c >= '0' && c <= '9') ||
                         c == '_'))
                    {
                        valid = false;
                        break;
                    }
                }
            }
            break;
        }
    }

    if(valid)
        cout << "Valid declaration";
    else
        cout << "Invalid declaration";
}
