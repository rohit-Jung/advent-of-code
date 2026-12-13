#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

void solve() {
  vector<string> maze;
  string s;

  while (cin >> s) {
    maze.push_back(s);
  }

  vector<vi> idxs(maze.size());
  int count = 0;

  int r = maze.size();
  int c = maze[0].size();

  for (int i = 0; i < r; i++) {
    for (int j = 0; j < c; j++) {

      // get first hash
      if (maze[i][j] == '#') {

        // move ahead
        for (int k = j + 1; k < c; k++) {

          // if you get another # check
          if (maze[i][k] == '#') {

            // get the length;
            int length = k - j;

            if (length < 0)
              continue;

            // cout << nr << endl;
            if (i + length >= r || k - length < 0)
              continue;

            // cout << "checking" << maze[nr][k] << maze[nr][j] << endl;
            if (maze[i + length][k] == '#' &&
                maze[i + length][k - length] == '#') {
              count++;
            }
          }
        }
      }
    }
  }

  cout << count << endl;
}

int main() {
  // ios::sync_with_stdio(false);
  // cin.tie(nullptr);

#ifndef ONLINE_JUDGE
  freopen("tests/input.txt", "r", stdin);
  freopen("tests/output.txt", "w", stdout);
#endif

  solve();

  return 0;
}
