#include "2105132_1_ll_queue.cpp"
#include "2105132_1_a_queue.cpp"
int main(){
    linkedlist <int> roll;
    // queue <int> roll;
    int a=1;
    int b;
    roll.print();
    while(a){
        cin>>a>>b;
        switch (a)
        {
        case 1:
            roll.enqueue(b);
            roll.print();
            break;
        case 2:
            cout<<roll.dequeue()<<endl;
            roll.print();
            break;
        case 3:
            cout<<roll.length()<<endl;
            roll.print();
            break;
        case  4:
            cout<<roll.front()<<endl;
            roll.print();
            break;
        case 5:
            cout<<roll.back()<<endl;
            roll.print();
            break;
        case 6:
            if(roll.is_empty()) cout<<"Empty"<<endl;
            else cout<<"Not empty"<<endl;
            break;
        case 7:
            roll.clear();
            roll.print();
            break;
        }
    }
    roll.print();
    return 0;
}