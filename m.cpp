#include"m.h"

int sum(std::vector<int>nums){
    int sum=0;
    for(auto it = nums.begin();it!=nums.end();it++)
        sum+=*it;
    return sum;
}