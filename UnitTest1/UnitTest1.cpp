#include "../9.2.2/9.2.2.cpp"
#include <cassert>
#include <set>
using namespace std;

int main() {
    {
        set<int> U = { 1, 2, 3, 4, 5 };
        set<int> A = { 1, 2, 3 };
        set<int> B = { 3, 4, 5 };

        set<int> AuB;
        UNION(A, B, AuB);
        assert(AuB == set<int>({ 1, 2, 3, 4, 5 }));

        set<int> AintB;
        INTERSECTION(A, B, AintB);
        assert(AintB == set<int>({ 3 }));

        set<int> AminusB;
        DIFFERENCE(A, B, AminusB);
        assert(AminusB == set<int>({ 1, 2 }));

        assert(SUBSET(A, AuB) == true);
        assert(SUBSET(B, A) == false);

        assert(EQUAL(A, B) == false);
        assert(EQUAL(A, set<int>({ 1,2,3 })) == true);

        set<int> Acomp;
        COMPLEMENT(U, A, Acomp);
        assert(Acomp == set<int>({ 4,5 }));

        set<int> Bcomp;
        COMPLEMENT(U, B, Bcomp);
        assert(Bcomp == set<int>({ 1,2 }));
    }

    return 0;
}
