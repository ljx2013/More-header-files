#ifndef MORE_STACK_H
#define MORE_STACK_H

#include <bits/stdc++.h>
using namespace std;

template<typename T>
vector<T> stack_to_vector(stack<T> s) {
    vector<T> res;
    while(!s.empty()) {
        res.push_back(s.top());
        s.pop();
    }
    reverse(res.begin(), res.end());
    return res;
}

template<typename T>
stack<T> vector_to_stack(const vector<T> &v) {
    stack<T> s;
    for(const T &x : v) {
        s.push(x);
    }
    return s;
}

template<typename T>
void stack_reverse(stack<T> &s) {
    queue<T> q;
    while(!s.empty()) {
        q.push(s.top());
        s.pop();
    }
    while(!q.empty()) {
        s.push(q.front());
        q.pop();
    }
}

template<typename T>
stack<T> reversed_stack(stack<T> s) {
    stack_reverse(s);
    return s;
}

template<typename T>
void print_stack(const stack<T> &s) {
    stack<T> temp = s;
    while(!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;
}

template<typename T>
T stack_bottom(stack<T> &s) {
    if(s.empty()) return T();
    while((int)s.size() > 1) {
        s.pop();
    }
    T res = s.top();
    s.pop();
    return res;
}

template<typename T>
void stack_sort(stack<T> &s) {
    stack<T> temp;
    while(!s.empty()) {
        T val = s.top();
        s.pop();
        while(!temp.empty() && temp.top() > val) {
            s.push(temp.top());
            temp.pop();
        }
        temp.push(val);
    }
    while(!temp.empty()) {
        s.push(temp.top());
        temp.pop();
    }
}

#endif // MORE_STACK_H