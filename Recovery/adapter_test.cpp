#include "EngineArtRequest.h"
#include <cassert>
int calls[2]{};using A=RE::TESObjectREFR;using B=RE::BGSArtObject;using N=RE::NiAVObject;
void submit(A* target,B* art,float t,A* facing,bool x,bool y,N* node,bool z){assert(target&&art&&node&&t==2&&!facing&&!x&&!y&&!z);++calls[REL::runtime];}
int main(){REL::fakeFn<decltype(&submit)> =submit;A a;B b;N n;for(int rt=0;rt<2;++rt){REL::runtime=rt;for(int i=0;i<100;++i)assert(TOAM::VFX::SubmitArtRequest(&a,&b,2,&n));}assert(calls[0]==100&&calls[1]==100);}
