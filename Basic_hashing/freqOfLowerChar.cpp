#include <iostream>
using namespace std;

int main(){
    string s;
    cin>>s;

    int hash[26] = {0};          //or u can take hash[256]
        for(int i = 0 ; i < s.size() ; i++){
            hash[s[i] - 'a']++; //and here write hash[s[i]] it is also correct
        }
    
     int q;
     cin>>q;
     while(q--){
        char ch;
        cin>>ch;
        cout<<hash[ch - 'a']<<endl;
     }   
    
//     for(int i = 0 ; i < 26 ; i++){
//         if(hash[i]>0){
//         cout<<char(i + 'a')<<"-> "<<hash[i]<<endl;
        
//     }
//  }
 return 0;
}