#include<iostream>
using namespace std;

int main()
{
  int arr[5]={5,4,8,3,2};
  int temp;

  for(int i=0;i<5-1;i++)
  {
    for(int j=0;j<5-1-i;j++)
    {
      int t=0;
      if(arr[j]>arr[j+1])
      {
        temp=arr[j];
        arr[j]=arr[j+1];
        arr[j+1]=temp;
        t=1;
      }
      if(t==0)
      {
        break;
      }
    }
  }
  for(int i=0;i<5;i++)
  {
    cout<<arr[i]<<" ";
  }
}
