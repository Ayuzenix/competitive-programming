#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1780B
// Platform : Codeforces 

int main() {
    
    int t ;
    cin>>t ; 
    while ( t -- ) {
 
        long long n ;
        cin>>n ; 
        vector<long long>a( n ) ;
        long long sum = 0 ; 
        for ( long long i = 0 ; i < n ; i ++ ) {
             cin>>a[i] ; 
             sum += a[i] ; 
        }
        long long curr = 0 , maxi = 0 ; 
        for ( long long i = 0 ; i < n - 1 ; i ++ ) {
             curr += a[i] ; 
             maxi = max( maxi , __gcd( curr , sum ) ) ; 
        }
        cout<<maxi<<endl ; 
    }
 
    return 0 ; 
}
