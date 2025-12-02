#include <iostream>
#include <set>

using namespace std;

#define N 5

#define PRINT_SET(name, S) \
    cout << #name << " = {"; \
    for(int x : S) cout << x << " "; \
    cout << "}" << endl;

#define UNION(A,B,RES) \
    set<int> RES = A; \
    RES.insert(B.begin(), B.end());

#define INTERSECTION(A,B,RES) \
    set<int> RES; \
    for(int x : A) if(B.count(x)) RES.insert(x);

#define DIFFERENCE(A,B,RES) \
    set<int> RES; \
    for(int x : A) if(!B.count(x)) RES.insert(x);

#define SUBSET(A,B) ([](const set<int>& X,const set<int>& Y){ \
    for(int x:X) if(!Y.count(x)) return false; \
    return true; \
})(A,B)

#define EQUAL(A,B) (A == B)

#define COMPLEMENT(U,A,RES) \
    set<int> RES; \
    for(int x:U) if(!A.count(x)) RES.insert(x);

void printTitle(const string& s) {
    cout << "=== " << s << " ===" << endl;
}

int main() {
    set<int> A, B, U;
    char ch;

    do {
        printTitle("Input universal set U");
        int n, x;

        cout << "Enter number of elements: ";
        cin >> n;
        cout << "Enter elements: ";
        for (int i = 0; i < n; i++) { cin >> x; U.insert(x); }

        printTitle("Input set A");
        cout << "Enter number of elements: ";
        cin >> n;
        cout << "Enter elements: ";
        for (int i = 0; i < n; i++) { cin >> x; A.insert(x); }

        printTitle("Input set B");
        cout << "Enter number of elements: ";
        cin >> n;
        cout << "Enter elements: ";
        for (int i = 0; i < n; i++) { cin >> x; B.insert(x); }

        PRINT_SET(A, A);
        PRINT_SET(B, B);

#if N < 10
        printTitle("Performing UNION, INTERSECTION, DIFFERENCE");

        UNION(A, B, AuB);
        INTERSECTION(A, B, AintB);
        DIFFERENCE(A, B, AminusB);

        PRINT_SET(A_union_B, AuB);
        PRINT_SET(A_intersection_B, AintB);
        PRINT_SET(A_minus_B, AminusB);

        cout << "A subset B? " << (SUBSET(A, B) ? "YES" : "NO") << endl;
        cout << "A == B ? " << (EQUAL(A, B) ? "YES" : "NO") << endl;

#else
        printTitle("Computing complements");

        COMPLEMENT(U, A, Acomp);
        COMPLEMENT(U, B, Bcomp);

        PRINT_SET(U, U);
        PRINT_SET(A_complement, Acomp);
        PRINT_SET(B_complement, Bcomp);

#endif

        cout << "Repeat? y/n ";
        cin >> ch;

    } while (ch == 'y');

    return 0;
}