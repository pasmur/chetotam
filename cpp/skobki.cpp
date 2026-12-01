#include<iostream>
#include<string>
using namespace std;
void skobka(int n, int left_count, int right_count, string now){
    if(now.length()==n*2){
        cout<<now<<"\n";
        return;
    }
    if(left_count<n){
        skobka(n, left_count+1, right_count, now +"(");
    }
    if(left_count>right_count){
        skobka(n, left_count, right_count+1, now+")");
    }
}
int main(){
    int n;
    cin>>n;
    skobka(n, 0, 0, "");
    return 0;
}