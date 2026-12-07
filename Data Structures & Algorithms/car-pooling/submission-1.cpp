class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<int> from(1001, 0), to(1001,0);
        int mx = 0;
        for(int i = 0; i < trips.size(); ++i)
        {
            from[trips[i][1]] += trips[i][0];
            to[trips[i][2]] += trips[i][0];
            mx = max(mx, trips[i][2]);
        }
        int currPeople = 0;
        for(int i = 0; i < mx; ++i)
        {
            currPeople += from[i];
            currPeople -= to[i];
            // printf("%d from %d, to %d, currPeople \n", i, from[i], to[i], currPeople);
            if(currPeople > capacity)
            {
                return false;
            }
        }
        return true;
    }
};