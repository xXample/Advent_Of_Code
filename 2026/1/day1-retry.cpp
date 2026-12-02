#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    // Get numbers
    vector<int> numbers;
    for (int num; cin >> num;) numbers.push_back(num);
    // Create frequency list
    // 1. sorting numbers
    sort(numbers.begin(), numbers.end());
    int n = numbers.size();
    int count = 1;
    // 2. Creating freq-num list
    vector<pair<int,int>> freq_num_list;
    for (int i = 1; i <= n; ++i) {
        if (i < n && numbers[i-1] == numbers[i]) ++count;
        else {
            freq_num_list.push_back(make_pair(count, numbers[i-1]));
            count = 1;
        }
    }
    // Sort by freq
    sort(freq_num_list.begin(), freq_num_list.end());
    
    // Get top 3 most frequent
    int m = freq_num_list.size();
    int top_ans = 1, bot_ans = 1;
    for (int i = m-1; i >= m-3; --i) top_ans *= freq_num_list[i].second;
    for (int i = 0; i < 3; ++i) bot_ans *= freq_num_list[i].second;
    cout << "Top: " << top_ans << '\n';
    cout << "Bot: " << bot_ans << '\n';

}