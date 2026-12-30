#include<bits/stdc++.h>
using namespace std ;

// Problem : 1703E
// Platform : Codeforces 

int main() {
    
    int t ;
    cin>>t ; 
    while ( t -- ) {
       int n ;
       cin>>n ; 
       vector<vector<char>>store( n , vector<char>( n ) ) ; 
       for ( int i = 0 ; i < n ; i ++ ) {
          for ( int j = 0 ; j < n ; j ++ ) {
               cin>>store[i][j] ;                            
          }                           
       }
       int count = 0 ; 
       
       for ( int i = 0 ; i < ( n / 2 ) ; i ++ ) {  
          for ( int j = 0 ; j < ( ( n + 1 ) / 2 ) ; j ++ ) {
             int one = 0 , zeros = 0 ; 
             if ( store[i][j] == '1' ) {
                 one ++ ; 
             }
             if ( store[j][n-i-1] == '1' ) {
                 one ++ ; 
             }   
             if ( store[n-1-i][n-1-j] == '1' ) {
                 one ++ ; 
             } 
             if ( store[n-1-j][i] == '1' ) {
                 one ++ ; 
             }
             if ( store[i][j] == '0' ) {
                 zeros ++ ; 
             }
             if ( store[j][n-i-1] == '0' ) {
                 zeros ++ ; 
             }   
             if ( store[n-1-i][n-1-j] == '0' ) {
                 zeros ++ ; 
             } 
             if ( store[n-1-j][i] == '0' ) {
                 zeros ++ ; 
             } 
             count += min( one , zeros ) ;                   
          }
       }                           
       cout<<count<<endl ;                           
    }
                              
    return 0 ; 
}
