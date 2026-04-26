#include <bits/stdc++.h>
using namespace std ;
int main() {
    freopen("input.txt" , "r" , stdin) ;
    freopen("output.txt" , "w" , stdout) ;
    int n ;
    cin >> n ;
    vector<int> arr(n) ;
    for(int i = 0 ; i < n ; i++) {
        cin >> arr[i] ;
    }
    int target ;
    cin >> target ;
    int low = 0 , high = n - 1 ;
    int ans = -1 ;
    
    while(low <= high) {
        int mid = (low + high) / 2 ;

        if(arr[mid] == target) {
            ans = mid ;
            break ;
        }
        else if(arr[mid] < target) {
            low = mid + 1 ;
        }
        else {
            high = mid - 1 ;
        }
    }
    cout << ans << endl ;
    return 0 ;
}