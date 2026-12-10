class Solution {
public:
    string reorganizeString(string s) {
        vector<int> count(26,0);
        string res = "";
        for( auto ch:s)
        {
            count[ch-'a']++;
        }
        multimap<int, char> sortedCount;
        int totalCnt = s.size();
        for(int i = 0; i < count.size(); ++i)
        {
            // printf("%c : %d \n", i + 'a', count[i]);
            if(count[i] > 0)
            {
                sortedCount.insert({count[i], i+'a'});
            }
        }
        // auto it = sortedCount.rbegin();
        while(totalCnt > 0)
        {
            auto it = prev(sortedCount.end());
            if(it->first > (totalCnt+1)/2)
            {
                return "";
            }
            if(res[res.size()-1] == it->second)
            {
                it--;
            }
            res = res + it->second;
            int cnt = it->first - 1;
            char ch = it->second;
            // auto eraseIt = next(it).base();
            // sortedCount.erase(eraseIt);
            sortedCount.erase(it);
            if(cnt > 0)
            {
                sortedCount.insert({cnt, ch});
            }
            totalCnt--;
        }
        return res;
    }
};