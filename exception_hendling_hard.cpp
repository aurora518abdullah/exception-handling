
#include<bits/stdc++.h>
using namespace std;

class library
{
public:
    void valid(string id)
    {
        int count=0;

        if(id.length()!=6)
            throw 1;

        if(id.substr(0,2)!="BK")
            throw 2;

        for(char c:id)
        {
            if(c=='-')
                count++;
        }

        if(count!=2)
            throw 3;

        for(int i=2; i<id.length(); i++)
        {
            if(id[i]!='-' && !isdigit(id[i]))
                throw 4;
        }

        cout<<"Valid";
    }
};

int main()
{
    library l;
    string s;

    cin>>s;

    try
    {
        l.valid(s);
    }
    catch(int a)
    {
        if(a==1) cout<<"Line";
        if(a==2) cout<<"length";
        if(a==3) cout<<"BK";
        if(a==4) cout<<"hyphen";
    }

    return 0;
}
