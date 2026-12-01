class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    int size = nums1.size();
     int j = 0;
    for(int i = 0;i<size;i++){
        if(nums1[i] == 0 && j < n ){
           nums1[i] = nums2[j];
           j++;
        }
    }

    sort(nums1.begin(),nums1.end());
    for(int i = 0;i < size;i++){
        cout<<nums1[i];
    }
    }
};