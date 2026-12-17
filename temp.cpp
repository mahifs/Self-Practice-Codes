#include <bits/stdc++.h>
using namespace std;

//You are given two numbers n and k
//and an array of n integers
//For each element of the array, you shall push that to the stack and print the stack size
//If k latest elements of the array is consecutively similar, then pop those k number of elements

int main()
{
    int n, k;
    cin >> n >> k;

    int arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int cnt = 1;
    stack<int> st;
    st.push(arr[0]);
    cout << st.size() << " ";
    for (int i = 1; i < n; i++) {
        if (cnt == k) {
            while (cnt-- && !st.empty()) st.pop();
            cnt = 1;
        }
        if (st.empty()) cnt = 1;
        else if (st.top() == arr[i] && cnt < k) cnt++;
        st.push(arr[i]);
        cout << st.size() << " ";
    }
    cout << endl;
}