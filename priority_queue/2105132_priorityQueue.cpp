#include<iostream>
using namespace std;
template <class T>
class priorityQueue{
    public: T* elements;
    int size,maxsize;
    int parent(int index){
        return index/2;
    }
    int leftchild(int index){
        return 2*index;
    }
    int rightchild(int index){
        return 2*index+1;
    }
    void swap(T &a,T &b){
        T temporary=a;
        a=b;
        b=temporary;
    }
    void maxheapify(int index){
        int l=leftchild(index);
        int r=rightchild(index);
        int largest;
        if(l<=size&&elements[l]>elements[index]){
            largest=l;
        }
        else largest=index;
        if(r<=size&&elements[r]>elements[largest])
        largest=r;
        if(largest!=index){
            swap(elements[index],elements[largest]);
            maxheapify(largest);
        }
    }
    void upheapify(int index){
        if(!parent(index)) return;
        if(elements[parent(index)]>elements[index]) return;
        swap(elements[index],elements[parent(index)]);
        upheapify(parent(index));
    }
    bool isnextlevel(int index) {
    return index != 0 && ((index & (index + 1)) == 0);
    }
    // bool isnextlevel(int index){
    //     int powoftwo=2;
    //         if(index==powoftwo-1) return true;
    //     while(powoftwo<=index){
    //         if(index==powoftwo-1) return true;
    //         powoftwo*=2;
    //     }
    //     return false;
    // }
    public:
    priorityQueue(){
        maxsize=10;
        elements=new T[maxsize];
        size=0;
    }
    void Insert(T key){
        if(size==maxsize-1){
            maxsize*=2;
            T* temporary=new T[maxsize];
            for(int i=1;i<=size;i++){
                temporary[i]=elements[i];
            }
            delete[] elements;
            elements=temporary;
            
        }
        elements[++size]=key;
        int i=size;
        while(i!=1&&elements[i]>elements[parent(i)]){
            swap(elements[i],elements[parent(i)]);
            i=parent(i);
        }
        //upheapify(size);
    }
    T FindMax(){
        return elements[1];
    }
    T ExtractMax(){
        T temporary=elements[1];
        elements[1]=elements[size--];
        maxheapify(1);
        return temporary;
    }
    void IncreaseKey(int index, T newkey){
        if(!(newkey>elements[index])){
            cout<<"New key is not larger than the previous key"<<endl;
            return;            
        }
        elements[index]=newkey;
        while(index!=1&&elements[index]>elements[parent(index)]){
            swap(elements[index],elements[parent(index)]);
            index=parent(index);
        }
        cout<<"Key increased!"<<endl;
    }
    void DecreaseKey(int index,T newkey){
        if(newkey>=elements[index]){
            cout<<"New key is not smaller than the previous key"<<endl;
            return;            
        }
        elements[index]=newkey;
        maxheapify(index);
        cout<<"Key decreased!"<<endl;
    }
    void print(){
        cout<<"No of elements: "<<size<<endl;
        for(int i=1;i<=size;i++){
            cout<<elements[i]<<"\t";
            if(isnextlevel(i))cout<<endl;
        }
        cout<<endl;
        // for(int i=1;i<=size;i++){
        //     cout<<elements[i]<<"\t";
        // }
        // cout<<endl;
    }
    void check(){
        
        for(int i=1;i<=size;i++){
            cout<<elements[i]<<"\t";
        }
        cout<<endl;
    }
    void sort(){
        int temp=size;
        for(int i=size;i>1;i--){
            swap(elements[1],elements[size--]);
            maxheapify(1);
        }
        size=temp;
    }
    ~priorityQueue(){
        delete[] elements;
    }
};