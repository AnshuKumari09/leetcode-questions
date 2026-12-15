// class Solution {
// public:
//     vector<int> closestRoom(vector<vector<int>>& rooms, vector<vector<int>>& queries) {
//        unordered_map<int,int>mp;
//        vector<int>result;
//        int n=rooms.size();
//        for(auto r:rooms){
//             mp[r[0]]=r[1];
//        } 
//        for(auto q:queries){
//                 int minVal=INT_MAX;
//             for(int i=0;i<10000000;i++){

//                 if(mp.find(q[0]-i)!=mp.end()){
//                     if(q[1]<=mp[q[0]-i]){
//                         minVal=min(minVal,q[0]-i);
//                     }
//                 }
//                 if(mp.find(q[0]+i)!=mp.end()){
//                         if(q[1]<=mp[q[0]+i]){
//                             minVal=min(minVal,q[0]+i);
//                         }
//                 }
//                 if(minVal != INT_MAX){
//                     break;
//                 }
//             }
//             if(minVal == INT_MAX)
//     result.push_back(-1);
// else
//     result.push_back(minVal);
//        }
//        return result;
//     }
// };


class Solution {
public:
    vector<int> closestRoom(vector<vector<int>>& rooms,
                            vector<vector<int>>& queries) {

        int n = rooms.size();
        int k = queries.size();

        sort(rooms.begin(), rooms.end(),
             [](auto &a, auto &b) {
                 return a[1] > b[1];
             });

        vector<vector<int>> q;

        for(int i = 0; i < k; i++) {
            q.push_back({queries[i][0], queries[i][1], i});
        }

        sort(q.begin(), q.end(),
             [](auto &a, auto &b) {
                 return a[1] > b[1];
             });

        set<int> st;
        vector<int> ans(k, -1);

        int j = 0;

        for(auto &query : q) {

            int preferred = query[0];
            int minSize = query[1];
            int idx = query[2];

            while(j < n && rooms[j][1] >= minSize) {
                st.insert(rooms[j][0]);
                j++;
            }

            auto it = st.lower_bound(preferred);

            int best = INT_MAX;

            if(it != st.end()) {
                best = *it;
            }

            if(it != st.begin()) {
                int left = *prev(it);

                if(best == INT_MAX ||
                   preferred - left <= best - preferred) {
                    best = left;
                }
            }

            if(best != INT_MAX) {
                ans[idx] = best;
            }
        }

        return ans;
    }
};
