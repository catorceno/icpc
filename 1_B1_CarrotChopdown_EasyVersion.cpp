// https://codeforces.com/problemset/problem/2258/B1

#include <bits/stdc++.h>
using namespace std;

bool binarySearch(vector<int>& v, int s);

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k; cin>>n>>k;
    vector<int> v(n, 0);
    for(int i=0; i<n; i++){
        int a; cin>>a;
        v[i] = a;
    }
    while(k--){
        int q; cin>>q;
        if(binarySearch(v, q)) cout<<"YES\n";
        else cout<<"NO\n";
    }

    return 0;
}

bool binarySearch(vector<int>& v, int s){
    int l = 0, r = v.size()-1;
    
    while(l<=r){
        int m = (l+r)/2;
        if(v[m] == s) return true;
        else if(v[m] > s) r = m-1;
        else l = m+1;
    }
    return false;
}