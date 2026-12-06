class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int maxArea =0;

        stack<pair<int,int>> stackHeight;

        for(int i =0; i < heights.size(); i++){
            int start =i;

            while(!stackHeight.empty() && stackHeight.top().second > heights[i]){
                int height = stackHeight.top().second;
                int index = stackHeight.top().first;

                maxArea = max(maxArea, height * (i-index));
                stackHeight.pop();
                start = index;
            }

            stackHeight.push({start, heights[i]});
        }


        while(!stackHeight.empty()){
            int height = stackHeight.top().second;
            int index = stackHeight.top().first;
            int size = heights.size();
            maxArea = max(maxArea, height*(size-index));
            stackHeight.pop();
        }

        return maxArea;
    }
};
