class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        vector<int> sol;
        int n = arr.size();
        int maxelement = arr[n-1];
        sol.push_back(arr[n-1]);
        for(int i=n-1;i>0;i--){
            if(arr[i]<maxelement) sol.push_back(maxelement);
            else{
                sol.push_back(arr[i]);
                maxelement = arr[i];
            }
        }
        reverse(sol.begin(),sol.end());
        sol[n-1] = -1;
        return sol;
    }
};