#include<bits/stdc++.h>
using namespace std;

/*
 take the number of rows as the input

 pattern:
 *
 * *
 * * *
 * * * *
 * * * * *
*/


int main(){
    int rows;
    cin >> rows;

    //pattern-1
    for(int i = 0 ; i < rows ; i++){
        for(int j = 0 ; j<=i ; j++){
            cout << '*' << " ";
        }
        cout << endl;
    }

    //for pattern-2:
    // for(int i =0 ; i< rows ; i++){
    //     for(int j = rows ; j>i ; j--){
    //         cout << '*' << " ";

    //     }
    //     cout << endl;
    // }
}
