class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        
        priority_queue<int> pq;

        for(int s: stones)
        {
            pq.push(s);
        }

        while(!pq.empty())
        {
            int s1 = pq.top();
            pq.pop();
            if(pq.empty()) return s1;
            int s2 = pq.top();
            
            pq.pop();

            if(s1 == s2) continue;

        

            int smaller = min(s1,s2);
            int bigger = max(s1,s2);

            bigger = bigger - smaller;

            pq.push(bigger);
            


        }

        return 0;
    }
};
