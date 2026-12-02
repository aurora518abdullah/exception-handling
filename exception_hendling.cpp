#include<bits/stdc++.h>
using namespace std;
int main()
{
    double a,b,result;
    cin>>a>>b;
    try{
        if(b==0)
        {throw b;
        }
        result =a/b;
        cout<<result<<endl<<"Successfuly run";
    }
    catch(double a)
    {
        cout<<"Error"<<endl;
    }
}
