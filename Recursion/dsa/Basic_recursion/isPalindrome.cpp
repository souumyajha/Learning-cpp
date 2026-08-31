#include<iostream>
using namespace std;

bool ispalindrome(const string &s , int i){
    int n = s.size();
    if( i >= n/2) return true;
    if(s[i] != s[n-i-1]) return false;

    return ispalindrome(s,i+1);
}
int main(){
    string s;
    cin>>s;
    cout<<boolalpha<<ispalindrome(s,0);
    return 0;
}