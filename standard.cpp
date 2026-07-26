// STL- Standard Template Library
// CONTAINERS- 1)SEQUENTIAL- Vectors, stack, queue, pair)
//2) ORDERED- maps, multimap, set, multiset
//3)UNORDERED-unordered map , unordered set

// NESTED CONATINERS- vector<vector<int>>
// Iterators- points to memory address of conatiners . eg- begin(), end()
//Alogorithms- upper bound, lower bound, sort, max_element, min_element, reverse,count, find,
//Functors- Clases which act as functions
#include<bits/stdc++.h>
using namespace std;
int main(){
    pair<int, string> p;
    p=make_pair(2, "abc");
    p={2,"abc"};
    pair<int, string> &p1=p;
    cout<< p.first <<" "<< p.second << endl;
    int a[]={1,2,3};
    int b[]={2,5,6};
    pair<int, int>p_array[3];
    p_array[0]={1,2};
    p_array[1]={2,3};
    p_array[2]={4,5};
    swap(p_array[0], p_array[1]);
    for(int i=0; i<3; i++){
        cout<< p_array[i].first <<" " << p_array[i].second<<endl;

    }
}