// Problem: Largest Rectangle in Histogram
// Approach: Monotonic Stack
// Time: O(n)
// Space: O(n)

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n= heights.size();
        stack<int>s;
        vector<int> right(n,0);
        vector<int> left(n,0);

        //right small nearest
        for(int i =n-1; i>=0;i--){
            while(s.size()>0 && heights[s.top()] >= heights[i]){
                s.pop();
            }
            right[i] = s.empty() ? n : s.top();
            s.push(i);
        }
        //remaining elements
        while(!s.empty()){
            s.pop();
        }
        //left small nearest
        for(int i =0 ; i<n; i++){
            while(s.size()>0 && heights[s.top()] >= heights[i]){
                s.pop();
            }
            left[i] = s.empty() ? -1 : s.top();
            s.push(i);
        }
        int ans =0;
        for(int i=0; i<n; i++){
            int width = right[i] - left[i] -1;
            int CurrArea = heights[i] *width;
            ans = max(ans, CurrArea);
        }
        return ans;
       
    }
};