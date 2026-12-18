#include <iostream>
using namespace std;
long long c;
long long p,q;
long long G(int n){
    c++;
    if(n==0){
        return p;
    }
    if(n==1){
        return q;
    }
    return G(n-1) + G(n-2);
}
int main(){
    long long n;
    if(!(cin>>p>>q>>n)){
        cout<<"Invalid input: enter three integers p q n"<<endl;
        return 0;
    }
    if(n<0){
        cout<<"Invalid input: n must be >= 0"<<endl;
        return 0;
    }
    if(n>40){
        cout<<"Invalid input: n is too big, max 40"<<endl;
        return 0;
    }
    long long result = G(n);
    cout<<result<<" (calls: "<<c<<")"<<endl;
    return 0;
}