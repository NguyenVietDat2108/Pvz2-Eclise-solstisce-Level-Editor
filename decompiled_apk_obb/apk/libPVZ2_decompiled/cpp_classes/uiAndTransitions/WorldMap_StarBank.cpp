// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_StarBank | VTable: 0x24d7e50 (46 virtual slots) | type_info 0x24d8020
// C++ name: WorldMap_StarBank
// Inheritance (RTTI primary bases): WorldMap_StarBank -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24d7fd0 (offset_to_top -16, 4 slots): 0x144e1c8, 0x144e314, 0x144e6f0, 0x5c2384
// Secondary vtable 0x24d8000 (offset_to_top -24, 3 slots): 0x144e234, 0x144e388, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_StarBank : public UIWidget {
public:
    // Member Fields (4 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    int32_t i32_60; // +0x60
    int32_t i32_64; // +0x64
    int32_t i32_19c; // +0x19c

    // vtable[0] @ 0x144dd28 (104 bytes, 26 instructions)
    // strings: ["WorldMap_StarBank"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595230));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595230) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("WorldMap_StarBank", call_1_2, g_data_0x144dd90);
            sub_144ddd0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595230));
        }
        return x0;
        // 0x144dd28..0x144dd90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x144de94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x144de94..0x144de9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x144e15c (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_StarBank + 400)), 1, (&vtable_WorldMap_StarBank + 448));
        this->vtable = &vtable_WorldMap_StarBank;
        this->u8_10 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x144e15c..0x144e1c8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x144e2a0 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_StarBank + 400)), 1, (&vtable_WorldMap_StarBank + 448));
        this->vtable = &vtable_WorldMap_StarBank;
        this->u8_10 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x144e2a0..0x144e314: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[13] @ 0x144e3fc (756 bytes, 189 instructions)
    // floats: [-24,0,0.5,26,44,36]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        auto call_0_4 = sub_5e7aa4(g_data_0x2595208);
        sub_15506a8(arg1, call_0_4, 0, 0, this->i32_60, this->i32_64);
        auto call_0_6 = sub_5beae8();
        auto call_0_7 = sub_5e7aa4(g_data_0x25951e0);
        auto call_0_8 = sub_152362c(call_0_7);
        auto call_0_9 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_6 * -24.0f));
        auto call_0_10 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_6 * 0.0f));
        auto call_0_11 = sub_1523624(call_0_7);
        float fv0_12 = (((float)((int32_t)(((int32_t)(this->i32_64))))) - (call_0_6 * ((float)((int32_t)(((int32_t)(((int32_t)(call_0_8)))))))));
        sub_15506a8(arg1, call_0_7, ((int32_t)(call_0_9)), ((int32_t)((call_0_10 + (fv0_12 * 0.5f)))), ((int32_t)((call_0_6 * ((float)((int32_t)(((int32_t)(call_0_11)))))))), ((int32_t)((call_0_6 * ((float)((int32_t)(((int32_t)(((int32_t)(call_0_8)))))))))), (call_0_6 * ((float)((int32_t)(((int32_t)(((int32_t)(call_0_8)))))))), (call_0_10 + (fv0_12 * 0.5f)), 0.5f, (call_0_6 * ((float)((int32_t)(((int32_t)(call_0_11)))))));
        sub_14d2960((((int32_t)(this->i32_19c)) & (~((int32_t)(((int32_t)(this->i32_19c))) >> 31))), /* sret_x8= */ &local_40);
        sub_153bc90(&local_30, 1);
        sub_78dc64(*(int64_t*)(0x2575a10));
        auto call_0_17 = sub_16b534c(call_0_6);
        auto call_0_18 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_6 * 26.0f));
        auto call_0_19 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_6 * 0.0f));
        auto call_0_20 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_6 * 44.0f));
        auto call_0_21 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_6 * 36.0f));
        local_10 = 0;
        local_20 = 0;
        x20 = (int64_t)(call_0_17);
        d8 = (double)(call_0_21);
        d9 = (double)(call_0_19);
        d10 = (double)(call_0_18);
        d11 = (double)(call_0_20);
        if (((local_40) & 1) == 0) {
            local_20 = (int64_t)(local_50);
            *(__int128*)(&local_10) = *(__int128*)(&local_40);
        } else {
            sub_5b5b84(&local_10, local_50, local_48);
        }
        sub_153bb9c(sp, &local_30);
        sub_16b3df4(x20, arg1, &local_10, 1, 1, sp, 0, d10, d9, d11, d8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_7_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x144e3fc..0x144e6f0: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 23 basic blocks (8 unwind)
    }

    // vtable[22] @ 0x144e6f8 (168 bytes, 42 instructions)
    // strings: ["UI_WorldMap"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "UI_WorldMap";
        auto vcall_0_1 = this->vfunc_23(sp) /* UIWidget::vfunc_23 */;
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x144e6f8..0x144e7a0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x144ddd0 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144ddd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WorldMap_StarBank";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x144de9c, 416, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x144ddd0..0x144de94: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1558d1c (188 bytes, 47 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1558d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            auto call_1_1 = sub_1558dd8(/* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            sub_1558dd8((-((int32_t)x0)), /* sret_x8= */ sp);
            auto call_2_2 = sub_7bd5d8(sp, 0, "-", 1);
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_2_2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(call_2_2);
            *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
            *(int64_t*)(call_2_2) = 0;
            x0 = (int64_t)(call_2_2);
            if (((local_0) & 1) != 0) {
                auto call_3_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0x1558d1c..0x1558dd8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1558dd8 (456 bytes, 114 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1558dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(x20)) != 0) {
            sub_14cfd64(g_data_0x259a008, /* sret_x8= */ sp);
            x8 = (int64_t)(*(uint8_t*)(((((local_0) & 1) == 0) ? (sp | 1) : local_10)));
            x22 = (int64_t)(((char*)(&local_18) + 256));
            if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(49)) goto loc_1558f00;
            x8 = (int64_t)((((int32_t)x8) + 208));
            if ((((int32_t)(x8)) & 255) == 0) goto loc_1558f00;
            auto v3_1 = (((((int32_t)(*(uint8_t*)(g_data_0x259a020))) & 1) == 0) ? (g_data_0x259a020 + 4) : *(int64_t*)((char*)(g_data_0x259a020) + 0x10));
            x1 = (int64_t)(x22);
            x9 = 0;
            x10 = 0xcccccccd;
            x11 = (int64_t)(((((int32_t)(*(int32_t*)(v3_1))) == 0) ? 160 : ((int32_t)(*(int32_t*)(v3_1)))));
            x12 = 10;
            x14 = (int64_t)(x22);
            do {
                auto v4_1 = ((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(((int32_t)x10)))) >> 35);
                *(int32_t*)((x1 - 0x4)) = ((int32_t)((((int32_t)((((int32_t)x20) - (((int32_t)(v4_1)) * ((int32_t)x12))))) | 48)));
                bool cond_4 = ((uint64_t)(((int32_t)x20)) < (uint64_t)(10));
                x1 = (int64_t)((x1 - 0x4));
                x13 = (int64_t)(((int32_t)x20));
                x20 = (int64_t)(v4_1);
                if (!cond_4) {
                    x9 = (int64_t)((((int32_t)x9) + 1));
                    if (((int32_t)((((int32_t)(x9)) & 255))) == ((uint8_t)(((int32_t)x8)))) {
                        *(int32_t*)((x14 - 0x8)) = ((int32_t)x11);
                        x1 = (int64_t)((x14 - 0x8));
                        x9 = 0;
                    }
                }
                x14 = (int64_t)(x1);
            } while ((uint64_t)(((int32_t)x143)) >= (uint64_t)(10));
            goto loc_1558f30;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_9_1 = sub_5b5b84(sret_x8, "0", 1);
        x0 = (int64_t)(call_9_1);
        loc_1558f58:
        return x0;
        loc_1558f00:
        x1 = (int64_t)(x22);
        do {
            auto v11_1 = (((int32_t)x20) - (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(0xcccccccd))) >> 35))) * 10));
            *(int32_t*)((x1 - 0x4)) = ((int32_t)((((int32_t)(v11_1)) | 48)));
            auto v11_2 = ((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(0xcccccccd))) >> 35)));
            bool cond_11 = ((uint64_t)(((int32_t)x20)) > (uint64_t)(9));
            x1 = (int64_t)((x1 - 0x4));
            x20 = (int64_t)(v11_2);
        } while (cond_11);
        loc_1558f30:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_12_1 = sub_5b5b84(sret_x8, x1, ((int64_t)((x22 - x1)) >> 2));
        x0 = (int64_t)(call_12_1);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        goto loc_1558f58;
        // 0x1558dd8..0x1558fa0: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x16b534c (176 bytes, 44 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b534c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0, x20 = 0;
        float s9 = 0.0f, s10 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 1.0f); // 0x16b5368
        x19 = (int64_t)(arg0);
        s9 = (float)(1.0f);
        if (fx19 == s9) {
            x20 = (int64_t)(x19);
        } else {
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_19();
            s10 = (float)((vcall_2_1 * farg0));
            loc_16b5390: // loop header
            nzcv = arm64_fcmp_nzcv(farg0, s9); // 0x16b539c
            int64_t prev_x19_3 = x19;
            x19 = (int64_t)(*(int64_t*)(((farg0 < s9) ? (x19 + 712) : (x19 + 720))));
            x20 = (int64_t)(prev_x19_3);
            if (x20 != 0) {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_19();
                auto vcall_4_2 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_19((vcall_4_1 - s10));
                nzcv = arm64_fcmp_nzcv(fabsf((vcall_4_2 - s10)), fabsf((vcall_4_1 - s10))); // 0x16b53dc
                if (fabsf((vcall_4_2 - s10)) <= fabsf((vcall_4_1 - s10))) goto loc_16b5390;
            }
        }
        return x20;
        // 0x16b534c..0x16b53fc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (46 slots of 0x24d7e50) ---
    //   [0] 0x144dd28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x144de94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x144e15c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x144e2a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x144e3fc  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x144e6f8  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x5c2338  inherited, implemented by UIWidget; introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
};
