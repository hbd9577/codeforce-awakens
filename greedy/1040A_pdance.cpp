#include <iostream>
#include <vector>

using namespace std;
vector<int> arrangement;
int main(){
    //constraints can be held in int
    int dancers, w_price, b_price;
    cin >> dancers >> w_price >> b_price;

    while(dancers--){
        int d;
        cin >> d;
        arrangement.push_back(d);
    }

    int minimal_cost=0;

    int left=0;
    int right=arrangement.size()-1;
    while(left < right){
        if((arrangement[left]-arrangement[right] != 0) && arrangement[left]!= 2 && arrangement[right]!= 2){
            cout << "-1\n";
            return 0; //palindrome cannot be made
        }
        //fix: if both are free, we need to buy double the suits
        if(arrangement[left] == 2  && arrangement[right] == 2){
            minimal_cost+= 2*(min(w_price,b_price));
        }

        if(arrangement[left] == 2 && arrangement[right] != 2){
            if(arrangement[right] == 0){
                minimal_cost+= w_price;
            }
            else{minimal_cost+=b_price;}
        }

        if(arrangement[right] == 2 && arrangement[left] != 2){
            if(arrangement[left] == 0){
                minimal_cost+= w_price;
            }
            else{minimal_cost+=b_price;}
        }
        left++;
        right--;
    }
    //the one in the middle gets the cheapest if free
    //fix was index is not half+1, just half due to indexing
    if(arrangement.size()%2 == 1 && (arrangement[(arrangement.size()/2)] == 2)){
        minimal_cost+=(min(w_price,b_price));
    }

    cout << minimal_cost << "\n";
    return 0;
}