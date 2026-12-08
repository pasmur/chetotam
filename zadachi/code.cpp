#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    int n;
    string s;
    cin>>n;
    vector<string> words(n);
    for(int i=0; i<n; i++){
        cin>>words[i];
    }
    for(int i=0; i<n; i++){
        if(words[i].length()>10){
            char first=words[i].front();
            char last=words[i].back();
            int count=words[i].length();
            cout<<first<<count<<last<<'\n';
        }else cout<<words[i]<<'\n';
    }
    return 0;
}
