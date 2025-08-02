#include<iostream>
#include<vector>

int sum(std::vector<int>nums){
    int sum=0;
    for(auto it = nums.begin();it!=nums.end();it++)
        sum+=*it;
    return sum;
}

int main(){
    std::vector<int>nums{1,23,1,12412,4,1241,24};
    std::cout<<"this is sum:  "<<sum(nums)<<std::endl;
}