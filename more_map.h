#ifndef MORE_MAP_H
#define MORE_MAP_H

#include <bits/stdc++.h>
using namespace std;

template<typename K, typename V>
vector<K> map_keys(const map<K, V> &m) {
    vector<K> res;
    for(const auto &p : m) {
        res.push_back(p.first);
    }
    return res;
}

template<typename K, typename V>
vector<V> map_values(const map<K, V> &m) {
    vector<V> res;
    for(const auto &p : m) {
        res.push_back(p.second);
    }
    return res;
}

template<typename K, typename V>
bool map_contains(const map<K, V> &m, const K &key) {
    return m.count(key) > 0;
}

template<typename K, typename V>
V map_get(const map<K, V> &m, const K &key, const V &default_val = V()) {
    auto it = m.find(key);
    return it != m.end() ? it->second : default_val;
}

template<typename K, typename V>
void map_set(map<K, V> &m, const K &key, const V &val) {
    m[key] = val;
}

template<typename K, typename V>
void map_insert_or_update(map<K, V> &m, const K &key, const V &val) {
    m[key] = val;
}

template<typename K, typename V>
map<K, V> map_merge(const map<K, V> &a, const map<K, V> &b) {
    map<K, V> res = a;
    for(const auto &p : b) {
        res[p.first] = p.second;
    }
    return res;
}

template<typename K, typename V>
map<K, V> map_intersection(const map<K, V> &a, const map<K, V> &b) {
    map<K, V> res;
    for(const auto &p : a) {
        if(b.count(p.first)) {
            res[p.first] = p.second;
        }
    }
    return res;
}

template<typename K, typename V>
map<K, V> map_difference(const map<K, V> &a, const map<K, V> &b) {
    map<K, V> res;
    for(const auto &p : a) {
        if(!b.count(p.first)) {
            res[p.first] = p.second;
        }
    }
    return res;
}

template<typename K, typename V>
vector<pair<K, V>> map_to_vector(const map<K, V> &m) {
    return vector<pair<K, V>>(m.begin(), m.end());
}

template<typename K, typename V>
map<K, V> vector_to_map(const vector<pair<K, V>> &v) {
    return map<K, V>(v.begin(), v.end());
}

template<typename K, typename V>
map<K, V> invert_map(const map<K, V> &m) {
    map<K, V> res;
    for(const auto &p : m) {
        res[p.second] = p.first;
    }
    return res;
}

template<typename K, typename V>
void map_increment(map<K, V> &m, const K &key, V delta = 1) {
    m[key] += delta;
}

template<typename K, typename V>
void map_decrement(map<K, V> &m, const K &key, V delta = 1) {
    m[key] -= delta;
}

template<typename K, typename V>
int map_count_if(const map<K, V> &m, function<bool(const pair<K, V>&)> pred) {
    int cnt = 0;
    for(const auto &p : m) {
        if(pred(p)) cnt++;
    }
    return cnt;
}

template<typename K, typename V>
map<K, V> map_filter(const map<K, V> &m, function<bool(const pair<K, V>&)> pred) {
    map<K, V> res;
    for(const auto &p : m) {
        if(pred(p)) res.insert(p);
    }
    return res;
}

template<typename K, typename V, typename U>
map<K, U> map_transform(const map<K, V> &m, function<U(const V&)> fn) {
    map<K, U> res;
    for(const auto &p : m) {
        res[p.first] = fn(p.second);
    }
    return res;
}

#endif // MORE_MAP_H