#include<iostream>
using namespace std;
main()
{
    char ch;
    cout<<"Enter a number you want to check: ";
    cin>>ch;
    if((ch>='a' && ch<='z')||(ch>='A' && ch<='Z'))
    {
        if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' || ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U' )
        {
            cout<<"This is a Vowel Alphabet";
        }
        else
        {
            cout<<"This is a Consonant Alphabet";
        }
    }
    else if(ch=='0' || ch=='1' || ch=='2'|| ch=='3'|| ch=='4'|| ch=='5'|| ch=='6'|| ch=='7' || ch=='8' || ch=='9')
    {
        cout<<"This is a numeric digit";
    }
    else
    {
        cout<<"This is a special Character";
    }
}
