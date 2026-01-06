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
    	int n, p;
    	cin >> n >> p;
    	vector <int> a(n,0);
    	vector <int> b(n,0);
    	int k;
    	for(int i = 0; i < n; i++) {
    		cin >> k;
    		a.push_back(k);
    	}
    	for(int i = 0; i < n; i++) {
    		cin >> t;
    		b.push_back(t);
    	}
    	vector <int> sorted;
    	int res = p;
    	for(int i = 0; i < n; i++) {
    		sorted[i] = b[i];
    	}
    	bubbleSort(sorted);
    	k = 0;
    	int c = 0;

    	while(sorted[k] < p) {
    		auto i = find(b.begin(), b.end(), sorted[k]);
    		//res = i*sorted[k];
    		//delete(b.begin() + i);
    		k++;
    		c = c;
    		if(c = n-1) break;
    	}
    	if(c<n-1)res+= p*(n-1-c);
    	cout << res << endl;
    }
}
