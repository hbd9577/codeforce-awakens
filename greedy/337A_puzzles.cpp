#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/*
goal: minimize the difference in pieces for m puzzles of all n stus
idea: put in multiset, have i point to A, j point to B, find the min while traversing
the full multiset

idea 2: maybe use vector instead and sort it since multiset would need an iterator to be
traversed
*/

vector<int> puzzles;
int main(){
    int n,m;
    cin >> n >> m;

    while(m--){
        int p;
        cin >> p;
        puzzles.push_back(p);
    }

    sort(puzzles.begin(),puzzles.end());
    int B=0;
    int A=n-1;

    int diff = 100000;
    while(A < puzzles.size()){
        int test_b = puzzles[B];
        int test_a = puzzles[A];
        if(diff > (test_a - test_b)){
            diff = test_a-test_b;
        }
        B++;
        A++;
    }

    cout << diff << "\n";
    return 0;

}