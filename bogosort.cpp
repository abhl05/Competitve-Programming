#include <bits/stdc++.h>
using namespace std;
    

void bubbleSort(vector<int> &v)
{
    int n = v.size();
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (v[j] > v[j + 1])
                swap(v[j], v[j + 1]);
        }
    }
}
int main() { 
    int t;
    cin >> t;
    while(t--) {
    	int n;
    	vector<int>a;
    	int k;
    	cin >> n;
    	for(int i = 0; i < n; i++) {
    		cin >> k;
    		a.push_back(k);
    	}
    	bubbleSort(a);
    	reverse(a.begin(), a.end());
    	for(int i = 0; i < n; i++) {
    		cout << a[i] << " ";
    	}
    	cout << endl;
    }
}
