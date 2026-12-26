For 1.0.6 recovery, follow [the self-contained Ninja build](Recovery/README.md). The following describes the earlier submodule workflow.

# Build and reproduce
Use Windows x64 Visual Studio C++ tools, Windows SDK, CMake3.25+ and Ninja. The local verified reference build uses existing build/msvc, MSVC14.51.36231, x64-windows-static-md and pinned dependencies below. Compiling is not runtime validation.

Clone recursively. CommonLibSSE-NG is pinned to8c4025b01fac2bea1bbe73a3a9da7b4fde338343 (alandtse lineage); vcpkg to4bc07e3eb00c5a9539a5a7a83415150a9260f8db. The vcpkg manifest baseline matches. Run git submodule update --init --recursive after extracting a source ZIP with git initialization or obtain the exact pins manually. A plain ZIP does not contain submodule content.

In an x64 Developer PowerShell:
```powershell
cmake --preset release-windows
cmake --build --preset release-windows --target ordinaryattackmagic
```
Output:build/msvc/TOAM.dll. The build does not install or enable plugins. Explicit deploy uses cmake --build --preset deploy and only copies the DLL; prepare a complete reviewed asset package separately. DEPLOY_DIR_OVERRIDE controls that destination. Never blindly use a machine-specific path from old research.
The circle adapter is optional and OFF by default. Enable TOAM_BUILD_ASSET_TOOLS only with TOAM_NIFLY_ROOT and TOAM_NIFLY_LIBRARY explicitly set. Historical ArtTools depend on their documented templates/font/nifly/Blender/Python environment and are not automatic build dependencies. Legacy Linux/test presets are inherited templates, not validated support promises; PLUGIN_TESTS_ONLY has no shipped example test source.
DataSources/PluginRecords JSON is byte-preserving ordered subrecords. tools/esp_records.py reconstructs each ESP to a chosen output directory and verifies its stored SHA256. It preserves typed references and existing IDs; never replace arbitrary32bit patterns.
Use release manifests to compare source/package hashes. Paths and module names must be validated in serialized NIF bytes as well as loader views. No game EXE or Address Library databases are supplied. The 1.0.5 experimental build enables only SE1.5.97 and AE1.6.1170 after native adapter/preflight checks. AE gameplay and Experience integration remain untested; other AE/1.7/VR are blocked.

## Optional settings and distribution
No Menu Framework/ImGui SDK is required to compile;the optional page resolves a small audited runtime ABI. CID is a runtime distribution dependency only.
Parser regression:compile tests/damage_policy_tests.cpp with MSVCx64 C++latest and src on the include path;the actual CP030 harness passed.
The archived layout editor is an authoring tool,not a live source/INI loader. Review its README before applying an exported design to current code.

##1.0 formation/flight presentation additions
Native build remains the existing MSVCx64/Ninja project. New headers CircleMotion.h and FlightMenuPolicy.h have no external SDK dependency. The optional Framework3.x integration dynamically resolves its audited ABI.
Tests:cl /std:c++latest /EHsc /Isrc tests/circle_flight_policy_tests.cpp;node tools/formation_editor/tests/engine.test.cjs. Editor runs offline without npm installation. Do not interpret authoring/browser tests as Skyrim runtime proof. Runtime art must be obtained from the separately released authorized Main package.

##1.0.1 tests
Compile tests/presentation_policy_tests.cpp with MSVCx64 /std:c++latest /EHsc /Isrc. The policy harness passed1922 checks. tests/presentation_settings_win32_tests.cpp exercises the actual PresentationSettings.cpp linked with current CommonLib/fmt/spdlog and system libraries;its two host-only shims are CommonIniMutex and unused CircleTint::Prepare. Do not call DataLoaded or GPU functions in this host test. Actual Win32 INI save/reload/custom-key/failure cases passed27 assertions outside MO2. Test artifacts stay outside the plugin build output;only existing build/msvc is used for the plugin. No runtime performance claim follows.


## 1.0.5 candidate
Native source matches the verified local MSVC x64 candidate. No dependency pins or compiler settings changed. DataSources/PluginRecords remains the 1.0.3 authoring snapshot; current low-drop ESPs are supplied in the 1.0.5 install archives. See Docs/RELEASE_NOTES_1.0.5.md for scope and exact DLL/package hashes.
