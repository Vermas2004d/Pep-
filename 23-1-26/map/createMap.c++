#include<bits/stdc++.h>
using namespace std;


//finding the frequency of the elements//

int main(){

    int arr[] = {1,2,3,3,3,4,2,23,4,1,3,2,4,2,4,3,2};
    int n = 17;

    int x = 3;

    unordered_map<int, int> mp;
    for(int i =0 ; i<n ; i++){
        mp[arr[i]]++;
    }

    cout << mp[x]<< endl;


    return  0;
}