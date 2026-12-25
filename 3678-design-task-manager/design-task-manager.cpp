// class TaskManager {
// public:
//     vector<vector<int>>task;
//     TaskManager(vector<vector<int>>& tasks) {
//         task=tasks;
//     }
    
//     void add(int userId, int taskId, int priority) {
//         task.push_back({userId,taskId,priority});
//     }
    
//     void edit(int taskId, int newPriority) {
//         for(auto &v:task){
//             if(taskId==v[1]){
//                 v[2]=newPriority;
//             }
//         }
//     }
    
//     void rmv(int taskId) {
//             for(auto it = task.begin(); it != task.end(); it++) {
//                 if((*it)[1] == taskId) {
//                     task.erase(it);
//                     break;
//                 }
//             }
//     }

//         int execTop() {

//             if(task.empty()) return -1;

//             int idx = 0;

//             for(int i = 1; i < task.size(); i++) {

//                 // Higher priority
//                 if(task[i][2] > task[idx][2]) {
//                     idx = i;
//                 }

//                 // Same priority -> higher taskId
//                 else if(task[i][2] == task[idx][2] &&
//                         task[i][1] > task[idx][1]) {
//                     idx = i;
//                 }
//             }

//             int userId = task[idx][0];

//             task.erase(task.begin() + idx);

//             return userId;
//         }
// };

/**
 * Your TaskManager object will be instantiated and called as such:
 * TaskManager* obj = new TaskManager(tasks);
 * obj->add(userId,taskId,priority);
 * obj->edit(taskId,newPriority);
 * obj->rmv(taskId);
 * int param_4 = obj->execTop();
 */



 class TaskManager {
public:
   // map taskId to priority
   vector<vector<int>>task;
   unordered_map<int,int>mp;
   unordered_map<int,int>mp2;
   //max heap
  priority_queue<pair<int,int>>pq;
    TaskManager(vector<vector<int>>& tasks) {
        task=tasks;
        for(auto t:task){
            mp[t[1]]=t[2];
            mp2[t[1]]=t[0];
            pq.push({t[2],t[1]});
        }
        
    }
    void add(int userId, int taskId, int priority) {
        mp[taskId]=priority;
        mp2[taskId]=userId;
        pq.push({priority,taskId});
    }
    
    void edit(int taskId, int newPriority) {
      mp[taskId]=newPriority;
      pq.push({newPriority,taskId});
    }
    
    void rmv(int taskId) {
      mp.erase(taskId);
      mp2.erase(taskId);  
    }

    int execTop() {
        while(!pq.empty()){
            pair<int,int>p=pq.top();
            int taskid=p.second;
            int priority=p.first;
            pq.pop();
            if(mp.find(taskid)!=mp.end() && mp[taskid]==priority){
                int userId=mp2[taskid];
                mp.erase(taskid);
                mp2.erase(taskid);
                return userId;
            }
            
        }
        return -1;
    }
};