//maximum consequtive ones in an array

#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
using namespace std;

int maxConsecutive(vector<int> &arr){
    int n = arr.size();

    int maximum = 0;
    int cnt = 0;
    for(int i = 0 ; i < n ; i++){
        if(arr[i] == 1){
            cnt++;
            maximum = max(maximum , cnt);
        }
        else{
            cnt =  0;
        }
    }
    return maximum;
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i= 0 ; i < n ; i++) cin>>arr[i];

    cout<<maxConsecutive(arr);

    return 0;
}