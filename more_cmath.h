#ifndef MORE_CMATH_H
#define MORE_CMATH_H

#include <bits/stdc++.h>
using namespace std;

const double PI = acos(-1.0);
const double E = exp(1.0);
const double EPS = 1e-8;
const double INF_DOUBLE = 1e300;

template<typename T>
T gcd(T a, T b) {
	return b ? gcd(b, a % b) : a;
}

template<typename T>
T lcm(T a, T b) {
	return a / gcd(a, b) * b;
}

template<typename T>
T qpow(T a, T b, T mod) {
	T res = 1;
	while(b) {
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

template<typename T>
T qpow(T a, T b) {
	T res = 1;
	while(b) {
		if(b & 1) res = res * a;
		a = a * a;
		b >>= 1;
	}
	return res;
}

bool is_prime(int n) {
	if(n < 2) return false;
	if(n == 2 || n == 3) return true;
	if(n % 2 == 0 || n % 3 == 0) return false;
	for(int i = 5; i * i <= n; i += 6) {
		if(n % i == 0 || n % (i + 2) == 0) return false;
	}
	return true;
}

bool is_prime_ll(long long n) {
	if(n < 2) return false;
	if(n == 2 || n == 3) return true;
	if(n % 2 == 0 || n % 3 == 0) return false;
	
	long long d = n - 1;
	int r = 0;
	while(d % 2 == 0) {
		d /= 2;
		r++;
	}
	
	long long test[] = {2, 3, 5, 7, 11, 13, 17, 19, 23};
	for(long long a : test) {
		if(a >= n) continue;
		long long x = qpow(a, d, n);
		if(x == 1 || x == n - 1) continue;
		
		bool composite = true;
		for(int i = 0; i < r - 1; i++) {
			x = (__int128)x * x % n;
			if(x == n - 1) {
				composite = false;
				break;
			}
		}
		if(composite) return false;
	}
	return true;
}

template<typename T>
vector<T> factorize(T n) {
	vector<T> factors;
	for(T i = 2; i * i <= n; i++) {
		while(n % i == 0) {
			factors.push_back(i);
			n /= i;
		}
	}
	if(n > 1) factors.push_back(n);
	return factors;
}

template<typename T>
T euler_phi(T n) {
	T result = n;
	for(T i = 2; i * i <= n; i++) {
		if(n % i == 0) {
			while(n % i == 0) n /= i;
			result -= result / i;
		}
	}
	if(n > 1) result -= result / n;
	return result;
}

const int MAXN = 5005;
long long C[MAXN][MAXN];
void init_comb(int mod = 1e9+7) {
	for(int i = 0; i < MAXN; i++) {
		C[i][0] = C[i][i] = 1;
		for(int j = 1; j < i; j++) {
			C[i][j] = (C[i-1][j-1] + C[i-1][j]) % mod;
		}
	}
}

const int MAXF = 1e6 + 5;
long long fact[MAXF], inv_fact[MAXF];
long long mod = 1e9 + 7;

long long qpow_mod(long long a, long long b) {
	long long res = 1;
	while(b) {
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

void init_fact(int n) {
	fact[0] = 1;
	for(int i = 1; i <= n; i++) {
		fact[i] = fact[i-1] * i % mod;
	}
	inv_fact[n] = qpow_mod(fact[n], mod-2);
	for(int i = n-1; i >= 0; i--) {
		inv_fact[i] = inv_fact[i+1] * (i+1) % mod;
	}
}

long long comb(int n, int m) {
	if(m < 0 || m > n) return 0;
	return fact[n] * inv_fact[m] % mod * inv_fact[n-m] % mod;
}

inline bool is_zero(double x) {
	return fabs(x) < EPS;
}

inline bool eq(double a, double b) {
	return fabs(a - b) < EPS;
}

inline bool le(double a, double b) {
	return a - b < EPS;
}

inline bool ge(double a, double b) {
	return a - b > -EPS;
}

inline int floor_int(double x) {
	return (int)floor(x + EPS);
}

inline int ceil_int(double x) {
	return (int)ceil(x - EPS);
}

template<typename T>
inline T sqr(T x) {
	return x * x;
}

template<typename T>
inline T cube(T x) {
	return x * x * x;
}

bool is_square(long long n) {
	long long root = sqrt(n);
	return root * root == n;
}

bool is_cube(long long n) {
	long long root = round(pow(n, 1.0/3));
	return root * root * root == n || (root+1)*(root+1)*(root+1) == n;
}

string dec_to_base(long long n, int base) {
	if(n == 0) return "0";
	string res;
	const char digits[] = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
	while(n) {
		res = digits[n % base] + res;
		n /= base;
	}
	return res;
}

long long base_to_dec(const string &s, int base) {
	long long res = 0;
	for(char c : s) {
		res *= base;
		if(isdigit(c)) res += c - '0';
		else res += toupper(c) - 'A' + 10;
	}
	return res;
}

template<typename T>
T exgcd(T a, T b, T &x, T &y) {
	if(b == 0) {
		x = 1, y = 0;
		return a;
	}
	T d = exgcd(b, a % b, y, x);
	y -= a / b * x;
	return d;
}

template<typename T>
T inv(T a, T mod) {
	return qpow(a, mod-2, mod);
}

template<typename T>
T inv_exgcd(T a, T mod) {
	T x, y;
	exgcd(a, mod, x, y);
	return (x % mod + mod) % mod;
}

long long crt(const vector<long long> &a, const vector<long long> &m) {
	long long M = 1, ans = 0;
	for(long long x : m) M *= x;
	for(int i = 0; i < (int)a.size(); i++) {
		long long Mi = M / m[i];
		long long inv_Mi = inv_exgcd(Mi, m[i]);
		ans = (ans + a[i] * Mi % M * inv_Mi % M) % M;
	}
	return (ans + M) % M;
}

#define lson (rt << 1)
#define rson (rt << 1 | 1)
#define mid ((l + r) >> 1)

template<typename T>
T clamp(T x, T low, T high) {
    return max(low, min(x, high));
}

template<typename T>
T sign(T x) {
    if(x > 0) return 1;
    if(x < 0) return -1;
    return 0;
}

long long abs_ll(long long x) {
    return x < 0 ? -x : x;
}

int popcount(int x) {
    return __builtin_popcount(x);
}

int popcount_ll(long long x) {
    return __builtin_popcountll(x);
}

int __lg(int x) {
    return x ? 31 - __builtin_clz(x) : -1;
}

int __lg_ll(long long x) {
    return x ? 63 - __builtin_clzll(x) : -1;
}

template<typename T>
T pow_mod(T a, T b, T mod) {
    return qpow(a, b, mod);
}

long long mul_mod(long long a, long long b, long long mod) {
    return (__int128)a * b % mod;
}

template<typename T>
vector<T> divisors(T n) {
    vector<T> res;
    for(T i = 1; i * i <= n; i++) {
        if(n % i == 0) {
            res.push_back(i);
            if(i != n / i) res.push_back(n / i);
        }
    }
    sort(res.begin(), res.end());
    return res;
}

template<typename T>
T gcd_extended(T a, T b, T &x, T &y) {
    if(b == 0) {
        x = 1; y = 0;
        return a;
    }
    T d = gcd_extended(b, a % b, y, x);
    y -= a / b * x;
    return d;
}

template<typename T>
bool is_perfect_power(T n) {
    if(n <= 1) return false;
    for(int k = 2; k <= log2(n); k++) {
        T root = round(pow(n, 1.0 / k));
        if(qpow(root, k) == n) return true;
        if(qpow(root + 1, k) == n) return true;
    }
    return false;
}

long long mod_inverse(long long a, long long mod) {
    long long x, y;
    exgcd(a, mod, x, y);
    return (x % mod + mod) % mod;
}

template<typename T>
T legendre_symbol(T a, T p) {
    T ls = qpow(a, (p - 1) / 2, p);
    return ls == p - 1 ? -1 : ls;
}

template<typename T>
T floor_div(T a, T b) {
    if(b > 0) return a >= 0 ? a / b : (a - b + 1) / b;
    return a <= 0 ? a / b : (a - b - 1) / b;
}

template<typename T>
T ceil_div(T a, T b) {
    if(b > 0) return a >= 0 ? (a + b - 1) / b : a / b;
    return a <= 0 ? (a + b + 1) / b : a / b;
}

double radian_to_degree(double rad) {
    return rad * 180.0 / PI;
}

double degree_to_radian(double deg) {
    return deg * PI / 180.0;
}

double sin_deg(double deg) {
    return sin(degree_to_radian(deg));
}

double cos_deg(double deg) {
    return cos(degree_to_radian(deg));
}

double tan_deg(double deg) {
    return tan(degree_to_radian(deg));
}

double asin_deg(double x) {
    return radian_to_degree(asin(x));
}

double acos_deg(double x) {
    return radian_to_degree(acos(x));
}

double atan_deg(double x) {
    return radian_to_degree(atan(x));
}

double sinh(double x) {
    return (exp(x) - exp(-x)) / 2;
}

double cosh(double x) {
    return (exp(x) + exp(-x)) / 2;
}

double tanh(double x) {
    double ex = exp(x), e_x = exp(-x);
    return (ex - e_x) / (ex + e_x);
}

double log10(double x) {
    return log(x) / log(10);
}

double log2(double x) {
    return log(x) / log(2);
}

double log_base(double x, double base) {
    return log(x) / log(base);
}

double erf(double x) {
    double t = 1.0 / (1.0 + 0.3275911 * x);
    double poly = t * (0.254829592 + t * (-0.284496736 + t * (1.421413741 + t * (-1.453152027 + t * 1.061405429))));
    return 1.0 - poly * exp(-x * x);
}

double erfc(double x) {
    return 1.0 - erf(x);
}

double gamma(double x) {
    return tgamma(x);
}

double factorial(int n) {
    double res = 1;
    for(int i = 2; i <= n; i++) res *= i;
    return res;
}

double nchoosek(int n, int k) {
    if(k < 0 || k > n) return 0;
    if(k > n - k) k = n - k;
    double res = 1;
    for(int i = 0; i < k; i++) {
        res *= (n - i);
        res /= (i + 1);
    }
    return res;
}

double comb_double(int n, int m) {
    return nchoosek(n, m);
}

#endif // MORE_CMATH_H