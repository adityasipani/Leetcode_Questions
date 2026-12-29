class Solution {
public:
    void sortColors(vector<int>& nums) {
        int low =0;
        int mid =0;
        int n =nums.size();
        int high =n-1;
//         0-----low-1-->all 0s
// low--mid-1==>it will be all 1's
//         mid - high ->unsorted elememnts
//         high +1 ->n-1 -->all 2's

while(mid<=high){
    if(nums[mid]==1){
        mid++;
    }
    else if(nums[mid]==0){
        swap(nums[low],nums[mid]);
        low++;
        mid++;
    }
    else{
        swap(nums[mid],nums[high]);
        high--;
    }
}
        
    }
};