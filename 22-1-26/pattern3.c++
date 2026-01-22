/*

A
A B
A B C
A B C D

*/

#include<bits/stdc++.h>
using namespace std;

int main(){

    int rows;
    cin >> rows;

    for(int i = 0 ; i<rows ; i++){
        for(int j = 0; j<= i; j++){
            // cout << char(j+65) << ' ';
            //or we can also do it by
            cout << char('A' + j) << ' ';
        }
        cout << endl;
    }

    return 0;
}