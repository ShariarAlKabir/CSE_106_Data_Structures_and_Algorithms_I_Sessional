#include <bits/stdc++.h>
using namespace std;

int row, column, ridercount;
bool visited[10000][100][100];
int ridervisit[100][100];
int level[10000][100][100];
int riderx[10000];
int ridery[10000];
int riderk[10000];
bool isvalid(int x, int y) {
    return x >= 0 && x < column && y >= 0 && y < row;
}

int countSteps(int i, int j) {
    int res = 0;
    for (int x = 0; x < ridercount; x++) {
         res+=ceil(level[x][i][j]*1.0/riderk[x]);
    }
    return res;
}

vector<pair<int, int>> movements = {{1, 2}, {1, -2}, {-1, 2}, {-1, -2}, {2, 1}, {2, -1}, {-2, 1}, {-2, -1}};

void BFS(pair<int, int> source, int i) {
    level[i][source.first][source.second] = 0;
    visited[i][source.first][source.second]=true;
    ridervisit[source.first][source.second]++;
    queue<pair<int, int>> q;
    q.push(source);
    while (!q.empty()) {
        pair<int, int> u = q.front();
        q.pop();
        for (auto m : movements) {
            int ux = u.first + m.first;
            int uy = u.second + m.second;
            if (isvalid(ux, uy) && !visited[i][ux][uy]) {
                visited[i][ux][uy] = true;
                level[i][ux][uy] = level[i][u.first][u.second] + 1;
                ridervisit[ux][uy]++;
                q.push({ux,uy});
            }
        }
    }
}

int main() {
    freopen("in.txt", "r", stdin);
    freopen("out.txt","w",stdout);
    cin >> row >> column >> ridercount;

    for (int i = 0; i < ridercount; i++) {
        cin >> riderx[i] >> ridery[i] >> riderk[i];
    }

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < column; j++) {
            for (int k = 0; k < ridercount; k++) {
                level[k][i][j] = -1;
            }
            ridervisit[i][j] = 0;
        }
    }

    pair<int, int> send;

    for (int i = 0; i < ridercount; i++) {
        send.first = riderx[i];
        send.second = ridery[i];
        level[i][send.first][send.second]=0;
        BFS(send, i);
    }

    int ifix, jfix;
    bool anyplace = false;
    
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < column; j++) {
            if (ridervisit[i][j] == ridercount) {
                anyplace = true;
                ifix = i;
                jfix = j;
            }
        }
    }
    
    if (anyplace) {
        int minstep = countSteps(ifix, jfix);
        
        for (int i = 0; i < row; i++) {
            for (int j = 0; j < column; j++) {
                if (ridervisit[i][j] == ridercount) {
                    if (countSteps(i, j) < minstep) {
                        minstep = countSteps(i, j);
                    }
                }
            }
        }
        
        cout << minstep << endl;
    } else {
        cout <<-1<< endl;
    }

    return 0;
}
