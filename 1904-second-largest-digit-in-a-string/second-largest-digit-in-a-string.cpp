class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        priority_queue<int>pq;
        for(int i=0;i<n;i++){
            if(s[i]>='0' && s[i]<='9'){
                pq.push(s[i]-'0');
            }
        }
        if(pq.empty()) return -1;
        int largest=pq.top();
        while(!pq.empty() && pq.top()==largest){
            pq.pop();
        }
        if(pq.empty()) return -1;
        return pq.top();


        
    }
};