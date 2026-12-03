#include<iostream>
#include <iomanip> 
using namespace std;
int main(){
double a,b;
cin>>a>>b;
double l=-1000.0;
double r=1000.0;
for(int i=0; i<100; i++){
    double m=(r+l)/2;
    double func=m*m*m+a*m;
    if(func<b){
        l=m;
    }else r=m;
}
cout<<fixed<<setprecision(6)<<l;
return 0;
}