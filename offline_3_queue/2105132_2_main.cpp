#include "2105132_1_a_queue.cpp"
using namespace std;
int main(){
    queue <int> stack1,stack2;
    int stack=1;
    int function=1;
    int parameter;
    if(stack==1) stack1.print();
    else stack2.print();
    while(function){
        cin>>function;
        switch (function)
        {
        case 1:
            if(stack==1){
                stack1.clear();
                // stack1.print();
            }
            else stack2.clear();
            break;
        case 2:
            cin>>parameter;
            if(stack==1){
                 stack1.enqueue(parameter);
                // stack1.print();
            }
            else {
                stack2.enqueue(parameter);
                // stack2.print();
            }
            break;
        case 3:
            if(stack==1){
                if(!stack1.is_empty())cout<<stack1.back()<<endl;
                // int temp=stack1.length()-1;
                while(stack1.length()-1){
                    int value=stack1.dequeue();
                    stack2.enqueue(value);
                }
                stack1.clear();
                stack*=-1;
                // stack2.print();
                break;
            
            }
            else{
                if(!stack2.is_empty())cout<<stack2.back()<<endl;
                // int temp=stack1.length()-1;
                while(stack2.length()-1){
                    int value=stack2.dequeue();
                    stack1.enqueue(value);
                }
                stack2.clear();
                stack*=-1;
                // stack2.print();

            }
            break;
        case 4:
            if(stack==1){
                cout<<stack1.length()<<endl;
                // stack1.print();
            }
            else{
                cout<<stack2.length()<<endl;
                // stack2.print();
            }
            break;
        case 5:
            if(stack==1){
                cout<<stack1.back()<<endl;
                // stack1.print();
            }
            else{
                cout<<stack2.back()<<endl;
                // stack2.print();
            }
            break;
        case 6:
            if(stack==1){
                if(stack1.is_empty()) cout<<"Empty"<<endl;
                else cout<<"Not empty"<<endl;
            }
            else{
                if(stack2.is_empty()) cout<<"Empty"<<endl;
                else cout<<"Not empty"<<endl;
            }
            break;
        }
        if(stack==1) stack1.print();
        else stack2.print();
    }
    return 0;
}
