#include <bits/stdc++.h>
using namespace std;

class node {
public:
    bool visited;
    bool transVisited;
    int componentNumber;
    bool value;
    bool used;

    node(){
        visited=false;
        transVisited=false;
        componentNumber=-1;
        value=false;
    } 
};

stack<int> Stack;
int highestComponentNumber;
node statisfiability[52];
vector<int> edge[52];
vector<int> inverseEdge[52];

int stringToIndex(string str) {
    int res;
    if (str[0] == '~') {
        res = str[1] - 'a' + 26;
    } else {
        res = str[0] - 'a';
    }
    return res;
}

void addEdge(string s1, string s2) {
    int index1, index2;
    index1 = stringToIndex(s1);
    index2 = stringToIndex(s2);
    edge[(index1 + 26) % 52].push_back(index2);
    edge[(index2 + 26) % 52].push_back(index1);
    inverseEdge[index2].push_back((index1 + 26) % 52);
    inverseEdge[index1].push_back((index2 + 26) % 52);
    statisfiability[index1].used=true;
    statisfiability[(index1+26)%52].used=true;
    statisfiability[index2].used=true;
    statisfiability[(index2+26)%52].used=true;
}

void DFS(int source) {
    statisfiability[source].visited = true;
    for (int i : edge[source]) {
        if (!statisfiability[i].visited) {
            DFS(i);
        }
    }
    Stack.push(source);
}
int componumber=1;
void againDFS(int source){
    statisfiability[source].transVisited=true;
    for(int i: inverseEdge[source]){
        if(!statisfiability[i].transVisited){
            againDFS(i);
        }
    }
    statisfiability[source].componentNumber=componumber;

}

bool setValue() {
        for (int i = 0; i < 26; i++) {
            if (statisfiability[i].used) {
                if (statisfiability[i].componentNumber > statisfiability[i + 26].componentNumber) {
                    statisfiability[i].value = true;
                    statisfiability[i + 26].value = false;
                } else if(statisfiability[i].componentNumber < statisfiability[i+26].componentNumber){
                    statisfiability[i].value = false;
                    statisfiability[i + 26].value = true;
                }
                else
                {
                    return false;
                }
            }
    }
    return true;
}

int main() {
    freopen("in92_.txt", "r", stdin);
    int number;
    cin >> number;
    string s1, s2;
    for (int i = 0; i < number; i++) {
        cin >> s1;
        if (cin.peek() == '\n') {
            s2 = s1;
        } else {
            cin >> s2;
        }
        addEdge(s1, s2);
    }
    for (int i = 0; i < 52; i++) {
        if(statisfiability[i].used&&!statisfiability[i].visited){
            DFS(i);
        }
    }
    while(!Stack.empty()){
        int poped=Stack.top();
        Stack.pop();
        if(!statisfiability[poped].transVisited){
            againDFS(poped);
            componumber++;
        }
    }
    if (!setValue()) {
        cout << "No assignment possible" << endl;
    } else {
        for (int i = 0; i < 26; i++) {
            if (statisfiability[i].used) {
                printf("%c ",'a'+i);
                if (statisfiability[i].value) {
                    cout << "true" << endl;
                } else {
                    cout << "false" << endl;
                }
            }
        }
    }
    return 0;
}