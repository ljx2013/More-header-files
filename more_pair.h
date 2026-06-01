#ifndef MORE_PAIR_H
#define MORE_PAIR_H

#include <bits/stdc++.h>
using namespace std;

template<typename T1, typename T2>
pair<T2, T1> swap_pair(const pair<T1, T2> &p) {
    return {p.second, p.first};
}

template<typename T1, typename T2>
bool pair_equal(const pair<T1, T2> &a, const pair<T1, T2> &b) {
    return a.first == b.first && a.second == b.second;
}

template<typename T1, typename T2>
pair<T1, T2> pair_add(const pair<T1, T2> &a, const pair<T1, T2> &b) {
    return {a.first + b.first, a.second + b.second};
}

template<typename T1, typename T2>
pair<T1, T2> pair_sub(const pair<T1, T2> &a, const pair<T1, T2> &b) {
    return {a.first - b.first, a.second - b.second};
}

template<typename T1, typename T2>
pair<T1, T2> pair_mul(const pair<T1, T2> &p, T1 scalar) {
    return {p.first * scalar, p.second * scalar};
}

template<typename T1, typename T2>
pair<T1, T2> pair_div(const pair<T1, T2> &p, T1 scalar) {
    return {p.first / scalar, p.second / scalar};
}

template<typename T1, typename T2>
T1 pair_dot(const pair<T1, T2> &a, const pair<T1, T2> &b) {
    return a.first * b.first + a.second * b.second;
}

template<typename T1, typename T2>
T1 pair_cross(const pair<T1, T2> &a, const pair<T1, T2> &b) {
    return a.first * b.second - a.second * b.first;
}

template<typename T1, typename T2>
double pair_norm(const pair<T1, T2> &p) {
    return sqrt((double)p.first * p.first + (double)p.second * p.second);
}

template<typename T1, typename T2>
pair<T1, T2> pair_min(const pair<T1, T2> &a, const pair<T1, T2> &b) {
    return {min(a.first, b.first), min(a.second, b.second)};
}

template<typename T1, typename T2>
pair<T1, T2> pair_max(const pair<T1, T2> &a, const pair<T1, T2> &b) {
    return {max(a.first, b.first), max(a.second, b.second)};
}

template<typename T1, typename T2>
string pair_to_string(const pair<T1, T2> &p) {
    return "(" + to_string(p.first) + ", " + to_string(p.second) + ")";
}

template<typename T1, typename T2>
void print_pair(const pair<T1, T2> &p) {
    cout << "(" << p.first << ", " << p.second << ")";
}

template<typename T1, typename T2>
void println_pair(const pair<T1, T2> &p) {
    print_pair(p);
    cout << endl;
}

#endif // MORE_PAIR_H