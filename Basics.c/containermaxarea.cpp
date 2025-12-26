#include<iostream>
#include<algorithm>
using namespace std;

int main()
{
    // brute force
    int hgt[9]={1,8,6,2,5,4,8,3,7};
    int size=9;
// int result=0;
//     for(int i=0;i<9;i++)
//     {
//       for(int j=i+1;j<9;j++)
//       {
//         int area=(j-i)*min(hgt[i],hgt[j]);
//         result=max(result,area);
//       }
//     }
//     cout<<result;



//// optimised
int i=0,j=size-1;
int maxarea=0,area=0;
while(i<j)
{
if(hgt[i]>hgt[j])
{
    area=(j-i)*min(hgt[i],hgt[j]);
    j--;

}
else{
area=(j-i)*min(hgt[i],hgt[j]);
i++;
}
maxarea=max(maxarea,area);

}
cout<<maxarea;



}