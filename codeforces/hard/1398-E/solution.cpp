
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

multiset<ll> lowSet, highSet;
ll totalSum = 0;
ll highSum = 0;
int lightningCount = 0;
int totalCount = 0;

// Maintain the largest lightningCount powers in highSet
void rebalance() {
    int target = lightningCount;

    // Move excess elements from highSet to lowSet
    while ((int)highSet.size() > target) {
        auto it = highSet.begin();
        ll x = *it;

        highSet.erase(it);
        highSum -= x;
        lowSet.insert(x);
    }

    // Move largest elements from lowSet to highSet
    while ((int)highSet.size() < target) {
        auto it = prev(lowSet.end());
        ll x = *it;

        lowSet.erase(it);
        highSet.insert(x);
        highSum += x;
    }

    // Ensure highSet contains the largest elements
    while (!lowSet.empty() && !highSet.empty() &&
           *lowSet.rbegin() > *highSet.begin()) {

        ll x = *lowSet.rbegin();
        ll y = *highSet.begin();

        lowSet.erase(prev(lowSet.end()));
        highSet.erase(highSet.begin());

        lowSet.insert(y);
        highSet.insert(x);

        highSum += x - y;
    }
}

void addSpell(ll x, int type) {
    totalSum += x;
    totalCount++;

    if (type == 1) {
        lightningCount++;
    }

    lowSet.insert(x);
    rebalance();
}

void removeSpell(ll x, int type) {
    totalSum -= x;
    totalCount--;

    if (type == 1) {
        lightningCount--;
    }

    auto it = highSet.find(x);

    if (it != highSet.end()) {
        highSum -= x;
        highSet.erase(it);
    } else {
        lowSet.erase(lowSet.find(x));
    }

    rebalance();
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    while (n--) {
        int tp;
        ll d;
        cin >> tp >> d;

        if (d > 0) {
            addSpell(d, tp);
        } else {
            removeSpell(-d, tp);
        }

        ll answer = totalSum + highSum;

        // If every spell is lightning, one spell cannot
        // receive a doubling effect.
        if (totalCount > 0 && lightningCount == totalCount) {
            answer -= *highSet.begin();
        }

        cout << answer << '\n';
    }

    return 0;
}
