/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int res = guess(n);
        if(res == 0) return n;
        int max = res > 0 ? n : INT_MAX;
        int min = res < 0 ? n : 1;
        while(res != 0)
        {
            res = guess(n);
            if(res < 0)
            {
                min = n;
            }
            if(res > 0)
            {
                max = n;
            }
            if(res == 0)
            {
                return n;
            }
            n = (max + min) / 2;
        }
        return n;
    }
};