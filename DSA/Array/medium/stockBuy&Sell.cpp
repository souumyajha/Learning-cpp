#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int stockBuyAndSell(vector<int> &arr){
    int n = arr.size();
    int mini = arr[0];
    int maxProfit = 0;
    for(int i = 0 ; i < n ;i++){
        int profit = arr[i] - mini;
        maxProfit = max(profit, maxProfit);
        mini = min(mini , arr[i]);
    }
    return maxProfit;
}

int stockBuyAndSellBrute(vector<int> &arr){
    int n = arr.size();
    int maxProfit = 0;
    for(int i = 0 ; i < n ;i++){
        for(int j = i+1 ; j<n; j++){
        int profit = arr[j] - arr[i];
        maxProfit = max(profit, maxProfit);
        }
    }
    return maxProfit;
}
int main(){
    int n;
    cin>>n;
    vector<int> prices(n);
    for(int i = 0 ; i < n ; i++) cin>>prices[i];

    cout<<stockBuyAndSell(prices);

    return 0;
}