#include<bits/stdc++.h>
using namespace std;

/*

Create a set, fill even numbers from 1 to 10 and 
then modify all the elements by thier square,
then find the highest squared value in the set..

*/


int main(){

    set<int> st;
    for(int i = 1 ; i<=10 ; i++){
        if(i%2 == 0) st.insert(i);
    }

    // for(int it= st.begin() ; it != st.end() ; it++){
    //     int b = *it;

    // }

    //before modifying
    cout << "Before modifying the set"<<endl;
    for(auto it : st){
        cout << it<< " ";    
    }

    cout << endl;

    set<int> temp;
    //after modifying
    for(auto it : st){
        temp.insert(it * it);
    }

    st = temp;
    cout << "After modifying the set: "<< endl;
     for(auto it : st){
        cout << it<< " ";
    }

    cout << endl;   

    //finding the maximum in the set
    int max = INT_MIN;
    for(auto it : st){
        if(it > max) max = it;
    }

    cout  << "max is: " << max << endl;
    



    return 0;
}