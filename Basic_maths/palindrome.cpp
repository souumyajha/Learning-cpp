#include<iostream>
using namespace std;

bool palindrome(int n){
    int temp = n;
    int rev = 0;
    while(n!=0){
        int d = n%10;
        rev = (rev * 10) + d;
        n = n/10;
    }
    if (rev == temp) return true;
    else return false;

}
int main(){
    int n;
    cin>>n;
    cout<<palindrome(n)<<endl;
    return 0;
}
