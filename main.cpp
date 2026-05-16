#include <iostream>
#include <cstdio>
#include <map>
#include <vector>
#include <string>
#include<sstream>
#include <algorithm>
#include <set>
#include <stack>
#include<queue>
#include <deque>
#include <unordered_set>
#include <unordered_map>
#include <list>
#include<exception>
#include <iomanip>
using namespace std;

void Alaa() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
}

class Pizza {
    void MakeDough() {
        cout << "Make " << GetPizzaType() << " dough!" << endl;
    }

    void AddingToppings() {
        cout << "Adding " << GetPizzaType() << " toppings!" << endl;
    }

    void BakePizza() {
        cout << "Bake " << GetPizzaType() << " Pizza!" << endl;
    }

protected:
    virtual string GetPizzaType() = 0;

public:
    void MakePizza() {
        MakeDough();
        AddingToppings();
        BakePizza();
        cout << GetPizzaType() << " Pizza is ready!" << endl;
    }
};

class chickenPizza : public Pizza {
protected:
    virtual string GetPizzaType() {
        return "chicken";
    }
};

class meatPizza : public Pizza {
protected:
    virtual string GetPizzaType() {
        return "meat";
    }
};

class shrimpPizza : public Pizza {
protected:
    virtual string GetPizzaType() {
        return "shrimp";
    }
};

int main() {
    Alaa();
    int tc = 1;
    // cin>>tc;
    while (tc--) {
        Pizza *pizza = new chickenPizza();
        pizza->MakePizza();
        cout<<endl;
        Pizza *pizza2 = new meatPizza();
        pizza2->MakePizza();
        cout<<endl;
        Pizza *pizza3 = new shrimpPizza();
        pizza3->MakePizza();

    }
    return 0;
}
