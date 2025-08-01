#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> nums1;
    nums1.push_back(1);
    nums1.push_back(3);
    nums1.push_back(5);
    nums1.push_back(0);
    nums1.push_back(0);
    nums1.push_back(0);

    vector<int> nums2;
    nums2.push_back(4);
    nums2.push_back(5);
    nums2.push_back(10);
    int m = 3;
    int n =3;
    vector<int> ans;
    int i = 0;
    int j = 0;
    int k = m - 1;
    while (i < k && j < n)
    {
        if (nums1[i] <= nums2[j])
        {
            ans.push_back(nums1[i]);
            i++;
        }
        if (nums1[i] > nums2[j])
        {
            ans.push_back(nums2[j]);
            j++;
        }
    }
    if (j < n)
    {
        for (int x = j; j < n; x++)
        {
            ans.push_back(nums2[x]);
        }
    }
    if (i < m)
    {
        for (int x = i; i < m; x++)
        {
            ans.push_back(nums1[x]);
        }
    }
    for (int i = 0; i < (m + n); i++)
    {
        nums1[i] = ans[i];
    }

    for (int i = 0; i < (m + n); i++)
    {
        cout<<nums1[i]<<endl;
    }
}