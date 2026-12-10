#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using P = pair<int, const string *>;

void solve(const vector<string> &input) {
  map<string, int> mp;
  for (int i = 0; i < input.size(); i++) {
    mp[input[i]]++;
  }

  priority_queue<P, vector<P>, greater<P>> pq;
  for (auto &[elem, freq] : mp) {
    pq.push({freq, &elem});
  }

  int count = 1;
  ll together = 1;

  while (count <= 3) {
    int num = stoi(*(pq.top().second));
    together = together * num * 1ll;

    pq.pop();
    count++;
  }

  cout << together << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  vector<string> input;

  ifstream file("tests/day1_input.txt");
  string line;
  while (getline(file, line)) {
    input.push_back(line);
  }

  solve(input);

  return 0;
}
