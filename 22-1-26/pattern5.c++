/*

//This is for the floyds triangle
1
2 3
4 5 6
7 8 9 10

*/

#include<bits/stdc++.h>
using namespace std;

int main(){
    int rows;
    cin >> rows;
    int count = 1;
    for(int i = 0; i<rows; i++){
        for(int j = 0 ; j<=i ; j++){
            cout << count++ << " ";
        }

        cout << endl;
    }


    return 0;
}

