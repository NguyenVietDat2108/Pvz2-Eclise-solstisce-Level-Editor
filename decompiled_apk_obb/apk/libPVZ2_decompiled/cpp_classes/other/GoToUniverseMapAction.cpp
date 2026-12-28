// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GoToUniverseMapAction | VTable: 0x242aa30 (5 virtual slots) | type_info 0x242aa90
// C++ name: GoToUniverseMapAction
// Inheritance (RTTI primary bases): GoToUniverseMapAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GoToUniverseMapAction : public RunnableAction {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int32_t i32_c; // +0xc
    int32_t i32_10; // +0x10

    // vtable[0] @ 0x5e6b4c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b4c..0x5e6b50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd39964 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd39964..0xd39968: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd39304 (392 bytes, 98 instructions) - deleting destructor (calls operator delete)
    // strings: ["[#43966] GoToUniverseMapAction::onBegin - Showing world map."]
    // floats: [1]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        x22 = 0x2593760;
        if (x8 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x288));
            if (x20 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) != 0) {
                    auto call_3_1 = sub_79b3ec(x20);
                    if (((call_3_1) & 1) != 0) {
                        auto call_4_1 = sub_797a54(x20);
                        x0 = (int64_t)(call_4_1);
                        if (((x0) & 1) == 0) goto loc_d39438;
                    }
                }
            }
        }
        auto call_5_1 = sub_cabc68(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0xb70));
        x0 = (int64_t)(call_5_1);
        if (((int32_t)(x0)) == 11) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0xac8));
            if (x8 == 0) goto loc_d39438;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x288));
            if (x0 == 0) goto loc_d39438;
            auto call_8_1 = sub_7977d0();
            x0 = (int64_t)(call_8_1);
            goto loc_d39438;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_11_1 = x0->vfunc_3();
        sub_1242904(vcall_11_1, 1, 1.0f);
        auto call_11_3 = operator_new@plt(64);
        local_10 = (int64_t)(call_11_3);
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1ba6850: i32x4={65, 0, 60, 0} */;
        *(__int128*)((char*)(call_11_3) + 0x2c) = *(__int128*)((char*)("[#43966] GoToUniverseMapAction::onBegin - Showing world map.") + 0x2c);
        *(__int128*)((char*)(call_11_3) + 0x10) = *(__int128*)((char*)("[#43966] GoToUniverseMapAction::onBegin - Showing world map.") + 0x10);
        *(__int128*)((char*)(call_11_3) + 0x20) = *(__int128*)((char*)("[#43966] GoToUniverseMapAction::onBegin - Showing world map.") + 0x20);
        *(__int128*)(call_11_3) = *(__int128*)("[#43966] GoToUniverseMapAction::onBegin - Showing world map.");
        *(uint8_t*)((char*)(call_11_3) + 0x3c) = 0;
        sub_1687d10(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_13_1 = sub_cad11c(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0xb70), this->i32_c, this->i32_10, 0);
        x0 = (int64_t)(call_13_1);
        loc_d39438:
        return x0;
        // 0xd39304..0xd3948c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd394ec (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        if (x8 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x288));
            if (x20 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) != 0) {
                    auto call_3_1 = sub_79b3ec(x20);
                    x0 = (int64_t)(call_3_1);
                    if (((x0) & 1) != 0) {
                        auto call_4_1 = sub_797a54(x20);
                        x0 = (int64_t)(call_4_1);
                        if (((x0) & 1) == 0) {
                            auto vcall_5_1 = this->vfunc_4() /* GoToUniverseMapAction::vfunc_4 */;
                            this->i32_8 = 2;
                            x0 = (int64_t)(vcall_5_1);
                        }
                    }
                }
            }
        }
        return x0;
        // 0xd394ec..0xd3955c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x5e6b48 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b48..0x5e6b4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x794bc8 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_794bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x794bc8..0x794bcc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7977d0 (240 bytes, 60 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7977d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto call_0_1 = sub_12b2cdc((arg0 + 608));
        auto v0_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (((int64_t)(int32_t)(((int32_t)(call_0_1)))) << 3));
        *(int32_t*)((char*)(v0_2) + 0x25c) = 255;
        auto call_0_3 = sub_12b2cdc((arg0 + 608));
        auto v0_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (((int64_t)(int32_t)(((int32_t)(call_0_3)))) << 3));
        *(uint8_t*)((char*)(v0_4) + 0x268) = 0;
        *(int32_t*)((char*)(v0_4) + 0x26c) = 255;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x240) - *(int64_t*)((char*)(arg0) + 0x238)));
        if ((*(int64_t*)((char*)(arg0) + 0x240) - x8) != 0) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((int64_t)(x9) >> 3));
            x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_1) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_1) >> 3) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) < (uint64_t)(2)) {
                x10 = 0;
            } else {
                x10 = (int64_t)((x11 & 0xfffffffffffffffe));
                x12 = (int64_t)((x8 + 8));
                x13 = 255;
                x14 = (int64_t)((x11 & 0xfffffffffffffffe));
                do {
                    *(int32_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x264) = ((int32_t)x13);
                    *(int32_t*)((char*)(*(int64_t*)(x12)) + 0x264) = ((int32_t)x13);
                    x12 = (int64_t)((x12 + 16));
                    x14 = (int64_t)((x14 - 2));
                } while (x14 != 0);
                if (x11 == x10) goto loc_797888;
            }
            x11 = 255;
            do {
                *(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x264) = ((int32_t)x11);
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x10) < (uint64_t)(x9));
        }
        loc_797888:
        arg0->vfunc_19(6);
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x794bc8);
        // 0x7977d0..0x7978c0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x797a54 (20 bytes, 5 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_797a54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) - 3)))) < (uint64_t)(9));
        // 0x797a54..0x797a68: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x79b3ec (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_79b3ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) != 0);
        // 0x79b3ec..0x79b3fc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12b2cdc (8 bytes, 2 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b2cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x28);
        // 0x12b2cdc..0x12b2ce4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x242aa30) ---
    //   [0] 0x5e6b4c  own implementation (rendered above); introduced by GoToUniverseMapAction
    //   [1] 0xd39964  own implementation (rendered above); introduced by GoToUniverseMapAction; deleting destructor (calls operator delete)
    //   [2] 0xd39304  own implementation (rendered above); introduced by GoToUniverseMapAction; deleting destructor (calls operator delete)
    //   [3] 0xd394ec  own implementation (rendered above); introduced by GoToUniverseMapAction
    //   [4] 0x5e6b48  own implementation (rendered above); introduced by GoToUniverseMapAction
};
