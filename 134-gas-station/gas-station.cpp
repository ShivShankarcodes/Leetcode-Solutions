class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = gas.size();
        int idx = 0;
        int tank = 0 , total_tank = 0;
        for(int i=0;i<n;i++){
            tank += (gas[i] - cost[i]);
            total_tank += (gas[i] - cost[i]);
            if(tank < 0){
                idx = i+1;
                tank = 0;
            }
        }
        if (total_tank < 0) return -1;
        else return idx;
    }
};