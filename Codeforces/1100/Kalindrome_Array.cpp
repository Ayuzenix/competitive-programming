#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1610B
// Platform : Codeforces 

int main() {
    
    int t ;
    cin>>t ; 
    while ( t -- ) {
       int n ;
       cin>>n ; 
       vector<int>a( n ) ; 
       for ( int i = 0 ; i < n ; i ++ ) {
            cin>>a[i] ;                          
       }
       int l = 0 , r = n - 1 ; 
       bool check = true ; 
       int d1 , d2 ; 
       while ( l < r ) {
          if ( a[l] == a[r] ) {
              l ++ ;
              r -- ; 
          } else {
              check = false ;                         
              d1 = a[l] ; 
              d2 = a[r] ; 
              break ;
          }                           
       }
       if ( check == true ) {
           cout<<"YES"<<endl ;                       
       } else {
           bool check1 = true , check2 = true ; 
           l = 0 , r = n - 1 ; 
           while ( l < r ) {
              if ( a[l] == a[r] ) {
                  l ++ ; 
                  r -- ; 
              } else {
                  if ( a[l] == d1 ) {
                      l ++ ;                            
                  } else if ( a[r] == d1 ) {
                      r -- ;                           
                  } else {
                      check1 = false ;  
                      break ;                           
                  }                          
              }                           
           }
           l = 0 , r = n - 1 ; 
           while ( l < r ) {
               if ( a[l] == a[r] ) {
                   l ++ ; 
                   r -- ; 
               } else {
                  if ( a[l] == d2 ) {
                      l ++ ;                           
                  } else if ( a[r] == d2 ) {
                      r -- ;                            
                  } else {
                     check2 = false ;   
                     break ;                          
                  }                           
               }                         
           }
           if ( check1 || check2 == true ) {
               cout<<"YES"<<endl ;                           
           } else {
               cout<<"NO"<<endl ;                           
           }
       }                         
    }
                              
    return 0 ; 
}
