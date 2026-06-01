#ifndef MORE_UNORDERED_H
#define MORE_UNORDERED_H

#include <bits/stdc++.h>
using namespace std;

template<typename T>
unordered_set<T> vector_to_unordered_set(const vector<T> &v) {
    return unordered_set<T>(v.begin(), v.end());
}

template<typename T>
vector<T> unordered_set_to_vector(const unordered_set<T> &s) {
    return vector<T>(s.begin(), s.end());
}

template<typename T>
bool unordered_set_contains(const unordered_set<T> &s, const T &val) {
    return s.count(val) > 0;
}

template<typename T>
unordered_set<T> unordered_set_union(const unordered_set<T> &a, const unordered_set<T> &b) {
    unordered_set<T> res = a;
    res.insert(b.begin(), b.end());
    return res;
}

template<typename T>
unordered_set<T> unordered_set_intersection(const unordered_set<T> &a, const unordered_set<T> &b) {
    unordered_set<T> res;
    for(const T &x : a) {
        if(b.count(x)) res.insert(x);
    }
    return res;
}

template<typename T>
unordered_set<T> unordered_set_difference(const unordered_set<T> &a, const unordered_set<T> &b) {
    unordered_set<T> res;
    for(const T &x : a) {
        if(!b.count(x)) res.insert(x);
    }
    return res;
}

template<typename K, typename V>
vector<K> unordered_map_keys(const unordered_map<K, V> &m) {
    vector<K> res;
    for(const auto &p : m) {
        res.push_back(p.first);
    }
    return res;
}

template<typename K, typename V>
vector<V> unordered_map_values(const unordered_map<K, V> &m) {
    vector<V> res;
    for(const auto &p : m) {
        res.push_back(p.second);
    }
    return res;
}

template<typename K, typename V>
bool unordered_map_contains(const unordered_map<K, V> &m, const K &key) {
    return m.count(key) > 0;
}

template<typename K, typename V>
V unordered_map_get(const unordered_map<K, V> &m, const K &key, const V &default_val = V()) {
    auto it = m.find(key);
    return it != m.end() ? it->second : default_val;
}

template<typename K, typename V>
unordered_map<K, V> unordered_map_merge(const unordered_map<K, V> &a, const unordered_map<K, V> &b) {
    unordered_map<K, V> res = a;
    for(const auto &p : b) {
        res[p.first] = p.second;
    }
    return res;
}

template<typename K, typename V>
unordered_map<K, V> vector_to_unordered_map(const vector<pair<K, V>> &v) {
    return unordered_map<K, V>(v.begin(), v.end());
}

template<typename K, typename V>
vector<pair<K, V>> unordered_map_to_vector(const unordered_map<K, V> &m) {
    return vector<pair<K, V>>(m.begin(), m.end());
}

#endif // MORE_UNORDERED_H