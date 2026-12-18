#include <iostream>
using namespace std;
long long c;
long long moves;
void hanoi(int n, char from, char to, char via){
    c++;
    if(n==0){
        return;
    }
    hanoi(n-1, from, via, to);
    cout<<"disk "<<n<<": "<<from<<" -> "<<to<<endl;
    moves++;
    hanoi(n-1, via, to, from);
}
int main(){
    long long n;
    if(!(cin>>n)){
        cout<<"Invalid input: enter the number of disks"<<endl;
        return 0;
    }
    if(n<0){
        cout<<"Invalid input: n must be >= 0"<<endl;
        return 0;
    }
    if(n>20){
        cout<<"Invalid input: n is too big, max 20"<<endl;
        return 0;
    }
    hanoi(n, 'A', 'C', 'B');
    cout<<moves<<endl;
    return 0;
}