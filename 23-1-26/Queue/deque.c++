#include<bits/stdc++.h>
using namespace std;


bool isPrime(int n){
    if(n == 0 || n==1) return false;

    for(int i = 2; i < n   ; i++){
        if(n%i == 0) return false;
    }

    return true;
}


int main(){

    deque<int> dq;

     //pushing the queue elements
    for(int i = 2 ; i<=100 ; i++){
        if(isPrime(i)) dq.push_front(i);
    }

        //check if the front is the in between the 50 and 100
    int front = dq.front();
     if(front >= 50 && front <= 100){
        dq.pop_front();
    }
    //printing the queue elements
    while(!dq.empty()){
        cout << dq.front() << " ";
        dq.pop_front();
    }

    cout << endl;



    return 0;
}