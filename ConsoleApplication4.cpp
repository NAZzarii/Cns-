#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int t;
    cin >> t;
    switch (t) {
    case 1: { 
        int n; cin >> n;
        if (n < 100000 || n>999999) cout << "Помилка";
        else {
            int s1 = n / 100000 + n / 10000 % 10 + n / 1000 % 10;
            int s2 = n / 100 % 10 + n / 10 % 10 + n % 10;
            cout << (s1 == s2 ? "Щасливе" : "Не щасливе");
        }
        break;
    }
    case 2: { 
        int n; cin >> n;
        if (n < 1000 || n>9999) cout << "Помилка";
        else cout << n / 100 % 10 << n / 1000 << n % 10 << n / 10 % 10;
        break;
    }
    case 3: { 
        int x, m; cin >> m;
        for (int i = 1; i < 7; i++) { cin >> x; if (x > m)m = x; }
        cout << m; break;
    }
    case 4: { 
        int AB, BC, w; cin >> AB >> BC >> w;
        int r = w <= 500 ? 1 : w <= 1000 ? 4 : w <= 1500 ? 7 : w <= 2000 ? 9 : 0;
        if (r == 0) { cout << "Не підніме"; break; }
        int fAB = AB * r, fBC = BC * r;
        if (fAB > 300 || fBC > 300) { cout << "Неможливо"; break; }
        cout << max(0, fBC - (300 - fAB)); break;
    }
    case 5: { 
        int d1, m1, y1, d2, m2, y2; cin >> d1 >> m1 >> y1 >> d2 >> m2 >> y2;
        auto L = [](int y) {return(y % 4 == 0 && y % 100 != 0) || y % 400 == 0; };
        auto M = [&](int m, int y) {return m == 2 ? (L(y) ? 29 : 28) : (m == 4 || m == 6 || m == 9 || m == 11 ? 30 : 31); };
        auto D = [&](int d, int m, int y) {long long s = 0; for (int i = 1; i < y; i++)s += L(i) ? 366 : 365; for (int i = 1; i < m; i++)s += M(i, y); return s + d; };
        cout << abs(D(d1, m1, y1) - D(d2, m2, y2)); break;
    }
    case 6: {
        double s, z[3]; double m[3];
        int best = 0;
        for (int i = 0; i < 3; i++) {
            cin >> s;
            z[i] = 200 + s * (s < 500 ? 0.03 : (s < 1000 ? 0.05 : 0.08));
            if (z[i] > z[best]) best = i;
            m[i] = z[i];
        }
        m[best] += 200;
        for (int i = 0; i < 3; i++) cout << m[i] << " ";
        break;
    }
    default: cout << "Немає";
    }
}
