/*
Q) Find the majority element within a given array(sorted/unsorted)
Points:-
a)majority element is the element that comes > n/2 times
b)If no such element exists then return -1
*/
#include <stdio.h>
void sort(int *a, int n);
int brute_force(int *a, int n)
{
    // Intuition = pick each element and count its occurences
    // And return the element comes with greateset one
    int ans, freq;
    for (int i = 0; i < n; i++)
    {
        ans = a[i], freq = 0;
        for (int j = 0; j < n; j++)
        {
            if (a[j] == ans)
                freq++;
        }
        if (freq > n / 2)
        {
            printf("Frequency = %d\n", freq);
            return ans;
        }
    }
    return -1;
}
int optimal_than_brute_force(int *a, int n)
{
    // We will sort the array first
    // Then ina single loop count the freq of each element and cmp with > n/2 cond
    int ans = a[0], freq = 1;
    sort(a, n);
    for (int i = 1; i < n; i++)
    {
        if (a[i] == a[i - 1]) // OR we can do if(a[i] == a[i-1])
            freq++;
        else
        {
            ans = a[i];
            freq = 1;
        }
        if (freq > n / 2) //           else
        {                 //              freq = 1;
            printf("Frequency = %d\n", freq);
            return a[i];
        }
    }
    return -1;
}
int moores_voting_algo(int *a, int n)
{
    /* Intuition : non major elements can never decrease the vote of majority
                  element below 0
    another main point is : whenever the ans came to 0, update it with the current value
    */
    int ans = a[0], freq = 1, i;
    for (i = 0; i < n; i++)
    {
        if (freq == 0)
            ans = a[i];
        if (a[i] != ans)
            freq--;
        else
            freq++;
    }
    // Check wheather our ans is actually majority element or not
    for (i = 0, freq = 0; i < n; i++)
        if (a[i] == ans)
            freq++;
    if (freq > n / 2)
    {
        printf("Frequency = %d\n", freq);
        return ans;
    }
    else
        return -1;
}
int main()
{
    int n, ans;
    printf("range = ");
    scanf("%d", &n);
    int a[n];
    printf("Array Input = ");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    // ans = brute_force(a, n);
    // ans = optimal_than_brute_force(a, n);
    ans = moores_voting_algo(a, n);
    if (ans > 0)
        printf("Majority element = %d", ans);
    else
        printf("Majority element not found");
    return 0;
}
void sort(int *a, int n)
{
    int min, i, j, t;
    for (i = 0; i <= n - 2; i++)
    {
        for (min = i, j = i; j < n; j++)
        {
            if (a[j] < a[min])
                min = j;
        }
        t = a[i];
        a[i] = a[min];
        a[min] = t;
    }
}