class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int, vector<int>>> maxhp;

        for(auto& x: points){
            int dis = x[0]*x[0] + x[1]*x[1];

            maxhp.push({dis,x});

            if(maxhp.size() > k){
                maxhp.pop();
            }
        }

        vector<vector<int>> res;

        while(!maxhp.empty()){
            res.push_back(maxhp.top().second);
            maxhp.pop();
        }

        return res;


    }
};