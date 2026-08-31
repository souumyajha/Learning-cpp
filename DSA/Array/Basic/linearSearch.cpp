/*Linear Search is the simplest searching
algorithm in which we traverse the array
from the first element to the last, 
comparing each element with the target.
If the target is found, 
return its index; otherwise,
return -1 after checking all elements.*/

#include<iostream>
#include<vector>
using namespace std;

int linearSearch(vector<int> &arr , int n , int x){
    
    for(int i = 0 ; i < n; i++){
        if(arr[i] == x)
           return i;
    }
    return -1;
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0; i < n ; i++) cin>>arr[i];

    int x;
    cin>>x;
    
    cout<<linearSearch(arr,n,x);

    return 0;
}