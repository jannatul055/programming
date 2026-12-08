#include<iostream>
#include<deque>
using namespace std;
int main(){
    deque<int>d;
    int n;
    cin>>n;
    for(int i=0 ; i<n ; i++){
        int a;
        cin>> a;
        d.push_front(a);
    }
    d.push_front(5);
    d.push_back(10);
    cout<<d.front()<<" "<<d.back()<<endl;
    cout<<d.size()<<endl;

    while(!d.empty()){
         cout<<d.front()<<endl;
         d.pop_front();
    }


    return 0;
}
