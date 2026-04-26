#include <bits/stdc++.h>
using namespace std ;
struct Point {
    int x , y ;
};

float distance(Point p1 , Point p2) {
    return sqrt((p1.x - p2.x) * (p1.x - p2.x) + (p1.y - p2.y) * (p1.y - p2.y)) ;
}
float closestPair(vector<Point>& points , int n) {
    float mn = INT_MAX ;

    for(int i = 0 ; i < n ; i++) {
        for(int j = i + 1 ; j < n ; j++) {
            mn = min(mn , distance(points[i] , points[j])) ;
        }
    }

    return mn ;
}
int main() {
    freopen("input.txt" , "r" , stdin) ;
    freopen("output.txt" , "w" , stdout) ;

    int n ; cin >> n ;
    vector<Point> points(n) ;

    for(int i = 0 ; i < n ; i++) {
        cin >> points[i].x >> points[i].y ;
    }
    cout << closestPair(points , n) << endl ;
    return 0 ;
}