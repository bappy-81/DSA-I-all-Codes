#include<iostream>
#include<string>
using namespace std;

int matchPattern(string s,string p)
{
    int ls= s.length();
    int lp= p.length();
    int maxi= (ls-lp)+1;

    for(int i=1;i<=maxi;i++)
    {
        bool flag=true;
        for(int j=1;j<=lp && flag == true;j++)
        {
            if(p[j]!= s[j+i-1])
            {
                flag= false;
            }

        }
        if(flag==true)
        {
            return i;
        }

    }
    return -1;
}


int main()
{
    string s,p;

    cout<<"Enter a string"<<endl;
    cin>>s;
    cout<<"Enter a Pettern"<<endl;
    cin>>p;

    int result= matchPattern(s,p);

    if(result!=-1)
    {
        cout<<"Found: "<<result;
    }
    else
        cout<<"Not found";
}
