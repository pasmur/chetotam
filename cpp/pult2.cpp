#include<iostream>
using namespace std;

void buffAll(int* hpArray, int size, int buff){
    for(int i=0; i<size; i++){
        *(hpArray+i)+=buff;
    }
}

int* findTank(int* hpArray, int size){
    int* max=hpArray;
    for(int i=1; i<size; i++){
        if(*(hpArray+i)>*max){
            max=hpArray+i;
        }
    }
    return max;
}

int main(){
int n;
int buff;
cout<<"vvedite kolichestvo igrokov: ";
cin>>n;
int hp[n];
cout<<"vvedi HP igrokov: ";
for(int i=0; i<n; i++){
    cin>>hp[i];
}
cout<<"vvedite znachenie baffa: ";
cin>>buff;
buffAll(hp, n, buff);

cout<<"novoe hp: ";
for(int i=0; i<n; i++){
    cout<<*(hp+i)<<" ";
}

cout<<", tank s maksimalnim hp: "<<*findTank(hp, n);
    return 0;
}