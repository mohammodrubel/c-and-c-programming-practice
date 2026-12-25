#include <bits/stdc++.h>
using namespace std;

void fun(int * &p){
   
   p = NULL;

   cout << p << " Fun" << endl;
}

int main() {

    int x = 10;
    int * p = &x;

    fun(p);
    
    cout << p <<" main" << endl;
    return 0;
}