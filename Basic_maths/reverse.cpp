#include<iostream>
using namespace std;

//remember to use long long a sint doent work for 10-digit values
long long reverse(long long n){
    long rev = 0;
    while(n!=0){
        int digits = n%10;
        rev = (rev * 10)+ digits;
        n = n/10;
    }
    return rev;

}
int main(){
    long long n;
    cin>>n;
    cout<<reverse(n);
    return 0;
}