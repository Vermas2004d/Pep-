#include<bits/stdc++.h>
using namespace std;

int main(){

    int arr[] = {1,2,3,7,67,34 , 78};
    
        int n = 7;
    int lar = 0;

    int secondLar = -1;

    for(int i = 0 ; i<n ; i++){
        if(arr[i] > lar){
            secondLar = lar;
            lar = arr[i];

        }

        else if(arr[i] < lar && arr[i] > secondLar){
            secondLar = arr[i];
        }
       
         
        
    }



    cout << lar << " "<<secondLar;

    return 0;
}