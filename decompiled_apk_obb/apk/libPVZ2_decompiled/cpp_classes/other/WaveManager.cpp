// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WaveManager | VTable: 0x23ab7a0 (7 virtual slots) | type_info 0x23abc30
// C++ name: WaveManager
// Inheritance (RTTI primary bases): WaveManager -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class WaveManager : public Sexy_RtObject {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x8cdab4 (104 bytes, 26 instructions)
    // strings: ["WaveManager"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e70));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572e70) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("WaveManager", call_1_2, g_data_0x8cdb1c);
            sub_8cdb5c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e70));
        }
        return x0;
        // 0x8cdab4..0x8cdb1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8cdc88 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8cdc88..0x8cdc90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8d4000 (244 bytes, 61 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_WaveManager;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x22 = (int64_t)(this->ptr_18);
            if (x22 != x21) {
                do {
                    x23 = (int64_t)((x22 - 32));
                    x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                    if (x24 != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                            goto loc_8d4088;
                        }
                        x0 = (int64_t)(x24);
                        loc_8d4088:
                        *(int64_t*)((char*)(x22) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x23);
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_10);
                goto loc_8d40a8;
            }
            x0 = (int64_t)(x21);
            loc_8d40a8:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 8));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x8d4000..0x8d40f4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x8d40f4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WaveManager_vfunc_2_0x8d4000(this);
        return operator_delete@plt(this);
        // 0x8d40f4..0x8d4118: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8cdb5c (300 bytes, 75 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cdb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 8;
                local_10 = 0;
                x0->vfunc_5(sp, g_data_0x8cdc90, 32, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "WaveManager";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x8cde40, 5088, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x8cdb5c..0x8cdc88: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8d3f50 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d3f50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x21) goto loc_8d3fe4;
            do {
                x23 = (int64_t)((x22 - 32));
                x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                if (x24 != 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x20 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x20 - 8));
                            x20 = (int64_t)((x20 - 8));
                        } while (x24 != x20);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                        goto loc_8d3fb4;
                    }
                    x0 = (int64_t)(x24);
                    loc_8d3fb4:
                    *(int64_t*)((char*)(x22) - 0x10) = x24;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_8d3fe8;
        }
        return x0;
        loc_8d3fe4:
        x0 = (int64_t)(x21);
        loc_8d3fe8:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x8d3f50..0x8d4000: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23ab7a0) ---
    //   [0] 0x8cdab4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8cdc88  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8d4000  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8d40f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
