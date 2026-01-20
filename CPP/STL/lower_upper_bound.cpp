#include<bits/stdc++.h>
using namespace std;
int main()
{
    //? lower bound : if the element is present in the array , then it will return the element's address .
    //? otherwise , it will return the next element of the array .

    //? upper bound : it will always return the next element of the searched element of the array . 



    // int n; cin>>n;
    vector<int> v={1,2,3,4,5,6,7,8,9,10};
    // for(int i=0; i<n; i++){
    //     cin>>v[i];
    // }
    sort(v.begin(),v.end()) ;

    // auto it = lower_bound(v.begin(),v.end(),5) ;
    auto it = upper_bound(v.begin(),v.end(),10) ;
    cout<<*it<<endl;
    if(it!=v.end()){
        cout<<"YES"<<endl;
    }
    else cout<<"NO"<<endl;

    return 0;
}