#include <iostream>

using namespace std;

int main()
{
    int count=0;
    int n=nums.size();
    for(int i=0;i<n;i++){
        if(nums[i-1]>nums[i]){
            cout++;
        }
    }

    if(nums[n-1]>nums[0])
        cout++;

    return cout==1;
}
