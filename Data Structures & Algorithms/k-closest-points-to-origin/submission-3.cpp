class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
        vector<vector<int>> result;

for (int i = 0; i < points.size(); ++i) {
    int distance = points[i][0] * points[i][0] + points[i][1] * points[i][1];
    pq.emplace(distance, i); 
}

      for (int i = 0; i < k; ++i) {
            int idx = pq.top().second;
            pq.pop();
            result.push_back(points[idx]);
        }


        return result;



    }
};
