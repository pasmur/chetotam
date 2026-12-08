#include<iostream>
#include <iomanip> 
#include<cmath>
using namespace std;
int main(){
double x,y;
double minlen=100000;
int index=0;
int n;
double xi, yi;
cin>>x>>y;
cin>>n;
for(int i=0; i<n; i++){
    cin>>xi>>yi;

    double dx=x-xi;
    double dy=y-yi;
    double len=sqrt(dx*dx + dy*dy);
    if(len<minlen){
    minlen=len;
    index=i+1;
    }
}
cout<<index<<" "<<fixed<<setprecision(4)<<minlen;
    return 0;
}