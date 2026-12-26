#pragma once
#include <RE/Skyrim.h>
#include <REL/Relocation.h>
namespace TOAM::VFX {
// Submission is not acquisition/readiness. Native SE97 and AE1170 tails do not
// establish a status return: ProcessLists insertion leaves incidental EAX/AL.
// Discard it. Both owners retain bounded exact-target/form acquisition and cleanup.
inline bool SubmitArtRequest(RE::TESObjectREFR* target,RE::BGSArtObject* art,float seconds,RE::NiAVObject* node) {
 using Fn=void(*)(RE::TESObjectREFR*,RE::BGSArtObject*,float,RE::TESObjectREFR*,bool,bool,RE::NiAVObject*,bool);
 static REL::Relocation<Fn> apply{REL::RelocationID(22289,22769)};
 apply(target,art,seconds,nullptr,false,false,node,false);
 return true;
}
}
