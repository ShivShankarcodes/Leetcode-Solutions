class Solution {
public:
    static bool cmp(vector<int>& a, vector<int>& b){
        return (a[1] > b[1]);
    }
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        sort(boxTypes.begin(),boxTypes.end(),cmp);
        int n = boxTypes.size();
        int totalUnits = 0;
        int i = 0;
        while(truckSize > 0 && i<n){
            if(boxTypes[i][0] <= truckSize){
                int units = boxTypes[i][0] * boxTypes[i][1];
                totalUnits += units;
                truckSize -= boxTypes[i][0];
            }else{
                int units = truckSize * boxTypes[i][1];
                totalUnits += units;
                truckSize = 0;
            }
            i++;
        }
        return totalUnits;
    }
};