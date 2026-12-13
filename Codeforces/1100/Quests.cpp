#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1914C
// Platform : Codeforces 

int main() {
    
    int t ;
    cin>>t ; 
    while ( t -- ) {
        int n , k ;
        cin>>n>>k ; 
        vector<int>a( n ) ; 
        vector<int>b( n ) ; 
        vector<int>sum( n ) ;
        vector<int>maxElement( n ) ; 
        int currMax = INT_MIN , currSum = 0 ; 
        for ( int i = 0 ; i < n ; i ++ ) {
             cin>>a[i] ; 
             currSum += a[i] ; 
             sum[i] = currSum ; 
        }
        for ( int i = 0 ; i < n ; i ++ ) {
             cin>>b[i] ; 
             currMax = max( currMax , b[i] ) ;
             maxElement[i] = currMax ; 
        }                       
        int ans = INT_MIN , idx = k ; 
        while ( idx > 0 ) {
           if ( idx > n ) {
               idx = n ;                           
           }
           ans = max( ans , sum[idx-1] + ( k - idx ) * maxElement[idx-1] ) ;
           idx -- ; 
        }
        cout<<ans<<endl ; 
    }
                              
    return 0 ; 
}
