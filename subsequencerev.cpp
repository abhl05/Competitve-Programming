#include <bits/stdc++.h>
using namespace std;

int minarr(int a[], int n) {
	int min = a[0];
	for(int i = 0; i < n; i++) {
		if(a[i] < min)min = a[i];
	}
	return min;
}

int main() {
	int t; 
	cin >> t;
	while(t--) {
		int n, l, r;
		cin >> n >> l >> r;
		//l--;r--;
		int a[n];
		for(int i = 0; i < n; i++) {
			cin >> a[i];
		}
		/*int max = a[0];
		for(int i = 1; i < n; i++) {
			if(a[i] > max) {
				max = a[i];
			}
		}
		int minidx[r-l+1];
		int c1 = -1, min = max, c2 = -1;
		for(int j = 0; j < r-l+1; j++) {
			for(int i = 0; i < n; i++) {
				if(a[i] <= min && i != c1 && a[i] >= c2) {
					minidx[j] = i;
					min = a[i];
				}
			}
			c2 = min;
			c1 = minidx[j];
			min = max;
		}
		for(int i = 0; i < r-l+1; i++) {
			cout << minidx[i] << " ";
		}
		cout << endl;

		int res = 0;
		for(int i = 0; i < r-l+1; i++) {
			if(minidx[i] <= r && minidx[i] >= l) {
				res += a[minidx[i]];
				cout << res << endl;
			}
		}
		
		int left = 0;int right = 0;
		int leftsum = 0;int rightsum = 0;
		for(int i = 0; i < r-l+1; i++) {
			if(minidx[i] > r) {
				right++;
				rightsum += a[minidx[i]];
			}
			if(minidx[i] < l) {
				left++;
				leftsum += a[minidx[i]];
			}
		}
		if(left > right)res+=leftsum;
		else res+= rightsum;*/

		int res1 = 0, res2 = 0, idx = -1;
		int max = a[0];
		for(int i = 1; i < r; i++) {
			if(a[i] > max) {
				max = a[i];
			}
		}
		
		int c1 = -1, min = max, c2 = -1;
		for(int j = 0; j < r-l+1; j++) {
			for(int i = 0; i < r; i++) {
				if(a[i] <= min && i != c1 && a[i] >= c2) {
					min = a[i];
					idx = i;
				}
			}
			res1 += min;
			c2 = min;
			c1 = idx;
			min = max;
		}
		max = a[l-1];
		for(int i = l-1; i < n; i++) {
			if(a[i] > max) {
				max = a[i];
			}
		}
		
		c1 = -1; min = max; c2 = -1;
		for(int j = 0; j < r-l+1; j++) {
			for(int i = l-1; i < n; i++) {
				if(a[i] <= min && i != c1 && a[i] >= c2) {
					min = a[i];
					idx = i;
				}
			}
			res2 += min;
			c2 = min;
			c1 = idx;
			min = max;
		}
		int res = res1 > res2 ? res2 : res1;
		cout << res << endl;
	}
}