#include<bits/stdc++.h>
using namespace std ; 

// Problem : 1673B
// Platform : Codeforces 

int main() {
                              
    int t ;
    cin>>t ; 
    while ( t -- ) {
      
      string s ; 
      cin>>s ; 
      unordered_map<int,int>mp ; 
      for ( int i = 0 ; i < s.size() ; i ++ ) {
           mp[s[i]] ++ ;                          
      }
      int count = mp.size() ; 
      bool check = true ; 
      for ( int i = count ; i < s.size() ; i ++ ) {
           if ( s[i] != s[i-count] ) {
               check = false ; 
               break ; 
           }                          
      }
      if ( check == false ) {
          cout<<"NO"<<endl ;                           
      } else {
          cout<<"YES"<<endl ;                           
      }
    }
                              
    return 0 ; 
}
