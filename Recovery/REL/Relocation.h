#pragma once
namespace REL {inline int runtime=0;struct RelocationID{RelocationID(int a,int b){if(a!=22289||b!=22769)throw 1;}};template<class F>inline F fakeFn{};template<class F>struct Relocation{Relocation(RelocationID){} template<class...A>auto operator()(A...a){return fakeFn<F>(a...);}};}
