#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    int jump(vector<int>& nums) {
        int step=0;
        int cur=0;
        if(nums.size()==1)
            return step;
        if(cur+nums[cur]>=nums.size())
           { 
            step++;
            return step;
           }
        while(cur<nums.size()-1)
        {
            if(cur+nums[cur]>=nums.size()-1)
            {
                step++;
                break;
            }
            int best=0;
            int bestIdx=cur;
            for(int j=cur+1;j<=cur+nums[cur];j++)
            {
                if(j+nums[j]>best)
                {
                    best=j+nums[j];
                    bestIdx=j;
                }
            }
            cur=bestIdx;
            step++;
        }
        return step;
    }
};