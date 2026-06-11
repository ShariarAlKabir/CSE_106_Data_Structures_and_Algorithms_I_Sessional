#include<iostream>
#include<string>
using namespace std;
template <class T>
class node{
    public:
    T value;
    node* leftnode;
    node* rightnode;
    public:
    node(){
        leftnode=NULL;
        rightnode=NULL;
    }
    node(T x){
        value=x;
        leftnode=NULL;
        rightnode=NULL;
    }

};
template <class T>
class bst{
     node <T>*  root;
     node <T>* temp;
     bool is_leaf(node <T>* parameter){
        return parameter->leftnode==NULL&&parameter->rightnode==NULL;
     }
    void printhelp(node <T>* travarse){
        if(travarse!=NULL){
            if(travarse->leftnode==NULL&&travarse->rightnode==NULL){
                cout<<travarse->value;
            }
            else{
                cout<<travarse->value;
                cout<<"(";
                printhelp(travarse->leftnode);
                cout<<",";
                printhelp(travarse->rightnode);
                cout<<")";
            }
        }
    }
    bool findhelp(node <T>* travarse, T x){
        if(travarse==NULL){
            return false;
        }
        else if(travarse->value==x){
            return true;
        }
        else if(travarse->value>x) return findhelp(travarse->leftnode,x);
        else return findhelp(travarse->rightnode,x);
    }
    node <T>* searchelp(node <T>* travarse,T key){
        if(travarse==NULL){
            return NULL;
        }
        else{
            if(travarse->value==key){
                return travarse;
            }
            else if(travarse->value>key){
                travarse=travarse->leftnode;
                return searchelp(travarse,key);
            }
            else{
                travarse=travarse->rightnode;
                return searchelp(travarse,key);
            }
        }
    }
    void inorderhelp(node <T>* travarse){
        if(travarse!=NULL){
            if(is_leaf(travarse)){
                cout<<travarse->value<<" ";
            }
            else{
                inorderhelp(travarse->leftnode);
                cout<<travarse->value<<" ";
                inorderhelp(travarse->rightnode);
            }
        }
    }
    void preorderhelp(node <T>* travarse){
        if(travarse!=NULL){
            if(is_leaf(travarse)){
                cout<<travarse->value<<" ";
            }
            else{
                cout<<travarse->value<<" ";
                preorderhelp(travarse->leftnode);
                preorderhelp(travarse->rightnode);
            }
        }
    }
    void postorderhelp(node <T>* travarse){
        if(travarse!=NULL){
            if(is_leaf(travarse)){
                cout<<travarse->value<<" ";
            }
            else{
                postorderhelp(travarse->leftnode);
                postorderhelp(travarse->rightnode);
                cout<<travarse->value<<" ";
            }
        }
    }
    node <T>* minptr(node <T>* travarse){
        if(travarse->leftnode==NULL){
            return travarse;
        }
        temp=travarse;
        while(temp->leftnode!=NULL){
            temp=temp->leftnode;
        }
        return temp;
    }
    node <T>* deletemin(node <T>* travarse){
        if(travarse==NULL){
            return NULL;
        }
        else if(travarse->leftnode==NULL){
            temp=travarse;
            travarse=travarse->rightnode;
            delete temp;
            return travarse;
        }
        else{
            travarse->leftnode=deletemin(travarse->leftnode);
            return travarse;
        }
    }
    node <T>* deletehelp(node <T>* travarse, T key){
        if(travarse==NULL){
            return NULL;
        }
        else if(travarse->value>key){
            travarse->leftnode=deletehelp(travarse->leftnode,key);
            return travarse;
        }
        else if(travarse->value<key){
            travarse->rightnode=deletehelp(travarse->rightnode,key);
            return travarse;
        }
        if(travarse->rightnode==NULL){
            temp=travarse->leftnode;
            delete travarse;
            return temp;
        }
        else if(travarse->leftnode==NULL){
            temp=travarse->rightnode;
            delete travarse;
            return temp;
        }
        else{
            temp=minptr(travarse->rightnode);
            travarse->value=temp->value;
            travarse->rightnode=deletemin(travarse->rightnode);
        }
    }
    public:
    bst(){
       root=NULL;
    }
    void insert(T x){
       if(root==NULL){
            root=new node <T>(x);
        }
        else{
            temp=root;
            node <T>* prev;
            while(temp!=NULL){
                if(temp->value>x){
                    prev=temp;
                    temp=temp->leftnode;
                }
                else{
                    prev=temp;
                    temp=temp->rightnode;
                }
            }
            if(prev->value>x){
                prev->leftnode=new node <T>(x);
            }
            else{
                prev->rightnode=new node <T>(x);
            }


        }

     }
    bool find(T x){
        return findhelp(root,x);
    }
    
    void Delete(T key){
        deletehelp(root,key);
    }
    
    void inorder(){
        inorderhelp(root);
        cout<<endl;
    }
    
    void preorder(){
        preorderhelp(root);
        cout<<endl;
    }
    
    void postorder(){
        postorderhelp(root);
        cout<<endl;
    }
     void print(){
        cout<<"(";
        printhelp(root);
        cout<<")\n";
     }
};

