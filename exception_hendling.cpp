#include<bits/stdc++.h>
using namespace std;
int main()
{
    double a,b,result;
    cin>>a>>b;
    try{
        if(b==0)
        {throw b;// b throw na kore je kono kichu throw kora jay
        }
        result =a/b;
        cout<<result<<endl<<"Successfuly run";
    }
    catch(double a)// number throw korle ami jodi oi number dia jodi vitore kaj na kori taile nly(int) likhlro hobe
    {
        cout<<"Error"<<endl;
    }
}
