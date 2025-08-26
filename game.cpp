#include<iostream>
using namespace std;
int main()
{
    int x,y;
    x=rand();
    cout<<"Guess the number:";
    cin>>y;
    if(x==y)
    {
        cout<<"CORRECT, YOU WIN!!";
    }
    else
    {
        cout<<"OOPS, YOU LOST";
    }
    
}