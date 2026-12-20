// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OldWorldMapMapping | VTable: 0x23becc0 (7 virtual slots) | type_info 0x23bed00
// C++ name: OldWorldMapMapping
// Inheritance (RTTI primary bases): OldWorldMapMapping -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OldWorldMapMapping : public Sexy_RtObject {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0xa02e7c (104 bytes, 26 instructions)
    // strings: ["OldWorldMapMapping"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576900));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2576900) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("OldWorldMapMapping", call_1_2, g_data_0xa02ee4);
            sub_a02f3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576900));
        }
        return x0;
        // 0xa02e7c..0xa02ee4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa030fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa030fc..0xa03104: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa04164 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OldWorldMapMapping;
        sub_a04ea4((this + 0x8));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xa04164..0xa04198: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa04198 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OldWorldMapMapping;
        sub_a04ea4((this + 0x8));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xa04198..0xa041d4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa02f3c (448 bytes, 112 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a02f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "UnlockItem";
                x0->vfunc_5(sp, g_data_0xa03104, 32, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x19 = (int64_t)(call_5_1);
            if (x19 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("OldWorldMapMappingEntry") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("OldWorldMapMappingEntry");
                *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
                x19->vfunc_5(sp, g_data_0xa03344, 120, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "OldWorldMapMapping";
                auto vcall_10_1 = x0->vfunc_5(sp, g_data_0xa0386c, 40, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0xa02f3c..0xa030fc: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xa04ea4 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_a04ea4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->vtable);
        if (x0->vtable != 0) {
            x0 = (int64_t)(x20);
            x21 = (int64_t)(this->ptr_8);
            if (x21 != x0) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x21) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                    if (x22 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
                        if (x8 != x22) {
                            x23 = (int64_t)(x8);
                            do {
                                x23 = (int64_t)((x23 - 0x20));
                                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                                }
                                x8 = (int64_t)(x23);
                            } while (x22 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                            goto loc_a04f24;
                        }
                        x0 = (int64_t)(x22);
                        loc_a04f24:
                        *(int64_t*)((char*)(x21) - 0x30) = x22;
                        operator_delete@plt(x0);
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
                    }
                    x22 = (int64_t)((x21 - 120));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x70))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x60));
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
                x0 = (int64_t)(this->vtable);
            }
            this->ptr_8 = x20;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xa04ea4..0xa04f8c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23becc0) ---
    //   [0] 0xa02e7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa030fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa04164  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xa04198  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
