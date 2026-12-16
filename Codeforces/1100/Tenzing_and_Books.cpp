#include<bits/stdc++.h>
using namespace std ;

// Problem : 1842B
// Platform : Codeforces 

bool toCheck( long long score , long long m , long long x , vector<long long>store ) {
     long long curr = ( score | m ) ;
     if ( curr > x ) {
         return false ; 
     } else {
         vector<long long>vec ; 
         bool b = true ; 
         while ( curr > 0 ) {
            int a = ( curr & 1 ) ;
            vec.push_back( a ) ; 
            curr = ( curr >> 1 ) ; 
         }
         for ( int i = 0 ; i < vec.size() ; i ++ ) {
              if ( vec[i] == 1 ) {
                  if ( store[i] == 0 ) {
                      b = false ; 
                      break ; 
                  }
              }
         }
         if ( b == true ) {
             return true ;  
         } else {
             return false ;
         }
     }
}

int main() {
                              
    long long t ;
    cin>>t ; 
    while ( t -- ) {
        
        long long n , x ; 
        cin>>n>>x ; 
        vector<long long>a( n ) ;
        vector<long long>b( n ) ;
        vector<long long>c( n ) ;
        for ( long long i = 0 ; i < n ; i ++ ) {
             cin>>a[i] ;                          
        }
        for ( long long i = 0 ; i < n ; i ++ ) {
             cin>>b[i] ;                          
        }                        
        for ( long long i = 0 ; i < n ; i ++ ) {
             cin>>c[i] ;                          
        }    
        vector<long long>store ;
        long long mod = x ; 
        while ( mod > 0 ) {
            long long curr = ( mod & 1 ) ; 
            store.push_back( curr ) ;
            mod = mod >> 1 ; 
        }                    
        long long i = 0 , j = 0 , k = 0 , score = 0 ; 
        while ( score < x ) {
            bool check = false ; 
            if ( i < n ) {
                if ( toCheck( score , a[i] , x , store ) == true ) {
                    score = score | a[i] ;
                    check = true ; 
                    i ++ ; 
                }
            }
            if ( j < n ) {
                if ( toCheck( score , b[j] , x , store ) == true ) {
                    score = score | b[j] ;
                    check = true ; 
                    j ++ ; 
                }
            }
            if ( k < n ) {
                if ( toCheck( score , c[k] , x , store ) == true ) {
                    score = score | c[k] ;
                    check = true ; 
                    k ++ ; 
                }
            }
            if ( check == false ) {
                break ; 
            }
        }
        if ( score == x ) {
            cout<<"Yes"<<endl ; 
        } else {
            cout<<"No"<<endl ; 
        }                      
    }
                              
    return 0 ;
}
