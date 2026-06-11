#include "2105132_priorityQueue.cpp"
int main(){
    priorityQueue <int> pq;
    int input=1,parameter,index;
    freopen("in1.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    while(cin>>input){
        
        switch (input)
        {
        case 1:
            cin>>parameter;
            pq.Insert(parameter);
            // cout<<"Insert:"<<pq.elements[1]<<endl;
            // pq.check();
            break;
        case 2:
            cout<<"Max: "<<pq.FindMax()<<endl;
            // cout<<pq.elements[1]<<endl;
            break;
        case 3:
            cout << "Max: " << pq.ExtractMax() << " has been extracted." << endl;
            // cout<<pq.elements[1]<<endl;
            // pq.check();
            break;
        case 4:
            cin>>index>>parameter;
            pq.IncreaseKey(index,parameter);
            // cout<<pq.elements[1]<<endl;
            // pq.check();
            break;
        case 5:
            cin>>index>>parameter;
            pq.DecreaseKey(index,parameter);
            // cout<<pq.elements[1]<<endl;
            // pq.check();
            break;
        case 6:
            pq.print();
            // cout<<pq.elements[1]<<endl;
            break;
        case 7:
        pq.sort();
        pq.print();
            break;
        default:
            break;
        }
    }
    return 0;
}
