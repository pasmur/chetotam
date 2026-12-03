#include<iostream>
#include<string>
using namespace std;
int main(){
    int w;
    cin>>w;
    string n;
    int dlina=0;

    while(cin>>n){
        if(dlina==0){ //1slovo
            cout<<n;
            dlina=n.length();
        }
        else if(dlina+1+n.length() <=w){
            cout<<' '<<n;
            dlina+=1+n.length();
        }
        else{
            cout<<'\n'<<n;
            dlina=n.length();
        }
    }
    return 0;
}