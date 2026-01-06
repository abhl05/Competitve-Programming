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

vector <int> pairsum(vector <int> vec, int target) {
    int *start = &vec[0];
    int *end = &vec[vec.size()-1];
    int *origin = start;
    while(start<end) {
        if(*start+*end == target) {
            vector <int> res = {start - origin, end - origin};
            return res;
        }
        else if(*start+*end < target)start++;
        else end--;        
    }
}

int main() { 

    int arr[2][2] = {{1,2},{3,4}};
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    int **ptr = new int *[2];
    ptr[0] = new int[2];
    ptr[1] = new int[3];

    vector <int> g = {1,2,3};
    vector <int> r = pairsum(g, 4);
    for(int i = 0; i < r.size(); i++) {
        cout << r[i] << " ";
    }
}
