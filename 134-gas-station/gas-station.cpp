class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = gas.size();
        int idx = 0;
        int fuel = 0 , total_fuel = 0;
        for(int i=0;i<n;i++){
            fuel += (gas[i] - cost[i]);
            total_fuel += (gas[i] - cost[i]);
            if(fuel < 0){
                idx = i+1;
                fuel = 0;
            }
        }
        if (total_fuel < 0) return -1;
        else return idx;
    }
};