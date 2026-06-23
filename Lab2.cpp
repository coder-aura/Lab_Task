#include<iostream>
using namespace std;
int main()
{
    string input;
    string identifier[5]={"cout", "cin", "string", "vector", "list"};
    string datatype[6]={"bool", "char", "int", "float", "double", "long"};
    string keyword[8]={"this","if","else","switch","case","default","break","continue"};
    string numerics[10]={"0","1","2","3","4","5","6","7","8","9"};
    input="string if this is 0 cout this is numerics";
    string word="";
    for (int i = 0; i <= input.length(); i++)
    {
        if (i==input.length()||input[i]==' ')
        {
            bool found = false;

            for (int j=0;j<5;j++)
            {
                if (word==identifier[j])
                {
                    cout<< word << " is an identifier" << endl;
                    found = true;
                }
            }
            for (int j = 0; j < 6; j++)
            {
                if (word == datatype[j])
                {
                    cout << word << " is a datatype" << endl;
                    found = true;
                }
            }
            for (int j = 0; j < 7; j++)
            {
                if (word == keyword[j])
                {
                    cout << word << " is a keyword" << endl;
                    found = true;
                }
            }
            if (word.length() == 1 && word[0] >= '0' && word[0] <= '9')
            {
                cout << word << " is numeric" << endl;
                found = true;
            }

            if (!found)
            {
                cout << word << " is a variable" << endl;
            }

            word = "";
        }
        else
        {
            word += input[i];
        }

    }
}
