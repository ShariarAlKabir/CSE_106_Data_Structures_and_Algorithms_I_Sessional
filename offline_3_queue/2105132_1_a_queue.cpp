#include<iostream>
using namespace std;
template <class T>
class queue{
    int size=2;
    T *array=(T*)malloc(size*sizeof(T));
    int frontv=1,rear=0;
    int len=0,curr=2;
    public:
    void init(int K,int X){
        len=K;
        array=(T*)malloc(size*sizeof(T));
        for(int i=1;i<=K;i++){
            cin>>array[i];
        }
    }
    void insert(int x) {
        len++;
        if(len>=size){
            x*=2;
            array=(T*)realloc(array,size* sizeof(T));
            for (int i = len; i > curr; i--) {
                array[i] = array[i - 1];
            }
        }
        array[curr] = x;
    }
    T remove() {
        T res=getvalue();
        for (int i = curr; i < len; i++) {
            array[i] = array[i + 1];
        }
        free(array + len - 1);
        len--;
        return res;
    }
    void moveToStart() {
        curr = frontv;
    }
    void moveToEnd() {
        curr = len;
    }
    void prev() {
        curr--;
    }
    void next() {
        curr++;
    }

    // int length() {
    //     return len;
    // }
    int currPos(){
        return curr;
    }
    void moveToPos(int x){
        curr=x+1;
    }
    int getvalue(){
        return array[curr];
    }
    void append(T element){
        if(len==size-1){
            //cout<<"realloc"<<endl;
            //cout<<front<<endl<<rear<<endl;
            size*=2;
            array=(T*)realloc(array,size*sizeof(T));
        }
        array[(frontv+len)%size]=element;
        len++;
    }
    void enqueue(T element){
        append(element);
    }
    T dequeue(){
        T temp=array[frontv];
        frontv++;
        frontv%=size;
        len--;
        return temp;

    }
    int length(){
        return len;
    }
    T front(){
        return array[frontv];
    }
    T back(){
        return array[frontv+len-1];
    }
    bool is_empty(){
        return len==0;
    }
    void clear(){
        len=0;
    }
    
    void print(){
        cout<<"<";
        //int i=front;
        if(len>0){
            cout<<array[frontv];
        }
        for(int i=1;i<len;i++){
            cout<<","<<array[frontv+i];
        }
        
        cout<<">"<<endl;
    }
};
// int main(){
//     queue <int> roll;
//     int a=1,b;
//     roll.print();
//     while(a){
//         cin>>a>>b;
//         switch (a)
//         {
//         case 1:
//             roll.enqueue(b);
//             roll.print();
//             break;
//         case 2:
//             cout<<roll.dequeue()<<endl;
//             roll.print();
//             break;
//         case 3:
//             cout<<roll.length()<<endl;
//             roll.print();
//             break;
//         case  4:
//             cout<<roll.front()<<endl;
//             roll.print();
//             break;
//         case 5:
//             cout<<roll.back()<<endl;
//             roll.print();
//             break;
//         case 6:
//             if(roll.is_empty()) cout<<"Empty"<<endl;
//             else cout<<"Not empty"<<endl;
//             break;
//         case 7:
//             roll.clear();
//             roll.print();
//             break;
//         }
//     }
//     roll.print();
//     return 0;
// }