#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
#include <map>
using namespace std;
void moveZeroes(vector<int>& nums) {
        int j=-1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                j=i;
                break;
            }
        }
        if(j==-1) return;
        
        for(int i=j+1;i<nums.size();i++){
            if(nums[i]!=0){
                swap(nums[i],nums[j]);
                j++;
            }
        }
    }
vector<int> unionArray(vector<int>& nums1, vector<int>& nums2) {
        vector<int> vcc;
        int i=0;
        int j=0;
        while (i<nums1.size() && j<nums2.size()){
            if(nums1[i]<=nums2[j] ){
                if (  vcc.empty() || vcc.back()!=nums1[i] )
                {
                    vcc.push_back(nums1[i]);
                }
                i++;
            }
            else if(nums1[i]>nums2[j] ){
                if ( vcc.empty() ||  vcc.back()!=nums2[j] )
                {
                    vcc.push_back(nums2[j]);
                }
                j++;
            }
        }
        while(i<nums1.size()){
            if (  vcc.empty() || vcc.back()!=nums1[i] )
            {
                vcc.push_back(nums1[i]);
                
            }
            i++;
            
        }
        while(j<nums2.size()){
           if (  vcc.empty() || vcc.back()!=nums2[j] )
            {
                vcc.push_back(nums2[j]);
                
            }
            j++;
        }
        return vcc;
        
    }
int sum(vector<int>& nums){
        int s=0;
        for(int i=0;i<nums.size();i++){
            s+=nums[i];
        }
        return s;
    }
int missingNumber(vector<int>& nums) {
        int n=nums.size();
        int sum1=(n*(n+1))/2;
        int sum2=sum(nums);
        return sum1-sum2;
}
int majorityElement(vector<int>& nums) {
        int Element=nums[0];
        int count=1;
        for (int i = 1; i < nums.size(); i++)
        {
            if (count==0)
            {
                Element=nums[i];
                count=1;
            }
            if (Element==nums[i])
            {
                count++;
            }
            else{
                count--;
            }
            
        }
        int count_Element=0;
        if (count>0)
        {
            
            for (int i = 0; i < nums.size(); i++)
            {
                if (Element==nums[i])
                {
                    count_Element++;
                }
                
            }
            
        }
        else{
            return -1;
        }
        
        if (count_Element >=(nums.size()/2))
        {
            return Element;
        }
        return -1;
        }
int main()
{
    vector<int> vcc={1, 1, 1, 2, 2,2};
    cout<<majorityElement(vcc);
    
    return 0;
}