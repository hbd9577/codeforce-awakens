#include <iostream>
#include <vector>

using namespace std;
/*
goal: make it so that the list is strictly in increasing order, count the amount of
operations to make this a thing

idea: go from back to front, keep halving until it is lesser or we find it cannot be possible
(meaning it hit 0 and its still not able to be less than the one in front). since
multiple testcases are included, operations will have to be modified in a way so that we know
it is impossible to make it increasing
*/
int main(){
    int testcases;
    cin >> testcases;

    while(testcases--){
        int list_size;
        cin >> list_size;
        vector<int> nums;

        int greater = list_size-2;
        int operations = 0;

        while(list_size--){
            int n;
            cin >> n;
            nums.push_back(n);
        }
        //the edge case of just one number in the list will be dealt with via the while condition
        while(greater >= 0){
            //compare it to the one in front of it
            while(nums[greater] >= nums[greater+1]){
                if(nums[greater] == 0 && nums[greater+1] == 0){
                    operations= -100000;
                    break;
                }
                nums[greater] = (nums[greater])/2;
                operations++;
            }
            greater--;
        }
        if(operations < 0){
            operations = -1;
        }
        cout << operations << "\n";
    }

    return 0;

}