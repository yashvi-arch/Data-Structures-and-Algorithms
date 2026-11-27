class Solution {
public:
    string largestNumber(vector<int>& nums) {
        int n=nums.size();
        vector<string>parts;
        for(int i=0;i<n;i++){
            parts.push_back(to_string(nums[i]));
        }
        sort(parts.begin(),parts.end(),[](const string& a,const string&b){
            return a+b>b+a;
        });

        if(parts[0]=="0") return "0";
        string ans;
        for(const string&part:parts){
            ans+=part;
        }
        return ans;


        
    }
};