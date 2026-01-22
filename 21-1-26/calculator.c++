#include<bits/stdc++.h>
using namespace std;


void func(int num1, int num2 , int choice){
    switch(choice){
        case '+':
            cout << num1+num2 << endl;
            break;
        case '-':
            cout << num1-num2 << endl;
            break;
        case '/':
            if(num1 < num2) cout << "Zero divison error" <<endl;
            break;
            cout << num1/num2 << endl;
            break;
        case '*':
            cout << num1 * num2 << endl;
            break;
    }
}

int main(){
    int num1, num2;
    char choice;
    cout << "Enter the first num: "<< endl;
    cin >> num1;
    cout << "Enter the second num: "<<endl;
    cin >> num2;

    cout << "Enter your choice: "<<endl;
    cin >> choice;

    func(num1, num2 , choice);

}

