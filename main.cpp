#include <iostream>

using namespace std;

int main()
{int a,b,maxn,minn;
string choice;
cout<<"adad aval ra vared konid:";
cin>>a;
cout<<"adad dovom ra vared konid:";
cin>>b;
if(a>0 && b>0)
{
cout<<"adad zoj ya fard?"<<endl;
cin>>choice;
minn=min(a,b);
maxn=max(a,b);
for(int i=minn;i<=maxn;i++)
{
    if(choice=="zoj")
    {
        if(i%2==0)
            cout<<endl<<i;
    }
    else if(choice=="fard")
    {
        if(i%2!=0)
            cout<<endl<<i;
    }
}

}
else
    cout<<"adad manfi ast";
    return 0;
}
