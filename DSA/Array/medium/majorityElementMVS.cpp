/*Finding majority element using moore's voting system*/

#include<iostream>
#include<map>
#include<vector>
using namespace std;

int majorityElement(vector<int> &arr){
    int n = arr.size();
    int count = 0 ;
    int el = 0;
    for(int i = 0 ; i < n ; i++){
        if(count == 0){
            el = arr[i];
        }
        else if(el == arr[i]){
            count++;
        }else{
            count--;
        }
    }
    return el;

}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i < n ; i++) cin>>arr[i];

    cout<<majorityElement(arr);

    return 0 ;
}