#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1808B
// Platform : Codeforces 

int main() {
    
    long long t ;
    cin>>t ; 
    while ( t -- ) {
      long long n , m ; 
      cin>>n>>m ; 
      vector<vector<long long>>store( n , vector<long long>( m ) ) ; 
      for ( int i = 0 ; i < n ; i ++ ) {
          for ( int j = 0 ; j < m ; j ++ ) {
               cin>>store[i][j] ;                           
          }                        
      }
      long long ans = 0 ; 
      for ( int i = 0 ; i < m ; i ++ ) {
           vector<long long>a ; 
           long long currScore = 0 ; 
           for ( int j = 0 ; j < n ; j ++ ) {
             a.push_back( store[j][i] ) ; 
           }
           sort( a.begin() , a.end() ) ; 
           for ( long long k = a.size() - 1 ; k >=0 ; k -- ) {
             long long ahead = ( a.size() - 1  - k ) , back = ( k - 0 ) ; 
             currScore += ( a[k] * back - ( a[k] * ahead ) ) ;
           }
           ans += currScore ;  
      }
      cout<<ans<<endl ; 
    }
                              
    return 0 ; 
}
