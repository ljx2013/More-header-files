#ifndef MORE_DEQUE_H
#define MORE_DEQUE_H

#include <bits/stdc++.h>
using namespace std;

template<typename T>
vector<T> deque_to_vector(const deque<T> &dq) {
    return vector<T>(dq.begin(), dq.end());
}

template<typename T>
deque<T> vector_to_deque(const vector<T> &v) {
    return deque<T>(v.begin(), v.end());
}

template<typename T>
void deque_reverse(deque<T> &dq) {
    std::reverse(dq.begin(), dq.end());
}

template<typename T>
deque<T> reversed_deque(deque<T> dq) {
    deque_reverse(dq);
    return dq;
}

template<typename T>
void deque_rotate_left(deque<T> &dq, int k) {
    int n = dq.size();
    k %= n;
    if(k < 0) k += n;
    std::rotate(dq.begin(), dq.begin() + k, dq.end());
}

template<typename T>
void deque_rotate_right(deque<T> &dq, int k) {
    int n = dq.size();
    k %= n;
    if(k < 0) k += n;
    std::rotate(dq.rbegin(), dq.rbegin() + k, dq.rend());
}

template<typename T>
void print_deque(const deque<T> &dq) {
    for(const T &x : dq) {
        cout << x << " ";
    }
    cout << endl;
}

template<typename T>
T deque_front(const deque<T> &dq) {
    return dq.front();
}

template<typename T>
T deque_back(const deque<T> &dq) {
    return dq.back();
}

template<typename T>
void deque_push_front(deque<T> &dq, const T &val) {
    dq.push_front(val);
}

template<typename T>
void deque_push_back(deque<T> &dq, const T &val) {
    dq.push_back(val);
}

template<typename T>
T deque_pop_front(deque<T> &dq) {
    T val = dq.front();
    dq.pop_front();
    return val;
}

template<typename T>
T deque_pop_back(deque<T> &dq) {
    T val = dq.back();
    dq.pop_back();
    return val;
}

#endif // MORE_DEQUE_H