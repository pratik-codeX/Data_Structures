//sort the array this is brute force approach

#include<stdio.h>

void sort(int *arr)
{
	int temp = 0;
	for(int i = 0;i < 5;i++)
	{
	
		for(int j = i;j < 5;j++)
		{
			temp = arr[j];
			if(arr[i] > arr[j])
			{
				arr[j] = arr[i];
				arr[i] = temp;
			}	
		}
	}
	
	for(int i = 0;i < 5;i++)
	{
		printf("%d\n",arr[i]);
	}
	
}

int main()
{
	int arr[] = {5,4,3,2,1};
	
	sort(arr);
	

	return 0;
}

