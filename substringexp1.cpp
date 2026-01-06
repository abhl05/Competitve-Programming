#include <bits/stdc++.h>

using namespace std;

int main()

{

    ios_base::sync_with_stdio(false);

    cin.tie(NULL);

    cout.tie(NULL);

    int t;

    cin >> t;

    while (t--)

    {

        string s;

        cin >> s;

        int j = 0;

        long long int sum = 0;

        map<int, int> mp;

        long long int cnt = 0;

        int i = 0;

        while (i < s.length() && j < s.length())

        {

            mp[s[i] - 'a']++;

            if (mp.size() < 3)

            {

                cnt++;

                sum = (sum + cnt);

                i++;
            }

            else

            {

                mp[s[j] - 'a']--;

                mp[s[i] - 'a']--;

                if (mp[s[j] - 'a'] == 0)

                {

                    mp.erase(mp.find(s[j] - 'a'));
                }

                j++;

                cnt--;
            }
        }

        cout << sum << "\n";
    }
}