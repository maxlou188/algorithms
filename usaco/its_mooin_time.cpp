#include <bits/stdc++.h>
using namespace std;
 
#pragma region
/* OA template starts */
 
using ll = long long;
using db = long double; // or double, if TL is tight
using str = string; // yay python!
#define int ll // for integer overflows
 
// pairs
using pi = pair<int,int>;
using pl = pair<ll,ll>;
using pd = pair<db,db>;
#define mp make_pair
#define f first
#define s second
 
#define tcT template<class T
#define tcTU tcT, class U
// ^ lol this makes everything look weird but I'll try it
tcT> using V = vector<T>; 
using vi = V<int>;
using vb = V<bool>;
using vl = V<ll>;
using vd = V<db>;
using vs = V<str>;
using vpi = V<pi>;
using vpl = V<pl>;
using vpd = V<pd>;
 
// vectors
// oops size(x), rbegin(x), rend(x) need C++17
#define sz(x) int((x).size())
#define bg(x) begin(x)
#define all(x) bg(x), end(x)
#define rall(x) x.rbegin(), x.rend() 
#define sor(x) sort(all(x)) 
#define rsz resize
#define ins insert 
#define pb push_back
#define ppb pop_back
#define eb emplace_back
#define ft front()
#define bk back()
#define nl '\n'
 
#define lb lower_bound
#define ub upper_bound
 
// loops
#define FOR(i,a,b) for (int i = (a); i < (b); ++i)
#define F0R(i,a) FOR(i,0,a)
#define ROF(i,a,b) for (int i = (b)-1; i >= (a); --i)
#define R0F(i,a) ROF(i,0,a)
#define rep(a) F0R(_,a)
#define each(a,x) for (auto& a: x)
 
string to_string(char c) {
    	return string(1, c);
}
string to_string(bool b) {
	return b?"true":"false";
}
string to_string(const char* s) {
	return string(s);
}
string to_string(string s) {
	return s;
}
string to_string(vb v) {
	string res;
	F0R(i, sz(v))
		res+=char('0'+v[i]);
	return res;
}
	
template<size_t S> string to_string(bitset<S> b) {
	string res;
	F0R(i, S)
		res+=char('0'+b[i]);
	return res;
}
template<class T> string to_string(T v) {
	bool f=1;
	string res;
	each(x, v) {
		if(!f)
			res+=' ';
		f=0;
		res+=to_string(x);
	}
	return res;
}
	
template<class A> void write(A x) {
	cout << to_string(x);
}
template<class H, class... T> void write(const H& h, const T&... t) { 
	write(h);
	write(t...);
}
void print() {
	write("\n");
}
template<class H, class... T> void print(const H& h, const T&... t) { 
	write(h);
	if(sizeof...(t))
		write(' ');
	print(t...);
}
 
/* OA template ends */
 
tcT> int lwb(V<T>& a, const T& b) { return int(lb(all(a),b)-bg(a)); }
tcT> int upb(V<T>& a, const T& b) { return int(ub(all(a),b)-bg(a)); }
 
const int MOD = (int)1e9+7; // 998244353;
const int MX = (int)2e5+5;
const ll BIG = 1e18; // not too close to LLONG_MAX
const db PI = acos((db)-1);
const int dx[4]{1,0,-1,0}, dy[4]{0,1,0,-1}; // for every grid problem!!
mt19937 rng((uint32_t)chrono::steady_clock::now().time_since_epoch().count()); 
template<class T> using pqg = priority_queue<T,vector<T>,greater<T>>;
 
// bitwise ops
// also see https://gcc.gnu.org/onlinedocs/gcc/Other-Builtins.html
constexpr int pct(int x) { return __builtin_popcount(x); } // # of bits set
constexpr int bits(int x) { // assert(x >= 0); // make C++11 compatible until USACO updates ...
	return x == 0 ? 0 : 31-__builtin_clz(x); } // floor(log2(x)) 
constexpr int p2(int x) { return 1<<x; }
constexpr int msk2(int x) { return p2(x)-1; }
 
ll cdiv(ll a, ll b) { return a/b+((a^b)>0&&a%b); } // divide a by b rounded up
ll fdiv(ll a, ll b) { return a/b-((a^b)<0&&a%b); } // divide a by b rounded down
 
tcT> bool ckmin(T& a, const T& b) {
	return b < a ? a = b, 1 : 0; } // set a = min(a,b)
tcT> bool ckmax(T& a, const T& b) {
	return a < b ? a = b, 1 : 0; } // set a = max(a,b)
 
tcTU> T fstTrue(T lo, T hi, U f) {
	++hi; assert(lo <= hi); // assuming f is increasing
	while (lo < hi) { // find first index such that f is true 
		T mid = lo+(hi-lo)/2;
		f(mid) ? hi = mid : lo = mid+1; 
	} 
	return lo;
}
tcTU> T lstTrue(T lo, T hi, U f) {
	--lo; assert(lo <= hi); // assuming f is decreasing
	while (lo < hi) { // find first index such that f is true 
		T mid = lo+(hi-lo+1)/2;
		f(mid) ? lo = mid : hi = mid-1;
	} 
	return lo;
}
tcT> void remDup(vector<T>& v) { // sort and remove duplicates
	sort(all(v)); v.erase(unique(all(v)),end(v)); }
 
template<class A> void re(V<A>& v);
template<class T> void re(T& x) {
	cin >> x;
}
void re(double& d) {
	string t;
	re(t);
	d=stod(t);
}
void re(long double& d) {
	string t;
	re(t);
	d=stold(t);
}
template<class H, class... T> void re(H& h, T&... t) {
	re(h);
	re(t...);
}
template<class A> void re(V<A>& x) {
	each(a, x)
		re(a);
}
#pragma endregion

struct pairhash {
public:
  template <typename T, typename U>
  size_t operator()(const pair<T, U> &x) const
  {
    return hash<T>()(x.f) ^ hash<U>()(x.s);
  }
};

/*
two options:
1. store substr 3 all occurrences with starting indexes, iterate through all keys and change a letter to be moo and see if lower bound + len of other keys meet N
2. iterate through all moo and 

F == 1
Doesn't exist in tre
*/

void solve() {
	int n, f;
	re(n, f);
	str s;
	re(s);
	unordered_map<str, vi> tre;
	F0R(i, n - 2) {
		str key = s.substr(i, 3);
		tre[key].push_back(i);
	}
	set<str> ans;
	for (auto& x : tre) {
		F0R(i, 3) {
			F0R(j, 26) {
				char c = 'a' + j;
				str key = x.f;
				key[i] = c;
				int seen = ans.count(key);
				bool is_moo = key[0] != key[1] && key[1] == key[2];
				if (seen || !is_moo) continue;

				int cur = 1;
				vi curv = {};
				if (tre.find(key) != tre.end()) curv = tre[key];
				cur += sz(curv);
				if (key == x.f) cur--;
				else {
					// ensure that at least one of these doesn't interfere
					bool minus = true;
					each(y1, x.s) {
						bool ok = true;
						each(y2, curv) {
							if (y1 + i >= y2 && y1 + i <= y2 + 2) {
								ok = false;
								break;
							}
						}
						if (ok) {
							minus = false;
							break;
						}
					}
					if (minus) {
						cur--;
					}
				}
				if (cur >= f) ans.ins(key);
			}
		}
	}
	print(sz(ans));
	each(x, ans) print(x);
}

 
// #define MULTITEST
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
 
	// freopen("cownomics.in", "r", stdin);
    // freopen("cownomics.out", "w", stdout);
 
    #ifdef MULTITEST
    int tt;
    cin >> tt;
    while (tt--)
    #endif
 
	solve();
 
    return 0;
}
