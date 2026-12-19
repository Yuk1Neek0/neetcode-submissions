class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        if(times.size() < n - 1) return -1;
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<>> minheap;
        vector<int> mintime(n + 1,INT_MAX);
        mintime[k] = 0;
        vector<vector<int>> dict(n + 1,vector<int>(n + 1,-1));
        for(int i = 0; i< times.size(); i++){

            int u = times[i][0];
            int v = times[i][1];
            int t = times[i][2];

            dict[u][v] = t;

        }

        for(int i = 1; i <= n ; i ++){
            if(dict[k][i] == -1) continue;

            minheap.push({dict[k][i],{k,i}});
        }

        while(!minheap.empty()){

            int t = minheap.top().first;
            int u = minheap.top().second.first;
            int v = minheap.top().second.second;
            minheap.pop();

            if(mintime[v] <= mintime[u] + t) continue;
            mintime[v] = mintime[u] + t;
            for(int i = 1; i <= n; i ++){

                if(dict[v][i] == -1) continue;
                
                minheap.push({dict[v][i],{v,i}});

            }
        }
        int res  = 0;
        for(int i = 1; i <=n ; i ++){

            if(mintime[i] == INT_MAX) return -1;
            res = max(res,mintime[i]);

        }
        return res;
    }
};
