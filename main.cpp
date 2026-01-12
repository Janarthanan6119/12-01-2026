#include<iostream>
using namespace std;
int main(){
    int d,n;
    cin>>d>>n;//1000 4
    int h,max=0,greater=0,index=0,same=0;
    for(int i=0;i<n;i++){//3
        cin>>h;//1000
        if(h>=max && h<=d){
            if(h==max){
                same++;
                continue;
            }
            max=h;//1000
            index=i;//2
        }
        if(h>d)
            greater++;//1

    }

    if(greater==n){
        cout<<"RETREAT";
        return 0;
    }
    cout<<index;

}