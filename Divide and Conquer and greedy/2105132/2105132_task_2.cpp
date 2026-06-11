#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int time;
    bool isArrival;
    node(){
        time=0;
        isArrival=false;
    }
    
};
bool compareNode(node a,node b){
    return a.time<b.time;
}
int main(){
    freopen("in.txt","r",stdin);
    freopen("out.txt","w",stdout);
    node train_time[200000];
    int input;
    cin>>input;
    int i=0;
    while(i<2*input){
        cin>>train_time[i].time;
        train_time[i].isArrival=true;
        i++;
        cin>>train_time[i].time;
        i++;
    }
    sort(train_time,train_time+2*input,compareNode);
    int platform_needs=0,max_platform_needs=0;
    for(int i=0;i<2*input;i++){
        if(train_time[i].isArrival){
            platform_needs++;
        }
        else{
            platform_needs--;
        }
        if(max_platform_needs<platform_needs){
            max_platform_needs=platform_needs;
        }
        
    }
    cout<<max_platform_needs<<endl;
    return 0;

}