// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WaveDistributorModule | VTable: 0x24d46f8 (19 virtual slots) | type_info 0x24d4790
// C++ name: WaveDistributorModule
// Inheritance (RTTI primary bases): WaveDistributorModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class WaveDistributorModule : public LevelModule {
public:
    // vtable[0] @ 0x1418ad4 (104 bytes, 26 instructions)
    // strings: ["WaveDistributorModule"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25941a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25941a8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("WaveDistributorModule", call_1_2, g_data_0x1418b3c);
            sub_1418bb8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25941a8));
        }
        return x0;
        // 0x1418ad4..0x1418b3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1418c80 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1418c80..0x1418c88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1419718 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1419718..0x1419754: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1418e8c (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate3_int_WaveType_WaveType_bool);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1418f28);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x8cccf4, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1418e8c..0x1418f28: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x141921c (612 bytes, 153 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x80));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x88));
        if (*(int64_t*)((char*)(x0) + 0x80) != *(int64_t*)((char*)(x0) + 0x88)) {
            x21 = (int64_t)((arg1 + 8));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                x23 = (int64_t)(call_6_2);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                x26 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
                if (x22 != x26) {
                    do {
                        auto call_11_1 = sub_8daa04(arg1, x21, &local_18, &local_10, x22);
                        x23 = (int64_t)(call_11_1);
                        if (*(int64_t*)(x23) == 0) {
                            sub_5d0634(arg1, x22, /* sret_x8= */ &local_20);
                            *(int64_t*)(local_20) = 0;
                            *(int64_t*)((char*)(local_20) + 0x8) = 0;
                            *(int64_t*)((char*)(local_20) + 0x10) = local_18;
                            *(int64_t*)(x23) = local_20;
                            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                            if (x8 != 0) {
                                *(int64_t*)(arg1) = x8;
                            }
                            sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                        }
                        x22 = (int64_t)((x22 + 24));
                    } while (x26 != x22);
                }
                RtWeakPtr_InitNull_0x14d90dc(sp);
                auto call_16_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                auto call_16_3 = sub_1419480(call_16_2, sp, 0);
                RtWeakPtr_Reset_0x14d9154(sp);
                call_16_3->vfunc_16(arg1);
                sub_8aeb28(call_16_3);
                auto call_16_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_16_7);
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x25);
        }
        return x0;
        // 0x141921c..0x1419480: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (7 unwind)
    }

    // vtable[18] @ 0x1419218 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1419218..0x141921c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8d07f8 (72 bytes, 18 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d07f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 16));
        return arg0->vfunc_17(arg2, ((int32_t)(((int32_t)(arg3)))));
        // 0x8d07f8..0x8d0840: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1418bb8 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1418bb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WaveDistributorModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1418c88, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1418bb8..0x1418c80: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1419480 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_4_2 = x21->vfunc_14();
        sub_1557dd4(&local_10);
        auto call_4_4 = sub_8ae4cc(vcall_4_2, 79, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_8d07f8(call_4_4, &local_8, &local_10, ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)(call_4_4);
        return x21;
        // 0x1419480..0x14195c0: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x1557dd4 (80 bytes, 20 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(__int128*)((char*)(arg0) + 5000) = *(__int128*)(&g_data_0x1c52ec0) /* rodata 0x1c52ec0: i32x4={4357, 0, 0, 0} */;
        *(int64_t*)(arg0) = 4357;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        x0 = (int64_t)(arg0);
        x8 = 4357;
        x9 = 1;
        x10 = 0x6c078965;
        do {
            *(int64_t*)((char*)(x0) + (x9 << 3)) = (((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10)));
            x8 = (int64_t)((((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10))));
            x9 = (int64_t)((x9 + 1));
        } while (x9 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = 624;
        return x0;
        // 0x1557dd4..0x1557e24: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24d46f8) ---
    //   [0] 0x1418ad4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1418c80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0x1419718  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1418e8c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x141921c  own implementation (rendered above); introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x1419218  own implementation (rendered above); introduced by LevelModule
};
