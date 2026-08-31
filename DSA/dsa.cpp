// //Sum of array elements

// #include <iostream>
// #include <vector>
// using namespace std;

// int arraySum(vector<int> &arr){
//     int sum = 0 ;
//     int n = arr.size();
//     for(int i = 0 ; i<n ; i++){
//         sum += arr[i];
//     }
//     return sum;
// }
// int main(){
//     int n ; 
//     cin>> n ;
    
//     vector<int> arr(n);
//     for(int i= 0 ; i < n ; i++){
//         cin>>arr[i];
//     }
//     cout<<arraySum(arr)<<endl;
//     return 0;
// }

// // largest element of an array elements
// #include<iostream>
// #include<vector>
// using namespace std;

// int largestElement(vector<int> &arr){
//     int largest = arr[0];
//     for(int i = 1; i<arr.size() ; i++){
//         largest = max(arr[i], largest);
//     }
//     return largest;
// }
// int main(){
//     int n ;
//     cin>>n;
//     vector<int> arr(n);
//     for(int i = 0; i<n ; i++){
//         cin>>arr[i];
//     }
//     cout<<largestElement(arr);
//     return 0;
// }

// //Mean array
// #include<iostream>
// #include<vector>
// using namespace std;

// int meanArray(vector<int> &arr){
//     int sum = 0;
//     int n = arr.size();
//     for(int i = 0 ; i < arr.size() ; i++){
//         sum +=arr[i];
//     }
//     int res = sum/n;
//     return res;
// }


// //reverse array
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;

// void reverseArray(vector<int> &arr){
//     reverse(arr.begin() , arr.end());
// }
// int main(){
//     int n ;
//     cin>>n;
//     vector<int> arr(n);
//     for(int i = 0; i<n ; i++){
//         cin>>arr[i];
//     }
    
//     reverseArray(arr);
//     for(int i = 0; i<n ; i++){
//         cout<<arr[i]<<" ";
//     }
  
//     return 0;
// }

// //reverse array without using inbuilt function
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;

// void reverseArray(vector<int> &arr){
//    int i = 0;
//    int n = arr.size();
//    int j = n-1;
//    while(i<j){
//        swap(arr[i] , arr[j]);
//        i++;
//        j--;
//    }
// }
// int main(){
//     int n ;
//     cin>>n;
//     vector<int> arr(n);
//     for(int i = 0; i<n ; i++){
//         cin>>arr[i];
//     }
//     reverseArray(arr); 
//     for(int i = 0; i<n ; i++){
//         cout<<arr[i]<<" ";
//     }
  
//     return 0;
// }


// //Second largest element of an array
// #include<iostream>
// #include<vector>
// #include<algorithm>
// #include<climits>
// using namespace std;

// int secondLargest(vector<int> &arr){
//    int largest = arr[0];
//    int n = arr.size();
//    int second_largest = INT_MIN;
   
//    for(int i = 1 ; i<n ; i++){
//        if( largest < arr[i]){
//            second_largest = largest;
//            largest = arr[i];
//        }else if (second_largest < arr[i] && arr[i] != largest){
//            second_largest = arr[i];
//        }
//    }
//    return second_largest;
// }
// int main(){
//     int n ;
//     cin>>n;
//     vector<int> arr(n);
//     for(int i = 0; i<n ; i++){
//         cin>>arr[i];
//     }
//     cout<<secondLargest(arr)<<endl;
  
//     return 0;
// }


// //Remove duplicate elements from an array
// #include<iostream>
// #include<vector>
// #include<algorithm>
// #include <climits>
// using namespace std;

// vector<int> noDuplicate(vector<int> &arr){

//     int n = arr.size();
//     vector<int> no_duplicate;
    
//     for(int i = 0 ; i< n ; i++){
//         if( i == 0){
//             no_duplicate.push_back(arr[i]);
//         }else if( arr[i] != arr[i-1]){
//             no_duplicate.push_back(arr[i]);
//         }
//     }
//     return no_duplicate;
// } 
// int main(){
//     int n ;
//     cin>>n;
//     vector<int> arr(n);
//     for(int i = 0; i<n ; i++){
//         cin>>arr[i];
//     }
//     vector<int> result =  noDuplicate(arr);
//     for(int i = 0; i<result.size() ; i++){
//         cout<< result[i];
//     }
  
//     return 0;
// }

// //Check if an array is sorted or not
// #include<iostream>
// #include<vector>
// using namespace std;

// bool ifSorted(vector<int> &arr){
//     for(int i = 1 ; i<arr.size() ; i++){
//         if(arr[i] < arr[i-1]){
//             return false;
//         }
//     }
//         return true;
// } 

// int main(){
//     int n ;
//     cin>>n;
//     vector<int> arr(n);
//     for(int i = 0; i<n ; i++){
//         cin>>arr[i];
//     }
//     cout<<ifSorted(arr);
//     return 0;
// }


// // //Count the maximum number of consecutive elements in an array

// #include<iostream>
// #include<vector>
// using namespace std;

// int maxCount(vector<int> &arr){
    
//     if(arr.empty()){
//         return 0;
//     }
//     int max_count = 1;
//     int count = 1;
    
//     for(int i = 1 ; i<arr.size() ; i++){
//         if(arr[i] == arr[i-1]){
//             count ++;
//         }else {
//             count = 1;
//         }
//         max_count = max(max_count , count);
//     }
//         return max_count;
// } 

// int main(){
//     int n ;
//     cin>>n;
//     vector<int> arr(n);
//     for(int i = 0; i<n ; i++){
//         cin>>arr[i];
//     }
//     cout<<maxCount(arr);
//     return 0;
// }


// //Check if an array is subset of another array
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;

// bool arraySubset(vector<int> &a , vector<int> &b){
//     sort(a.begin() , a.end());
//     sort(b.begin() , b.end());
//     int i = 0;
//     int j = 0;
//     while( i < a.size() && j < b.size()){
//         if(a[i] == b[j]){
//             i++;
//             j++;
//         } else if(a[i] < b[j]) {
//             i++;}
//             else{
//                 return false;
//             }
//     }
//     if ( j == b.size()){
//         return true;
//     }
//     return false;
// }

// int main(){
//     int n ;
//     cin>>n;
//     int m;
//     cin>>m;
//     vector<int> a(n);
//     vector<int> b(m);
//     for(int i = 0; i<n ; i++){
//         cin>>a[i];
//     }
//     for(int i = 0; i<m ; i++){
//         cin>>b[i];
//     }
//     cout<<arraySubset(a , b);
//     return 0;
// }

// //Rotate an array by d elements
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;

// void rotateArray(vector<int> &arr, int d){
//     int n = arr.size();
//     d = d%n ;
    
//     reverse(arr.begin() , arr.begin()+d);
//     reverse(arr.begin()+d , arr.end());
//     reverse(arr.begin() , arr.end());
    
// }

// int main(){
//     int n ;
//     cin>>n;
//     vector<int> arr(n);
//     for(int i = 0; i<n ; i++){
//         cin>>arr[i];
//     }
//    int d;
//    cin>>d;
//    rotateArray(arr,d);
//    for(int i = 0 ; i<n; i++){
//     cout<<arr[i]<<" ";
//    }
//     return 0;
// }

// //Check if an array can be partitioned into two subsets of equal sum
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;

// string equalSize(vector<int> &arr){
//     int n = arr.size();
//     vector<int> prefix(n+1 , 0);
//     for(int i = 1; i < n+1 ; i++ ){
//         prefix[i] = prefix[i-1] + arr[i-1];
//     }
//     int sum = 0;
//     for(int i = n-1 ; i>=0 ; i--){
//         if(prefix[i] == sum) return "true";
        
//         sum +=arr[i];
//     }
    
//     return "false";
    
// }

// int main(){
//     int n ;
//     cin>>n;
//     vector<int> arr(n);
//     for(int i = 0; i<n ; i++){
//         cin>>arr[i];
//     }
   
//    cout<< equalSize(arr) ;
//     return 0;
// }

// //Sum of two matrices
// #include <iostream>
// #include<algorithm>
// #include<vector>

// using namespace std;

// void matrixSum(vector<vector<int>> &matrixA, vector<vector<int>> &matrixB){
//     int n = matrixA.size();
//     int m = matrixB[0].size();
    
//     for(int i = 0 ; i<n ; i++){
//         for(int j=0 ; j<m ; j++){
//             matrixA[i][j] = matrixA[i][j] + matrixB[i][j];
//         }
//     }
// }

// // searchMatrix function to search for an element in a matrix
// #include<vector>
// #include<iostream>
// #include<algorithm>
// using namespace std;


// bool searchMatrix(vector<vector<int>> &mat, int x) {
//         int n  = mat.size();
//         int m = mat[0].size();
//         for(int i = 0; i<n ; i++){
//             for(int j = 0 ; j<m ; j++){
//                 if(mat[i][j] == x){
//                     return true;
//                 }
//             }
//         }return false;
      
//     }



