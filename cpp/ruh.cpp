#include<iostream>
using namespace std;
int n,m;
long long pam[26][26];
char znak[26][26];

long long poisk(int i, int j){
    if(i<1 || j<1 || i>n || j>m) return 0;
    if(znak[i][j]=='#') return 0;
    if(i==1 && j==1) return 1;
    if(pam[i][j]!=-1) return pam[i][j];

    pam[i][j] = poisk(i-1, j) + poisk(i, j-1);
    return pam[i][j];
}


int main(){
    cin>>n>>m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cin>>znak[i][j];
        }
    }
    for(int i=1; i<=n; i++){
        for(int j=0; j<=m; j++){
            pam[i][j]=-1;
        }
    }
    cout<<poisk(n,m)<<"\n";
    return 0;
}