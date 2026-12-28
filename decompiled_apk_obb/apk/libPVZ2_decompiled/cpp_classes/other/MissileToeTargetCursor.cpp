// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MissileToeTargetCursor | VTable: 0x2437470 (12 virtual slots) | type_info 0x24374d0 | sizeof: 0x48 (72 bytes)
// C++ name: MissileToeTargetCursor
// Inheritance (RTTI primary bases): MissileToeTargetCursor -> BaseCursor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MissileToeTargetCursor : public BaseCursor {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int32_t i32_c; // +0xc
    double f64_38; // +0x38
    float f32_3c; // +0x3c
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0xdd72a8 (100 bytes, 25 instructions)
    // strings: ["MissileToeTargetCursor"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25859b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25859b0) = call_1_1;
            auto call_1_2 = BaseCursor_getRtClass_0x7607ec();
            call_1_1->vfunc_8("MissileToeTargetCursor", call_1_2, &MissileToeTargetCursor_construct_0xdd730c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25859b0));
        }
        return x0;
        // 0xdd72a8..0xdd730c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdd7364 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdd7364..0xdd736c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xdd76f4 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MissileToeTargetCursor;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return BaseCursor_vfunc_2_0x760bcc(this);
        // 0xdd76f4..0xdd774c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xdd774c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MissileToeTargetCursor;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        BaseCursor_vfunc_2_0x760bcc(this);
        return operator_delete@plt(this);
        // 0xdd774c..0xdd77ac: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[7] @ 0xdd77ac (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        if (((int32_t)(x8)) == 4) {
            sub_760f6c(this);
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        }
        if (((int32_t)x8) == 3) {
            auto call_3_1 = sub_760e90(this);
            if (((call_3_1) & 1) == 0) goto loc_dd7814;
            sub_761074(this);
            goto loc_dd787c;
        }
        x0 = 0;
        loc_dd7880:
        return x0;
        loc_dd7814:
        auto v6_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44c))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x444))));
        x8 = (int64_t)(this->i32_c);
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x444));
        x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (((int32_t)(x8)) < ((int32_t)(v6_1))) {
            bool cond_7 = (((int32_t)(this->i32_8)) >= ((int32_t)((((int32_t)(*(int32_t*)((char*)(x10) + 0x448))) + ((int32_t)(*(int32_t*)((char*)(x10) + 0x440)))))));
            int64_t prev_x10_7 = x10;
            x10 = (int64_t)(this->i32_8);
            x11 = (int64_t)(*(int32_t*)((char*)(prev_x10_7) + 0x440));
            if (!cond_7) {
                if (((int32_t)x10) >= ((int32_t)x11)) {
                    if (((int32_t)x8) >= ((int32_t)x9)) {
                        sub_f382c4(this->ptr_40, sp);
                    }
                }
            }
        }
        sub_760f6c(this);
        loc_dd787c:
        x0 = 1;
        goto loc_dd7880;
        // 0xdd77ac..0xdd78a8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[11] @ 0xdd78a8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdd78a8..0xdd78b4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x71ba0c (76 bytes, 19 instructions, role=helper_d3, classCallers=18)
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

    // helper @ 0x760e90 (76 bytes, 19 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x761118 (188 bytes, 47 instructions, role=helper_d2, classCallers=14)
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

    // helper @ 0x9b163c (104 bytes, 26 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b163c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto v0_1 = ((((int32_t)((((int32_t)(arg0)) - 200))) < 0) ? ((int32_t)((((int32_t)(arg0)) - 137))) : ((int32_t)((((int32_t)(arg0)) - 200))));
        auto v0_2 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(arg1)) - 160)))) * (int64_t)(int32_t)(0x6bca1af3))) >> 63);
        auto v0_3 = ((int64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(arg1)) - 160)))) * (int64_t)(int32_t)(0x6bca1af3))) >> 37);
        auto v0_4 = (((uint64_t)(((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 6)))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 6))) : (~0));
        auto v0_5 = (((uint64_t)(((int32_t)((((int32_t)(v0_3)) + ((int32_t)(v0_2)))))) <= (uint64_t)(4)) ? ((int32_t)((((int32_t)(v0_3)) + ((int32_t)(v0_2))))) : (~0));
        auto v0_6 = ((((int32_t)((((int32_t)((((int32_t)(v0_4)) == -1))) | ((int32_t)((((int32_t)(v0_5)) == -1)))))) == 0) ? ((int32_t)(v0_4)) : (~0));
        auto v0_7 = ((((int32_t)((((int32_t)((((int32_t)(v0_4)) == -1))) | ((int32_t)((((int32_t)(v0_5)) == -1)))))) == 0) ? ((int32_t)(v0_5)) : (~0));
        *(int32_t*)(sret_x8) = ((int32_t)(v0_6));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v0_7));
        return;
        // 0x9b163c..0x9b16a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xdd7244 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto MissileToeTargetCursor_getRtClass_0xdd7244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25859b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25859b0) = call_1_1;
            auto call_1_2 = BaseCursor_getRtClass_0x7607ec();
            call_1_1->vfunc_8("MissileToeTargetCursor", call_1_2, &MissileToeTargetCursor_construct_0xdd730c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25859b0));
        }
        return x0;
        // 0xdd7244..0xdd72a8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdd730c (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto MissileToeTargetCursor_construct_0xdd730c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_MissileToeTargetCursor;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        return call_0_1;
        // 0xdd730c..0xdd7364: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf352b4 (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f352b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xf352b4..0xf352b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf352b8 (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f352b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xf352b8..0xf352bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf35e9c (1436 bytes, 359 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f35e9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if (((int32_t)(x1)) != 11) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == ((int32_t)x1)) goto loc_f36350;
        }
        *(int32_t*)((char*)(x0) + 0x9c) = ((int32_t)x1);
        x8 = (int64_t)((((int32_t)x1) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(12)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8798) + (x8 << 2)) + g_data_0x1bf8798)))))) { // jump table @ 0x1bf8798
                case 0: goto loc_f35f08;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: goto loc_f36350;
                case 9: goto loc_f3606c;
                case 10: goto loc_f35f1c;
                case 11: goto loc_f36108;
                case 12: goto loc_f3623c;
                default: goto loc_f36350;
            }
            loc_f35f08:
            PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c();
            auto vcall_4_2 = props_4_1->vfunc_33();
            x0 = (int64_t)(vcall_4_2);
        }
        loc_f36350:
        return x0;
        loc_f35f1c:
        PlantAnimRig* props_5_1 = Plant_GetAnimRig_0x783f8c();
        x20 = (int64_t)(props_5_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_MissileToe>((void*)(x20));
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        local_10 = 0;
        local_10 = 14;
        local_20 = 0;
        auto call_11_1 = sub_9dde68(x20, &local_10);
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xcc) = (((TimeMgr*)(x21))->m_curTime + call_11_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_14d90e4(&local_80, 0);
        local_88 = 0;
        local_98 = 0;
        x20->vfunc_34(&local_80);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        RtWeakPtr_Reset_0x14d9154(&local_80);
        loc_f36220:
        x8 = 0x2513070;
        loc_f36230:
        auto call_29_1 = sub_96c79c(*(int64_t*)(x8));
        x0 = (int64_t)(call_29_1);
        goto loc_f36350;
        loc_f3606c:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_17_1 = operator_new@plt(72);
            memset@plt(call_17_1, 0, 72);
            *(int64_t*)(call_17_1) = &vtable_AudioMgr;
            *(int64_t*)((call_17_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_17_1;
            *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x10) = (call_17_1 + 0x18);
            auto call_17_3 = operator_new@plt(16);
            *(int32_t*)(call_17_3) = 0;
            *(int64_t*)((char*)(call_17_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_17_1 + 56)), call_17_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_17_1 + 48)), call_17_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_17_1) + 0x28) = call_17_3;
            *(int64_t*)((char*)(call_17_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_Plant_MissileToe_Attack_Activate", 0);
        x8 = 0x2513070;
        goto loc_f36230;
        loc_f36108:
        auto vcall_19_1 = arg0->vfunc_39();
        if (((vcall_19_1) & 1) != 0) {
            PlantAnimRig* props_20_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(props_20_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_MissileToe>((void*)(x20));
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            std::string sso_10 = "plantfood";
            auto call_26_1 = sub_9dde68(x20, &sso_10);
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xcc) = ((((TimeMgr*)(x21))->m_curTime + call_26_1) + 0.1f);
        }
        goto loc_f36220;
        loc_f3623c:
        *(int32_t*)((char*)(x0) + 0xcc) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x14)));
        PlantAnimRig* props_30_1 = Plant_GetAnimRig_0x783f8c(x0);
        x20 = (int64_t)(props_30_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_MissileToe>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x8) + 8));
        sub_14d90fc(&local_8, sp);
        sso_10 = "onAnimStoppedCallback";
        sub_6fdddc(&local_28, &local_8, &sso_10);
        sub_f380c4(x20, &local_28);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_38_2 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_38_2);
        goto loc_f36350;
        // 0xf35e9c..0xf36438: 359 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 58 basic blocks (4 unwind)
    }

    // helper @ 0xf36b8c (256 bytes, 64 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f36b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_f3b7fc(&local_8);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if ((uint64_t)(x21) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
            sub_14d90ec(x21, &local_8);
            sub_14d90ec((x21 + 8), ((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x21) + 0x10) = local_18;
            *(int32_t*)((char*)(x21) + 0x18) = ((int32_t)(local_20));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 32);
            x19 = (int64_t)(((char*)(&local_8) + 8));
            x21 = (int64_t)(&local_8);
        } else {
            sub_103a120((arg0 + 16), &local_8);
            x19 = (int64_t)(((char*)(&local_8) + 8));
            x21 = (int64_t)(&local_8);
        }
        RtWeakPtr_Reset_0x14d9154(x19);
        auto call_3_2 = RtWeakPtr_Reset_0x14d9154(x21);
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0xf36b8c..0xf36c8c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xf37714 (348 bytes, 87 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto Get_MissileToeProps_0xf37714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<MissileToeProps>((void*)(x19));
        }
        return x19;
        // 0xf37714..0xf37870: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf37e50 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f37e50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 1) {
            *(int32_t*)((char*)(x0) + 0x9c) = 1;
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(x0);
            props_1_1->vfunc_33();
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        return sub_a38d18(x8, "Play_Plant_MissileToe_Attack_Disarm", 0);
        // 0xf37e50..0xf37f30: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xf380c4 (512 bytes, 128 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f380c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 12;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f38274;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f3819c;
                goto loc_f381ac;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f3819c:
            memcpy@plt(x23, x22, x21);
            loc_f381ac:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_f38274:
        throw_length_error_0x5ac64c();
        // 0xf380c4..0xf382c4: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xf382c4 (604 bytes, 151 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f382c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x11))) != 0) {
            loc_f382f8: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x28))) & (1ULL << 2)) != 0) goto loc_f384d0;
            x8 = (int64_t)(*(int32_t*)((char*)(x8) + 0x9c));
            if (((int32_t)(x8)) != 1) {
                if (((int32_t)x8) != 10) goto loc_f38480;
            }
            auto call_4_1 = sub_9b163c(*(int32_t*)(x1), *(int32_t*)((char*)(x1) + 0x4), /* sret_x8= */ &local_20);
            x0 = (int64_t)(call_4_1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
                local_8 = 0;
                local_10 = 0;
                sub_86f2ec(&local_8, 2, local_20, local_24);
                x0 = (int64_t)(local_8);
                if (x0 == local_10) {
                    local_20 = 0xffffffffffffffff;
                }
                if (x0 != 0) {
                    local_10 = (int64_t)(x0);
                    auto call_8_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_8_1);
                }
            }
            if (((int32_t)(local_20)) == -1) goto loc_f3846c;
            if (((int32_t)(local_24)) == -1) goto loc_f3846c;
            x20 = (int64_t)TimeMgr::GetInstance();
            MissileToeProps* props_13_1 = Get_MissileToeProps_0xf37714(arg0);
            int64_t prev_x20_13 = x20;
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            s8 = (float)((*(float*)((char*)(prev_x20_13) + 0x24) + props_13_1->FireTime));
            if (*(int64_t*)(&g_data_0x25874b8) == 0) {
                auto call_14_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x4b8) = call_14_1;
                auto call_14_2 = GameSubSystem_getRtClass_0xd84eec();
                call_14_1->vfunc_8("MissileToeLauncherSubSystem", call_14_2, &MissileToeLauncherSubSystem_construct_0xf3b024);
                MissileToeLauncherSubSystem_registerClass_0xf3b07c();
            }
            auto call_15_1 = sub_aab864(x20);
            sub_f36b8c(call_15_1, arg0, &local_20, d8);
            auto call_15_3 = sub_f35e9c(arg0, 11);
            x0 = (int64_t)(call_15_3);
            goto loc_f384d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x30b))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x30c))) != 0) goto loc_f382f8;
        }
        loc_f384d0:
        return x0;
        loc_f3846c:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) == 0) {
            auto call_20_1 = sub_f37e50(arg0);
            x0 = (int64_t)(call_20_1);
        }
        goto loc_f384d0;
        loc_f38480:
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_22_1 = operator_new@plt(64);
            *(int64_t*)(call_22_1) = &vtable_CheatManager;
            *(int64_t*)((call_22_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x8) = (call_22_1 + 0x10);
            *(int64_t*)((call_22_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_22_1;
            *(int32_t*)((char*)(call_22_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_22_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x20) = (call_22_1 + 0x28);
            *(uint8_t*)((char*)(call_22_1) + 0x3c) = 0;
            x0 = (int64_t)(call_22_1);
        }
        goto loc_f384d0;
        // 0xf382c4..0xf38520: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0xf3b7fc (352 bytes, 88 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3b7fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        *(float*)((char*)(arg0) + 0x10) = farg0;
        *(int64_t*)((char*)(arg0) + 0x14) = *(int64_t*)(arg2);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)((char*)(arg1) + 0x8) + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)((char*)(arg1) + 0x8) + 312));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 8), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_14 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_14);
        return x0;
        // 0xf3b7fc..0xf3b95c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (6 unwind)
    }

    // helper @ 0x102fe58 (264 bytes, 66 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102fe58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc((x25 - 32));
                RtWeakPtr_CopyAssign_0x14d920c((x25 - 32), (x26 - 32));
                RtWeakPtr_InitNull_0x14d90dc((x25 - 24));
                auto call_2_4 = RtWeakPtr_CopyAssign_0x14d920c((x25 - 24), (x26 - 24));
                *(int64_t*)((char*)(x25) - 0x10) = *(int64_t*)((char*)(x26) - 0x10);
                *(int32_t*)((char*)(x25) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x26) - 0x8)));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 32);
                x0 = (int64_t)(call_2_4);
                x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 32));
                x26 = (int64_t)((x26 - 32));
            } while (x24 != x26);
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_102fef0;
        }
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_102fef0:
        *(int64_t*)(arg0) = x25;
        *(int64_t*)((char*)(arg1) + 0x8) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x102fe58..0x102ff60: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x103a120 (524 bytes, 131 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103a120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)(x8) >> 59) == 0) {
            bool cond_1 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 5)) >= (uint64_t)(0x3ffffffffffffff));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x25 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x10) >> 4)));
                if (x25 == 0) goto loc_103a2ac;
                if (((uint64_t)(x25) >> 59) == 0) goto loc_103a1e8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x25 = 0x7ffffffffffffff;
            loc_103a1e8:
            auto call_6_1 = operator_new@plt((x25 << 5));
            x21 = (int64_t)(call_6_1);
            loc_103a1f4: // loop header
            sub_14d90ec((x21 + (x24 << 5)), arg1);
            sub_14d90ec(((x21 + (x24 << 5)) + 8), (arg1 + 8));
            *(int64_t*)((char*)((x21 + (x24 << 5))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int32_t*)((char*)((x21 + (x24 << 5))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            local_10 = (int64_t)((local_10 + 32));
            sub_102fe58(arg0, sp);
            loc_103a268:
            x8 = (int64_t)(local_10);
            if (x8 != x20) goto loc_103a250;
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_11_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_11_1);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_103a250: // loop header
        RtWeakPtr_Reset_0x14d9154((x8 - 24));
        RtWeakPtr_Reset_0x14d9154((x8 - 32));
        goto loc_103a268;
        loc_103a2ac:
        x21 = 0;
        goto loc_103a1f4;
        // 0x103a120..0x103a32c: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (12 slots of 0x2437470) ---
    //   [0] 0xdd72a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdd7364  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xdd76f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xdd774c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xdd77ac  own implementation (rendered above); introduced by BaseCursor
    //   [8] 0x761254  inherited, implemented by BaseCursor; introduced by BaseCursor
    //   [9] 0x761258  inherited, implemented by BaseCursor; introduced by BaseCursor
    //   [10] 0x76125c  inherited, implemented by BaseCursor; introduced by BaseCursor
    //   [11] 0xdd78a8  own implementation (rendered above); introduced by BaseCursor
};
