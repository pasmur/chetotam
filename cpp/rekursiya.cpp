#include<iostream>
using namespace std;
//1+2+3=6
//B=6-A-C
// buf = 6-src-dst
void han(int size, int from, int to){
    if(size==1){
        cout<<static_cast<char>(64 + from)<<" -> "<<static_cast<char>(64 + to)<<endl;
    }
    else{
        int buf = 6-from-to;
        han(size-1, from, buf);
        cout<<static_cast<char>(64+from)<<" -> "<<static_cast<char>(64+to)<<endl;
        han(size-1, buf, to);
    }
}

int main(){
    int size=0;
    cin>>size;
    han(size, 1, 3);
    return 0;
}
