//freq of lowe char
#include<iostream>
#include<vector>
using namespace std;

int main(){
    string s;
    cin>>s;
    int n = s.size();
    int hash(26,0);
    for(int i = 0 ; i < n ; i++){
        cin>>hash[s[i] - 'a']++;
    }

    int q;
    cin>>q;
    while(q--){
        char ch;
        cin>>ch;
        for(int i = 0 ; i < n ; i++){
          cout<<ch<<"->"<<hash[ch - 'a']<<endl;
        }
    }
    return 0;
}