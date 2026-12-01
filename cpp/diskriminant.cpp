#include<iostream>
#include<cmath>
#include <iomanip> 
#include<algorithm>
using namespace std;
int main(){
double a,b,c,x,x1,x2,D;
cin>>a>>b>>c; // ax^2 + bx + c = 0
if(a==0 && b!=0){
    x = -c/b;
    cout<<fixed<<setprecision(4)<<x+0.0; return 0;
}
if(a==0 && b==0){
    if(c==0){
        cout<<"infinite";
    }else cout<<"none";
}
else if(b==0){
    if(-c/a<0){
        cout<<"none";
    }else if(-c/a==0){
        cout<<"0.0000";
    }else{
        x = sqrt(-c/a);
        cout<<fixed<<setprecision(4)<<-x+0.0<<" "<<x+0.0;
    }
}
else{
    D=b*b - 4*a*c;
    if(D>0){
        x1=(-b+sqrt(D))/(2*a);
        x2=(-b-sqrt(D))/(2*a);
        cout<<fixed<<setprecision(4)<<min(x1, x2)+0.0<<" "<<max(x1,x2)+0.0;
    }else if(D==0){
        x=(-b+sqrt(D))/(2*a);
        cout<<fixed<<setprecision(4)<<x+0.0;
    }else if(D<0){
        cout<<"none";
    }
}
return 0;
}