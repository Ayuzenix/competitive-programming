#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1820B
// Platform : Codeforces 

int main() {
    
    long long t ;
    cin>>t ; 
    while ( t -- ) {
      
       string s ; 
       cin>>s ; 
       long long i = 0 , countZeros = 0 ; 
       string str = "" ; 
       while ( i < s.size() && s[i] == '1' ) {
            str += s[i] ; 
            i ++ ; 
       }   
       for ( long long j = s.size() - 1 ; j >= i ; j -- ) {
           str += s[j] ; 
           if ( s[j] == '0' ) {
               countZeros ++ ; 
           }
       }   
       long long maxi = INT_MIN , l = 0 , r = 0 ;    
       while ( r < str.size() ) {
           while ( r < str.size() && str[r] == '1' ) {
                maxi = max( maxi , ( r - l + 1 ) ) ;
                r ++ ; 
           }
           l = r + 1 ; 
           r = l ; 
       }  
       if ( maxi == INT_MIN ) {
           cout<<0<<endl ; 
       } else {
          if ( maxi == 1 ) {
             cout<<1<<endl ; 
          } else {
             long long m = maxi - 1 , n = 2 ;
             long long maxScore ;  
             if ( countZeros == 0 ) {
                 maxScore = ( long long ) (maxi * maxi) ; 
             } else {
                 maxScore = maxi ; 
             }
             while ( m >= n ) {
                 maxScore = max( maxScore , ( m * n ) ) ;
                 m -- ;
                 n ++ ; 
             }
             cout<<maxScore<<endl ; 
          }
       }  
    }
                              
                              
    return 0 ; 
}
