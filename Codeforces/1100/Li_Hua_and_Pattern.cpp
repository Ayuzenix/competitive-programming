#include<bits/stdc++.h>
using namespace std ;

// Problem : 1797B
// Platform : Codeforces 

int main() {
                              
    int t ;
    cin>>t ;
    while ( t -- ) {
        int n , k ;
        cin>>n>>k ; 
        vector<vector<int>>a( n , vector<int>( n ) ) ;
        for ( int i = 0 ; i < n ; i ++ ) {
             for ( int j = 0 ; j < n ; j ++ ) {
                  cin>>a[i][j] ;                        
             }                         
        }
        int mis = 0 ;
        for ( int i = 0 ; i < n ; i ++ ) {
             for ( int j = 0 ; j < n ; j ++ ) {
                  if ( ( a[i][j] != a[n-i-1][n-j-1] ) ) {
                      mis ++ ;                            
                  }                         
             }                         
        }
        mis = ( mis / 2 ) ; 
        if ( ( k >= mis ) ) {
            int rem = ( k - mis ) ;
            if ( ( rem % 2 ) == 0 ) {
                cout<<"YES"<<endl ; 
            } else {
                if ( n % 2 != 0 ) {
                    cout<<"YES"<<endl ; 
                } else {
                    cout<<"NO"<<endl ; 
                }
            }
        } else {
            cout<<"NO"<<endl ; 
        }
    }
                              
    return 0 ; 
}
