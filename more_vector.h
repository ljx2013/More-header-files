#ifndef MORE_VECTOR_H
#define MORE_VECTOR_H

#include <bits/stdc++.h>
using namespace std;

template<typename T>
vector<T> sort_unique(vector<T> v) {
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    return v;
}

template<typename T>
void reverse(vector<T> &v) {
    std::reverse(v.begin(), v.end());
}

template<typename T>
vector<T> reversed(const vector<T> &v) {
    vector<T> res = v;
    std::reverse(res.begin(), res.end());
    return res;
}

template<typename T>
void rotate_left(vector<T> &v, int k) {
    int n = v.size();
    k %= n;
    if(k < 0) k += n;
    std::rotate(v.begin(), v.begin() + k, v.end());
}

template<typename T>
vector<T> rotated_left(const vector<T> &v, int k) {
    vector<T> res = v;
    rotate_left(res, k);
    return res;
}

template<typename T>
void rotate_right(vector<T> &v, int k) {
    int n = v.size();
    k %= n;
    if(k < 0) k += n;
    std::rotate(v.rbegin(), v.rbegin() + k, v.rend());
}

template<typename T>
vector<T> rotated_right(const vector<T> &v, int k) {
    vector<T> res = v;
    rotate_right(res, k);
    return res;
}

template<typename T>
void shuffle(vector<T> &v) {
    random_shuffle(v.begin(), v.end());
}

template<typename T>
vector<T> shuffled(const vector<T> &v) {
    vector<T> res = v;
    random_shuffle(res.begin(), res.end());
    return res;
}

template<typename T>
vector<T> prefix_sum(const vector<T> &v) {
    int n = v.size();
    vector<T> res(n + 1, 0);
    for(int i = 0; i < n; i++) {
        res[i + 1] = res[i] + v[i];
    }
    return res;
}

template<typename T>
vector<vector<T>> prefix_sum_2d(const vector<vector<T>> &mat) {
    int n = mat.size();
    int m = mat[0].size();
    vector<vector<T>> res(n + 1, vector<T>(m + 1, 0));
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            res[i + 1][j + 1] = res[i][j + 1] + res[i + 1][j] - res[i][j] + mat[i][j];
        }
    }
    return res;
}

template<typename T>
vector<T> difference(const vector<T> &v) {
    int n = v.size();
    vector<T> res(n, 0);
    if(n == 0) return res;
    res[0] = v[0];
    for(int i = 1; i < n; i++) {
        res[i] = v[i] - v[i - 1];
    }
    return res;
}

template<typename T>
vector<vector<T>> difference_2d(const vector<vector<T>> &mat) {
    int n = mat.size();
    int m = mat[0].size();
    vector<vector<T>> res(n, vector<T>(m, 0));
    res[0][0] = mat[0][0];
    for(int j = 1; j < m; j++) {
        res[0][j] = mat[0][j] - mat[0][j - 1];
    }
    for(int i = 1; i < n; i++) {
        res[i][0] = mat[i][0] - mat[i - 1][0];
    }
    for(int i = 1; i < n; i++) {
        for(int j = 1; j < m; j++) {
            res[i][j] = mat[i][j] - mat[i - 1][j] - mat[i][j - 1] + mat[i - 1][j - 1];
        }
    }
    return res;
}

template<typename T>
void range_add(vector<T> &diff, int l, int r, T val) {
    diff[l] += val;
    if(r + 1 < (int)diff.size()) {
        diff[r + 1] -= val;
    }
}

template<typename T>
vector<T> diff_to_origin(const vector<T> &diff) {
    int n = diff.size();
    vector<T> res(n, 0);
    res[0] = diff[0];
    for(int i = 1; i < n; i++) {
        res[i] = res[i - 1] + diff[i];
    }
    return res;
}

template<typename T>
T sum(const vector<T> &v) {
    T res = 0;
    for(const T &x : v) res += x;
    return res;
}

template<typename T>
T product(const vector<T> &v) {
    T res = 1;
    for(const T &x : v) res *= x;
    return res;
}

template<typename T>
T max_element(const vector<T> &v) {
    return *std::max_element(v.begin(), v.end());
}

template<typename T>
T min_element(const vector<T> &v) {
    return *std::min_element(v.begin(), v.end());
}

template<typename T>
double average(const vector<T> &v) {
    if(v.empty()) return 0;
    return (double)sum(v) / v.size();
}

template<typename T>
double median(vector<T> v) {
    int n = v.size();
    if(n == 0) return 0;
    sort(v.begin(), v.end());
    if(n % 2 == 1) {
        return v[n / 2];
    } else {
        return (double)(v[n / 2 - 1] + v[n / 2]) / 2;
    }
}

template<typename T>
double norm(const vector<T> &v) {
    double res = 0;
    for(const T &x : v) res += x * x;
    return sqrt(res);
}

template<typename T>
T dot_product(const vector<T> &a, const vector<T> &b) {
    T res = 0;
    for(int i = 0; i < (int)min(a.size(), b.size()); i++) {
        res += a[i] * b[i];
    }
    return res;
}

template<typename T>
vector<T> scalar_multiply(const vector<T> &v, T scalar) {
    vector<T> res = v;
    for(T &x : res) x *= scalar;
    return res;
}

template<typename T>
vector<T> vector_add(const vector<T> &a, const vector<T> &b) {
    vector<T> res;
    int n = min(a.size(), b.size());
    for(int i = 0; i < n; i++) {
        res.push_back(a[i] + b[i]);
    }
    return res;
}

template<typename T>
vector<T> vector_sub(const vector<T> &a, const vector<T> &b) {
    vector<T> res;
    int n = min(a.size(), b.size());
    for(int i = 0; i < n; i++) {
        res.push_back(a[i] - b[i]);
    }
    return res;
}

template<typename T>
int lower_bound(const vector<T> &v, T x) {
    return std::lower_bound(v.begin(), v.end(), x) - v.begin();
}

template<typename T>
int upper_bound(const vector<T> &v, T x) {
    return std::upper_bound(v.begin(), v.end(), x) - v.begin();
}

template<typename T>
bool binary_search(const vector<T> &v, T x) {
    return std::binary_search(v.begin(), v.end(), x);
}

template<typename T, typename Predicate>
int find_first(const vector<T> &v, Predicate pred) {
    for(int i = 0; i < (int)v.size(); i++) {
        if(pred(v[i])) return i;
    }
    return -1;
}

template<typename T, typename Predicate>
int find_last(const vector<T> &v, Predicate pred) {
    for(int i = (int)v.size() - 1; i >= 0; i--) {
        if(pred(v[i])) return i;
    }
    return -1;
}

template<typename T, typename Predicate>
vector<int> find_all(const vector<T> &v, Predicate pred) {
    vector<int> res;
    for(int i = 0; i < (int)v.size(); i++) {
        if(pred(v[i])) res.push_back(i);
    }
    return res;
}

template<typename T, int N>
vector<T> array_to_vector(const T (&arr)[N]) {
    return vector<T>(arr, arr + N);
}

template<typename T>
set<T> vector_to_set(const vector<T> &v) {
    return set<T>(v.begin(), v.end());
}

template<typename T>
map<T, int> vector_to_map(const vector<T> &v) {
    map<T, int> res;
    for(int i = 0; i < (int)v.size(); i++) {
        res[v[i]] = i;
    }
    return res;
}

template<typename T>
vector<int> coordinate_compress(vector<T> v) {
    vector<T> sorted = v;
    sort(sorted.begin(), sorted.end());
    sorted.erase(unique(sorted.begin(), sorted.end()), sorted.end());
    vector<int> res;
    for(const T &x : v) {
        res.push_back(lower_bound(sorted.begin(), sorted.end(), x) - sorted.begin());
    }
    return res;
}

template<typename T>
vector<T> generate_arithmetic_sequence(T start, T step, int n) {
    vector<T> res;
    for(int i = 0; i < n; i++) {
        res.push_back(start + step * i);
    }
    return res;
}

template<typename T>
vector<T> generate_geometric_sequence(T start, T ratio, int n) {
    vector<T> res;
    T current = start;
    for(int i = 0; i < n; i++) {
        res.push_back(current);
        current *= ratio;
    }
    return res;
}

template<typename T>
vector<T> ones(int n) {
    return vector<T>(n, 1);
}

template<typename T>
vector<T> zeros(int n) {
    return vector<T>(n, 0);
}

vector<int> random_vector(int n, int min_val, int max_val) {
    vector<int> res(n);
    for(int &x : res) {
        x = rand() % (max_val - min_val + 1) + min_val;
    }
    return res;
}

template<typename T>
map<T, int> count_frequency(const vector<T> &v) {
    map<T, int> freq;
    for(const T &x : v) {
        freq[x]++;
    }
    return freq;
}

template<typename T>
T mode(const vector<T> &v) {
    auto freq = count_frequency(v);
    T res = v[0];
    int max_count = 0;
    for(const auto &p : freq) {
        if(p.second > max_count) {
            max_count = p.second;
            res = p.first;
        }
    }
    return res;
}

template<typename T>
int unique_count(const vector<T> &v) {
    return sort_unique(v).size();
}

template<typename T>
bool is_sorted(const vector<T> &v) {
    return std::is_sorted(v.begin(), v.end());
}

template<typename T>
bool is_strictly_increasing(const vector<T> &v) {
    for(int i = 1; i < (int)v.size(); i++) {
        if(v[i] <= v[i - 1]) return false;
    }
    return true;
}

template<typename T>
bool is_strictly_decreasing(const vector<T> &v) {
    for(int i = 1; i < (int)v.size(); i++) {
        if(v[i] >= v[i - 1]) return false;
    }
    return true;
}

template<typename T>
vector<T> slice(const vector<T> &v, int l, int r) {
    l = max(0, l);
    r = min((int)v.size(), r);
    return vector<T>(v.begin() + l, v.begin() + r);
}

template<typename T>
vector<T> concat(const vector<T> &a, const vector<T> &b) {
    vector<T> res = a;
    res.insert(res.end(), b.begin(), b.end());
    return res;
}

template<typename T>
vector<T> repeat(const vector<T> &v, int times) {
    vector<T> res;
    for(int i = 0; i < times; i++) {
        res.insert(res.end(), v.begin(), v.end());
    }
    return res;
}

template<typename T>
bool vector_equal(const vector<T> &a, const vector<T> &b) {
    if(a.size() != b.size()) return false;
    for(int i = 0; i < (int)a.size(); i++) {
        if(a[i] != b[i]) return false;
    }
    return true;
}

template<typename T>
bool vector_less(const vector<T> &a, const vector<T> &b) {
    int n = min(a.size(), b.size());
    for(int i = 0; i < n; i++) {
        if(a[i] < b[i]) return true;
        if(a[i] > b[i]) return false;
    }
    return a.size() < b.size();
}

#endif // MORE_VECTOR_H