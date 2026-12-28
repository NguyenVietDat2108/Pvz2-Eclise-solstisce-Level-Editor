// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatGameProfileLockToggle | VTable: 0x24a4af8 (10 virtual slots) | type_info 0x24a4b50 | sizeof: 0x28 (40 bytes)
// C++ name: CheatGameProfileLockToggle
// Inheritance (RTTI primary bases): CheatGameProfileLockToggle -> CheatToggle -> Cheat -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatGameProfileLockToggle : public CheatToggle {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x11ce42c (100 bytes, 25 instructions)
    // strings: ["CheatGameProfileLockToggle"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d468));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d468) = call_1_1;
            auto call_1_2 = CheatToggle_getRtClass_0x6a85a8();
            call_1_1->vfunc_8("CheatGameProfileLockToggle", call_1_2, &CheatGameProfileLockToggle_construct_0x11ce490);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d468));
        }
        return x0;
        // 0x11ce42c..0x11ce490: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11ce4f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11ce4f0..0x11ce4f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11d4f8c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x11d4f8c..0x11d4fd4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x11ce4f8 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_2();
        if (((vcall_2_1) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            return sub_9eb4c4();
        }
        return 0;
        // 0x11ce4f8..0x11ce588: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[8] @ 0x11ce588 (600 bytes, 150 instructions)
    // strings: ["false","true","PVZ_T: %f - [CHEAT] CheatGameProfileLockToggle %s toggled with Value: %s"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_2();
        x0 = (int64_t)(vcall_2_1);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            sub_9eb4cc(x0, (((int32_t)x19) & 1));
            local_30 = 0;
            local_20 = 0;
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            x27 = (int64_t)((this + 0x8));
            if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x27);
            } else {
                x22 = (int64_t)(this->ptr_10);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_11ce798;
                x23 = (int64_t)(this->ptr_18);
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_20 | 1));
                    if (x22 != 0) goto loc_11ce698;
                    goto loc_11ce6a8;
                }
                auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_11_1);
                loc_11ce698:
                memcpy@plt(x24, x23, x22);
                loc_11ce6a8:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            sub_6aa9dc(x21, 0x6a8468, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                x1 = (int64_t)((x27 + 1));
            } else {
                x1 = (int64_t)(this->ptr_18);
            }
            sub_14d5764("PVZ_T: %f - [CHEAT] CheatGameProfileLockToggle %s toggled with Value: %s", x1, (((((int32_t)x19) & 1) != 0) ? "true" : "false"), /* sret_x8= */ &local_8);
            auto call_21_2 = sub_1687d10(&local_8);
            x0 = (int64_t)(call_21_2);
            if (((local_8) & 1) != 0) {
                auto call_22_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_22_1);
            }
        }
        return x0;
        loc_11ce798:
        throw_length_error_0x5ac64c(&local_20);
        // 0x11ce588..0x11ce7e0: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a8468 (4 bytes, 1 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6a8468..0x6a846c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8a2a8c (280 bytes, 70 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2a8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x666666666666667)) goto loc_8a2b4c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 40));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                x22 = (int64_t)(&vtable_ArcadePackProgress);
                do {
                    *(int64_t*)(x0) = x22;
                    *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                    sub_8a4304((x0 + 16), (x21 + 16));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x21 = (int64_t)((x21 + 40));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_8a2b4c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a2a8c..0x8a2ba4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8a3ec0 (280 bytes, 70 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a3ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x666666666666667)) goto loc_8a3f80;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 40));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                x22 = (int64_t)(&vtable_PowerUpCollectionProgress);
                do {
                    *(int64_t*)(x0) = x22;
                    *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                    sub_8a4414((x0 + 16), (x21 + 16));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x21 = (int64_t)((x21 + 40));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_8a3f80:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a3ec0..0x8a3fd8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8a4414 (252 bytes, 63 instructions, role=helper_d4, classCallers=715)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_8a44bc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 4));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x8 != x9) {
                x10 = (int64_t)(((x9 - 16) - x8));
                x11 = (int64_t)(&vtable_PowerUpProgress);
                x12 = (int64_t)(x0);
                do {
                    *(int64_t*)(x12) = x11;
                    *(int64_t*)((char*)(x12) + 0x8) = *(int64_t*)((char*)(x8) + 0x8);
                    x8 = (int64_t)((x8 + 16));
                    x12 = (int64_t)((x12 + 16));
                } while (x9 != x8);
                *(int64_t*)((char*)(arg0) + 0x8) = ((x0 + (x10 & 0xfffffffffffffff0)) + 16);
            }
        }
        return x0;
        loc_8a44bc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a4414..0x8a4510: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8c7880 (352 bytes, 88 instructions, role=helper_d3, classCallers=712)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c7880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    x22 = (int64_t)((x21 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_8c78e4;
            }
            x0 = (int64_t)(x20);
            loc_8c78e4:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                goto loc_8c792c;
            }
            x0 = (int64_t)(x20);
            loc_8c792c:
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                goto loc_8c7974;
            }
            x0 = (int64_t)(x20);
            loc_8c7974:
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            auto call_27_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_27_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 == x20) goto loc_8c79c8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_8c79cc;
        }
        return x0;
        loc_8c79c8:
        x0 = (int64_t)(x20);
        loc_8c79cc:
        *(int64_t*)((char*)(arg0) + 0x20) = x20;
        return operator_delete@plt(x0);
        // 0x8c7880..0x8c79e0: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x9eb4c4 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9eb4c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0xb9);
        // 0x9eb4c4..0x9eb4cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9eb4cc (156 bytes, 39 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9eb4cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xb9));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((x20) & 1) != 0) {
            if (((int32_t)x8) != 0) {
                loc_9eb53c:
                *(uint8_t*)((char*)(arg0) + 0xb9) = ((int32_t)((((int32_t)x20) & 1)));
                return x0;
            }
            auto call_2_1 = operator_new@plt(1264);
            auto vcall_2_2 = arg0->vfunc_3();
            auto call_2_3 = sub_9ec37c(call_2_1, vcall_2_2);
            *(int64_t*)((char*)(arg0) + 0x18) = call_2_1;
            x0 = (int64_t)(call_2_3);
            goto loc_9eb53c;
        }
        if (((int32_t)x8) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x0 != 0) {
                auto vcall_5_1 = x0->vfunc_3();
                x0 = (int64_t)(vcall_5_1);
            }
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
        }
        goto loc_9eb53c;
        // 0x9eb4cc..0x9eb568: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9ec37c (5328 bytes, 1332 instructions, role=helper_d2, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ec37c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_d8 = 0, local_f0 = 0, local_f8 = 0;
        *(int64_t*)(arg0) = &vtable_PlayerInfo;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        sub_9f0cd8((arg0 + 16), (arg1 + 16));
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x88));
        x24 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)((arg0 + 0x88));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x90));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_9ed0f8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_9ec450;
                goto loc_9ec460;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x90) = x20;
            *(int64_t*)((char*)(arg0) + 0x98) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x88) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_9ec450:
            memcpy@plt(x22, x21, x20);
            loc_9ec460:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_9f1a54((arg0 + 160), (arg1 + 160));
        *(int64_t*)((char*)(arg0) + 0xa0) = &vtable_ZombieAlmanac;
        *(int64_t*)((char*)(arg0) + 0xc0) = *(int64_t*)((char*)(arg1) + 0xc0);
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0xd0)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc8)));
        x8 = (int64_t)((arg1 + 0xd0));
        x28 = (int64_t)((arg0 + 0xd0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x28) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x28, *(int64_t*)((char*)(arg1) + 0xe0), *(int64_t*)((char*)(arg1) + 0xd8));
        }
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) - 0x8) = *(int64_t*)((char*)(arg1) + 0xe8);
        x8 = (int64_t)((arg1 + 0xf0));
        x24 = (int64_t)((arg0 + 0xf0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xf8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_9ed100;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x100));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x24 + 0x1));
                if (x20 != 0) goto loc_9ec54c;
                goto loc_9ec55c;
            }
            auto call_18_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xf8) = x20;
            *(int64_t*)((char*)(arg0) + 0x100) = call_18_1;
            *(int64_t*)((char*)(arg0) + 0xf0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_18_1);
            loc_9ec54c:
            memcpy@plt(x22, x21, x20);
            loc_9ec55c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        memcpy@plt((arg0 + 264), (arg1 + 264), 72);
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        local_a0 = (int64_t)((arg0 + 336));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x158) - *(int64_t*)((char*)(arg1) + 0x150)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed074;
            auto call_23_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x150) = call_23_1;
            *(int64_t*)((char*)(arg0) + 0x158) = call_23_1;
            *(int64_t*)((char*)(arg0) + 0x160) = (call_23_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x150));
            x20 = (int64_t)(call_23_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x158) - *(int64_t*)((char*)(arg1) + 0x150)));
            if ((*(int64_t*)((char*)(arg1) + 0x158) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x158) = (x20 + x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        local_98 = (int64_t)((arg0 + 360));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x170) - *(int64_t*)((char*)(arg1) + 0x168)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_9ed07c;
            auto call_27_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x168) = call_27_1;
            *(int64_t*)((char*)(arg0) + 0x170) = call_27_1;
            *(int64_t*)((char*)(arg0) + 0x178) = (call_27_1 + (x21 * 24));
            x2 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x170) - *(int64_t*)((char*)(arg1) + 0x168)));
            x20 = (int64_t)(call_27_1);
            if (x2 >= 1) {
                auto v28_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                memcpy@plt(x20);
                *(int64_t*)((char*)(arg0) + 0x170) = (x20 + (((uint64_t)(v28_1) >> 4) * 24));
            }
        }
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int32_t*)((char*)(arg0) + 0x180) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x180)));
        local_90 = (int64_t)((arg0 + 392));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x190) - *(int64_t*)((char*)(arg1) + 0x188)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed084;
            auto call_31_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x188) = call_31_1;
            *(int64_t*)((char*)(arg0) + 0x190) = call_31_1;
            *(int64_t*)((char*)(arg0) + 0x198) = (call_31_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x188));
            x20 = (int64_t)(call_31_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x190) - *(int64_t*)((char*)(arg1) + 0x188)));
            if ((*(int64_t*)((char*)(arg1) + 0x190) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x190) = (x20 + x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        local_88 = (int64_t)((arg0 + 416));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x1a8) - *(int64_t*)((char*)(arg1) + 0x1a0)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed08c;
            auto call_35_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x1a0) = call_35_1;
            *(int64_t*)((char*)(arg0) + 0x1a8) = call_35_1;
            *(int64_t*)((char*)(arg0) + 0x1b0) = (call_35_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1a0));
            x20 = (int64_t)(call_35_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x1a8) - *(int64_t*)((char*)(arg1) + 0x1a0)));
            if ((*(int64_t*)((char*)(arg1) + 0x1a8) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x1a8) = (x20 + x21);
            }
        }
        sub_9f0e68((arg0 + 440), (arg1 + 440));
        sub_9f1010((arg0 + 464), (arg1 + 464));
        *(int64_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        local_80 = (int64_t)((arg0 + 488));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x1f0) - *(int64_t*)((char*)(arg1) + 0x1e8)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed094;
            auto call_39_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x1e8) = call_39_1;
            *(int64_t*)((char*)(arg0) + 0x1f0) = call_39_1;
            *(int64_t*)((char*)(arg0) + 0x1f8) = (call_39_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1e8));
            x20 = (int64_t)(call_39_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x1f0) - *(int64_t*)((char*)(arg1) + 0x1e8)));
            if ((*(int64_t*)((char*)(arg1) + 0x1f0) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x1f0) = (x20 + x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        *(int64_t*)((char*)(arg0) + 0x210) = 0;
        *(int64_t*)((char*)(arg0) + 0x208) = 0;
        *(int32_t*)((char*)(arg0) + 0x200) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x200)));
        local_78 = (int64_t)((arg0 + 520));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x210) - *(int64_t*)((char*)(arg1) + 0x208)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed09c;
            auto call_43_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x210) = call_43_1;
            *(int64_t*)((char*)(arg0) + 0x208) = call_43_1;
            *(int64_t*)((char*)(arg0) + 0x218) = (call_43_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x208));
            x20 = (int64_t)(call_43_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x210) - *(int64_t*)((char*)(arg1) + 0x208)));
            if ((*(int64_t*)((char*)(arg1) + 0x210) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x210) = (x20 + x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x230) = 0;
        *(__int128*)((char*)(arg0) + 0x220) = 0.0;
        local_70 = (int64_t)((arg0 + 544));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x228) - *(int64_t*)((char*)(arg1) + 0x220)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed0a4;
            auto call_47_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x228) = call_47_1;
            *(int64_t*)((char*)(arg0) + 0x220) = call_47_1;
            *(int64_t*)((char*)(arg0) + 0x230) = (call_47_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x220));
            x20 = (int64_t)(call_47_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x228) - *(int64_t*)((char*)(arg1) + 0x220)));
            if ((*(int64_t*)((char*)(arg1) + 0x228) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x228) = (x20 + x21);
            }
        }
        sub_9f10ec((arg0 + 568), (arg1 + 568));
        *(int64_t*)((char*)(arg0) + 0x268) = 0;
        *(int64_t*)((char*)(arg0) + 0x260) = 0;
        *(int64_t*)((char*)(arg0) + 0x258) = 0;
        *(uint8_t*)((char*)(arg0) + 0x250) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x250)));
        local_60 = (int64_t)((arg0 + 600));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x260) - *(int64_t*)((char*)(arg1) + 0x258)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed0ac;
            auto call_51_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x260) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0x258) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0x268) = (call_51_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x258));
            x20 = (int64_t)(call_51_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x260) - *(int64_t*)((char*)(arg1) + 0x258)));
            if ((*(int64_t*)((char*)(arg1) + 0x260) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x260) = (x20 + x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x280) = 0;
        *(__int128*)((char*)(arg0) + 0x270) = 0.0;
        local_58 = (int64_t)((arg0 + 624));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x278) - *(int64_t*)((char*)(arg1) + 0x270)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed0b4;
            auto call_55_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x278) = call_55_1;
            *(int64_t*)((char*)(arg0) + 0x270) = call_55_1;
            *(int64_t*)((char*)(arg0) + 0x280) = (call_55_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x270));
            x20 = (int64_t)(call_55_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x278) - *(int64_t*)((char*)(arg1) + 0x270)));
            if ((*(int64_t*)((char*)(arg1) + 0x278) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x278) = (x20 + x21);
            }
        }
        sub_9f11b8((arg0 + 648), (arg1 + 648));
        sub_9f133c((arg0 + 672), (arg1 + 672));
        *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        *(__int128*)((arg0 + 696)) = 0.0;
        local_d8 = (int64_t)((arg0 + 696));
        x10 = (int64_t)((arg0 + 696));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x2b8))) & 1) == 0) {
            *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)((arg1 + 696)) + 0x10);
            *(__int128*)(x10) = *(__int128*)((arg1 + 696));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2c0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_9ed108;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2c8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(local_d8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((local_d8 + 0x1));
                if (x20 != 0) goto loc_9eca28;
                goto loc_9eca38;
            }
            auto call_63_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x2c8) = call_63_1;
            *(int64_t*)((char*)(arg0) + 0x2b8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x2c0) = x20;
            x22 = (int64_t)(call_63_1);
            loc_9eca28:
            memcpy@plt(x22, x21, x20);
            loc_9eca38:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(__int128*)((char*)(arg0) + 0x2d0) = *(__int128*)((char*)(arg1) + 0x2d0);
        *(uint8_t*)((char*)(arg0) + 0x2e8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x2e8)));
        *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x300) = 0;
        *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2e0) = *(int64_t*)((char*)(arg1) + 0x2e0);
        x22 = (int64_t)((arg0 + 752));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x2f0))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg1 + 752)) + 0x10);
            *(__int128*)(x22) = *(__int128*)((arg1 + 752));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2f8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_9ed110;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x300));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x20 != 0) goto loc_9ecad4;
                goto loc_9ecae4;
            }
            auto call_72_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x300) = call_72_1;
            *(int64_t*)((char*)(arg0) + 0x2f0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x2f8) = x20;
            x22 = (int64_t)(call_72_1);
            loc_9ecad4:
            memcpy@plt(x22, x21, x20);
            loc_9ecae4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x328) = *(int64_t*)((char*)(arg1) + 0x328);
        *(__int128*)((arg0 + 792)) = *(__int128*)((arg1 + 792));
        *(__int128*)((arg0 + 776)) = *(__int128*)((arg1 + 776));
        *(int64_t*)((char*)(arg0) + 0x330) = &vtable_DifficultyLevelInfo;
        *(int64_t*)((char*)(arg0) + 0x340) = 0;
        *(int64_t*)((char*)(arg0) + 0x350) = 0;
        *(int64_t*)((char*)(arg0) + 0x348) = 0;
        *(int32_t*)((char*)(arg0) + 0x338) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x338)));
        x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x348) - *(int64_t*)((char*)(arg1) + 0x340)));
        if (x22 != 0) {
            x21 = (int64_t)((arg0 + 832));
            if ((x22 & (1ULL << 63)) != 0) goto loc_9ed0bc;
            auto call_77_1 = operator_new@plt(x22);
            *(int64_t*)((char*)(arg0) + 0x348) = call_77_1;
            *(int64_t*)((char*)(arg0) + 0x340) = call_77_1;
            *(int64_t*)((char*)(arg0) + 0x350) = (call_77_1 + (((int64_t)(x22) >> 1) << 1));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x340));
            x20 = (int64_t)(call_77_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x348) - *(int64_t*)((char*)(arg1) + 0x340)));
            if ((*(int64_t*)((char*)(arg1) + 0x348) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x348) = (x20 + x21);
            }
        }
        *(int32_t*)((char*)(arg0) + 0x358) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x358)));
        sub_9f14c0((arg0 + 864), (arg1 + 864));
        *(int64_t*)((char*)(arg0) + 0x388) = 0;
        *(__int128*)((arg0 + 888)) = 0.0;
        local_48 = (int64_t)((arg0 + 888));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x380) - *(int64_t*)((char*)(arg1) + 0x378)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x666666666666667)) goto loc_9ed0c4;
            auto call_81_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x380) = call_81_1;
            *(int64_t*)((char*)(arg0) + 0x378) = call_81_1;
            *(int64_t*)((char*)(arg0) + 0x388) = (call_81_1 + (x21 * 40));
            x2 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x380) - *(int64_t*)((char*)(arg1) + 0x378)));
            x20 = (int64_t)(call_81_1);
            if (x2 >= 1) {
                auto v82_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xcccccccccccccccd)) >> 64));
                memcpy@plt(x20);
                *(int64_t*)((char*)(arg0) + 0x380) = (x20 + (((uint64_t)(v82_1) >> 5) * 40));
            }
        }
        *(int64_t*)((char*)(arg0) + 0x3a0) = 0;
        *(__int128*)((char*)(arg0) + 0x390) = 0.0;
        local_40 = (int64_t)((arg0 + 912));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x398) - *(int64_t*)((char*)(arg1) + 0x390)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x21) >> 61) != 0) goto loc_9ed0cc;
            auto call_85_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x398) = call_85_1;
            *(int64_t*)((char*)(arg0) + 0x390) = call_85_1;
            *(int64_t*)((char*)(arg0) + 0x3a0) = (call_85_1 + (x21 << 3));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x390));
            x20 = (int64_t)(call_85_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x398) - *(int64_t*)((char*)(arg1) + 0x390)));
            if ((*(int64_t*)((char*)(arg1) + 0x398) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x398) = (x20 + x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x3b8) = 0;
        *(__int128*)((arg0 + 936)) = 0.0;
        local_38 = (int64_t)((arg0 + 936));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x3b0) - *(int64_t*)((char*)(arg1) + 0x3a8)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed0d4;
            auto call_89_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x3b0) = call_89_1;
            *(int64_t*)((char*)(arg0) + 0x3a8) = call_89_1;
            *(int64_t*)((char*)(arg0) + 0x3b8) = (call_89_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3a8));
            x20 = (int64_t)(call_89_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x3b0) - *(int64_t*)((char*)(arg1) + 0x3a8)));
            if ((*(int64_t*)((char*)(arg1) + 0x3b0) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x3b0) = (x20 + x21);
            }
        }
        memcpy@plt((arg0 + 960), (arg1 + 960), 84);
        sub_9f15a0((arg0 + 1048), (arg1 + 1048));
        sub_8a2a8c((arg0 + 1072), (arg1 + 1072));
        sub_8a3ec0((arg0 + 1096), (arg1 + 1096));
        *(int64_t*)((char*)(arg0) + 0x470) = 0;
        *(__int128*)((char*)(arg0) + 0x460) = 0.0;
        local_28 = (int64_t)((arg0 + 1120));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x468) - *(int64_t*)((char*)(arg1) + 0x460)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_9ed0dc;
            auto call_93_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x468) = call_93_1;
            *(int64_t*)((char*)(arg0) + 0x460) = call_93_1;
            *(int64_t*)((char*)(arg0) + 0x470) = (call_93_1 + (x21 << 4));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x460));
            x20 = (int64_t)(call_93_1);
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x468) - *(int64_t*)((char*)(arg1) + 0x460)));
            if ((*(int64_t*)((char*)(arg1) + 0x468) - x1) >= 1) {
                memcpy@plt(x20, x1, x22);
                *(int64_t*)((char*)(arg0) + 0x468) = (x20 + x22);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x488) = 0;
        *(__int128*)((arg0 + 1144)) = 0.0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x480) - *(int64_t*)((char*)(arg1) + 0x478)));
        x24 = (int64_t)((arg0 + 1144));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_9ed0e4;
            auto call_97_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x480) = call_97_1;
            *(int64_t*)((char*)(arg0) + 0x478) = call_97_1;
            *(int64_t*)((char*)(arg0) + 0x488) = (call_97_1 + (x21 << 4));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x478));
            x20 = (int64_t)(call_97_1);
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x480) - *(int64_t*)((char*)(arg1) + 0x478)));
            if ((*(int64_t*)((char*)(arg1) + 0x480) - x1) >= 1) {
                memcpy@plt(x20, x1, x22);
                *(int64_t*)((char*)(arg0) + 0x480) = (x20 + x22);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x4a0) = 0;
        *(__int128*)((char*)(arg0) + 0x490) = 0.0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x498) - *(int64_t*)((char*)(arg1) + 0x490)));
        x20 = (int64_t)((arg0 + 1168));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_9ed0ec;
            auto call_101_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x498) = call_101_1;
            *(int64_t*)((char*)(arg0) + 0x490) = call_101_1;
            *(int64_t*)((char*)(arg0) + 0x4a0) = (call_101_1 + (x21 << 4));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x490));
            x22 = (int64_t)(call_101_1);
            x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x498) - *(int64_t*)((char*)(arg1) + 0x490)));
            if ((*(int64_t*)((char*)(arg1) + 0x498) - x1) >= 1) {
                memcpy@plt(x22, x1, x23);
                *(int64_t*)((char*)(arg0) + 0x498) = (x22 + x23);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x4b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x4b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x4a8) = (arg0 + 1200);
        x21 = (int64_t)((arg1 + 1200));
        x22 = (int64_t)((arg0 + 1192));
        x23 = (int64_t)((arg0 + 1200));
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x4a8));
        if (x25 != x21) {
            loc_9ecee4: // loop header
            auto call_104_1 = sub_8daa04(x22, x23, &local_f8, &local_f0, (x25 + 32));
            x27 = (int64_t)(call_104_1);
            x28 = (int64_t)((x25 + 32));
            if (*(int64_t*)(x27) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) goto loc_9ecf68;
                goto loc_9ecf78;
            }
            sub_5d0634(x22, x28, /* sret_x8= */ &local_100);
            *(int64_t*)(local_100) = 0;
            *(int64_t*)((char*)(local_100) + 0x8) = 0;
            *(int64_t*)((char*)(local_100) + 0x10) = local_f8;
            *(int64_t*)(x27) = local_100;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
            if (x8 != 0) {
                *(int64_t*)(x22) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x4b0));
            *(int64_t*)((char*)(arg0) + 0x4b8) = (*(int64_t*)((char*)(arg0) + 0x4b8) + 1);
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 != 0) {
                loc_9ecf68: // loop header
                int64_t prev_x8_110 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_110);
                if (x25 != 0) goto loc_9ecf68;
                goto loc_9ecfa4;
            }
            loc_9ecf78:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                do {
                    bool cond_113 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_113 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_113) + 0x10)));
                } while (cond_113);
                loc_9ecfa4:
                if (x25 != x21) goto loc_9ecee4;
                goto loc_9ecfbc;
            }
            x25 = (int64_t)(x9);
            if (x25 != x21) goto loc_9ecee4;
        }
        loc_9ecfbc:
        *(int64_t*)((char*)(arg0) + 0x4d0) = 0;
        *(__int128*)((char*)(arg0) + 0x4c0) = 0.0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x4c8) - *(int64_t*)((char*)(arg1) + 0x4c0)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            x27 = (int64_t)((arg0 + 1216));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_9ed118;
            auto call_119_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x4c8) = call_119_1;
            *(int64_t*)((char*)(arg0) + 0x4c0) = call_119_1;
            *(int64_t*)((char*)(arg0) + 0x4d0) = (call_119_1 + (x21 << 4));
            x0 = (int64_t)(call_119_1);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x4c0));
            x20 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x4c8) - *(int64_t*)((char*)(arg1) + 0x4c0)));
            x28 = (int64_t)(call_119_1);
            if ((*(int64_t*)((char*)(arg1) + 0x4c8) - x1) >= 1) {
                auto call_120_1 = memcpy@plt(x28, x1, x20);
                *(int64_t*)((char*)(arg0) + 0x4c8) = (x28 + x20);
                x0 = (int64_t)(call_120_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x4e8) = *(int64_t*)((char*)(arg1) + 0x4e8);
        *(__int128*)((arg0 + 1240)) = *(__int128*)((arg1 + 1240));
        return x0;
        loc_9ed074:
        throw_length_error_0x5ac8b8(local_a0);
        loc_9ed07c:
        throw_length_error_0x5ac8b8(local_98);
        loc_9ed084:
        throw_length_error_0x5ac8b8(local_90);
        loc_9ed08c:
        throw_length_error_0x5ac8b8(local_88);
        loc_9ed094:
        throw_length_error_0x5ac8b8(local_80);
        loc_9ed09c:
        throw_length_error_0x5ac8b8(local_78);
        loc_9ed0a4:
        throw_length_error_0x5ac8b8(local_70);
        loc_9ed0ac:
        throw_length_error_0x5ac8b8(local_60);
        loc_9ed0b4:
        throw_length_error_0x5ac8b8(local_58);
        loc_9ed0bc:
        throw_length_error_0x5ac8b8(x21);
        loc_9ed0c4:
        throw_length_error_0x5ac8b8(local_48);
        loc_9ed0cc:
        throw_length_error_0x5ac8b8(local_40);
        loc_9ed0d4:
        throw_length_error_0x5ac8b8(local_38);
        loc_9ed0dc:
        throw_length_error_0x5ac8b8(local_28);
        loc_9ed0e4:
        throw_length_error_0x5ac8b8(x24);
        loc_9ed0ec:
        throw_length_error_0x5ac8b8(x20);
        loc_9ed0f8:
        throw_length_error_0x5ac64c(arg0);
        loc_9ed100:
        throw_length_error_0x5ac64c(x24);
        loc_9ed108:
        throw_length_error_0x5ac64c(local_d8);
        loc_9ed110:
        throw_length_error_0x5ac64c(x22);
        loc_9ed118:
        throw_length_error_0x5ac8b8(x27);
        // 0x9ec37c..0x9ed84c: 1332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 325 basic blocks (34 unwind)
    }

    // helper @ 0x9f0cd8 (400 bytes, 100 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f0cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        sub_603560((arg0 + 24), (arg1 + 24));
        sub_603560((arg0 + 48), (arg1 + 48));
        sub_603560((arg0 + 72), (arg1 + 72));
        auto call_0_4 = sub_9f17d4((arg0 + 96), (arg1 + 96));
        return call_0_4;
        // 0x9f0cd8..0x9f0e68: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0x9f0e68 (424 bytes, 106 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f0e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)((((int64_t)(x0) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x22) >= (uint64_t)(0x555555555555556)) goto loc_9f0fb4;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 * 48));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x10)));
                    *(__int128*)(x20) = *(__int128*)(x25);
                    *(int64_t*)((x20 + 0x18)) = 0;
                    *(int64_t*)((char*)(x20) + 0x20) = 0;
                    *(int64_t*)((char*)(x20) + 0x28) = 0;
                    x8 = (int64_t)((x25 + 0x18));
                    x21 = (int64_t)((x20 + 0x18));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                        *(__int128*)(x21) = *(__int128*)(x8);
                    } else {
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9f0fac;
                        x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x28));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                            x21 = (int64_t)((x21 + 0x1));
                            if (x22 != 0) goto loc_9f0f68;
                            goto loc_9f0f78;
                        }
                        auto call_9_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x20) = x22;
                        *(int64_t*)((char*)(x20) + 0x28) = call_9_1;
                        *(int64_t*)((char*)(x20) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                        x21 = (int64_t)(call_9_1);
                        loc_9f0f68:
                        auto call_10_1 = memcpy@plt(x21, x23, x22);
                        x0 = (int64_t)(call_10_1);
                        loc_9f0f78:
                        *(uint8_t*)((char*)(x21) + x22) = 0;
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                    x25 = (int64_t)((x25 + 48));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_9f0fac:
        throw_length_error_0x5ac64c(x21);
        loc_9f0fb4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f0e68..0x9f1010: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x9f1010 (220 bytes, 55 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f1010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x666666666666667)) goto loc_9f1094;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 40));
            auto call_2_2 = sub_9f1c0c(arg0, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8), x21);
            x0 = (int64_t)(call_2_2);
        }
        return x0;
        loc_9f1094:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f1010..0x9f10ec: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x9f10ec (204 bytes, 51 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f10ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0x4ec4ec4ec4ec4ec5));
            if ((uint64_t)(x21) >= (uint64_t)(0x276276276276277)) goto loc_9f1198;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 104));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_8200bc(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
                    x21 = (int64_t)((x21 + 104));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_9f1198:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f10ec..0x9f11b8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x9f11b8 (388 bytes, 97 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f11b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_9f12dc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9f12d4;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_9f1288;
                            goto loc_9f1298;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_9f1288:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_9f1298:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x18)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_9f12d4:
        throw_length_error_0x5ac64c(x20);
        loc_9f12dc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f11b8..0x9f133c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x9f133c (388 bytes, 97 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f133c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_9f1460;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9f1458;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_9f140c;
                            goto loc_9f141c;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_9f140c:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_9f141c:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x18)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_9f1458:
        throw_length_error_0x5ac64c(x20);
        loc_9f1460:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f133c..0x9f14c0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x9f14c0 (224 bytes, 56 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f14c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0x555555555555556)) goto loc_9f1544;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 48));
            auto call_2_2 = sub_9f1d40(arg0, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8), x21);
            x0 = (int64_t)(call_2_2);
        }
        return x0;
        loc_9f1544:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f14c0..0x9f15a0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9f15a0 (280 bytes, 70 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f15a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0x555555555555556)) goto loc_9f1648;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 48));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_9f1e3c(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_9f1648:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f15a0..0x9f16b8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x9f16e0 (212 bytes, 53 instructions, role=helper_d3, classCallers=712)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f16e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_9f1798;
            do {
                x22 = (int64_t)((x21 - 104));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x8 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 8));
                            x8 = (int64_t)((x8 - 16));
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_9f1748;
                    }
                    x0 = (int64_t)(x23);
                    loc_9f1748:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x40));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x38) = x0;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f179c;
        }
        return x0;
        loc_9f1798:
        x0 = (int64_t)(x20);
        loc_9f179c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x9f16e0..0x9f17b4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x9f17d4 (280 bytes, 70 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f17d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0x555555555555556)) goto loc_9f187c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 48));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_9f18ec(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_9f187c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f17d4..0x9f18ec: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x9f18ec (360 bytes, 90 instructions, role=helper_d5, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f18ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9f1a28;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_9f1978;
                goto loc_9f1988;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_9f1978:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_9f1988:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9f1a30;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_9f1a00;
                goto loc_9f1a10;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_9f1a00:
            auto call_16_1 = memcpy@plt(x21, x20, x22);
            x0 = (int64_t)(call_16_1);
            loc_9f1a10:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        return x0;
        loc_9f1a28:
        throw_length_error_0x5ac64c(arg0);
        loc_9f1a30:
        throw_length_error_0x5ac64c(x21);
        // 0x9f18ec..0x9f1a54: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x9f1a54 (380 bytes, 95 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f1a54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_NameMapperBase;
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x10);
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x10));
        x25 = (int64_t)((arg1 + 16));
        x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x26 != x25) {
            x21 = (int64_t)((arg0 + 8));
            loc_9f1ab0: // loop header
            auto call_2_1 = sub_5ff49c(x21, arg0, &local_8, sp, (x26 + 32));
            x0 = (int64_t)(call_2_1);
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)((x26 + 32));
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) goto loc_9f1b34;
                goto loc_9f1b44;
            }
            sub_5ff764(x21, x23, /* sret_x8= */ &local_10);
            *(int64_t*)(local_10) = 0;
            *(int64_t*)((char*)(local_10) + 0x8) = 0;
            *(int64_t*)((char*)(local_10) + 0x10) = local_8;
            *(int64_t*)(x22) = local_10;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            }
            auto call_7_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_9f1b34: // loop header
                int64_t prev_x8_8 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_8);
                if (x26 != 0) goto loc_9f1b34;
                goto loc_9f1b70;
            }
            loc_9f1b44:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                do {
                    bool cond_11 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_11 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_11) + 0x10)));
                } while (cond_11);
                loc_9f1b70:
                if (x26 != x25) goto loc_9f1ab0;
                goto loc_9f1b88;
            }
            x26 = (int64_t)(x9);
            if (x26 != x25) goto loc_9f1ab0;
        }
        loc_9f1b88:
        return x0;
        // 0x9f1a54..0x9f1bd0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x9f1c0c (244 bytes, 61 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f1c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != arg2) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x25) + 0x10) = 0;
                *(int64_t*)((char*)(x25) + 0x18) = 0;
                *(uint8_t*)(x25) = ((int32_t)(*(uint8_t*)(x20)));
                *(int64_t*)((x25 + 0x8)) = 0;
                x22 = (int64_t)((x25 + 0x8));
                x24 = (int64_t)((*(int64_t*)((char*)(x20) + 0x10) - *(int64_t*)((char*)(x20) + 0x8)));
                if (x24 != 0) {
                    if ((x24 & (1ULL << 63)) != 0) goto loc_9f1cd8;
                    auto call_4_1 = operator_new@plt(x24);
                    *(int64_t*)((char*)(x25) + 0x8) = call_4_1;
                    *(int64_t*)((char*)(x25) + 0x10) = call_4_1;
                    *(int64_t*)((char*)(x25) + 0x18) = (call_4_1 + (((int64_t)(x24) >> 1) << 1));
                    x0 = (int64_t)(call_4_1);
                    x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    x22 = (int64_t)((*(int64_t*)((char*)(x20) + 0x10) - *(int64_t*)((char*)(x20) + 0x8)));
                    x23 = (int64_t)(call_4_1);
                    if ((*(int64_t*)((char*)(x20) + 0x10) - x1) >= 1) {
                        auto call_5_1 = memcpy@plt(x23, x1, x22);
                        *(int64_t*)((char*)(x25) + 0x10) = (x23 + x22);
                        x0 = (int64_t)(call_5_1);
                    }
                }
                *(uint8_t*)((char*)(x25) + 0x20) = ((int32_t)(*(uint8_t*)((char*)(x20) + 0x20)));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                x20 = (int64_t)((x20 + 40));
                x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
            } while (arg2 != x20);
        }
        return x0;
        loc_9f1cd8:
        throw_length_error_0x5ac8b8(x22);
        // 0x9f1c0c..0x9f1d00: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x9f1d40 (252 bytes, 63 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f1d40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != arg2) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                *(int64_t*)((char*)(x24) + 0x18) = 0;
                *(int64_t*)((char*)(x24) + 0x20) = 0;
                *(int64_t*)(x24) = *(int64_t*)(x20);
                *(int64_t*)((x24 + 0x10)) = 0;
                x0 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) - *(int64_t*)((char*)(x20) + 0x10)));
                x22 = (int64_t)((x24 + 0x10));
                if (x0 != 0) {
                    x25 = (int64_t)(((int64_t)(x0) >> 2));
                    if (((uint64_t)(x25) >> 62) != 0) goto loc_9f1e14;
                    auto call_4_1 = operator_new@plt(x0);
                    *(int64_t*)((char*)(x24) + 0x10) = call_4_1;
                    *(int64_t*)((char*)(x24) + 0x18) = call_4_1;
                    *(int64_t*)((char*)(x24) + 0x20) = (call_4_1 + (x25 << 2));
                    x0 = (int64_t)(call_4_1);
                    x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    x22 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) - *(int64_t*)((char*)(x20) + 0x10)));
                    x23 = (int64_t)(call_4_1);
                    if ((*(int64_t*)((char*)(x20) + 0x18) - x1) >= 1) {
                        auto call_5_1 = memcpy@plt(x23, x1, x22);
                        *(int64_t*)((char*)(x24) + 0x18) = (x23 + x22);
                        x0 = (int64_t)(call_5_1);
                    }
                }
                *(int64_t*)((char*)(x24) + 0x28) = *(int64_t*)((char*)(x20) + 0x28);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                x20 = (int64_t)((x20 + 48));
                x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
            } while (arg2 != x20);
        }
        return x0;
        loc_9f1e14:
        throw_length_error_0x5ac8b8(x22);
        // 0x9f1d40..0x9f1e3c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x9f1e3c (360 bytes, 90 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f1e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9f1f78;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_9f1ec8;
                goto loc_9f1ed8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_9f1ec8:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_9f1ed8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9f1f80;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_9f1f50;
                goto loc_9f1f60;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_9f1f50:
            auto call_16_1 = memcpy@plt(x21, x20, x22);
            x0 = (int64_t)(call_16_1);
            loc_9f1f60:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        return x0;
        loc_9f1f78:
        throw_length_error_0x5ac64c(arg0);
        loc_9f1f80:
        throw_length_error_0x5ac64c(x21);
        // 0x9f1e3c..0x9f1fa4: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x11ce3c8 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto CheatGameProfileLockToggle_getRtClass_0x11ce3c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d468));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d468) = call_1_1;
            auto call_1_2 = CheatToggle_getRtClass_0x6a85a8();
            call_1_1->vfunc_8("CheatGameProfileLockToggle", call_1_2, &CheatGameProfileLockToggle_construct_0x11ce490);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d468));
        }
        return x0;
        // 0x11ce3c8..0x11ce42c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11ce490 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto CheatGameProfileLockToggle_construct_0x11ce490(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x20) = 255;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_CheatGameProfileLockToggle;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        return call_0_1;
        // 0x11ce490..0x11ce4f0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x24a4af8) ---
    //   [0] 0x11ce42c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11ce4f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6aa118  inherited, implemented by Cheat; introduced by Sexy::RtObject
    //   [3] 0x11d4f8c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x11ce4f8  own implementation (rendered above); introduced by CheatToggle
    //   [8] 0x11ce588  own implementation (rendered above); introduced by CheatToggle
    //   [9] 0x6aa3e0  inherited, implemented by CheatToggle; introduced by CheatToggle
};
