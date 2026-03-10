#include <stdio.h>
/*Strictly Increasing Check using Recursion*/

int strictly_Increasing(int a[], int n, int i)
{
    if (i == n - 1)
    {
        return 1;
    }
    if (a[i] >= a[i + 1])
    {
        return 0;
    }
    return strictly_Increasing(a, n, i + 1);
}

/*Strictly Decreasing Check using recursion*/

int strictly_Decreasing(int a[], int n, int i)
{
    if (i == n - 1)
    {
        return 1;
    }
    if (a[i] <= a[i + 1])
    {
        return 0;
    }
    return strictly_Decreasing(a, n, i + 1);
}

/*Maximum Element using recursion*/

int find_Max_Element(int a[], int n, int i, int max)
{
    if (i == n)
    {
        return max;
    }
    if (a[i] > max)
    {
        max = a[i];
    }
    return find_Max_Element(a, n, i + 1, max);
}

/*Miniimum Element using recursion*/

int find_Min_Element(int a[], int n, int i, int min)
{
    if (i == n)
    {
        return min;
    }
    if (a[i] < min)
    {
        min = a[i];
    }
    return find_Min_Element(a, n, i + 1, min);
}

/*Mountain Array using recursion*/

int mountain_Array(int a[], int n, int i, int dec, int inc)
{
    if (i == n - 1)
    {
        if (inc && dec)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
    if (i == 0 && a[i] > a[i + 1])
    {
        return 0;
    }
    if (a[i] < a[i + 1])
    {
        inc = 1;
        if (a[i] < a[i + 1] && dec)
        {
            return 0;
        }
    }
    if (a[i] > a[i + 1])
    {
        dec = 1;
    }
    if (a[i] == a[i + 1])
    {
        return 0;
    }
    return mountain_Array(a, n, i + 1, dec, inc);
}

/*Majority Element Check using recursion*/

int majority_Element_Check(int a[], int low, int high)
{

    if (low == high)
    {
        return a[low];
    }
    int mid = (low + high) / 2;

    int left = majority_Element_Check(a, low, mid);
    int right = majority_Element_Check(a, mid + 1, high);

    if (left == right)
    {
        return left;
    }
    else
    {
        int left_count = 0, right_count = 0;
        for (int i = low; i <= high; i++)
        {
            if (a[i] == left)
            {
                left_count++;
            }
            if (a[i] == right)
            {
                right_count++;
            }
        }
        if (left_count > right_count)
        {
            return left;
        }
        else if (right_count > left_count)
        {
            return right;
        }
        else
        {
            return -1;
        }
    }
}
/*Main Function*/
int main()
{
    int n;
    scanf("%d", &n);
    if (n < 1)
    {
        printf("NOT POSSIBLE");
        return 0;
    }
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Array Analysis Report:\n");
    /*Strictly Increasing Check*/

    int strict_inc_check = strictly_Increasing(arr, n, 0);
    if (strict_inc_check)
    {
        printf("Strictly Increasing: YES\n");
    }
    else
    {
        printf("Strictly Increasing: NO\n");
    }

    /*Strictly Decreasing Check*/

    int strict_dec_check = strictly_Decreasing(arr, n, 0);
    if (strict_dec_check)
    {
        printf("Strictly Decreasing: YES\n");
    }
    else
    {
        printf("Strictly Decreasing: NO\n");
    }

    /*Mountain Array*/

    if (mountain_Array(arr, n, 0, 0, 0))
    {
        printf("Mountain Array: YES\n");
    }
    else
    {
        printf("Mountain Array: NO\n");
    }

    /*Maximum Element*/

    printf("Maximum Element: %d\n", find_Max_Element(arr, n, 1, arr[0]));

    /*Miniimum Element*/

    printf("Minimum Element: %d\n", find_Min_Element(arr, n, 1, arr[0]));

    /*Majority Element Check*/

    int num = majority_Element_Check(arr, 0, n - 1);

    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (num == arr[i])
        {
            count++;
        }
    }
    int half = n / 2;
    if (count <= half || num == -1)
    {
        printf("Majority Element: NO MAJORITY\n");
    }
    else
    {
        printf("Majority Element: %d\n", num);
    }

    /*Longest Strictly Increasing Subarray*/

    count = 1;
    int max_count = 1;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > arr[i - 1])
        {
            count++;
        }
        else
        {
            if (max_count < count)
            {
                max_count = count;
            }
            count = 1;
        }
    }
    if (max_count < count)
    {
        max_count = count;
    }
    printf("Longest Strictly Increasing Subarray: %d\n", max_count);

    /*Highest Frequency Element*/

    max_count = 0;
    int max_element = arr[0];
    for (int i = 0; i < n; i++)
    {
        count = 0;
        for (int j = 0; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
            }
        }
        if (count > max_count)
        {
            max_count = count;
            max_element = arr[i];
        }
    }
    printf("Highest Frequency Element: %d (Count: %d)", max_element, max_count);

    return 0;
}