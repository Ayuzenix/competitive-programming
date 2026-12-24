#include<bits/stdc++.h>
using namespace std ;

// Problem : 1857C
// Platform : Codeforces 

int main() {
    
    int t ;
    cin>>t ; 
    while ( t -- ) {
      int n ;
      cin>>n ; 
      map<int,int>mp ; 
      vector<int>a( n * ( n - 1 ) / 2 ) ;
      for ( int i = 0 ; i < a.size() ; i++ ) {
           cin>>a[i] ;            
           mp[a[i]] ++ ; 
      }
      vector<vector<int>>store ; 
      for ( auto &it:mp ) {
           store.push_back( { it.first , it.second } ) ;                         
      }
      sort( store.begin() , store.end() ) ; 
      vector<int>ans( n ) ;
      int idx = 0 ;
      for ( int i = 0 ; i < store.size() ; i ++ ) {
           int curr = store[i][1] ; 
           while ( curr > 0 && idx < n - 1 ) {
              ans[idx] = store[i][0] ; 
              curr = curr - ( n - idx - 1 ) ; 
              idx ++ ; 
           }
      }
      ans[n-1] = 1e9 ; 
      for ( int i = 0 ; i < n ; i ++ ) {
           cout<<ans[i]<<" " ;                          
      }
      cout<<endl ; 
    }
                              
    return 0 ; 
}
