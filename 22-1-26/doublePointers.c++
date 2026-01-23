#include<bits/stdc++.h>
using namespace std;

int main(){

    int a  =10;
    int *p = &a;
    int **ptr = &p;

    cout << a << " " << *p << " " << **(ptr) << endl;

    return 0;
}