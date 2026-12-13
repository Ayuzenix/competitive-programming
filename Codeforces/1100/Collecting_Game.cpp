#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1904B
// Platform : Codeforces 

int main() {
    
    int t ;
    cin>>t ; 
    while ( t -- ) {
       long long n ;
       cin>>n ; 
       vector<long long>a( n ) ;
       vector<long long>ans( n ) ; 
       vector<vector<long long>>store ; 
       for ( long long i = 0 ; i < n ; i ++ ) {
            cin>>a[i] ; 
            store.push_back( { a[i] , i } ) ; 
       }
       sort( store.begin() , store.end() ) ;                            
       long long idx = n - 1 , prev = n - 1 , sum = 0 ;
       vector<long long>s( n ) ;
       for ( long long i = 0 ; i < n ; i ++ ) {
            sum = sum + store[i][0] ; 
            s[i] = sum ; 
       }
       while ( idx >= 0 ) {
          if ( idx == n - 1 ) {
              ans[store[idx][1]] = prev ; 
          }else if ( s[idx] >= store[idx + 1][0] ) {
              ans[store[idx][1]] = prev ;                           
          } else {
              ans[store[idx][1]] = ( idx ) ;
              prev = idx ; 
          } 
          idx -- ; 
       }
       for ( long long i = 0 ; i < n ; i ++ ) {
            cout<<ans[i]<<" " ;                         
       }
       cout<<endl ; 
    }
                              
    return 0 ; 
}
