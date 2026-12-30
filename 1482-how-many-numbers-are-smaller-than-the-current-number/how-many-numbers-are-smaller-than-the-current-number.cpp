class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mpp; //o(n)
        vector<int>temp; //o(n)
        temp=nums;
        sort(temp.begin(),temp.end()); //o(nlogn)
        for(int i=0;i<temp.size();i++){ //o(n)
            if(mpp.find(temp[i])==mpp.end()){
                mpp[temp[i]]=i;
            }
        }
        vector<int>ans; //o(n)
        for(int i=0;i<n;i++){ //o(n)
            ans.push_back(mpp[nums[i]]);
        }
        return ans;
        
    }
};

//total time=o(n)+o(n)+o(nlogn)~o(2n)+o(nlogn)~o(nlogn)
//space= o(3n)~o(n)