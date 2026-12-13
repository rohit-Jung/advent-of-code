#include <bits/stdc++.h>
using namespace std;

string rearrangeProgram(const string s) {
  unordered_map<char, int> mp;
  for (size_t i = 0; i < s.size(); i++) {
    mp[s[i]]++; 
  }

  vector<char> priority_set = {
    'r', 'v', 'b', 'g', 'y', 'o'
  };
  string rearranged = "";

  for (char c: priority_set) {
    if (mp[c]) {
      rearranged += string(mp[c], c);
    }
  }

  return rearranged;
}

void solve() {
  string s = "roygbv";

  string program;
  cin >> program;

  // for Part2
  program = rearrangeProgram(program);

  int left = 0;
  int right = 1;
  int pIdx = 0;

  int distance = 0;

  while (pIdx < (int)program.size()) {
    if (s[(right % 6)] == program[pIdx]) {
      distance += (right - left);
      left = right;
      pIdx++;
    }

    right++;
  }

  cout << distance << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  freopen("tests/input.txt", "r", stdin);
  freopen("tests/output.txt", "w", stdout);

  solve();

  return 0;
}
