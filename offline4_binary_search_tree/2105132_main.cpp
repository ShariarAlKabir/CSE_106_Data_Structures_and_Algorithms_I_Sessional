#include "2105132_BST.cpp"
using namespace std;

int main(){
    bst<int> kabir;
    char inchar;
    int value;
    string instr;
    freopen("in.txt","r",stdin);
    freopen("out.txt","w",stdout);
    while((cin>>inchar)){
        switch (inchar)
        {
        case 'F':
            cin>>value;
            if(kabir.find(value)){
                cout<<"found"<<endl;
            }
            else{
                cout<<"not found"<<endl;
            }
            break;
        case 'I':
            cin>>value;
            kabir.insert(value);
            kabir.print();
            break;
        case 'T':
            cin>>instr;
            if(instr=="In"){
                kabir.inorder();
                break;
            }
            else if(instr=="Post"){
                kabir.postorder();
                break;
            }
            else if(instr=="Pre"){
                kabir.preorder();
                break;
            }
        case 'D':
            cin>>value;
            kabir.Delete(value);
            kabir.print();
            break;
        default:
            break;
        }
    }
    
    return 0;

}