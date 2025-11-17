#include<bits/stdc++.h>
using namespace std;


int main(){
    stack<string>fruits;
    fruits.push("Apple");
    fruits.push("Banana");
    fruits.push("Cherry");
    //not iterable
    while(!(fruits.empty())){
        cout<<fruits.top()<<" ";
        fruits.pop();
    }
    return 0;
}