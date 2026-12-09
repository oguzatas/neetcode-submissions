class KthLargest {
public:

 priority_queue<int,vector<int>, std::greater<int>> minpq;
    
    int k;

    KthLargest(int k, vector<int>& nums) {
        
        setK(k);
       
        for(int num : nums)
        {
            minpq.push(num);

            if(minpq.size()>k) minpq.pop();
        }
    }
    
    int add(int val) {
        
        minpq.push(val);

        if(minpq.size()>k) minpq.pop();

        return minpq.top();
    }

    int setK(int k) {
        this->k = k;

        return k;
    }
};
