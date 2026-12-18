#include <iostream>
#include <string>
using namespace std;
long long c;
long long t;
long long cnt;
void gen(string s, int n);
void tryChar(string s, int n, char ch){
    t++;
    if(ch>'c'){
        return;
    }
    if(s.empty() || s.back()!=ch){
        gen(s+ch, n);
    }
    tryChar(s, n, ch+1);
}
void gen(string s, int n){
    c++;
    if((int)s.size()==n){
        cout<<s<<" ";
        cnt++;
        return;
    }
    tryChar(s, n, 'a');
}
int main(){
    long long n;
    if(!(cin>>n)){
        cout<<"Invalid input: enter n"<<endl;
        return 0;
    }
    if(n<1 || n>15){
        cout<<"Invalid input: n must be from 1 to 15"<<endl;
        return 0;
    }
    gen("", n);
    cout<<endl<<cnt<<" strings (calls: "<<c<<")"<<endl;
    return 0;
}