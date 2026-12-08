#include<iostream>
#include<vector>
using namespace std;
int main(){
int n;
cin>>n;
vector<int> v(n);
for(int i=0; i<n; i++){
    cin>>v[i];
}

int imax=0, imin=0;
for(int i=1; i<n; i++){
    if(v[i]>v[imax]){
        imax=i;
    }
    if(v[i]<v[imin]){
        imin=i;
    }
}

int temp=v[imin];
v[imin]=v[imax];
v[imax]=temp;

for(int i=0; i<n; i++){
    cout<<v[i]<<" ";
}

    return 0;
}