#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1869B
// Platform : Codeforces 

int main() {
    
    long long t ;
    cin>>t ; 
    while ( t -- ) {
       long long n , k , a , b ;
       cin>>n>>k>>a>>b ; 
       vector<vector<long long>>store ; 
       for ( long long i = 0 ; i < n ; i ++ ) {
            long long x , y ;
            cin>>x>>y ; 
            store.push_back( { x , y } )  ; 
       }
       if ( a <= k && b <= k ) {
           cout<<0<<endl ;                            
       } else if ( b <= k ) {
         long long mini = llabs( store[a-1][0] - store[b-1][0] ) + llabs( store[a-1][1] - store[b-1][1] ) ;
         for ( long long i = 0 ; i < k ; i ++ ) {
              long long curr = llabs( store[a-1][0] - store[i][0] ) + llabs( store[a-1][1] - store[i][1] ) ;
              mini = min( mini , curr ) ;
         }
         cout<<mini<<endl ; 
       } else if ( a <= k ) {
         long long mini = llabs( store[a-1][0] - store[b-1][0] ) + llabs( store[a-1][1] - store[b-1][1] ) ;
         for ( long long i = 0 ; i < k ; i ++ ) {
               long long curr = llabs( store[i][0] - store[b-1][0] ) + llabs( store[i][1] - store[b-1][1] ) ;
              mini = min( mini , curr ) ;                         
         }
         cout<<mini<<endl ; 
       }  else {
           long long mini = llabs( store[a-1][0] - store[b-1][0] ) + llabs( store[a-1][1] - store[b-1][1] ) ;
           long long currMin = LLONG_MAX ; 
           for ( long long i = 0 ; i < k ; i ++ ) {
                long long curr = llabs( store[a-1][0] - store[i][0] ) + llabs( store[a-1][1] - store[i][1] ) ;
                if ( curr <= currMin ) {
                    currMin = curr ;                            
                }
           }
           if ( currMin != LLONG_MAX ) {
           long long s = LLONG_MAX ; 
           for ( long long i = 0 ; i < k ; i ++ ) {
                long long curr = llabs( store[i][0] - store[b-1][0] ) + llabs( store[i][1] - store[b-1][1] ) ;
                s = min( s , curr ) ; 
           }
           currMin += s ; 
        }
           cout<<min(mini , currMin)<<endl ; 
       }                         
                                  
    }
                              
                              
    return 0 ; 
}
