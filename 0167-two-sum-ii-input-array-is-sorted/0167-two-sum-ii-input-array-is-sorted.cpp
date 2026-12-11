class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int st=0;
        int end=numbers.size()-1;
        int currSum=0;
        vector<int>res;
        while(st<end){
            currSum=numbers[st]+numbers[end];
            if(currSum==target){
                res.push_back(st+1);
                res.push_back(end+1);
                return res;
            }
            else if(currSum<target){
                st++;
            }
            else{
                end--;
            }
        }
        return res;
    }
};