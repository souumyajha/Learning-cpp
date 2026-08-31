#include<iostream>
using namespace std;

int main(){
    int n ; 
    cin>>n;
    int arr[n];
    int maxElement = 0;
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
        maxElement = max(maxElement , arr[i]);
    }
    int hash[maxElement + 1] = {0};
    for(int i = 0 ; i < n ; i++){
        hash[arr[i]]++;
    }
    int minfreq = INT_MAX;
    int element = -1;
    for(int i = 0; i <= maxElement ;i++){
        if(minfreq>hash[i] && hash[i] > 0){
            minfreq = hash[i];
            element = i;
        }
    }

    cout<<"Min frequency: "<<minfreq<<"of element: "<<element;
    return 0;
}