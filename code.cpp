#include <iostream>

#define arrlen(a) sizeof(a) / sizeof(*a)

int main()
{
	int x = 10;
	int nums[5] = { 1, 2, 3, 4, 5 };
	
	cout << "x: " << x << endl;
	
	for (int i = 0; i < arrlen(nums); i++)
	{
		cout << "nums[" << i << "] = " << nums[i];
	}
	
	return 0;
}
