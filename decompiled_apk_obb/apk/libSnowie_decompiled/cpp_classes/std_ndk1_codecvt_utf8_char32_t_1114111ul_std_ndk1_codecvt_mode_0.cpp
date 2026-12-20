// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: NSt6__ndk112codecvt_utf8IDiLm1114111ELNS_12codecvt_modeE0EEE | VTable: 0x0d21e0 (10 virtual slots) | type_info 0x0d2230
// C++ name: std::__ndk1::codecvt_utf8<char32_t, 1114111ul, (std::__ndk1::codecvt_mode)0>
// Inheritance (RTTI primary bases): NSt6__ndk112codecvt_utf8IDiLm1114111ELNS_12codecvt_modeE0EEE -> NSt6__ndk114__codecvt_utf8IDiEE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class std_ndk1_codecvt_utf8_char32_t_1114111ul_std_ndk1_codecvt_mode_0 : public std_codecvt_utf8_D_int32_t {
public:
    // vtable[0] -> _ZNSt6__ndk17codecvtIDic9mbstate_tED2Ev (imported function, no body in this module)

    // vtable[1] @ 0x0a07ec (24 bytes, 6 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_codecvt@plt(this);
        return operator_delete@plt(this);
        // 0xa07ec..0xa0804: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> _ZNSt6__ndk16locale5facet16__on_zero_sharedEv (imported function, no body in this module)

    // vtable[3] -> _ZNKSt6__ndk114__codecvt_utf8IDiE6do_outER9mbstate_tPKDiS5_RS5_PcS7_RS7_ (imported function, no body in this module)

    // vtable[4] -> _ZNKSt6__ndk114__codecvt_utf8IDiE5do_inER9mbstate_tPKcS5_RS5_PDiS7_RS7_ (imported function, no body in this module)

    // vtable[5] -> _ZNKSt6__ndk114__codecvt_utf8IDiE10do_unshiftER9mbstate_tPcS4_RS4_ (imported function, no body in this module)

    // vtable[6] -> _ZNKSt6__ndk114__codecvt_utf8IDiE11do_encodingEv (imported function, no body in this module)

    // vtable[7] -> _ZNKSt6__ndk114__codecvt_utf8IDiE16do_always_noconvEv (imported function, no body in this module)

    // vtable[8] -> _ZNKSt6__ndk114__codecvt_utf8IDiE9do_lengthER9mbstate_tPKcS5_m (imported function, no body in this module)

    // vtable[9] -> _ZNKSt6__ndk114__codecvt_utf8IDiE13do_max_lengthEv (imported function, no body in this module)

    // --- Complete Virtual Slot Table (10 slots of 0x0d21e0) ---
    //   [0] _ZNSt6__ndk17codecvtIDic9mbstate_tED2Ev (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk112codecvt_utf8IDiLm1114111ELNS_12codecvt_modeE0EEE
    //   [1] 0x0a07ec  own or inherited (primary base outside this module); introduced by NSt6__ndk112codecvt_utf8IDiLm1114111ELNS_12codecvt_modeE0EEE; deleting destructor (calls operator delete)
    //   [2] _ZNSt6__ndk16locale5facet16__on_zero_sharedEv (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk112codecvt_utf8IDiLm1114111ELNS_12codecvt_modeE0EEE
    //   [3] _ZNKSt6__ndk114__codecvt_utf8IDiE6do_outER9mbstate_tPKDiS5_RS5_PcS7_RS7_ (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk112codecvt_utf8IDiLm1114111ELNS_12codecvt_modeE0EEE
    //   [4] _ZNKSt6__ndk114__codecvt_utf8IDiE5do_inER9mbstate_tPKcS5_RS5_PDiS7_RS7_ (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk112codecvt_utf8IDiLm1114111ELNS_12codecvt_modeE0EEE
    //   [5] _ZNKSt6__ndk114__codecvt_utf8IDiE10do_unshiftER9mbstate_tPcS4_RS4_ (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk112codecvt_utf8IDiLm1114111ELNS_12codecvt_modeE0EEE
    //   [6] _ZNKSt6__ndk114__codecvt_utf8IDiE11do_encodingEv (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk112codecvt_utf8IDiLm1114111ELNS_12codecvt_modeE0EEE
    //   [7] _ZNKSt6__ndk114__codecvt_utf8IDiE16do_always_noconvEv (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk112codecvt_utf8IDiLm1114111ELNS_12codecvt_modeE0EEE
    //   [8] _ZNKSt6__ndk114__codecvt_utf8IDiE9do_lengthER9mbstate_tPKcS5_m (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk112codecvt_utf8IDiLm1114111ELNS_12codecvt_modeE0EEE
    //   [9] _ZNKSt6__ndk114__codecvt_utf8IDiE13do_max_lengthEv (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk112codecvt_utf8IDiLm1114111ELNS_12codecvt_modeE0EEE
};
