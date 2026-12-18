#include <iostream>
using namespace std;
int s;
int f;
long long powSlow(long long a, long long n, long long m){
    s++;
    if(n==0){
        return 1 % m;
    }
    else{
        return a * powSlow(a, n-1, m) % m;
    }
}
long long powFast(long long a, long long n, long long m){
    f++;
    if(n==0){
        return 1 % m;
    }
    long long half = powFast(a, n/2, m);
    long long res = half * half % m;
    if(n%2==1){
        res = res * a % m;
    }
    return res;
}
int main(){
    long long a,n,m;
    if(!(cin>>a>>n>>m)){
        cout<<"Invalid input: enter three integers a n m"<<endl;
        return 0;
    }
    if(n<0){
        cout<<"Invalid input: n must be >= 0"<<endl;
        return 0;
    }
    if(m<1 || m>1000000000){
        cout<<"Invalid input: m must be from 1 to 1000000000"<<endl;
        return 0;
    }
    a = (a % m + m) % m;
    if(n<=100000){
        long long r1 = powSlow(a,n,m);
        cout<<"first:  "<<r1<<" (calls: "<<s<<")"<<endl;
    }
    else{
        cout<<"first:  n is too big, stack overflow"<<endl;
    }
    long long r2 = powFast(a,n,m);
    cout<<"second: "<<r2<<" (calls: "<<f<<")"<<endl;
    return 0;
}