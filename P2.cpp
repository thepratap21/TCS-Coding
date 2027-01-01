#include<bits/stdc++.h>
using namespace std;

int main()
{
    cout<<"Enter the no of months for which you want to know GYM cost :"<<endl;
    int n;
    cin>>n;

    if(n==3)
    {
        cout<<"Cost is : 5000";
    }
    else if(n==6)
    {
        cout<<"Cost is : 7000";
    }
    else if(n==9)
    {
        cout<<"Cost is : 9000";

    }
    else if ( n==12)
    {
        cout<<"cost is : 12000";
    }
    else
    cout<<"Error";
}