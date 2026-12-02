#include <iostream>
#include <vector>
#include <algorithm>
int main() {
    std::vector<int> numbers;
    int num;
    int max_num = -1;
    while (std::cin >> num) {
        numbers.push_back(num);
        max_num = std::max(num, max_num);
    }
    std::vector<int> freq_list(max_num+1, 0);
    for (int val : numbers) {
        freq_list[val]++;
    }
    // vector<number, frequency>
    std::vector<std::pair<int,int>> number_freq;
    for (int curr_num = 1; curr_num <= max_num; ++curr_num) {
        if (freq_list[curr_num] == 0) continue;
        auto pair_number_freq = std::make_pair(curr_num, freq_list[curr_num]);
        number_freq.push_back(pair_number_freq);
    }

    std::sort(number_freq.begin(), number_freq.end(), [](const std::pair<int,int> &a, const std::pair<int,int> &b) {return a.second > b.second;});

    int top_ans = 1;
    for (int i = 0; i < 3; ++i) {
        top_ans *= number_freq[i].first;
    }

    int n = number_freq.size();
    int bottom_ans = 1;
    for (int i = n-1; i >= n-3; --i) {
        bottom_ans *= number_freq[i].first;
    }

    std::cout << "Top: " << top_ans << '\n';
    std::cout << "Bot: " << bottom_ans << '\n';
}