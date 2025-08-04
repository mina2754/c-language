#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>

//使所有数组的元素，让奇数在前半部分，偶数在后半部分
/*
void move_odd_even(int arr[], int sz)
{
	int left = 0;
	int right = sz - 1;
	
	while (left < right)
	{
		//从左向右找一个偶数，停下来
		while ((left < right) && (arr[left] % 2 == 1))
		{
			left++;
		}
		//从右向左找一个奇数，停下来
		while ((left < right) && (arr[right] % 2 == 0))
		{
			right--;
		}
		//交换
		if (left < right)
		{
			int tmp = arr[left];
			arr[left] = arr[right];
			arr[right] = tmp;
			left++;
			right--;
		}
	}

}

int main()
{
	int arr[10] = { 0 };
	//输入
	int i = 0;
	int sz = sizeof(arr) / sizeof(arr[0]);
	for (i = 0; i < sz; i++)
	{
		//scanf("%d",&arr[i]每个元素);arr首元素+i跳过位数
		scanf("%d", arr + i);
	}
	//调整
	move_odd_even(arr, sz);
	//输出
	for (i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}*/

//升序表示两个数组的数字
/*
int main()
{
	int n = 0;
	int m = 0;
	scanf("%d %d", &n, &m);
	int arr1[n];
	int arr2[m];
	//输入n个整数
	int i = 0;
	for (i = 0; i < n; i++)
	{
		scanf("%d", &arr1[i]);
	}
	//输入m个整数
	for (i = 0; i < m; i++)
	{
		scanf("%d", &arr2[i]);
	}
	//合并打印
	int j = 0;
	int k = 0;
	while (j < n && k < m)
	{
		if (arr1[j] < arr2[k])
		{
			printf("%d ", arr1[j]);
			j++;
		}
		else
		{
			printf("%d ", arr2[k]);
			k++;
		}
	}
	if (j < n)
	{
		for (; j < n; i++)
		{
			printf("%d ", arr1[j]);
		}
	}
	else
	{
		for (; k < m; i++)
		{
			printf("%d ", arr2[k]);
		}
	}
}*/

int main()
{
	int n = 0;
	int m = 0;
	scanf("%d %d", &n, &m);
	int arr1[n];
	int arr2[m];
	int arr3[n + m];
	//输入n个整数
	int i = 0;
	for (i = 0; i < n; i++)
	{
		scanf("%d", &arr1[i]);
	}
	//输入m个整数
	for (i = 0; i < m; i++)
	{
		scanf("%d", &arr2[i]);
	}
	//合并打印
	int j = 0;
	int k = 0;
	int r = 0;
	while (j < n && k < m)
	{
		if (arr1[j] < arr2[k])
		{
			arr3[r++] = arr1[j];//把arr1[j]储存在arr3中
			j++;
		}
		else
		{
			arr3[r++] = arr1[k];
			k++;
		}
	}
	if (j < n)
	{
		for (; j < n; i++)
		{
			arr3[r++] = arr1[j];
		}
	}
	else
	{
		for (; k < m; i++)
		{
			arr3[r++] = arr1[k];
		}
	}
}
