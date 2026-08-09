class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       vector<int> indices(2);
       unordered_map<int,int> visitedElemnets;

        for(int index = 0; index < nums.size(); ++index){
            int currElement = nums[index];
            int numToFind = target - currElement;

            if(visitedElemnets.count(numToFind)){
                indices[0] = visitedElemnets[numToFind];
                indices[1] = index;
                return indices;
            }
            visitedElemnets[currElement] = index;
        }
        return indices;
    }
};