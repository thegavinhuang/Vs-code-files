#include <bits/stdc++.h>
using namespace std;
void setIO(string file = "") {
  // speed up
  cin.tie(0)->sync_with_stdio(0);
  if ((int)(file.size())) {
    freopen((file + ".in").c_str(), "r", stdin);
    freopen((file + ".out").c_str(), "w", stdout);
  }
}
int t, n, q, m, ans = INT_MAX;
vector<int> a;
vector<int> b;
vector<int> c;
vector<int> a1;
vector<int> b1;
vector<pair<int, int>> cur;
vector<pair<int, int>> ans1;
void s() {
  a.clear();
  b.clear();
  c.clear();
  for (int i = 0; i < a1.size(); i++) {
    a.push_back(a1[i]);
  }
  for (int i = 0; i < b1.size(); i++) {
    b.push_back(b1[i]);
  }
}
void s2() {
  if (m < ans) {
    ans = m;
    ans1.resize(m, {0, 0});
    for (int i = 0; i < m; i++) {
      ans1[i].first = cur[i].first;
      ans1[i].second = cur[i].second;
    }
  }
  m = 0;
  cur.clear();
}
int main() {
  setIO("p2");
  cin >> t;
  while (t--) {
    cin >> n >> q;
    for (int i = 0; i < n; i++) {
      char tmp;
      cin >> tmp;
      if (i == 0) {
        a1.push_back(tmp - 48);
      } else if (tmp - 48 != a1[a1.size() - 1]) {
        a1.push_back(tmp - 48);
      }
    }
    for (int i = 0; i < n; i++) {
      char tmp;
      cin >> tmp;
      if (i == 0) {
        b1.push_back(tmp - 48);
      } else if (tmp - 48 != b1[b1.size() - 1]) {
        b1.push_back(tmp - 48);
      }
    }
    // 1
    s();
    if (a[0] == 1) {
      for (int i = a.size() - 1; i >= 0; i--) {
        int tmp = a[i];
        if (i == 0 && tmp == 1) {
          break;
        }
        a.pop_back();
        if (tmp == 2) {
          if (b.size() == 0) {
            b.push_back(2);
            cur.push_back({1, 2});
          } else if (b[b.size() - 1] == 1) {
            if (c.size() == 0) {
              c.push_back(2);
              cur.push_back({1, 3});
            }
          } else if (b[b.size() - 1] == 2) {
            cur.push_back({1, 2});
          }
          m++;
        } else {
          if (b.size() != 0 && b[b.size() - 1] == 2) {
            if (c.size() == 0) {
              c.push_back(1);
              cur.push_back({1, 3});
            }
          }
          if (b.size() != 0 && b[b.size() - 1] == 1) {
            cur.push_back({1, 2});
          }
          m++;
        }
        if (c.size() != 0) {
          if (c[0] == a[a.size() - 1]) {
            cur.push_back({3, 1});
            c.clear();
            m++;
          }
          if (c[0] == b[b.size() - 1]) {
            cur.push_back({3, 2});
            c.clear();
            m++;
          }
        }
        for (int i = b.size() - 1; i >= 0; i--) {
          int tmp = b[i];
          if (i == 0 && tmp == 2) {
            break;
          }
          b.pop_back();
          if (tmp == 1) {
            if (a.size() == 0) {
              a.push_back(1);
            }
            cur.push_back({2, 1});
            m++;
          } else {
            if (c.size() == 0) {
              c.push_back(2);
              cur.push_back({2, 3});
            }
            m++;
          }
        }
        if (c.size() != 0) {
          m++;
          if (c[0] == 1) {
            cur.push_back({3, 1});
          } else {
            cur.push_back({3, 2});
          }
          c.clear();
        }
      }
    } else {
      s();
      for (int i = a.size() - 1; i >= 0; i--) {
        int tmp = a[i];
        if (i == 0 && tmp == 2) {
          break;
        }
        a.pop_back();
        if (tmp == 1) {
          if (b.size() == 0) {
            b.push_back(1);
            cur.push_back({1, 2});
          } else if (b[b.size() - 1] == 2) {
            if (c.size() == 0) {
              c.push_back(1);
              cur.push_back({1, 3});
            }
          } else if (b[b.size() - 1] == 1) {
            cur.push_back({1, 2});
          }
          m++;
        } else {
          if (b.size() != 0 && b[b.size() - 1] == 1) {
            if (c.size() == 0) {
              c.push_back(2);
              cur.push_back({1, 3});
            }
          }
          if (b.size() != 0 && b[b.size() - 1] == 2) {
            cur.push_back({1, 2});
          }
          m++;
        }
      }
      for (int i = b.size() - 1; i >= 0; i--) {
        int tmp = b[i];
        if (i == 0 && tmp == 1) {
          break;
        }
        b.pop_back();
        if (tmp == 2) {
          if (a.size() == 0) {
            a.push_back(2);
          }
          cur.push_back({2, 1});
          m++;
        } else {
          if (c.size() == 0) {
            c.push_back(1);
            cur.push_back({2, 3});
          }
          m++;
        }
      }
      if (c.size() != 0) {
        m++;
        if (c[0] == 2) {
          cur.push_back({3, 1});
        } else {
          cur.push_back({3, 2});
        }
        c.clear();
      }
    }
    s2();
    cout << ans << endl;
    if (q != 1) {
      for (int i = 0; i < ans; i++) {
        cout << ans1[i].first << " " << ans1[i].second << endl;
      }
    }
    ans = INT_MAX;
    ans1.clear();
    a.clear();
    a1.clear();
    b.clear();
    b1.clear();
    c.clear();
  }
}