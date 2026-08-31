#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    int maxElement = 0;
    for( int i = 0 ; i < n ; i++){
        cin>>arr[i];
        maxElement = max(arr[i] , maxElement);
    }
    
    
    int hash[maxElement + 1] = {0};
    for(int i = 0 ; i < n ; i++){
        hash[arr[i]]++;
    }

    int maxFreq = 1;
    int element = -1;
    for(int i = 0 ; i <= maxElement; i++){
        if(maxFreq < hash[arr[i]]){
            maxFreq = hash[arr[i]];
            element = arr[i];
        }
    }

    cout<<"most frequent: "<<maxFreq<<"of element: "<<element;
    return 0;
}