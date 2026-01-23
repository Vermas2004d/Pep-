#include<bits/stdc++.h>
using namespace std;

/*

Use deque and the queue to store all the prime numbers from 1 to 100
and pop all the prime numbers from 50 to 100 both.

*/


//function to find the prime
bool isPrime(int n){
    if(n == 0 || n==1) return false;

    for(int i = 2; i < n   ; i++){
        if(n%i == 0) return false;
    }

    return true;
}

int main(){

    queue<int> q;

    //pushing the queue elements
    for(int i = 2 ; i<=100 ; i++){
        if(isPrime(i)) q.push(i);
    }

        //check if the front is the in between the 50 and 100
    int front = q.front();
     if(front >= 50 && front <= 100){
        q.pop();
    }
    //printing the queue elements
    while(!q.empty()){
        cout << q.front() << " ";
        q.pop();
    }

    cout << endl;



   
  


    return 0;
}