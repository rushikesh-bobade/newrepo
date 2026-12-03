# Two Types of Spells

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red) ![Rating](https://img.shields.io/badge/Rating-*2200-blue) ![Contest](https://img.shields.io/badge/Contest-Educational%20Codeforces%20Round%2093%20(Rated%20f-orange)

## Problem

E. Two Types of Spells
time limit per test3.5 seconds
memory limit per test256 megabytes

Polycarp plays a computer game (yet again). In this game, he fights monsters using magic spells.

There are two types of spells: fire spell of power $$$x$$$ deals $$$x$$$ damage to the monster, and lightning spell of power $$$y$$$ deals $$$y$$$ damage to the monster and doubles the damage of the next spell Polycarp casts. Each spell can be cast only once per battle, but Polycarp can cast them in any order.

For example, suppose that Polycarp knows three spells: a fire spell of power $$$5$$$, a lightning spell of power $$$1$$$, and a lightning spell of power $$$8$$$. There are $$$6$$$ ways to choose the order in which he casts the spells:

- first, second, third. This order deals $$$5 + 1 + 2 \cdot 8 = 22$$$ damage;
- first, third, second. This order deals $$$5 + 8 + 2 \cdot 1 = 15$$$ damage;
- second, first, third. This order deals $$$1 + 2 \cdot 5 + 8 = 19$$$ damage;
- second, third, first. This order deals $$$1 + 2 \cdot 8 + 2 \cdot 5 = 27$$$ damage;
- third, first, second. This order deals $$$8 + 2 \cdot 5 + 1 = 19$$$ damage;
- third, second, first. This order deals $$$8 + 2 \cdot 1 + 2 \cdot 5 = 20$$$ damage.

Initially, Polycarp knows $$$0$$$ spells. His spell set changes $$$n$$$ times, each time he either learns a new spell or forgets an already known one. After each change, calculate the maximum possible damage Polycarp may deal using the spells he knows.

Input

The first line contains one integer $$$n$$$ ($$$1 \le n \le 2 \cdot 10^5$$$) — the number of changes to the spell set.

Each of the next $$$n$$$ lines contains two integers $$$tp$$$ and $$$d$$$ ($$$0 \le tp_i \le 1$$$; $$$-10^9 \le d \le 10^9$$$; $$$d_i \neq 0$$$) — the description of the change. If $$$tp_i$$$ if equal to $$$0$$$, then Polycarp learns (or forgets) a fire spell, otherwise he learns (or forgets) a lightning spell.

If $$$d_i \gt 0$$$, then Polycarp learns a spell of power $$$d_i$$$. Otherwise, Polycarp forgets a spell with power $$$-d_i$$$, and it is guaranteed that he knew that spell before the change.

It is guaranteed that the powers of all spells Polycarp knows after each change are different (Polycarp never knows two spells with the same power).

Output

After each change, print the maximum damage Polycarp can deal with his current set of spells.

Example
input

```
6
1 5
0 10
1 -5
0 5
1 11
0 -10

```

output

```
5
25
10
15
36
21

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-03T21:31:15.221Z  

```cpp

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

```

---

[View on Codeforces](https://codeforces.com/problemset/submit)