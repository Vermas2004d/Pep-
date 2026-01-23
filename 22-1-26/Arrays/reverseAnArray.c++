#include<bits/stdc++.h>
using namespace std;

int main(){

    //The bruute force is we are using the another array and 
    //traversing through that array and make the values of that array into ,
    //our new array, it takes space complexity for the O(n), due to another array//

    int arr[] = {1,2,3,4,5};
    int i =0 , j = 4;

    
    //this is the optimal solution
    while(i<j){
        int temp= arr[i];
        arr[i] = arr[j];
        arr[j] = temp;

        i++;
        j--;
    }

    for(int i = 0; i<5 ; i++){
        cout << arr[i] << " ";
    }

    return 0;
}