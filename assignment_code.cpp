#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;             // no. of test cases
    cin>>t;
    cin.ignore();
    while(t--){
       string s;               
       getline(cin,s);            //input string
       int maxLen = 0;
       stack<int>st;
       st.push(-1);
       int n = s.size();            // length of string
       for(int i=0;i<n;i++){
           if(s[i]=='(') st.push(i);
           else{
               st.pop();
               if(st.empty()){
                   st.push(i);
               }
               else{
                   maxLen = max(maxLen,i-st.top());
               }
           }
       }
       cout<<maxLen<<" ";
    }
    return 0;
}