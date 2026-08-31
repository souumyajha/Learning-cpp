#include <iostream>
using namespace std;

void f(int i,int n,string s){
    
    if(i>n) return;

    cout<<s<<endl;

    f(i+1,n,s);
}
int main(){
    string s;
    cin>>s;
    int n;
    cin>>n;
    f(1,n,s);
    return 0;
}