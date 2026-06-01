#ifndef MORE_QUEUE_H
#define MORE_QUEUE_H

#include <bits/stdc++.h>
using namespace std;

template<typename T>
vector<T> queue_to_vector(queue<T> q) {
    vector<T> res;
    while(!q.empty()) {
        res.push_back(q.front());
        q.pop();
    }
    return res;
}

template<typename T>
queue<T> vector_to_queue(const vector<T> &v) {
    queue<T> q;
    for(const T &x : v) {
        q.push(x);
    }
    return q;
}

template<typename T>
void queue_reverse(queue<T> &q) {
    stack<T> s;
    while(!q.empty()) {
        s.push(q.front());
        q.pop();
    }
    while(!s.empty()) {
        q.push(s.top());
        s.pop();
    }
}

template<typename T>
queue<T> reversed_queue(queue<T> q) {
    queue_reverse(q);
    return q;
}

template<typename T>
void print_queue(const queue<T> &q) {
    queue<T> temp = q;
    while(!temp.empty()) {
        cout << temp.front() << " ";
        temp.pop();
    }
    cout << endl;
}

template<typename T>
priority_queue<T> vector_to_priority_queue(const vector<T> &v) {
    priority_queue<T> pq;
    for(const T &x : v) {
        pq.push(x);
    }
    return pq;
}

template<typename T>
vector<T> priority_queue_to_vector(priority_queue<T> pq) {
    vector<T> res;
    while(!pq.empty()) {
        res.push_back(pq.top());
        pq.pop();
    }
    return res;
}

template<typename T>
void print_priority_queue(const priority_queue<T> &pq) {
    priority_queue<T> temp = pq;
    while(!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;
}

template<typename T>
priority_queue<T, vector<T>, greater<T>> min_heap_from_vector(const vector<T> &v) {
    priority_queue<T, vector<T>, greater<T>> pq;
    for(const T &x : v) {
        pq.push(x);
    }
    return pq;
}

template<typename T>
T kth_largest(const vector<T> &v, int k) {
    priority_queue<T, vector<T>, greater<T>> pq;
    for(const T &x : v) {
        pq.push(x);
        if((int)pq.size() > k) pq.pop();
    }
    return pq.top();
}

template<typename T>
T kth_smallest(const vector<T> &v, int k) {
    priority_queue<T> pq;
    for(const T &x : v) {
        pq.push(x);
        if((int)pq.size() > k) pq.pop();
    }
    return pq.top();
}

#endif // MORE_QUEUE_H