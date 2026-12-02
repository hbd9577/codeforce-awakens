#include <iostream>
#include <queue>

using namespace std;
/*
goal: take the minimum amount that gives more than sibling
idea: find total coins while it is being input, then starting from biggest, take until bigger than
total/2

VERDICT: ACCEPTED ON FIRST TRY!!!!!!!
*/
priority_queue<long long> coins;

int main(){
    long long num_of_coins;
    cin >> num_of_coins;
    long long total=0;

    while(num_of_coins--){
        long long c;
        cin >> c;
        coins.push(c);
        total+=c;
    }

    long long amount = 0;
    long long your_share=0;


    //keep going until your_share >= total/2 or until max heap is emtpy
    while((your_share <= total/2) && (!coins.empty())){
        your_share+= coins.top();
        amount++;
        coins.pop();
    }
    cout << amount << "\n";
    return 0;
}