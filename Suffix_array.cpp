#include <bits/stdc++.h>
using namespace std ;

int main() {
    freopen("input.txt" , "r" , stdin) ;
    freopen("output.txt" , "w" , stdout) ;

    string s ;
    cin >> s ;
    
    int n = s.size() ;
    vector<pair<string , int>> suffix ;
    
    for(int i = 0 ; i < n ; i++) {
        suffix.push_back({s.substr(i) , i}) ;
    }
    
    // lexicographically sorting and storing index in
    // increasing order
    sort(suffix.begin() , suffix.end()) ;
    
    for(auto it : suffix) {
        cout << it.first << ' ' ;
    }

    cout << endl ;
    
    for(auto it : suffix) {
        cout << it.second << ' ' ;
    }
    return 0 ;
}