#include <bits/stdc++.h>
using namespace std ;
bool solve(int ind , int sum , vector<int>& arr , int n) {
    if(sum == 0) return true ;
    if(ind == n) return false ;

    if(arr[ind] <= sum) {
        if(solve(ind + 1 , sum - arr[ind] , arr , n)) return true ;
    }
    if(solve(ind + 1 , sum , arr , n)) return true ;

    return false ;
}

int main() {
    freopen("input.txt" , "r" , stdin) ;
    freopen("output.txt" , "w" , stdout) ;

    int n , sum ;
    cin >> n >> sum ;
    vector<int> arr(n) ;

    for(int i = 0 ; i < n ; i++) {
        cin >> arr[i] ;
    }
    if(solve(0 , sum , arr , n)) {
        cout << "Subset Exists" << endl ;
    }
    else {
        cout << "Subset Does Not Exist" << endl ;
    }
    return 0 ;
}