#include<bits/stdc++.h>
using namespace std ;

// Problem : 1704C
// Platform : Codeforces 

int main() {
    
    long long t ; 
    cin>>t ; 
    while ( t -- ) {
      long long n , m ;
      cin>>n>>m ; 
      vector<long long>a( m ) ; 
      for ( int i = 0 ; i < m ; i ++ ) {
           cin>>a[i] ;                          
      }
      sort( a.begin() , a.end() ) ; 
      vector<long long>store ; 
      for ( int i = 1 ; i < a.size() ; i ++ ) {
           long long x = ( a[i] - a[i-1] - 1 ) ; 
           store.push_back( x ) ; 
      }
      store.push_back( n - a[m-1] + ( a[0] - 1 ) ) ; 
      sort( store.begin() , store.end() ) ; 
      long long saved = 0 , step = 0 , idx = store.size() - 1 ; 
      while ( idx >= 0 ) {
        long long curr = ( store[idx] - ( long long )( ( long long )2 * step ) ) ;  
        if ( curr > 0 ) {
            if ( curr == 1 || curr == 2  ) {
                saved += 1 ; 
                step ++ ; 
                idx -- ; 
            } else {
                saved += ( curr - 1 ) ; 
                step += 2 ; 
                idx -- ; 
            }
        } else {
            break ;                             
        }
      }
      cout<<(n - saved)<<endl ; 
    }
                              
    return 0 ; 
}
