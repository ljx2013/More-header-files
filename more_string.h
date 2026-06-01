#ifndef MORE_STRING_H
#define MORE_STRING_H

#include <bits/stdc++.h>
using namespace std;

string to_upper(const string &s) {
    string res = s;
    for(char &c : res) c = toupper(c);
    return res;
}

string to_lower(const string &s) {
    string res = s;
    for(char &c : res) c = tolower(c);
    return res;
}

string reverse_string(const string &s) {
    return string(s.rbegin(), s.rend());
}

bool is_palindrome(const string &s) {
    int n = s.size();
    for(int i = 0; i < n / 2; i++) {
        if(s[i] != s[n - 1 - i]) return false;
    }
    return true;
}

vector<string> split(const string &s, char delim = ' ') {
    vector<string> res;
    stringstream ss(s);
    string token;
    while(getline(ss, token, delim)) {
        res.push_back(token);
    }
    return res;
}

vector<string> split_whitespace(const string &s) {
    vector<string> res;
    stringstream ss(s);
    string token;
    while(ss >> token) {
        res.push_back(token);
    }
    return res;
}

string join(const vector<string> &v, const string &sep = " ") {
    string res;
    for(size_t i = 0; i < v.size(); i++) {
        if(i > 0) res += sep;
        res += v[i];
    }
    return res;
}

string trim_left(const string &s) {
    size_t start = s.find_first_not_of(" \t\n\r");
    return (start == string::npos) ? "" : s.substr(start);
}

string trim_right(const string &s) {
    size_t end = s.find_last_not_of(" \t\n\r");
    return (end == string::npos) ? "" : s.substr(0, end + 1);
}

string trim(const string &s) {
    return trim_left(trim_right(s));
}

string replace_all(const string &s, const string &from, const string &to) {
    string res = s;
    size_t pos = 0;
    while((pos = res.find(from, pos)) != string::npos) {
        res.replace(pos, from.size(), to);
        pos += to.size();
    }
    return res;
}

int count_substring(const string &s, const string &sub) {
    int count = 0;
    size_t pos = 0;
    while((pos = s.find(sub, pos)) != string::npos) {
        count++;
        pos += sub.size();
    }
    return count;
}

bool starts_with(const string &s, const string &prefix) {
    if(prefix.size() > s.size()) return false;
    return s.substr(0, prefix.size()) == prefix;
}

bool ends_with(const string &s, const string &suffix) {
    if(suffix.size() > s.size()) return false;
    return s.substr(s.size() - suffix.size()) == suffix;
}

string pad_left(const string &s, int width, char fill = ' ') {
    if((int)s.size() >= width) return s;
    return string(width - s.size(), fill) + s;
}

string pad_right(const string &s, int width, char fill = ' ') {
    if((int)s.size() >= width) return s;
    return s + string(width - s.size(), fill);
}

string pad_center(const string &s, int width, char fill = ' ') {
    if((int)s.size() >= width) return s;
    int left = (width - s.size()) / 2;
    int right = width - s.size() - left;
    return string(left, fill) + s + string(right, fill);
}

string repeat_string(const string &s, int times) {
    string res;
    for(int i = 0; i < times; i++) {
        res += s;
    }
    return res;
}

vector<int> string_to_vector(const string &s) {
    vector<int> res;
    for(char c : s) {
        res.push_back(c);
    }
    return res;
}

string vector_to_string(const vector<int> &v) {
    string res;
    for(int c : v) {
        res.push_back((char)c);
    }
    return res;
}

string int_to_string(int n) {
    return to_string(n);
}

string ll_to_string(long long n) {
    return to_string(n);
}

int string_to_int(const string &s) {
    return stoi(s);
}

long long string_to_ll(const string &s) {
    return stoll(s);
}

double string_to_double(const string &s) {
    return stod(s);
}

string format_number(long long n, int digits) {
    string s = to_string(n);
    if((int)s.size() < digits) {
        s = string(digits - s.size(), '0') + s;
    }
    return s;
}

#endif // MORE_STRING_H