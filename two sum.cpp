#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int main(){
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    unordered_map<int, int> num_map; // to store number and its index

    for(int i = 0; i < nums.size(); i++){
        int complement = target - nums[i];
        if(num_map.find(complement) != num_map.end()){
            cout << "Indices: " << num_map[complement] << ", " << i << endl;
            return 0;
        }
        num_map[nums[i]] = i;
    }

    cout << "No two sum solution found." << endl;
    return 0;
}