class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int remaining5  = 0;
        int remaining10 = 0;
        for(auto x : bills)
        {
            if(x == 5)
            {
                remaining5 += 1;
            }
            else if(x == 10)
            {
                if(remaining5 <= 0)
                {
                    return false;
                }
                remaining5--;
                remaining10++;
            }
            else
            {
                if(remaining5 <= 0)
                {
                    return false;
                }
                else if(remaining10 * 10 + remaining5 * 5 < 15)
                {
                    return false;
                }
                else if(remaining10 > 0)
                {
                    remaining10--;
                    remaining5--;
                }
                else
                {
                    remaining5 -= 3;
                }
            }
        }
        return true;
    }
};