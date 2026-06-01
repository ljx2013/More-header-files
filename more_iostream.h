#ifndef MORE_IOSTREAM_H
#define MORE_IOSTREAM_H
#include <bits/stdc++.h>
using namespace std;
template<typename T>
void read(T &x) {
	x = 0; bool f = false; char c = getchar();
	while(!isdigit(c)) { if(c == '-') f = true; c = getchar(); }
	while(isdigit(c)) { x = x*10 + c-'0'; c = getchar(); }
	if(f) x = -x;
}
inline void read(string &s) {
	s.clear(); char c = getchar();
	while(isspace(c)) c = getchar();
	while(!isspace(c) && c != EOF) {
		s.push_back(c);
		c = getchar();
	}
}
template<typename T, typename... Args>
void read(T &x, Args&... args) {
	read(x);
	read(args...);
}
inline void print(char c) {
	putchar(c);
}

inline void print(const char *s) {
	while(*s) putchar(*s++);
}
inline void print(const string &s) {
	for(char c : s) putchar(c);
}

template<typename T>
void print(T x) {
	if(x < 0) { putchar('-'); print(-x); }
	else if(x > 9) print(x/10), putchar(x%10 + '0');
	else putchar(x + '0');
}
inline void print() {}
template<typename T, typename... Args>
void print(const T &first, const Args&... rest) {
	print(first);
	print(rest...);
}
template<typename... Args>
void println(const Args&... args) {
	print(args..., '\n');
}
template<typename T>
void print_vector(const vector<T> &v, char sep = ' ') {
	for(size_t i = 0; i < v.size(); i++) {
		print(v[i]);
		if(i != v.size() - 1) print(sep);
	}
}
using ll = long long;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int, int>;
using vpii = vector<pair<int, int>>;
#define all(x) x.begin(), x.end()
#define rep(i, a, b) for(int i = (a); i < (b); i++)
#define rev(i, a, b) for(int i = (a); i >= (b); i--)
#define pb push_back
#define fi first
#define se second
#define sz(x) ((int)(x).size())
#ifdef LOCAL
#define debug(x) cerr << (#x) << " = " << (x) << endl
#define debug_arr(arr, n) for(int i=0; i<(n); i++) cerr << arr[i] << " \n"[i==n-1]
#else
#define debug(x)
#define debug_arr(arr, n)
#endif

inline void print_space() {
    putchar(' ');
}

inline void print_endl() {
    putchar('\n');
}

template<typename T>
void print_line(const T &x) {
    print(x);
    print_endl();
}

template<typename T>
void print_pair(const pair<T, T> &p, char sep = ' ') {
    print(p.first);
    print(sep);
    print(p.second);
}

template<typename T1, typename T2>
void print_pair(const pair<T1, T2> &p, char sep = ' ') {
    print(p.first);
    print(sep);
    print(p.second);
}

template<typename T>
void print_array(const T *arr, int n, char sep = ' ') {
    for(int i = 0; i < n; i++) {
        print(arr[i]);
        if(i != n - 1) print(sep);
    }
}

template<typename T>
void print_matrix(const vector<vector<T>> &mat, char sep = ' ') {
    for(size_t i = 0; i < mat.size(); i++) {
        print_vector(mat[i], sep);
        print_endl();
    }
}

template<typename T>
void read_array(T *arr, int n) {
    for(int i = 0; i < n; i++) {
        read(arr[i]);
    }
}

template<typename T>
void read_vector(vector<T> &v) {
    for(T &x : v) {
        read(x);
    }
}

template<typename T>
void read_matrix(vector<vector<T>> &mat) {
    for(auto &row : mat) {
        read_vector(row);
    }
}

template<typename T>
void println_vector(const vector<T> &v, char sep = ' ') {
    print_vector(v, sep);
    print_endl();
}

template<typename T>
void println_array(const T *arr, int n, char sep = ' ') {
    print_array(arr, n, sep);
    print_endl();
}

template<typename T>
void read_line(string &s) {
    s.clear();
    char c = getchar();
    while(c != '\n' && c != EOF) {
        s.push_back(c);
        c = getchar();
    }
}

template<typename T>
void read_until(T &x, char delim) {
    x = 0;
    bool f = false;
    char c = getchar();
    while(c != delim && c != EOF) {
        if(c == '-') f = true;
        else if(isdigit(c)) x = x * 10 + c - '0';
        c = getchar();
    }
    if(f) x = -x;
}

template<typename T>
void write(T x) {
    print(x);
}

template<typename... Args>
void writeln(const Args&... args) {
    println(args...);
}

inline void flush() {
    fflush(stdout);
}

inline void putstring(const string &s) {
    fwrite(s.c_str(), 1, s.size(), stdout);
}

template<typename T>
void read_binary(T &x) {
    fread(&x, sizeof(T), 1, stdin);
}

template<typename T>
void write_binary(const T &x) {
    fwrite(&x, sizeof(T), 1, stdout);
}

template<typename T>
void read_binary_array(T *arr, int n) {
    fread(arr, sizeof(T), n, stdin);
}

template<typename T>
void write_binary_array(const T *arr, int n) {
    fwrite(arr, sizeof(T), n, stdout);
}

#endif // MORE_IOSTREAM_H