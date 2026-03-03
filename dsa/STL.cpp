#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include <stack>
#include <queue>
#include <map>
#include <unordered_map>
#include <set>

using namespace std;

int main(){

    // vector and it's basic functions

    vector<int> vec;

    // o(1)
    cout << vec.size()<<endl;
    cout << vec.capacity()<<endl;
    vec.push_back(1);
    cout << vec[0]<<endl;
    cout<<vec.size()<<endl;
    cout<<vec.capacity()<<endl;

    vec.push_back(2);
    vec.pop_back();
    for(int val : vec){
        cout<<val<<" ";
    }

    vec.clear();


    // o(n)
    vec.insert(vec.begin(), 1);
    vec.insert(vec.begin()+1,2);
    vec.insert(vec.begin()+2, 3);
    vec.erase(vec.begin(), vec.begin()+3);
    for(int val: vec){
        cout<<val<<" ";
        
    }
    cout<<endl;

    // .begin and .end are iterators

    vector<int>::iterator it;
    for(it=vec.begin(); it!= vec.end(); it++){
        cout<< *(it)<<endl;
    }

    // list
    list<int> ls;
    ls.push_back(5);
    ls.pop_back();
    ls.push_front(4);
    ls.pop_front();
    for(int val: ls){
        cout<<val<<" ";
    }
    cout<<endl;


    // Deque 
    deque<int> d={1,2,3,4,5};
    d.push_back(5);
    d.push_front(4);
    d.pop_back();
    d.pop_front();
    d.front();
    cout<<d[3]<<endl;

    // pair

    pair<int,int> p={16,5};
    cout<<p.first<<" "<<p.second<<endl;
    vector<pair<int, int>> vp = {{1,2}, {2,3},{3,4}};
    cout<<vp[0].first<<endl;

    // stack
    stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);
    // while(!s.empty()){
    //     cout<<" the top of s is : "<< s.top()<<endl;
    //     s.pop();
    // }
    cout<<s.size()<<endl;

    stack<int> s2;
    s2.swap(s);
    cout<<"s2 size : "<<s2.size()<<endl;
    cout<<"s size : "<< s.size()<<endl;

    // queue
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    while(!q.empty()){
        cout<<"the front of queue is : "<<q.front()<<endl;
        q.pop();
    }
    cout<<q.size()<<endl;

    // priority_queue
    priority_queue<int> pq;
    pq.push(1);
    pq.push(2);
    pq.push(3);
    while(!pq.empty()){
        cout<<pq.top()<<endl;
        pq.pop();
    }
    cout<<pq.size()<<endl;

    // map
    map<string, int> m;
    m["tv"] = 5;
    m["mobile"] = 10;
    m["laptop"] = 44;
    m.insert({"nothing", 0});
    m.erase("tv");
    for(auto a : m) {
        cout<<a.first<<" "<<a.second<<endl;
    }   
    // multimap

    multimap<string, int> mm;
    mm.insert({"tv", 100});
    mm.insert({"tv", 100});
    mm.emplace("tv", 100);
    //mm.erase("tv");
    for(auto n : mm){
        cout<<n.first<<" " <<n.second<<endl;
    }
    // unordered_map
    unordered_map<string, int> um;
    um["tv"] = 100;
    um["frige"] = 34;
    um.insert({"key", 5});
    for(auto a : um){
        cout<<a.first<< " "<<a.second<<endl;
    }
    // set
    set<int> se;
    cout<<se.size()<<endl;
    se.insert(1);
    se.insert(2);
    se.insert(3);
    se.insert(4);
    se.insert(1);
    se.insert(2);
    for(auto m : se){
        cout<< m<<endl;
    }
    se.erase(1);
    se.count(2);
    for(auto m : se){
        cout<< m <<endl;
    }
    cout<<"lower bound is : " se.lower_bound(3);
    







    

}