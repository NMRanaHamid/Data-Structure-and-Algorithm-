#include<bits/stdc++.h>
using namespace std;
int main()
{
    pair<int,int> p;
    p = {4,5};
    cout<<p.first<<" "<<p.second<<endl;

    pair<int,int> pr[3];
    for(int i=0; i<3; i++){
        pr[i] = {1,2};
    }
    for(int i=0; i<3; i++){
        cout<<pr[i].first<<" "<<pr[i].second<<endl;
    }
    return 0;
}