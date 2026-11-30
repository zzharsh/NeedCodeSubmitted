class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        quickSort(nums, 0, nums.size()-1);
        return nums;
    }
    void swap(int& a, int& b)
    {
        int temp = a;
        a = b;
        b = temp;
    }
    void quickSort(vector<int>& nums, int s, int e)
    {
        printf("\n\ns=%d, e=%d\n", s, e);
        if ((s >= e) || e >= nums.size() || s < 0)
        {
            return;
        }
        else if(e - s == 1)
        {
            if(nums[s] > nums[e])
            {
                swap(nums[s], nums[e]);
            }
            return;
        }
        
        int p = (e+s) / 2;
        // int val = nums[p];
        int l = s;
        int r = e-1;
        swap(nums[p], nums[e]);
        cout<<p<<" "<<nums[e]<<"\n";
        // while(e > l)
        while(l<=r)
        {
            while(nums[l] <= nums[e] && l < r)
            {
                l++;
            }
            while(nums[r] >= nums[e] && r > l)
            {
                --r;
            }
            if(l<r)
            {
                printf("1 Swapping %d %d to %d %d \n", l, nums[l], r, nums[r]);
                swap(nums[l++], nums[r--]);
            }
            else if(l==r)
            {
                if(nums[l] > nums[e])
                {
                    p = l;
                }
                else
                {
                    p = l+1;
                }
                break;
            }
            else
            {
                break;
                
            }
        }
        printf("2 Swapping %d %d to %d %d \n", p, nums[p], e, nums[e]);
        swap(nums[p], nums[e]);
        quickSort(nums, s, p-1);
        quickSort(nums, p+1, e);
    }
};