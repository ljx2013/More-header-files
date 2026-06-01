#ifndef MORE_LIST_H
#define MORE_LIST_H

#include <bits/stdc++.h>
using namespace std;

template<typename T>
vector<T> list_to_vector(const list<T> &l) {
    return vector<T>(l.begin(), l.end());
}

template<typename T>
list<T> vector_to_list(const vector<T> &v) {
    return list<T>(v.begin(), v.end());
}

template<typename T>
void list_reverse(list<T> &l) {
    l.reverse();
}

template<typename T>
list<T> reversed_list(list<T> l) {
    l.reverse();
    return l;
}

template<typename T>
void list_sort(list<T> &l) {
    l.sort();
}

template<typename T>
list<T> sorted_list(list<T> l) {
    l.sort();
    return l;
}

template<typename T>
void list_merge(list<T> &l1, list<T> &l2) {
    l1.merge(l2);
}

template<typename T>
void list_unique(list<T> &l) {
    l.unique();
}

template<typename T>
void list_remove(list<T> &l, const T &val) {
    l.remove(val);
}

template<typename T>
void list_remove_if(list<T> &l, function<bool(const T&)> pred) {
    l.remove_if(pred);
}

template<typename T>
void print_list(const list<T> &l) {
    for(const T &x : l) {
        cout << x << " ";
    }
    cout << endl;
}

template<typename T>
void list_splice(list<T> &l1, typename list<T>::iterator pos, list<T> &l2) {
    l1.splice(pos, l2);
}

template<typename T>
int list_count(const list<T> &l, const T &val) {
    return l.count(val);
}

#endif // MORE_LIST_H