#include<bits/stdc++.h>
using namespace std;


int main(){
    int arr[] = {3,5,2,14,6,7,8};
    int n= 8;
    int max = INT_MIN;
    int min = INT_MAX;

    int sum = 0;

    for(int i = 0; i< n ;i++){
        if(arr[i] > max){
            max = arr[i];
        }
        else if(arr[i] < min){
            min = arr[i];
        }

        sum += arr[i];

    }

    cout << "max is: "<< max << " and the min is: " << min << " and the sum is: "<< sum;

    return 0;
}