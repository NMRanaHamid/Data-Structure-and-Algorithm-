// #include<bits/stdc++.h>
// #define ll long long 

// using namespace std;

// const ll mod = 1e9+7 ;

// vector<vector<int>> multiply(vector<vector<int>>& a, vector<vector<int>> &b){
//     int n = a.size() ;
//     vector<vector<int>> ans(n, vector<int>(n,0)) ;

//     for(int i=0;i <n; i++){
//         for(int j=0; j<n; j++){
//             for(int k=0; k<n; k++){
//                 ans[i][j] += a[i][k] * b[k][j] ;
//             }
//         }
//     }

//     return ans ;
// }

// vector<vector<int>> matrixExponentiate(vector<vector<int>>& a, int n)
// {
//     if(n==0)
//     {
//         int m = a.size() ;
//         vector<vector<int>> ans(m,vector<int>(m,0)) ;
//         for(int i=0;i<m; i++){
//             ans[i][i] = 1;
//         }
//         return ans ;
//     }
//     if(n==1)
//     {
//         return a ;
//     }
//     vector<vector<int>> temp = matrixExponentiate(a,n/2) ;
//     vector<vector<int>> ans = multiply(temp,temp) ;
//     if(n&1){
//         ans = multiply(ans,a) ;
//     }
//     return ans ;
// }

// int main()
// {
//     int n; cin>>n ;
//     vector<vector<int>> v = {{1,1}, {1,0}} ;

//     vector<vector<int>> ans = matrixExponentiate(v,n) ;
//     for(int i=0; i<ans.size(); i++)
//     {
//         for(int j=0; j<ans.size(); j++){
//             cout<< ans[i][j]<<" " ;
//         }
//         cout<<endl;
//     }
    
//     return 0;
// }


#include<bits/stdc++.h>
#define ll long long 
#define vcc vector<vector<int>> 

 
using namespace std;

vcc multiply(vcc& a, vcc& b){
    int n = a.size() ;
    vcc ans(n,vector<int>(n,0)) ;
    for(int i=0; i<n; i++){
        for(int j=0;j <n; j++){
            for(int k=0; k<n; k++){
                ans[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    return ans ;
}

vcc binaryExponential(vcc& a, int n){
    if(n==0){
        int m = a.size() ;
        vcc ans(m,vector<int>(m,0)) ;
        for(int i=0; i<m; i++){
            ans[i][i] = 1 ;
        }
        return ans ;
    }
    if(n==1){
        return a ;
    }
    vcc temp = binaryExponential(a, n/2) ;
    vcc ans = multiply(temp,temp) ;
    if(n&1) ans = multiply(ans,temp) ;
    return ans ;
}
 
int main()
{
    int n; cin>>n ;
    
    vcc a = {{1,1} , {1,0}} ;
    vcc ans = binaryExponential(a,n) ;
    for(auto x : ans){
        for(auto y : x) cout<<y<<" " ;
        cout<<endl ;
    }
    
    return 0;
}