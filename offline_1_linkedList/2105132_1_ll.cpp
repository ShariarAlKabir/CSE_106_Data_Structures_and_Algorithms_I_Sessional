#include<iostream>
using namespace std;
 template <class T>
class node{
    public:
    T value;
    node *next=nullptr;
    
};
 template <class T>
class linkedlist{
    node <T> dummynode;
    node <T> *head=&dummynode;
    node <T> *curr=&dummynode;
    node <T> *temp;
    node <T> *tail=&dummynode;
    int len=0;

    public:
    linkedlist(){
        
    }
    void insert(T x){
        len++;
        temp=new node <T>;
        temp->value=x;
        temp->next=curr->next;
        curr->next=temp;
        cout<<"inserted"<<endl;

    }
    void init(int K,int X){
       
        for(int i=0;i<K;i++){
            tail->next=new node <T>;
            tail=tail->next;
            cin>>tail->value;
        }
        curr=curr->next->next;
        len+=K;
    }
    

    T remove(){
        T returnvalue=getvalue();
        node <T> *temporaary=curr->next;
        curr->next=temporaary->next;
        free(temporaary);
        len--;
        return returnvalue;

    }
    void moveToStart(){
        curr=head;
    }
    void moveToEnd(){
        temp=curr;
        while(temp->next!=tail){
            temp=temp-> next;
        }
        curr=temp;
        cout<<"end"<<endl;
    }
    void prev(){
        temp=head;
        while (temp->next!=curr)
        {
            temp=temp-> next;
        }
        curr=temp;
    }
    void next(){
        curr=curr->next;
    }
    T getvalue(){
        return curr->next->value;
    }
    int length(){
        // int len=0;
        // temp=head;
        // while(temp->next!=nullptr){
        //     len++;
        //     temp=temp->next;
        // }
        return len;
    }
    int currPos(){
        int position=0;
        node <T> *tem;
        tem=head;
        while (tem!=curr)
        {
            position++;
            tem=tem->next;
        }
        return position;
    }
    void moveToPos(int pos){
        curr=head;
        for(int i=0;i<pos;i++){
            curr=curr->next;
        }
    }
    void clear(){
    moveToStart();
        while(currPos()<length()){
            remove();
        }
        len=0;
    }
    void append(T x){
        temp=new node <T>;
        temp->value=x;
        tail->next=temp;
        tail=tail->next;
        len++;
        
        
        // if(length()==0){
        //     cout<<"len choto"<<endl;
        //     insert(x);
        //     return;
        // }
        // //int current_position=currPos();
        // moveToEnd();
        
        // next();
        // insert(x);
        // cout<<len<<endl;
        // //moveToPos(current_position);
    }
    void enqueue(T p){
        append(p);
    }
    T dequeue(){
        moveToStart();
        return remove();
    }
    T front(){
        moveToStart();
        return getvalue();
    }
    T back(){
        moveToPos(len-1);
        return getvalue();
    }
    bool is_empty(){
        return length()==0;
    }
    int search(T x){
        int current_position=currPos();
        moveToStart();
        for(int i=0;(curr->next)!=nullptr;i++){
            if(x==getvalue()){
                int c=currPos();
                moveToPos(current_position);

                return c;
            }
            next();
        }
        moveToPos(current_position);
        return -1;
    }
    void print(){
        if(length()==0){
            cout<<"<>";
            return;
        }else{
        cout<<"<";
        moveToStart();
        cout<<getvalue();
        next();
        for(int i=0;i<len-1;i++){
            cout<<","<<getvalue();
            next();
        }
        cout<<">"<<endl;
        }
    }
    
};