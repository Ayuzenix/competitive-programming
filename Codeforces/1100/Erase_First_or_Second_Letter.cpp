#include<bits/stdc++.h>
using namespace std ;

// Problem : 1917B
// Platform : Codeforces 

int main() {
    
    int t ;
    cin>>t ; 
    while ( t -- ) {
      int n ;
      cin>>n ; 
      string str ; 
      cin>>str ; 
      unordered_map<char,int>mp ; 
      for ( int i = 0 ; i < n ; i ++ ) {
           mp[str[i]] ++ ;                           
      }
      int count = mp.size() ;
      for ( int i = n - 1 ; i >= 0 ; i -- ) {
           mp[str[i]] -- ;
           if ( mp[str[i]] == 0 ) {
               mp.erase( str[i] ) ;                          
           }
           count = count + mp.size() ; 
      }
      cout<<count<<endl ;                             
    }
                              
    return 0 ; 
}
