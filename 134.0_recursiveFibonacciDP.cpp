// solution of fibonacci by Dynamic programming(using memoization)
// TC: O(n)
// memoized DP: where we pass additional data structure in recursion and store values in that DS
#include<iostream>
#include<vector>
using namespace std; 

// fibonacci by recursion
int fib(int n){
    if(n<=1) return n;

    return fib(n-1) + fib(n-2);
}

// fibonacci by DP - Memoization(recursion + storage)
int fibDP(int n, vector<int> &f){
    if(n<=1) return n;

    if(f[n] != -1){
        return f[n];
    }

    return f[n] = fibDP(n-1, f) + fibDP(n-2 ,f);
}

// fibonacci by DP - Tabulation(loops + storage)

int main(){
    int n = 7;
    vector<int> f(n+1,-1);      //f(size,inital value), also called DP

    // cout<<fib(n)<<endl;
    cout<<fibDP(n, f)<<endl;

    return 0;
}