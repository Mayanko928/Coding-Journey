#include <iostream>
#include <array>
#include <iterator>
using namespace std;

bool same(int arr1[], int arr2[])
{
    for (int i = 0; i < 26; i++)
    {
        if (arr1[i] != arr2[i])
            return false;
    }
    return true;
}

bool permutation(string s1, string s2)
{
    if (s1 > s2)
        return false;
    int fre[26] = {0};

    for (int i = 0; i < s1.length(); i++)
    {
        fre[s1[i] - 'a']++;
    }

    int win_size = s1.length();

    for (int i = 0; i <= s2.length() - s1.length(); i++)
    {
        int idx = i, win_idx = 0;
        int win_fr[26] = {0};

        while (win_idx < win_size && idx < s2.length())
        {
            win_fr[s2[idx] - 'a']++;
            win_idx++;
            idx++;
        }
        if (same(win_fr, fre))
        {
            return true;
        }
    }
    return false;
}

int main()
{
    string a = "ab", b = "iondbaoo";
    bool check = permutation(a, b);
    if (check)
        cout << 1 << endl;
    else
        cout << 0 << endl;
    return 0;
}