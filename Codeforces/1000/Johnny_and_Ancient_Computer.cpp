#include<bits/stdc++.h>
using namespace std ;

// Problem : 1362A
// Platform : Codeforces 

int main() {
    
    long long t ;
    cin>>t ; 
    while ( t -- ) {
       long long a , b ; 
       cin>>a>>b ; 
       long long num ;
       bool gama = true ; 
       if ( a >= b ) {
           if ( a % b != 0 ) {
               gama = false ;                           
           } else {
               num = ( a / b ) ;                         
           }                         
       } else if ( b >=a ) {
           if ( b % a != 0 ) {
               gama = false ;                            
           } else {
               num = ( b / a ) ;                         
           }                           
       }
       if ( gama == false ) {
           cout<<-1<<endl ;                          
       } else {
           long long check = num , count = 0 ; 
           while ( check > 0 ) {
               int curr = ( check & 1 ) ;
               if ( curr != 0 ) {
                   count ++ ;                          
               }
               check = ( check >> 1 ) ;
           }
           if ( count != 1 ) {
               cout<<-1<<endl ;                           
           } else {
              count = 0 ; 
              while ( a != b ) { // a should reach b 
                   if ( a > b ) {
                      if ( ( a / 8 ) >= b ) {
                          a = ( a / 8 ) ;                          
                      } else if ( ( a / 4 ) >= b ) {
                          a = ( a / 4 ) ;                            
                      } else if ( ( a / 2 ) >= b ) {
                          a = ( a / 2 ) ;                           
                      } 
                      count ++ ; 
                   } else {
                      if ( ( a * 8 ) <= b ) {
                          a = ( a * 8 ) ;                            
                      } else if ( ( a * 4 ) <= b ) {
                          a = ( a * 4 ) ;                          
                      } else if ( ( a * 2 ) <= b ) {
                          a = ( a * 2 ) ;                           
                      }   
                      count ++ ; 
                   }                       
              }
              cout<<count<<endl ; 
           }
       }
    }
                              
    return 0 ; 
}
