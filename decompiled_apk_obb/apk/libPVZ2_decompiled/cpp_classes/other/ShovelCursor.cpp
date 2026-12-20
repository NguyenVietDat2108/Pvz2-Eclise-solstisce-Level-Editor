// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ShovelCursor | VTable: 0x24d8b60 (12 virtual slots) | type_info 0x24d8bc0
// C++ name: ShovelCursor
// Inheritance (RTTI primary bases): ShovelCursor -> BaseCursor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ShovelCursor : public BaseCursor {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int32_t i32_c; // +0xc

    // vtable[0] @ 0x14603ac (100 bytes, 25 instructions)
    // strings: ["ShovelCursor"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25959e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25959e0) = call_1_1;
            auto call_1_2 = sub_7607ec();
            call_1_1->vfunc_8("ShovelCursor", call_1_2, g_data_0x1460410);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25959e0));
        }
        return x0;
        // 0x14603ac..0x1460410: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1460464 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1460464..0x146046c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1460ec0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BaseCursor_vfunc_2_0x760bcc(this);
        return operator_delete@plt(this);
        // 0x1460ec0..0x1460ee4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1460734 (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        x20 = (int64_t)(arg1);
        if (((int32_t)(x8)) == 4) {
            sub_760f6c(this);
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        }
        if (((int32_t)x8) == 3) {
            auto call_3_1 = sub_760e90(this);
            if (((call_3_1) & 1) == 0) goto loc_146078c;
            sub_761074(this);
            goto loc_14607f4;
        }
        x0 = 0;
        loc_14607f8:
        return x0;
        loc_146078c:
        auto call_6_1 = sub_1460808(this);
        if (((call_6_1) & 1) == 0) {
            auto call_7_1 = sub_9b1788(this->i32_8);
            auto call_7_2 = sub_9b17a8(((int32_t)(this->i32_c)));
            auto call_7_3 = sub_8fcd6c(((int32_t)(((int32_t)(call_7_1)))), ((int32_t)(((int32_t)(call_7_2)))));
            x20 = (int64_t)(((int32_t)(call_7_1)));
            x21 = (int64_t)(((int32_t)(call_7_2)));
            x22 = (int64_t)(call_7_3);
            if (x22 != 0) {
                auto vcall_8_1 = x22->vfunc_41();
                x0 = (int64_t)(vcall_8_1);
                if (((x0) & 1) != 0) {
                    sub_1460af8(x0, x22, ((int32_t)x20), ((int32_t)x21));
                }
            }
        }
        sub_760f6c(this);
        loc_14607f4:
        x0 = 1;
        goto loc_14607f8;
        // 0x1460734..0x1460808: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x14605d0 (356 bytes, 89 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2595990, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_1460654;
            }
        }
        x20 = 0;
        loc_1460654:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_6_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), -28);
        auto call_6_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), -28);
        s0 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x48))); // 0x14606c0
        s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x4c))); // 0x14606c4
        auto call_6_4 = sub_15506a8(arg1, x20, ((int32_t)(((int32_t)(call_6_2)))), ((int32_t)(call_6_3)), ((int32_t)((*(float*)((char*)(arg1) + 0x18) * s0))), ((int32_t)((*(float*)((char*)(arg1) + 0x1c) * s1))), (*(float*)((char*)(arg1) + 0x18) * s0), (*(float*)((char*)(arg1) + 0x1c) * s1), *(float*)((char*)(arg1) + 0x18), *(float*)((char*)(arg1) + 0x1c));
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0x14605d0..0x1460734: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bfd00 (188 bytes, 47 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bfd00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_5beb44();
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            auto call_1_5 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_1_5);
        } else {
            auto call_2_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x5bfd00..0x5bfdbc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5ecacc (424 bytes, 106 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ecacc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(0x2574500));
        x24 = 0x2574500;
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574500)) + 0x1e0));
        if (((int32_t)(x20)) != 0) {
            *(int32_t*)((char*)(x22) + 0x1e0) = ((int32_t)x20);
        }
        auto call_2_1 = sub_1641c4c();
        auto call_2_2 = sub_1644e7c(x22, call_2_1, arg0);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x21 = (int64_t)(call_2_2);
        if (x21 != 0) {
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 32));
        }
        if (((int32_t)x20) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x1e0) = ((int32_t)x25);
        }
        auto call_6_1 = RtWeakPtr_IsNull_0x14d926c(sret_x8);
        x0 = (int64_t)(call_6_1);
        if (((x0) & 1) != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_7_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_7_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_7_1) + 0xf) = *(int64_t*)((char*)("POPANIM_MISSING_POPANIM") + 0xf);
            *(__int128*)(call_7_1) = *(__int128*)("POPANIM_MISSING_POPANIM");
            *(uint8_t*)((char*)(call_7_1) + 0x17) = 0;
            auto call_7_2 = sub_1641c4c();
            auto call_7_3 = sub_1644e7c(*(int64_t*)(x24), call_7_2, sp);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            x20 = (int64_t)(call_7_3);
            if (x20 != 0) {
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 32));
            }
            sub_14d91c8(sret_x8, &local_20);
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_9_2);
            if (((local_0) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x5ecacc..0x5ecc74: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x6506f4 (16 bytes, 4 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6506f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) | 1)));
        return;
        // 0x6506f4..0x650704: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x71ba0c (76 bytes, 19 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71ba0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) != 0) {
            x8 = 0;
            x9 = (int64_t)((x9 + 96));
            x10 = (int64_t)((((int64_t)(x10) >> 3) * 0xeeeeeeeeeeeeeeef));
            do {
                if (*(int64_t*)((char*)(x9) - 0x48) == x1) {
                    *(int32_t*)(x9) = ((int32_t)x2);
                    return x0;
                }
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 120));
            } while ((uint64_t)(x10) > (uint64_t)(x8));
        }
        return x0;
        // 0x71ba0c..0x71ba58: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x760e90 (76 bytes, 19 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_760e90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = 0;
        x8 = (int64_t)(arg0);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x8))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x18))) + ((int32_t)(*(int32_t*)((char*)(x8) + 0x10))))))) {
            if (((int32_t)x10) >= ((int32_t)x9)) {
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x14));
                x10 = (int64_t)(*(int32_t*)((char*)(x8) + 0xc));
                if (((int32_t)(x10)) >= ((int32_t)(x9))) {
                    x0 = (int64_t)((((int32_t)x10) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))) + ((int32_t)x9))))));
                }
            }
        }
        return x0;
        // 0x760e90..0x760edc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x761074 (164 bytes, 41 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x22))) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
            if (((int32_t)(x9)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)(x8)))))) {
                if (((int32_t)x9) >= ((int32_t)x8)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
                    if (((int32_t)(x9)) >= ((int32_t)(x8))) {
                        if (((int32_t)x9) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + ((int32_t)x8))))) goto loc_7610f0;
                    }
                }
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x21))) == 0) {
            sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            auto call_6_2 = sub_761118();
            x20 = 0x2593760;
            if (call_6_2 == 0) goto loc_761100;
        }
        loc_7610f0:
        return sub_760f6c(arg0);
        loc_761100:
        return sub_abc634(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8), arg0);
        // 0x761074..0x761118: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x761118 (188 bytes, 47 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_761188;
            }
        }
        x19 = 0;
        loc_761188:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x761118..0x7611d4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x9b1788 (32 bytes, 8 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b1788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)((((int32_t)(arg0)) - 200))) < 0) ? ((int32_t)((((int32_t)(arg0)) - 137))) : ((int32_t)((((int32_t)(arg0)) - 200))));
        auto v0_2 = (((uint64_t)(((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 6)))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 6))) : (~0));
        return v0_2;
        // 0x9b1788..0x9b17a8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b17a8 (40 bytes, 10 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(arg0)) - 160)))) * (int64_t)(int32_t)(0x6bca1af3))) >> 63);
        auto v0_2 = ((int64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(arg0)) - 160)))) * (int64_t)(int32_t)(0x6bca1af3))) >> 37);
        auto v0_3 = (((uint64_t)(((int32_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1)))))) <= (uint64_t)(4)) ? ((int32_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))))) : (~0));
        return v0_3;
        // 0x9b17a8..0x9b17d0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa50570 (132 bytes, 33 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a50570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s9 = 0.0f;
        auto call_0_1 = sub_a502e4();
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_947870(*(int64_t*)(0x2593760), 13);
            s9 = (float)(((((call_1_1) & 1) != 0) ? 0.25f : 0.0f)); // 0xa505b4
            auto call_1_2 = sub_947870(*(int64_t*)(0x2593760), 14, 0.0f);
            float prev_s9_1_3 = s9;
            s9 = (float)(((((call_1_2) & 1) != 0) ? (s9 + 0.25f) : s9)); // 0xa505d0
            auto call_1_4 = sub_947870(*(int64_t*)(0x2593760), 15, (prev_s9_1_3 + 0.25f));
            s0 = (float)(((((call_1_4) & 1) != 0) ? (s9 + 0.25f) : s9)); // 0xa505e0
            x0 = (int64_t)(call_1_4);
        }
        return x0;
        // 0xa50570..0xa505f4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa3e9c (348 bytes, 87 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3e9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        float s8 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_4 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            *(__int128*)(&local_0) = simd_pack_f32x2(0.0f, 0.0f);
            x22 = 0;
            s8 = (float)(1.0f);
            s10 = (float)(3.1415927f);
            s11 = (float)(1.5707964f);
            s12 = (float)(100.0f);
            do {
                sub_650034(*(int64_t*)((char*)(x8) + (x22 << 3)), 1);
                float fv2_2 = ((float)((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) + 1))));
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + (x22 << 3))))->vfunc_13(arg2, ((((float)((uint64_t)((x22 + 1)))) * s10) / fv2_2), fv2_2);
                auto call_2_4 = sinf@plt((((((float)((uint64_t)((x22 + 1)))) * s10) / fv2_2) + s11));
                *(__int128*)(&local_10) = (call_2_4 * s12);
                auto call_2_5 = cosf@plt((((((float)((uint64_t)((x22 + 1)))) * s10) / fv2_2) + s11));
                double fv2_6 = simd_pack_f32x2((*(float*)(&local_10) + *(float*)(arg2)), (*(float*)(&local_4) + *(float*)((char*)(arg2) + 0x4)));
                *(float*)(&local_30) = (*(float*)((char*)(arg2) + 0x8) - (call_2_5 * s12));
                *(float*)(&local_28) = (*(float*)(&local_10) + *(float*)(arg2));
                *(float*)(&local_2c) = (*(float*)(&local_4) + *(float*)((char*)(arg2) + 0x4));
                auto call_2_7 = sub_650be8(*(int64_t*)((char*)(*(int64_t*)(arg1)) + (x22 << 3)), arg2, &local_28, 3, d8, fv2_6, simd_pack_f32x2(*(float*)(&local_10), *(float*)(&local_4)), *(float*)((char*)(arg2) + 0x8));
                x0 = (int64_t)(call_2_7);
                x8 = (int64_t)(*(int64_t*)(arg1));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3)));
        }
        return x0;
        // 0xaa3e9c..0xaa3ff8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaaca2c (880 bytes, 220 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaca2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x24 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a820) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x24 = (int64_t)(call_1_1);
        }
        local_10 = 0;
        local_20 = 0;
        local_10 = 6;
        auto call_2_1 = sub_5eb91c((x24 + 8), &local_10);
        x25 = (int64_t)(call_2_1);
        if ((x24 + 16) != x25) {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x25 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
        }
        x24 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x27 = (int64_t)(*(int32_t*)((char*)(x24) + 0x15c));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x24 == 0) {
            auto call_12_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
            *(int64_t*)((call_12_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a820) = call_12_1;
            *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
            *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
            x24 = (int64_t)(call_12_1);
        }
        std::string sso_10 = "sun_small";
        auto call_13_1 = sub_5eb91c((x24 + 8), &sso_10);
        x25 = (int64_t)(call_13_1);
        if ((x24 + 16) != x25) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x25 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        x24 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_20_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_20_2);
        x24 = (int64_t)(*(int32_t*)((char*)(x24) + 0x15c));
        *(int32_t*)(arg4) = ((int32_t)(((int32_t)(((int32_t)x23)) / (int32_t)(((int32_t)x27)))));
        auto v22_1 = (((int32_t)x23) - (((int32_t)(((int32_t)(((int32_t)x23)) / (int32_t)(((int32_t)x27))))) * ((int32_t)x27)));
        *(int32_t*)(arg3) = ((int32_t)(((int32_t)(((int32_t)(v22_1))) / (int32_t)(((int32_t)x24)))));
        auto v22_2 = (((int32_t)(v22_1)) - (((int32_t)(((int32_t)(((int32_t)(v22_1))) / (int32_t)(((int32_t)x24))))) * ((int32_t)x24)));
        *(int32_t*)(arg5) = ((int32_t)(v22_2));
        x9 = (int64_t)(v22_2);
        if ((((int32_t)x22) & 1) != 0) {
            bool cond_23 = (((int32_t)x9) < 1);
            x8 = (int64_t)(*(int32_t*)(arg3));
            x9 = (int64_t)(((int32_t)(((int32_t)x27)) / (int32_t)(((int32_t)x24))));
            if (!cond_23) {
                *(int32_t*)(arg3) = ((int32_t)((((int32_t)x8) + 1)));
                x8 = (int64_t)((((int32_t)x8) + 1));
            }
            if (((int32_t)x8) == ((int32_t)x9)) {
                *(int32_t*)(arg4) = ((int32_t)((((int32_t)(*(int32_t*)(arg4))) + 1)));
                *(int32_t*)(arg3) = 0;
            }
            *(int32_t*)(arg5) = 0;
        }
        return x0;
        // 0xaaca2c..0xaacd9c: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (5 unwind)
    }

    // helper @ 0xaacd9c (1096 bytes, 274 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aacd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0;
        local_14 = (int64_t)(((int32_t)(arg4)));
        auto call_0_1 = sub_aaca2c(arg0, ((int32_t)(arg2)), ((int32_t)((((int32_t)(arg3)) & 1))), &local_50, &local_54, &local_4c);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg1);
        if ((((int32_t)(((int32_t)(arg6)))) & 1) != 0) {
            local_50 = 0;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        x23 = (int64_t)(local_54);
        if (((int32_t)(x23)) >= 1) {
            x24 = 30067;
            x25 = 0;
            x26 = 6;
            x27 = 110;
            x28 = (int64_t)((&local_18 | 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = (int64_t)(((int32_t)x26));
                *(uint8_t*)((char*)(x28) + 0x2) = ((int32_t)x27);
                *(uint16_t*)(x28) = ((int32_t)x24);
                local_1c = 0;
                auto call_4_1 = sub_aa3bc0(x0, &local_18);
                local_58 = (int64_t)(call_4_1);
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(local_38);
                if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                    *(int64_t*)(x8) = x0;
                    local_38 = (int64_t)((local_38 + 8));
                    if (((local_18) & 1) != 0) goto loc_aace98;
                    goto loc_aacea0;
                }
                auto call_7_1 = sub_abef4c(&local_30, &local_58);
                x0 = (int64_t)(call_7_1);
                if (((local_18) & 1) != 0) {
                    loc_aace98:
                    auto call_8_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_8_1);
                }
                loc_aacea0:
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)x23));
        }
        x25 = (int64_t)(local_50);
        if (((int32_t)(x25)) > 0) {
            x21 = 108;
            x23 = (int64_t)(((char*)(&local_30) + 8));
            x24 = (int64_t)((&local_18 | 1));
            x26 = 0;
            x27 = (int64_t)(*(int64_t*)("sun_small"));
            x28 = 18;
            do {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = (int64_t)(((int32_t)x28));
                *(int64_t*)(x24) = x27;
                *(uint8_t*)((char*)(x24) + 0x8) = ((int32_t)x21);
                auto call_12_1 = sub_aa3bc0(x0, &local_18);
                local_58 = (int64_t)(call_12_1);
                x0 = (int64_t)(call_12_1);
                x8 = (int64_t)(local_38);
                if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                    *(int64_t*)(x8) = x0;
                    local_38 = (int64_t)((local_38 + 8));
                    if (((local_18) & 1) != 0) goto loc_aacf44;
                    goto loc_aacf4c;
                }
                auto call_15_1 = sub_abef4c(&local_30, &local_58);
                x0 = (int64_t)(call_15_1);
                if (((local_18) & 1) != 0) {
                    loc_aacf44:
                    auto call_16_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_16_1);
                }
                loc_aacf4c:
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x25));
            goto loc_aacf68;
        }
        x23 = (int64_t)(((char*)(&local_30) + 8));
        loc_aacf68:
        auto call_20_1 = sub_aad1e4(local_30, *(int64_t*)(x23));
        x0 = (int64_t)(call_20_1);
        x28 = (int64_t)(arg1);
        if (((local_14) & 1) != 0) {
            x0 = (int64_t)(local_30);
            if (*(int64_t*)(x23) == x0) goto loc_aad130;
            x22 = 0xc4160000;
            x25 = 0;
            x27 = (int64_t)(x21);
            s9 = (float)(3.1415927f);
            s10 = (float)(1.5707964f);
            s11 = (float)(100.0f);
            do {
                sub_650034(*(int64_t*)((char*)(x0) + (x25 << 3)), 1);
                ((RtObject*)(*(int64_t*)((char*)(x24) + (x25 << 3))))->vfunc_13(x28);
                float fv23_3 = ((((float)((uint64_t)((x25 + 1)))) * s9) / ((float)((uint64_t)((((int64_t)((*(int64_t*)(x23) - x24)) >> 3) + 1)))));
                auto call_23_4 = sinf@plt((fv23_3 + s10), ((float)((uint64_t)((((int64_t)((*(int64_t*)(x23) - x24)) >> 3) + 1)))));
                auto call_23_5 = cosf@plt((fv23_3 + s10));
                *(float*)(&local_18) = (call_23_4 * s11);
                local_1c = 0;
                *(float*)(&local_20) = (-(call_23_5 * s11));
                local_58 = 0;
                sub_65097c(*(int64_t*)((char*)(local_30) + (x25 << 3)), &local_18, &local_58, 1);
                x0 = (int64_t)(local_30);
                x8 = (int64_t)(*(int64_t*)(x23));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(x25) < (uint64_t)(((int64_t)((x8 - x0)) >> 3)));
            x21 = (int64_t)(x27);
            if (x8 == x0) goto loc_aad130;
            loc_aad068: // loop header
            x22 = 0;
            x24 = (int64_t)(x21);
            do {
                if ((((int32_t)x20) & 1) != 0) {
                    sub_6506f4();
                } else {
                    sub_65043c();
                }
                x0 = (int64_t)(local_30);
                x21 = (int64_t)(*(int64_t*)(x23));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((int64_t)((x21 - x0)) >> 3)));
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if (x0 != x21) {
                x8 = 0;
                x9 = 0;
                x20 = (int64_t)((x0 + 8));
                loc_aad0c4:
                local_18 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                x10 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                if ((uint64_t)(x8) < (uint64_t)(x9)) {
                    *(int64_t*)(x8) = x10;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    if (x21 != x20) goto loc_aad0bc;
                    goto loc_aad104;
                }
                sub_abf090(sret_x8, &local_18);
                if (x21 != x20) goto loc_aad0bc;
                loc_aad104:
                x0 = (int64_t)(local_30);
            }
            x21 = (int64_t)(x24);
            if (x0 != 0) goto loc_aad13c;
            goto loc_aad144;
        }
        sub_aa3e9c(x0, &local_30, x28);
        x0 = (int64_t)(local_30);
        if (*(int64_t*)(x23) != x0) goto loc_aad068;
        loc_aad130:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (x0 != 0) {
            loc_aad13c:
            *(int64_t*)(x23) = x0;
            auto call_42_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_42_1);
        }
        loc_aad144:
        return x0;
        loc_aad0bc: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        x20 = (int64_t)((x20 + 8));
        goto loc_aad0c4;
        // 0xaacd9c..0xaad1e4: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 58 basic blocks (3 unwind)
    }

    // helper @ 0xaad1e4 (220 bytes, 55 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aad1e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xaad1e4..0xaad2c0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xabc634 (196 bytes, 49 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abc634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f8));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x3f8) - *(int64_t*)((char*)(arg0) + 0x3f0)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f0));
        if ((*(int64_t*)((char*)(x0) + 0x3f8) - *(int64_t*)((char*)(x0) + 0x3f0)) != 0) {
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 3));
            do {
                if (*(int64_t*)(x21) == arg1) goto loc_abc690;
                x9 = (int64_t)((x9 + 1));
                x21 = (int64_t)((x21 + 8));
            } while ((uint64_t)(x10) > (uint64_t)(x9));
        }
        return x0;
        loc_abc690:
        x22 = (int64_t)(((int64_t)((x8 - (x21 + 8))) >> 3));
        if ((x8 - (x21 + 8)) != 0) {
            memmove@plt(x21);
        }
        *(int64_t*)((char*)(arg0) + 0x3f8) = (x21 + (x22 << 3));
        if (*(int64_t*)((char*)(arg0) + 0x408) != 0) {
            sub_760f6c();
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x408) = 0;
            }
        }
        *(int64_t*)((char*)(arg0) + 0x408) = arg1;
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        return sub_71ba0c(*(int64_t*)((char*)(arg0) + 0x3e8), arg1, 7);
        // 0xabc634..0xabc6f8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xabc7a8 (16 bytes, 4 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abc7a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x408) == arg1);
        // 0xabc7a8..0xabc7b8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xabd9ac (264 bytes, 66 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abd9ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_20 = 0;
        std::string sso_8 = "UISunBank";
        sub_5bfd00(&sso_8, /* sret_x8= */ &local_20);
        auto call_2_1 = sub_5d8abc(&local_20);
        s8 = (float)(0.0f);
        if (((call_2_1) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x500))) == 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x4fc), 0.0f); // 0xabda30
                s8 = (float)(*(float*)((char*)(arg0) + 0x4fc));
                if (s8 == 0.0f) {
                    auto call_5_1 = sub_a50570(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xbb0));
                    d8 = (double)(call_5_1);
                }
            }
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_6_1);
        return d8;
        // 0xabd9ac..0xabdab4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xabef4c (324 bytes, 81 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abef4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_abf06c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_abeff8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_abeff8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_abf004: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_abf06c:
        x23 = 0;
        goto loc_abf004;
        // 0xabef4c..0xabf090: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xabf090 (324 bytes, 81 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abf090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_abf1b0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_abf13c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_abf13c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_abf148: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_abf1b0:
        x23 = 0;
        goto loc_abf148;
        // 0xabf090..0xabf1d4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1337b78 (384 bytes, 96 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1337b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (x20 != x9) {
            x23 = (int64_t)((x9 - 8));
            loc_1337bb0: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_6_2 = x21->vfunc_41();
            if (((vcall_6_2) & 1) != 0) goto loc_1337cb0;
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x129))) != 0) {
                bool cond_12 = (x23 != x20);
                x20 = (int64_t)((x20 + 8));
                if (cond_12) goto loc_1337bb0;
            }
        }
        auto call_13_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_13_1);
        loc_1337c88: // loop header
        return x0;
        loc_1337cb0:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_16_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_16_2);
        goto loc_1337c88;
        // 0x1337b78..0x1337cf8: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x1460808 (620 bytes, 155 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto sub_1460808(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_9b1788(this->i32_8);
        auto call_0_2 = sub_9b17a8(((int32_t)(this->i32_c)));
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_1)))));
        local_c = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        auto call_2_1 = sub_9b9c18(x0, &local_8);
        if (call_2_1 != 0) {
            sub_1337b78(/* sret_x8= */ sp);
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
            if (((call_3_2) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(sp);
                if (x19 != 0) {
                    auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, sp, /* sret_x8= */ &local_10);
                    auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x19 = (int64_t)(call_9_1);
                    if (((call_9_3) & 1) != 0) goto loc_14609ec;
                    auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_10_1)));
                    x0 = (int64_t)(call_10_2);
                    if (x0 == 0) goto loc_14609ec;
                    auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x19 = (int64_t)(call_11_1);
                    goto loc_14609f0;
                }
            }
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_14_1 = operator_new@plt(72);
            memset@plt(call_14_1, 0, 72);
            *(int64_t*)(call_14_1) = &vtable_AudioMgr;
            *(int64_t*)((call_14_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_14_1;
            *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = (call_14_1 + 0x18);
            auto call_14_3 = operator_new@plt(16);
            *(int32_t*)(call_14_3) = 0;
            *(int64_t*)((char*)(call_14_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_14_1 + 56)), call_14_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_14_1 + 48)), call_14_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_14_1) + 0x28) = call_14_3;
            *(int64_t*)((char*)(call_14_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_drop", 0);
        x0 = 0;
        loc_14609c8: // loop header
        return x0;
        loc_14609ec:
        x19 = 0;
        loc_14609f0:
        auto call_19_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1460af8(call_19_1, x19, local_8, local_c);
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = 1;
        goto loc_14609c8;
        // 0x1460808..0x1460a74: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x1460af8 (968 bytes, 242 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1460af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0xf) = *(int64_t*)((char*)("Play_UI_Game_Shovel_Dig") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("Play_UI_Game_Shovel_Dig");
        *(uint8_t*)((char*)(call_0_1) + 0x17) = 0;
        sub_10b0608(arg1, &local_20, 0.0f);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto v2_1 = (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(20)));
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x24 = 0x2593760;
        if (((int32_t)(*(int32_t*)((char*)((v2_1 + (((int64_t)(int32_t)(((int32_t)x20))) << 2))) + 0x200))) == 3) {
            auto call_3_1 = operator_new@plt(32);
            local_30 = (int64_t)(call_3_1);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_3_1) + 0xd) = *(__int128*)((char*)("Play_UI_Game_Shovel_Dig_Water") + 0xd);
            *(__int128*)(call_3_1) = *(__int128*)("Play_UI_Game_Shovel_Dig_Water");
            *(uint8_t*)((char*)(call_3_1) + 0x1d) = 0;
            sub_10b0608(arg1, &local_20, 0.0f);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        }
        auto call_6_1 = sub_1230edc();
        auto call_6_2 = sub_aa1efc(x22, call_6_1);
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))));
        *(float*)(&local_24) = (*(float*)((char*)(arg1) + 0x1c) + -15.0f);
        local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
        auto vcall_6_3 = arg1->vfunc_44((*(float*)((char*)(arg1) + 0x1c) + -15.0f), -15.0f);
        sub_ac46dc(call_6_2, &local_20, (((int32_t)(vcall_6_3)) + 1));
        auto call_6_5 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x25959b8, /* sret_x8= */ &local_40);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_5, &local_40, /* sret_x8= */ &local_20);
        auto call_6_8 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x20 = (int64_t)(call_6_2);
        x21 = (int64_t)(call_6_5);
        if (((call_6_8) & 1) == 0) {
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 != 0) {
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_8_1);
                goto loc_1460cb8;
            }
        }
        x21 = 0;
        loc_1460cb8:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x21 != 0) {
            auto call_11_1 = sub_154076c();
            auto vcall_11_2 = x21->vfunc_4(call_11_1);
            x21 = (int64_t)(((((vcall_11_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        sub_123251c(x20, x21, 0);
        sub_12325f8(x20, 1);
        std::string sso_20 = "animation";
        sub_1232824(x20, &sso_20, 0);
        auto call_14_1 = sub_abd9ac(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        auto vcall_14_2 = arg1->vfunc_40();
        x0 = (int64_t)(vcall_14_2);
        x20 = (int64_t)(((int32_t)((call_14_1 * ((float)((int32_t)(((int32_t)(vcall_14_2)))))))));
        d8 = (double)(call_14_1);
        if (((int32_t)(((int32_t)((d8 * ((float)((int32_t)(((int32_t)(x0)))))))))) >= 1) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x1460d98
            local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
            sub_aacd9c(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), &local_20, ((int32_t)x20), 0, 1, (s8 == 1.0f), 0, 1.0f, /* sret_x8= */ &local_8);
            x0 = (int64_t)(local_8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto vcall_17_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1460344);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_17_1);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_17_1));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_17_1) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_18_1 = x21->vfunc_5(((int32_t)x20));
                    x0 = (int64_t)(vcall_18_1);
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
            }
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_21_1 = sub_96c98c(x19);
                x0 = (int64_t)(call_21_1);
            }
        }
        return x0;
        // 0x1460af8..0x1460ec0: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (12 slots of 0x24d8b60) ---
    //   [0] 0x14603ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1460464  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x760bcc  inherited, implemented by BaseCursor; introduced by Sexy::RtObject
    //   [3] 0x1460ec0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1460734  own implementation (rendered above); introduced by BaseCursor
    //   [8] 0x761254  inherited, implemented by BaseCursor; introduced by BaseCursor
    //   [9] 0x14605d0  own implementation (rendered above); introduced by BaseCursor
    //   [10] 0x76125c  inherited, implemented by BaseCursor; introduced by BaseCursor
    //   [11] 0x761248  inherited, implemented by BaseCursor; introduced by BaseCursor
};
