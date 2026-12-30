#include<bits/stdc++.h>
using namespace std;

struct transactions
{
    string sender;
    string receiver;
    int amount;
    long long time;
};
int main()
{

 int n;
    cout << "Enter number of transactions: ";
    cin >> n;


vector<transactions> t(n);

cout<<"enter the details :"<<endl;
for(int i=0;i<n;i++)
{
    cin>>t[i].sender>>t[i].receiver>>t[i].amount>>t[i].time;

}

vector<bool> fraud(n,false);

for(int i=0;i<n;i++)
{
    for(int j=i+1;j<n;j++)
    {
        if(t[i].sender==t[j].sender && t[i].receiver==t[j].receiver && t[i].amount==t[j].amount)
        {
            long long diff=abs(t[i].time-t[j].time);
            if(diff<=60)
            {
                fraud[i]=true;
                fraud[j]=true;
            }
        }
    }
}

cout << "\nFraudulent Transactions:\n";

    for (int i = 0; i < n; i++) {

        if (fraud[i]==true) {

            cout << t[i].sender << " "
                 << t[i].receiver << " "
                 << t[i].amount << " "
                 << t[i].time << endl;
        }
    }

    return 0;



}