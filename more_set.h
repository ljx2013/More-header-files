#ifndef MORE_SET_H
#define MORE_SET_H

#include <bits/stdc++.h>
using namespace std;

template<typename T>
set<T> set_union(const set<T> &a, const set<T> &b) {
    set<T> res = a;
    res.insert(b.begin(), b.end());
    return res;
}

template<typename T>
set<T> set_intersection(const set<T> &a, const set<T> &b) {
    set<T> res;
    for(const T &x : a) {
        if(b.count(x)) res.insert(x);
    }
    return res;
}

template<typename T>
set<T> set_difference(const set<T> &a, const set<T> &b) {
    set<T> res;
    for(const T &x : a) {
        if(!b.count(x)) res.insert(x);
    }
    return res;
}

template<typename T>
set<T> set_symmetric_difference(const set<T> &a, const set<T> &b) {
    set<T> res;
    for(const T &x : a) {
        if(!b.count(x)) res.insert(x);
    }
    for(const T &x : b) {
        if(!a.count(x)) res.insert(x);
    }
    return res;
}

template<typename T>
bool is_subset(const set<T> &a, const set<T> &b) {
    for(const T &x : a) {
        if(!b.count(x)) return false;
    }
    return true;
}

template<typename T>
bool is_superset(const set<T> &a, const set<T> &b) {
    return is_subset(b, a);
}

template<typename T>
bool set_equal(const set<T> &a, const set<T> &b) {
    return a.size() == b.size() && is_subset(a, b);
}

template<typename T>
set<T> vector_to_set(const vector<T> &v) {
    return set<T>(v.begin(), v.end());
}

template<typename T>
vector<T> set_to_vector(const set<T> &s) {
    return vector<T>(s.begin(), s.end());
}

template<typename T>
set<T> sorted_unique(const vector<T> &v) {
    return set<T>(v.begin(), v.end());
}

template<typename T>
int count_common(const set<T> &a, const set<T> &b) {
    int cnt = 0;
    for(const T &x : a) {
        if(b.count(x)) cnt++;
    }
    return cnt;
}

template<typename T>
T set_min(const set<T> &s) {
    return *s.begin();
}

template<typename T>
T set_max(const set<T> &s) {
    return *s.rbegin();
}

template<typename T>
set<T> set_merge(const vector<set<T>> &sets) {
    set<T> res;
    for(const set<T> &s : sets) {
        res.insert(s.begin(), s.end());
    }
    return res;
}

template<typename T>
set<T> set_intersect_all(const vector<set<T>> &sets) {
    if(sets.empty()) return set<T>();
    set<T> res = sets[0];
    for(size_t i = 1; i < sets.size(); i++) {
        res = set_intersection(res, sets[i]);
    }
    return res;
}

#endif // MORE_SET_H