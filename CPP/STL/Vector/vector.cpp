#include <bits/stdc++.h>
using namespace std;
int main()
{
    // vector<int> v;
    // v.push_back(1);
    // v.push_back(2);
    // cout << v.front() << " " << v.back() << endl;
    // v.resize(5);
    // for (int i = 0; i < v.size(); i++)
    // {
    //     cout << v[i] << " ";
    // }
    // cout<< endl ;

    // vector<int > tmp = v ;
    // for(int i=0; i<tmp.size(); i++){
    //     cout<<tmp[i]<<" ";
    // }
    // cout<<endl;
    // vector<int>::iterator it ;
    // for(it = v.begin(); it!=v.end(); it++){
    //     cout<<*it<<" ";
    // }
    // cout<<endl;

    // for(int u : v){
    //     cout<<u<<" ";
    // }
    // cout<<endl;

    //? greater sorting 
    // sort(v.begin(),v.end(),greater<int>());
    // sort(v.rbegin(),v.rend());

    // vector<int> v={1,2,2,2,3,4,2,5,2,6} ;
    // v.erase(v.begin()+0);
    // v.erase(v.begin()+0,v.begin()+2) ;
    // v.erase(v.end()-1);
    // remove(v.begin(),v.end(),2);
    // v.erase(remove(v.begin(),v.end(),2),v.end());  // complexity  O(n)

    int n; cin>>n;
    vector<int> v(n) ;
    for(auto &it : v){
        cin>>it ;
    }
    for(auto a : v) cout<<a<<" ";
    cout<<endl;

    //? we can swap two vector as well 



    return 0;
}



//?  time complexity of all  vector operation 
// Access: O(1), 
// Insert/Erase at end: Amortized O(1), 
// Insert/Erase at middle or beginning: O(n), 
//Size/Empty: O(1), 
//Resize: O(n), 
//Clear: O(n), 
//Reserve: O(n), 
//Iteration: O(n).
// Reverse: O(n)
// Sort: O(n log n)
// Sort in descending order: O(n log n)
