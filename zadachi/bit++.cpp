#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    string pred;
    int x=0;
    for(int i=0; i<n; i++){
        cin>>pred;
        if(pred == "++X" || pred=="X++" || pred=="++x" || pred=="x++"){
            x=x+1;
        }else if(pred == "--X" || pred=="X--" || pred=="--x" || pred=="x--"){
            x=x-1;
        }
    }
    cout<<x<<endl;
    return 0;
}