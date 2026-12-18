#include <iostream>
using namespace std;
int c;
int r;
long long arr[100000];
bool readArr(int i, int n){
    r++;
    if(i==n){
        return true;
    }
    if(!(cin>>arr[i])){
        return false;
    }
    return readArr(i+1, n);
}
long long maxim(int n){
    c++;
    if(n==1){
        return arr[0];
    }
    long long m = maxim(n-1);
    if(arr[n-1] > m){
        return arr[n-1];
    }
    else{
        return m;
    }
}
int main(){
    long long n;
    if(!(cin>>n)){
        cout<<"Invalid input: enter the size of the array"<<endl;
        return 0;
    }
    if(n<=0 || n>100000){
        cout<<"Invalid input: size must be from 1 to 100000"<<endl;
        return 0;
    }
    if(!readArr(0, n)){
        cout<<"Invalid input: not enough numbers or not a number"<<endl;
        return 0;
    }
    long long result = maxim(n);
    cout<<result<<" (calls: "<<c<<")"<<endl;
    return 0;
}