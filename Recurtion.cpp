#include<bits/stdc++.h>
using namespace std;

int GCD(int a,int b){
if(a==b) return a;
else if (a<b) return GCD(b,a);
return GCD(b,a-b);
}
int main()
{
    int a,b;
    cin>>a>>b;
    int ans= GCD(a,b);
    cout<<"Answer: "<<ans<<endl;
    return 0;
}

