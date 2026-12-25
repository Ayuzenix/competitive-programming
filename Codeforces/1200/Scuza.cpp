#include<bits/stdc++.h>
using namespace std ;

// Problem : 1742E
// Platform : Codeforces 

int main() {
    
    long long t ; 
    cin>>t ; 
    while ( t -- ) {
      long long n , q ; 
      cin>>n>>q ; 
      vector<long long>a( n ) ;
      vector<long long>b( q ) ;  
      vector<vector<long long>>store ; 
      vector<long long>ans( q ) ; 
      for ( int i = 0 ; i < n ; i ++ ) {
           cin>>a[i] ;                          
      }
      for ( int i = 0 ; i < q ; i ++ ) {
           cin>>b[i] ;    
           store.push_back( { b[i] , i } ) ; 
      }
      sort( store.begin() , store.end() ) ;  
      long long curr = 0 , idx = 0 , prev = -1 ; 
      for ( int i = 0 ; i < store.size() ; i ++ ) {
           long long value = store[i][0] ;
           while ( idx < n && a[idx] <= value ) {
               curr += a[idx] ;
               idx ++ ; 
           }
           ans[store[i][1]] = curr ; 
           if ( idx == n && i != store.size()-1 ) {
               prev = i + 1 ;                            
           }
      }
      for ( int i = prev ; i < store.size() ; i ++ ) {
          ans[store[i][1]] = curr ;                            
      }
      for ( int i = 0 ; i < ans.size() ; i ++ ) {
          cout<<ans[i]<<" " ;                           
      }
      cout<<endl ; 
    }
                              
    return 0 ; 
}
