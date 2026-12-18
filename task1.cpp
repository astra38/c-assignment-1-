#include <iostream>
using namespace std;
int a;
long long digitSum(long long n, long long b){
    a++;
    if(n<b) {
        return n;
    }
    else{
        return n % b + digitSum(n/b, b);
    }
}
int main(){
    long long n,b;
    if(!(cin>>n>>b)){
        cout<<"Error: enter two integers n and b"<<endl;
        return 0;
    }
    if(b<2){
        cout<<"Invalid input: base must be >= 2"<<endl;
        return 0;
    }
    if(n<0){
        n=-n;
    }
    long long rec = digitSum(n,b);
    cout<<rec<<" (calls: "<<a<<")"<<endl;
    return 0;
}