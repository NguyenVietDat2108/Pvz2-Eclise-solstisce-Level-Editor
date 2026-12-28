// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LoadNetworkServiceListener | VTable: 0x248b460 (16 virtual slots) | type_info 0x248b590
// C++ name: LoadNetworkServiceListener
// Inheritance (RTTI primary bases): LoadNetworkServiceListener -> PvZ2NetworkServiceListener -> Sexy::NetworkServiceListener
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LoadNetworkServiceListener : public PvZ2NetworkServiceListener {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20

    // vtable[1] @ 0x1072440 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1072440..0x1072444: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x10710a8 (620 bytes, 155 instructions)
    // strings: ["$.statusCode"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (x0 == arg3) {
            auto call_1_1 = sub_1632aa4(arg2, "$.statusCode", 0xffffffffffffffff);
            if (call_1_1 != -1) {
                auto vcall_2_1 = this->vfunc_9(arg1, arg2, arg3) /* LoadNetworkServiceListener::vfunc_9 */;
                x0 = (int64_t)(vcall_2_1);
            } else {
                sub_10709cc(arg2, this->ptr_18);
                sub_ce4dc8();
                auto call_3_3 = sub_cb49fc();
                x0 = (int64_t)(call_3_3);
                if (((x0) & 1) != 0) {
                    local_38 = 0;
                    local_40 = 0;
                    local_38 = 8;
                    local_48 = 0;
                    this->vfunc_13(&local_38, arg2) /* PvZ2NetworkServiceListener::vfunc_13 */;
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                    auto vcall_6_1 = ((RtObject*)(this->ptr_20))->vfunc_12();
                    x0 = (int64_t)(vcall_6_1);
                    goto loc_1071274;
                }
                local_30 = 0;
                local_38 = 0;
                local_40 = 0;
                local_50 = 0;
                local_48 = 0;
                local_20 = 0;
                auto call_7_1 = sub_1071314(x0, arg2, &local_38, &local_20);
                if (((call_7_1) & 1) != 0) {
                    local_8 = 0;
                    local_8 = 8;
                    local_18 = 0;
                    this->vfunc_13(&local_8, arg2) /* PvZ2NetworkServiceListener::vfunc_13 */;
                    if (((local_8) & 1) != 0) {
                        operator_delete@plt(local_18);
                    }
                    this->vfunc_14(&local_38) /* LoadNetworkServiceListener::vfunc_14 */;
                    this->vfunc_15() /* LoadNetworkServiceListener::vfunc_15 */;
                    goto loc_1071254;
                }
                this->vfunc_9(arg1, arg2, arg3) /* LoadNetworkServiceListener::vfunc_9 */;
                loc_1071254:
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                x0 = (int64_t)(local_48);
                if (x0 != 0) {
                    local_50 = (int64_t)(x0);
                    auto call_15_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_15_1);
                }
            }
        }
        loc_1071274:
        return x0;
        // 0x10710a8..0x1071314: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // vtable[5] @ 0x1071bf8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_9(arg1, 0) /* LoadNetworkServiceListener::vfunc_9 */;
        // 0x1071bf8..0x1071c08: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1071c08 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_9(arg1, 0) /* LoadNetworkServiceListener::vfunc_9 */;
        // 0x1071c08..0x1071c18: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1071c18 (456 bytes, 114 instructions)
    // strings: ["$.statusCode","OnlineDataPersistor (saving) failed with http error %d"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_1632aa4(arg2, "$.statusCode", 0xffffffffffffffff);
        sub_14d5764("OnlineDataPersistor (saving) failed with http error %d", call_0_1, /* sret_x8= */ &local_30);
        sub_6d0dc0(*(int64_t*)(0x25a4618), 20);
        sub_6d0dc0(*(int64_t*)(0x25a4618), 10);
        auto call_0_5 = sub_153bc10(&local_20, 255, 128, 128);
        x0 = (int64_t)(call_0_5);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        if (((local_30) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_1_1);
        }
        if (this == arg3) {
            local_8 = 0;
            local_8 = 8;
            local_18 = 0;
            this->vfunc_12(&local_8, arg2) /* PvZ2NetworkServiceListener::vfunc_12 */;
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            ((RtObject*)(this->ptr_10))->vfunc_2();
            auto vcall_5_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa578b0);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_5_2);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            x20 = (int64_t)(*(int64_t*)(vcall_5_2));
            x21 = (int64_t)(*(int64_t*)((char*)(vcall_5_2) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_6_1 = x20->vfunc_5(1);
                    x0 = (int64_t)(vcall_6_1);
                    x20 = (int64_t)((x20 + 48));
                } while (x21 != x20);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
            }
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_9_1 = sub_96c98c(x19);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0x1071c18..0x1071de0: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[14] @ 0x1071934 (552 bytes, 138 instructions)
    // strings: [" ;\\","pp.dat","snapshot1.dat","snapshot2.dat"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        sub_14fc27c(&local_8);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_11bdc8c(x19, 84, &local_8, &local_30);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_a578bc(&local_30, "pp.dat", 84);
        OfflineDataPersistor_vfunc_4_0xa57a5c(&local_30, 0);
        local_30 = (int64_t)(&vtable_OfflineDataPersistor);
        x19 = (int64_t)(&vtable_OfflineDataPersistor);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        sub_a578bc(&local_30, "snapshot1.dat", 84);
        OfflineDataPersistor_vfunc_4_0xa57a5c(&local_30, 0);
        local_30 = (int64_t)((x19 + 16));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        sub_a578bc(&local_30, "snapshot2.dat", 84);
        OfflineDataPersistor_vfunc_4_0xa57a5c(&local_30, 0);
        local_30 = (int64_t)((x19 + 16));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_10_1 = sub_14fc474(&local_8);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x1071934..0x1071b5c: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (6 unwind)
    }

    // vtable[15] @ 0x1071b5c (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa578ac);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x20->vfunc_5(1);
                x0 = (int64_t)(vcall_1_1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0x1071b5c..0x1071bf8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6ee300 (16 bytes, 4 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6ee300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x6ee300..0x6ee310: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8b1c2c (24 bytes, 6 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b1c2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x8b1c2c..0x8b1c44: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9e12bc (252 bytes, 63 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e12bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(arg1);
        if (v0_1 != 0) {
            local_0 = 0;
            local_10 = 0;
            sub_14fb0d4(arg0, sp, x8, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x9e1330
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (farg0 != 0.0f) {
            local_0 = 34;
            sub_14f8794(x0, sp, 1);
            *(float*)(&local_0) = farg0;
        } else {
            local_0 = 35;
        }
        auto call_6_1 = sub_14f8794();
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x9e12bc..0x9e13b8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa578b0 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a578b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa578b0..0xa578b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcb49fc (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb49fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208))) - 10));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(10)) {
            return (((int32_t)(((uint32_t)(1139) >> (((int32_t)((((int32_t)x8) & 0x7ff))) & 31)))) & 1);
        }
        return 0;
        // 0xcb49fc..0xcb4a28: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10709cc (752 bytes, 188 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10709cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = sub_1632aa4(arg0, "$.deltaInterval", 0xffffffffffffffff);
        x8 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(x8)) != -1) {
            sub_11400b8(arg1, ((int32_t)x8));
        }
        auto call_2_1 = sub_16328c4(arg0, "$.minVersion", g_data_0x1c7dc30);
        local_50 = 0;
        local_40 = 0;
        auto call_2_2 = strlen@plt(call_2_1);
        x21 = (int64_t)(call_2_1);
        x22 = (int64_t)(call_2_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_40 | 1));
                if (x22 != 0) goto loc_1070a98;
                goto loc_1070aa8;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_1070a98:
            memcpy@plt(x23, x21, x22);
            loc_1070aa8:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            x8 = (int64_t)(local_40);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x21) != 0) {
                local_20 = 0;
                local_30 = 0;
                if ((((int32_t)x8) & 1) == 0) {
                    local_30 = (int64_t)(local_50);
                    *(__int128*)(&local_20) = *(__int128*)(&local_40);
                } else {
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1070c60;
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)((&local_20 | 1));
                        if (x21 != 0) goto loc_1070b30;
                        goto loc_1070b40;
                    }
                    auto call_15_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_15_1);
                    loc_1070b30:
                    memcpy@plt(x23, x22, x21);
                    loc_1070b40:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                sub_1140170(arg1, &local_20);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
            auto call_20_1 = sub_75c2b8();
            std::string sso_8 = "UseHTTPTime";
            auto call_20_2 = sub_75c7c0(call_20_1, &sso_8);
            x0 = (int64_t)(call_20_2);
            x20 = (int64_t)(((int32_t)(call_20_2)));
            if ((((int32_t)x20) & 1) == 0) {
                auto call_23_1 = sub_1632aa4(arg0, "$.time", 0xffffffffffffffff);
                x0 = (int64_t)(call_23_1);
                x19 = (int64_t)(call_23_1);
                if (((int32_t)(x0)) != -1) {
                    x20 = (int64_t)TimeMgr::GetInstance();
                    auto call_26_1 = sub_111b184(x20, ((int32_t)(x19)));
                    x0 = (int64_t)(call_26_1);
                }
            }
            if (((local_40) & 1) != 0) {
                auto call_28_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_28_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_40);
        loc_1070c60:
        throw_length_error_0x5ac64c(&local_20);
        // 0x10709cc..0x1070cbc: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
    }

    // helper @ 0x1071314 (1568 bytes, 392 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1071314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10c = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_168 = 0, local_178 = 0, local_190 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        sub_16a1d28(&local_38, 0);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        auto v0_3 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        local_190 = (int64_t)(v0_2);
        *(__int128*)(&local_110) = simd_insert_u64(0.0, 0, v0_3);
        std_ios_base_init@plt(((char*)(&local_110) + 128), ((char*)(&local_110) + 24));
        double fv0_5 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_110 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_190 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_120) = fv0_5;
        std_locale_locale_ctor@plt(((char*)(&local_110) + 32));
        local_80 = 0;
        local_88 = 0;
        *(__int128*)((char*)(&local_80) + 0xd8) = 0.0;
        *(__int128*)((char*)(&local_80) + 0xc8) = 0.0;
        *(__int128*)((char*)(&local_80) + 0xb8) = 0.0;
        local_128 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)((char*)(&local_80) + 0xf8) = 0.0;
        *(__int128*)((char*)(&local_80) + 0xe8) = 0.0;
        local_90 = 0;
        sub_637210(((char*)(&local_110) + 24), &local_80);
        x19 = (int64_t)(((char*)(&local_110) + 128));
        x20 = (int64_t)(((char*)(&local_110) + 32));
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(((char*)(&local_110) + 24));
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(&local_80);
        x26 = (int64_t)(vtable_for_std_basic_stringstream_char);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_2_1 = sub_1632674(arg1);
        sub_16a1db4(&local_38, ((char*)(&local_110) + 16), call_2_1, /* sret_x8= */ &local_110);
        local_90 = 0;
        *(double*)(&local_c0) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)(&local_b0) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        local_a8 = (int64_t)(eastl_gpEmptyBucketArray);
        *(double*)(&local_f8) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        local_e0 = (int64_t)(eastl_gpEmptyBucketArray);
        *(__int128*)((char*)(x25) + 0x68) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        local_10c = 0;
        *(uint8_t*)((char*)(arg2) + 0x2d) = 0;
        sub_637518(x23, /* sret_x8= */ &local_20);
        auto call_2_4 = sub_14ff818(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), &local_80, arg3);
        x21 = (int64_t)(((int32_t)(call_2_4)));
        x22 = (int64_t)(&local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((int32_t)(local_10c)) != 0) {
            if (x22 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) + 0x18) = x0;
                    operator_delete@plt(x0);
                }
                operator_delete@plt(x22);
            }
        }
        if (x22 != 0) {
            x24 = 0;
            do {
                x25 = (int64_t)(*(int64_t*)((char*)(x23) + (x24 << 3)));
                if (x25 != 0) {
                    do {
                        x27 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x25 = (int64_t)(x27);
                    } while (x25 != 0);
                }
                *(int64_t*)((char*)(x23) + (x24 << 3)) = 0;
                x24 = (int64_t)((x24 + 1));
            } while (x24 != x22);
            local_f0 = 0;
            x8 = (int64_t)(local_e0);
            x9 = (int64_t)(local_e8);
            if (x8 != 0) {
                if ((uint64_t)(x9) >= (uint64_t)(2)) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                    if (x0 != 0) {
                        operator_delete_array@plt(x0);
                    }
                }
            }
            if (x22 == 0) goto loc_107160c;
            loc_107158c: // loop header
            x24 = 0;
            do {
                x25 = (int64_t)(*(int64_t*)((char*)(x23) + (x24 << 3)));
                if (x25 != 0) {
                    do {
                        x27 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x25 = (int64_t)(x27);
                    } while (x25 != 0);
                }
                *(int64_t*)((char*)(x23) + (x24 << 3)) = 0;
                x24 = (int64_t)((x24 + 1));
            } while (x24 != x22);
            local_b8 = 0;
            x8 = (int64_t)(local_a8);
            x9 = (int64_t)(local_b0);
            if (x8 == 0) goto loc_1071610;
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_1071610;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_1071610;
            operator_delete_array@plt(x0);
            x0 = (int64_t)(local_88);
            if (x0 != 0) goto loc_1071618;
            goto loc_107161c;
        }
        local_f0 = 0;
        if (x22 != 0) goto loc_107158c;
        loc_107160c:
        local_b8 = 0;
        loc_1071610:
        x0 = (int64_t)(local_88);
        if (x0 != 0) {
            loc_1071618:
            operator_delete@plt(x0);
        }
        loc_107161c:
        local_110 = (int64_t)((x26 + 24));
        local_190 = (int64_t)((x26 + 104));
        local_120 = (int64_t)((x26 + 64));
        local_128 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_168) & 1) != 0) {
            operator_delete@plt(local_178);
        }
        local_128 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x20);
        std_ios_base_ios_base_dtor@plt(x19);
        if (((local_68) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_10716d4;
            loc_1071680: // loop header
            if (((local_38) & 1) != 0) {
                loc_1071688: // loop header
                operator_delete@plt(local_48);
            }
            loc_1071690: // loop header
            return (((int32_t)x21) & 1);
        }
        operator_delete@plt(local_78);
        if (((local_50) & 1) == 0) goto loc_1071680;
        loc_10716d4:
        operator_delete@plt(local_60);
        if (((local_38) & 1) != 0) goto loc_1071688;
        goto loc_1071690;
        // 0x1071314..0x1071934: 392 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 108 basic blocks (5 unwind)
    }

    // helper @ 0x111b184 (124 bytes, 31 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        *(int64_t*)((char*)(arg0) + 0x48) = arg1;
        auto call_0_1 = time@plt(0);
        auto call_0_2 = sub_1457efc((arg1 - call_0_1));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x50), 0.0f); // 0x111b1b4
        x0 = (int64_t)(call_0_2);
        s0 = (float)(*(float*)((char*)(arg0) + 0x18));
        s1 = (float)(*(float*)((char*)(arg0) + 0x50));
        if (s1 != 0.0f) {
            nzcv = arm64_fcmp_nzcv((s0 - s1), 60.0f); // 0x111b1c8
            if ((s0 - s1) < 60.0f) {
                return x0;
            }
        }
        *(float*)((char*)(arg0) + 0x50) = s0;
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x111ae8c);
        // 0x111b184..0x111b200: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x11400b8 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11400b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1458c88(arg0, ((float)((int32_t)(((int32_t)(arg1))))));
        // 0x11400b8..0x11400c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1140170 (56 bytes, 14 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1140170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 8));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x1140170..0x11401a8: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1457efc (40 bytes, 10 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(int64_t*)((char*)(call_0_1) + 0xc0) = arg0;
        return call_0_1;
        // 0x1457efc..0x1457f24: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1458c88 (40 bytes, 10 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1458c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(float*)((char*)(call_0_1) + 0x154) = farg0;
        return sub_14574ac();
        // 0x1458c88..0x1458cb0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14dad74 (232 bytes, 58 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dad74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if ((uint64_t)(v0_1) < (uint64_t)(6)) {
            x0 = 0;
        } else {
            local_0 = 0;
            local_0 = 10;
            auto v2_1 = *(uint8_t*)((char*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))) + 0x4);
            auto call_2_2 = memcmp@plt((sp | 1), "RTID(", 5);
            x0 = 0;
            if (((int32_t)(((int32_t)(call_2_2)))) == 0) {
                auto v3_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                auto v3_2 = *(uint8_t*)((char*)(((((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? (arg0 + 1) : *(int64_t*)((char*)(arg0) + 0x10)) + v3_1)) - 0x1);
                x0 = (int64_t)((((int32_t)(v3_2)) == 41));
            }
        }
        return x0;
        // 0x14dad74..0x14dae5c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14dcd48 (80 bytes, 20 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dcd48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)(x0))) != 0) {
            return 1;
        }
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) != 0) {
            return 1;
        }
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != 0) {
            return 1;
        }
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) != 0) {
            return 1;
        }
        return (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) != 0);
        // 0x14dcd48..0x14dcd98: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x14dcde8 (3572 bytes, 893 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dcde8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_44 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x20 = (int64_t)(arg0);
        if ((uint64_t)(v0_1) > (uint64_t)(5)) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 10;
            auto v1_1 = *(uint8_t*)((char*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))) + 0x4);
            local_11 = (int64_t)(((int32_t)(*(int32_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))))));
            auto call_1_2 = memcmp@plt((&local_10 | 1), "RTID(", 5);
            x0 = (int64_t)(call_1_2);
            if (((int32_t)(x0)) == 0) goto loc_14dced0;
        }
        *(__int128*)(sret_x8) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = g_data_0x1c48058;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x28) = g_data_0x1c48058;
        *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
        loc_14dcea0: // loop header
        return x0;
        loc_14dced0:
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(v5_1);
        x9 = (int64_t)(*(uint8_t*)(arg0));
        if ((uint64_t)(x8) > (uint64_t)(4)) {
            x20 = (int64_t)((x8 - 5));
            x23 = (int64_t)((((((int32_t)x9) & 1) == 0) ? (arg0 + 1) : *(int64_t*)((char*)(arg0) + 0x10)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14dd9d8;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_c0 | 1));
                x25 = (int64_t)((&local_c0 | 1));
                if (x20 != 0) goto loc_14dcf5c;
                goto loc_14dcf6c;
            }
            auto call_10_1 = operator_new@plt(((x8 + 11) & 0xfffffffffffffff0));
            local_c8 = (int64_t)(x20);
            local_d0 = (int64_t)(call_10_1);
            local_c0 = (int64_t)((((x8 + 11) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_10_1);
            x25 = (int64_t)((&local_c0 | 1));
            loc_14dcf5c:
            auto call_11_1 = memcpy@plt(x21, (x23 + 5), x20);
            x0 = (int64_t)(call_11_1);
            loc_14dcf6c:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto v12_1 = *(uint8_t*)((char*)(((((local_c0) & 1) == 0) ? x25 : local_d0)) + (((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8) - 1));
            x8 = (int64_t)(local_c0);
            x9 = (int64_t)(((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
            x10 = (int64_t)((((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8) - 1));
            x20 = (int64_t)(((((local_c0) & 1) == 0) ? x25 : local_d0));
            if (((int32_t)(v12_1)) == 41) {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                x21 = (int64_t)((((uint64_t)(x9) < (uint64_t)(x10)) ? x9 : x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14dd9e0;
                if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14dcfd8;
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_14dcff8;
                goto loc_14dd008;
            }
            x22 = (int64_t)((((int32_t)x8) & 1));
            loc_14dd0d0:
            *(__int128*)(sret_x8) = 0.0;
            *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = g_data_0x1c48058;
            *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x28) = g_data_0x1c48058;
            *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
            if (((int32_t)x22) == 0) goto loc_14dcea0;
            loc_14dd0f0: // loop header
            auto call_33_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_33_1);
            goto loc_14dcea0;
        }
        throw_length_error_0x6aab58(&local_c0);
        loc_14dcfd8:
        auto call_18_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_18_1);
        loc_14dcff8:
        memcpy@plt(x22, x20, x21);
        loc_14dd008:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        if (((local_c0) & 1) == 0) {
            local_c0 = 0;
        } else {
            *(uint8_t*)(local_d0) = 0;
            local_c8 = 0;
        }
        auto call_23_1 = sub_5c4644(&local_c0, 0);
        *(__int128*)(&local_c0) = *(__int128*)(&local_10);
        local_d0 = (int64_t)(local_20);
        x0 = (int64_t)(call_23_1);
        x20 = (int64_t)(((((local_c0) & 1) == 0) ? x25 : local_20));
        x21 = (int64_t)(((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
        x22 = (int64_t)((((int32_t)(local_c0)) & 1));
        if (x21 != 0) {
            if (x21 == 1) {
                if (((int32_t)(*(uint8_t*)(x20))) == 48) goto loc_14dd0d0;
            }
            auto call_26_1 = memchr@plt(x20, 64, x21);
            x0 = (int64_t)(call_26_1);
            if (x0 != 0) {
                x26 = (int64_t)((x0 - x20));
                if (x26 != -1) {
                    local_a0 = 0;
                    local_a8 = 0;
                    local_b0 = 0;
                    x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x26)) ? x21 : x26));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14dd9e8;
                    if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14dd0fc;
                    local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_a0 | 1));
                    if (x21 != 0) goto loc_14dd11c;
                    goto loc_14dd12c;
                }
            }
        }
        goto loc_14dd0d0;
        loc_14dd0fc:
        auto call_34_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_34_1);
        loc_14dd11c:
        auto call_35_1 = memcpy@plt(x22, x20, x21);
        x0 = (int64_t)(call_35_1);
        loc_14dd12c:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        x8 = (int64_t)(local_c0);
        x20 = (int64_t)((((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8) - (x26 + 1)));
        x23 = (int64_t)((x26 + 1));
        if true {
            x25 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x25 : local_d0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14dd9f8;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_88 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_88 | 1));
                if (x20 != 0) goto loc_14dd1ac;
                goto loc_14dd1bc;
            }
            auto call_41_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_88 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_41_1);
            loc_14dd1ac:
            auto call_42_1 = memcpy@plt(x21, (x25 + x23), x20);
            x0 = (int64_t)(call_42_1);
            loc_14dd1bc:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            x8 = (int64_t)(local_a0);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_a8) != 0) {
                x9 = (int64_t)(local_88);
                x10 = (int64_t)(((((local_88) & 1) == 0) ? ((uint64_t)(local_88) >> 1) : local_90));
                if (((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_90) != 0) {
                    local_78 = 0;
                    x25 = (int64_t)(g_data_0x1c48058);
                    if (x10 == 1) {
                        if (((int32_t)(*(uint8_t*)((((((int32_t)x9) & 1) == 0) ? (&local_88 | 1) : local_98)))) == 46) goto loc_14dd268;
                    }
                    sub_14cf60c(&local_88, /* sret_x8= */ &local_10);
                    sub_14d9c50(&local_60, &local_10);
                    sub_14ddbdc(&local_78, &local_60);
                    sub_14d9e14(&local_60);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    x8 = (int64_t)(local_a0);
                    loc_14dd268:
                    x9 = (int64_t)((((int32_t)x8) & 1));
                    x20 = (int64_t)(((((int32_t)((((int32_t)x8) & 1))) == 0) ? (&local_a0 | 1) : local_b0));
                    x26 = (int64_t)((&local_a0 | 1));
                    if ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)(((((int32_t)(x9)) == 0) ? x26 : local_b0)))) - 48)))) > (uint64_t)(9)) goto loc_14dd348;
                    x21 = (int64_t)(((((int32_t)x9) == 0) ? ((uint64_t)(x8) >> 1) : local_a8));
                    if (x21 == 0) goto loc_14dd3b0;
                    auto call_52_1 = memchr@plt(x20, 46, x21);
                    x0 = (int64_t)(call_52_1);
                    if (x0 == 0) goto loc_14dd3b0;
                    x27 = (int64_t)((x0 - x20));
                    if (x27 == -1) goto loc_14dd3b0;
                    local_60 = 0;
                    local_70 = 0;
                    x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x27)) ? x21 : x27));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14dda00;
                    if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14dd3d8;
                    local_60 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_60 | 1));
                    if (x21 != 0) goto loc_14dd3f8;
                    goto loc_14dd408;
                }
            }
            *(__int128*)(sret_x8) = 0.0;
            *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = g_data_0x1c48058;
            *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x28) = g_data_0x1c48058;
            *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
            if (((local_88) & 1) != 0) {
                loc_14dd320: // loop header
                auto call_59_1 = operator_delete@plt(local_98);
                x0 = (int64_t)(call_59_1);
            }
            loc_14dd328: // loop header
            if (((local_a0) & 1) != 0) {
                auto call_61_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_61_1);
            }
            if (((int32_t)((((int32_t)(local_c0)) & 1))) != 0) goto loc_14dd0f0;
            goto loc_14dcea0;
        }
        throw_length_error_0x6aab58(&local_88);
        loc_14dd348:
        sub_14cf60c(&local_a0, /* sret_x8= */ &local_10);
        sub_14d9c50(&local_60, &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int32_t*)((sret_x8 + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = x25;
        *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x28) = x25;
        sub_14ddbdc((sret_x8 + 0x10), &local_60);
        sub_14ddbdc((sret_x8 + 32), &local_78);
        sub_14d9e14(&local_60);
        loc_14dd3c4: // loop header
        auto call_68_1 = sub_14d9e14(&local_78);
        x0 = (int64_t)(call_68_1);
        if (((local_88) & 1) == 0) goto loc_14dd328;
        goto loc_14dd320;
        loc_14dd3b0:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x28) = x25;
        *(__int128*)(sret_x8) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = x25;
        *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
        goto loc_14dd3c4;
        loc_14dd3d8:
        auto call_70_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_60 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_70_1);
        loc_14dd3f8:
        memcpy@plt(x22, x20, x21);
        loc_14dd408:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        x8 = (int64_t)(local_a0);
        x20 = (int64_t)((((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8) - (x27 + 1)));
        x23 = (int64_t)((x27 + 1));
        if true {
            x27 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : local_b0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14dda10;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_10 | 1));
                if (x20 != 0) goto loc_14dd488;
                goto loc_14dd498;
            }
            auto call_77_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_77_1);
            loc_14dd488:
            memcpy@plt(x21, (x27 + x23), x20);
            loc_14dd498:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            if (((local_a0) & 1) == 0) {
                local_a0 = 0;
            } else {
                *(uint8_t*)(local_b0) = 0;
                local_a8 = 0;
            }
            sub_5c4644(&local_a0, 0);
            *(__int128*)(&local_a0) = *(__int128*)(&local_10);
            local_b0 = (int64_t)(local_20);
            x20 = (int64_t)(((((local_a0) & 1) == 0) ? x26 : local_20));
            x21 = (int64_t)(((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
            if (x21 != 0) {
                auto call_83_1 = memchr@plt(x20, 46, x21);
                x0 = (int64_t)(call_83_1);
                if (x0 != 0) {
                    x27 = (int64_t)((x0 - x20));
                    if (x27 != -1) {
                        local_48 = 0;
                        local_58 = 0;
                        x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x27)) ? x21 : x27));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14dda18;
                        if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14dd570;
                        local_48 = (int64_t)(((int32_t)((x21 << 1))));
                        x22 = (int64_t)((&local_48 | 1));
                        if (x21 != 0) goto loc_14dd590;
                        goto loc_14dd5a0;
                    }
                }
            }
            *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x28) = x25;
            *(__int128*)(sret_x8) = 0.0;
            *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = x25;
            *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
            loc_14dd55c: // loop header
            if (((local_60) & 1) == 0) goto loc_14dd3c4;
            loc_14dd564: // loop header
            operator_delete@plt(local_70);
            goto loc_14dd3c4;
        }
        throw_length_error_0x6aab58(&local_10);
        loc_14dd570:
        auto call_92_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_48 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_92_1);
        loc_14dd590:
        memcpy@plt(x22, x20, x21);
        loc_14dd5a0:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        x8 = (int64_t)(local_a0);
        x20 = (int64_t)((((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8) - (x27 + 1)));
        x23 = (int64_t)((x27 + 1));
        if true {
            x27 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : local_b0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14dda28;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_10 | 1));
                if (x20 != 0) goto loc_14dd620;
                goto loc_14dd630;
            }
            auto call_99_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_99_1);
            loc_14dd620:
            memcpy@plt(x21, (x27 + x23), x20);
            loc_14dd630:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            if (((local_a0) & 1) == 0) {
                local_a0 = 0;
            } else {
                *(uint8_t*)(local_b0) = 0;
                local_a8 = 0;
            }
            sub_5c4644(&local_a0, 0);
            *(__int128*)(&local_a0) = *(__int128*)(&local_10);
            auto call_104_2 = atoi@plt(((((local_48) & 1) == 0) ? (&local_48 | 1) : local_58));
            auto call_104_3 = atoi@plt(((((local_60) & 1) == 0) ? (&local_60 | 1) : x23));
            local_44 = 0;
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 4;
            local_11 = 30768;
            auto call_104_4 = sub_60fb50(&local_10, ((((local_a0) & 1) == 0) ? x26 : x20), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : x28));
            *(int64_t*)((char*)(&local_a0) + 0x3f) = *(int64_t*)((char*)(call_104_4) + 0x8);
            local_d8 = (int64_t)(*(int64_t*)((char*)(call_104_4) + 0x1));
            *(int64_t*)(call_104_4) = 0;
            *(int64_t*)((char*)(call_104_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_104_4) + 0x10) = 0;
            x20 = (int64_t)(*(uint8_t*)(call_104_4));
            x21 = (int64_t)(((int32_t)(call_104_2)));
            x22 = (int64_t)(((int32_t)(call_104_3)));
            x23 = (int64_t)(*(int64_t*)((char*)(call_104_4) + 0x10));
            x27 = (int64_t)(&local_a0);
            if (((local_a0) & 1) == 0) {
                local_a0 = 0;
            } else {
                *(uint8_t*)(local_b0) = 0;
                local_a8 = 0;
            }
            sub_5c4644(&local_a0, 0);
            local_a0 = (int64_t)(((int32_t)x20));
            local_d8 = 0;
            *(int64_t*)((char*)(x27) + 0x1) = local_d8;
            local_a8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x3f));
            local_b0 = (int64_t)(x23);
            *(int64_t*)((char*)(x27) + 0x3f) = 0;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
                x20 = (int64_t)(local_a0);
            }
            sub_14d0ec8((((((int32_t)x20) & 1) == 0) ? x26 : x23), &local_44);
            local_20 = 0;
            local_30 = 0;
            local_10 = (int64_t)(((int32_t)x21));
            local_18 = (int64_t)(((int32_t)(local_44)));
            sub_14ddbdc(((char*)(&local_10) + 32), &local_78);
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(local_18));
            *(int64_t*)(sret_x8) = local_10;
            *(int32_t*)((char*)(sret_x8) + 0x10) = ((int32_t)(local_20));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
            x20 = (int64_t)(((char*)(&local_10) + 32));
            x21 = (int64_t)(local_20);
            x26 = (int64_t)(&local_10);
            if (x0 == 0) {
                auto call_110_1 = operator_new@plt(160);
                *(int64_t*)((call_110_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x30) = (call_110_1 + 48);
                *(int64_t*)((char*)(call_110_1) + 0x38) = (call_110_1 + 48);
                *(int64_t*)(call_110_1) = (call_110_1 + 0x8);
                *(int64_t*)((char*)(call_110_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x68) = (call_110_1 + 104);
                *(int64_t*)((char*)(call_110_1) + 0x70) = (call_110_1 + 104);
                *(int64_t*)((char*)(call_110_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x18) = 0;
                *(int64_t*)((char*)(x23) + 0x8d0) = call_110_1;
                *(int64_t*)((char*)(call_110_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x80) = 0;
                *(int64_t*)(&g_data_0x25998c8) = call_110_1;
                x0 = (int64_t)(call_110_1);
            }
            if (((int32_t)x21) != 0) {
                auto v112_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
                *(int32_t*)((char*)(v112_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v112_1) + 0x30))) + 1)));
                x8 = (int64_t)(v112_1);
                x9 = (int64_t)((v112_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14dd850;
                x8 = (int64_t)((x9 + 4));
                goto loc_14dd8a8;
            }
            if (x0 != 0) {
            } else {
                auto call_117_1 = operator_new@plt(160);
                *(int64_t*)((call_117_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x30) = (call_117_1 + 48);
                *(int64_t*)((char*)(call_117_1) + 0x38) = (call_117_1 + 48);
                *(int64_t*)((char*)(call_117_1) + 0x68) = (call_117_1 + 104);
                *(int64_t*)((char*)(call_117_1) + 0x70) = (call_117_1 + 104);
                *(int64_t*)(call_117_1) = (call_117_1 + 0x8);
                *(int64_t*)((char*)(call_117_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x28) = 0;
                *(int64_t*)(&g_data_0x25998c8) = call_117_1;
                *(int64_t*)((char*)(call_117_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x18) = 0;
                *(int64_t*)((char*)(x23) + 0x8d0) = call_117_1;
                *(int64_t*)((char*)(call_117_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x80) = 0;
                x0 = (int64_t)(call_117_1);
            }
            x8 = (int64_t)((x8 + 88));
            loc_14dd8a8:
            *(int64_t*)((char*)(sret_x8) + 0x18) = x8;
            *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)(local_30));
            x21 = (int64_t)((x26 + 16));
            x25 = (int64_t)(local_30);
            if (x0 == 0) {
                auto call_120_1 = operator_new@plt(160);
                *(int64_t*)((call_120_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x30) = (call_120_1 + 48);
                *(int64_t*)((char*)(call_120_1) + 0x38) = (call_120_1 + 48);
                *(int64_t*)(call_120_1) = (call_120_1 + 0x8);
                *(int64_t*)((char*)(call_120_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x68) = (call_120_1 + 104);
                *(int64_t*)((char*)(call_120_1) + 0x70) = (call_120_1 + 104);
                *(int64_t*)((char*)(call_120_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x18) = 0;
                *(int64_t*)((char*)(x23) + 0x8d0) = call_120_1;
                *(int64_t*)((char*)(call_120_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x80) = 0;
                *(int64_t*)(&g_data_0x25998c8) = call_120_1;
                x0 = (int64_t)(call_120_1);
            }
            if (((int32_t)x25) != 0) {
                auto v122_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x25) - 1))))) << 3));
                *(int32_t*)((char*)(v122_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v122_1) + 0x30))) + 1)));
                x8 = (int64_t)(v122_1);
                x9 = (int64_t)((v122_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14dd944;
                x8 = (int64_t)((x9 + 4));
                goto loc_14dd99c;
            }
            if (x0 != 0) {
            } else {
                auto call_127_1 = operator_new@plt(160);
                *(int64_t*)((char*)(call_127_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x18) = 0;
                *(int64_t*)((call_127_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x30) = (call_127_1 + 48);
                *(int64_t*)((char*)(call_127_1) + 0x38) = (call_127_1 + 48);
                *(int64_t*)((char*)(call_127_1) + 0x68) = (call_127_1 + 104);
                *(int64_t*)((char*)(call_127_1) + 0x70) = (call_127_1 + 104);
                *(int64_t*)(call_127_1) = (call_127_1 + 0x8);
                *(int64_t*)((char*)(x23) + 0x8d0) = call_127_1;
                *(int64_t*)((char*)(call_127_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x80) = 0;
                *(int64_t*)(&g_data_0x25998c8) = call_127_1;
            }
            x8 = (int64_t)((x8 + 88));
            loc_14dd99c:
            *(int64_t*)((char*)(sret_x8) + 0x28) = x8;
            sub_14d9e14(x20);
            sub_14d9e14(x21);
            if (((local_48) & 1) == 0) goto loc_14dd55c;
            operator_delete@plt(local_58);
            if (((local_60) & 1) == 0) goto loc_14dd3c4;
            goto loc_14dd564;
        }
        throw_length_error_0x6aab58(&local_10);
        loc_14dd850:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14dd8a8;
        loc_14dd944:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14dd99c;
        loc_14dd9d8:
        throw_length_error_0x5ac64c(&local_c0);
        loc_14dd9e0:
        throw_length_error_0x5ac64c(&local_10);
        loc_14dd9e8:
        throw_length_error_0x5ac64c(&local_a0);
        loc_14dd9f8:
        throw_length_error_0x5ac64c(&local_88);
        loc_14dda00:
        throw_length_error_0x5ac64c(&local_60);
        loc_14dda10:
        throw_length_error_0x5ac64c(&local_10);
        loc_14dda18:
        throw_length_error_0x5ac64c(&local_48);
        loc_14dda28:
        throw_length_error_0x5ac64c(&local_10);
        // 0x14dcde8..0x14ddbdc: 893 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 183 basic blocks (17 unwind)
    }

    // helper @ 0x14fb4e4 (360 bytes, 90 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fb4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x23 = 0;
        sub_14fa7b4(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(arg2);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x2c));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (((x0) & 1) != 0) {
            if (((int32_t)x8) == 0) goto loc_14fb540;
            x23 = (int64_t)((x21 + 40));
            goto loc_14fb588;
        }
        if (((int32_t)x8) != 0) {
            x19 = (int64_t)((x21 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x21 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x21));
            x19 = (int64_t)((x21 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
                x21 = (int64_t)((x21 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_12_1 = sub_807e00(x21, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_12_1);
                    x8 = (int64_t)(*(int32_t*)(x19));
                    x9 = (int64_t)(*(int64_t*)(x21));
                }
            }
            *(uint8_t*)((x9 + x8)) = 132;
        }
        *(int32_t*)(x19) = ((int32_t)((((int32_t)(*(int32_t*)(x19))) + 1)));
        loc_14fb60c:
        return x0;
        loc_14fb540:
        x8 = (int64_t)(*(int32_t*)((x21 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)((x21 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
            x21 = (int64_t)((x21 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                sub_807e00(x21, ((x8 + 1) - x10));
                x8 = (int64_t)(*(int32_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x21));
            }
        }
        *(uint8_t*)((x9 + x8)) = 131;
        loc_14fb588:
        *(int32_t*)(x23) = ((int32_t)((((int32_t)(*(int32_t*)(x23))) + 1)));
        sub_14d90fc(sp, arg2);
        sub_14d9294(sp, *(int64_t*)(arg0));
        auto call_9_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_9_3);
        goto loc_14fb60c;
        // 0x14fb4e4..0x14fb64c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14fb64c (432 bytes, 108 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fb64c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        sub_14fa7b4(arg0);
        auto call_0_2 = sub_14dcd48(arg2);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x2c));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (((x0) & 1) != 0) {
            if (((int32_t)x8) == 0) goto loc_14fb6a8;
            x23 = (int64_t)((x21 + 40));
            goto loc_14fb6f0;
        }
        if (((int32_t)x8) != 0) {
            x19 = (int64_t)((x21 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x21 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x21));
            x19 = (int64_t)((x21 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
                x21 = (int64_t)((x21 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_12_1 = sub_807e00(x21, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_12_1);
                    x8 = (int64_t)(*(int32_t*)(x19));
                    x9 = (int64_t)(*(int64_t*)(x21));
                }
            }
            *(uint8_t*)((x9 + x8)) = 132;
        }
        *(int32_t*)(x19) = ((int32_t)((((int32_t)(*(int32_t*)(x19))) + 1)));
        loc_14fb790:
        return x0;
        loc_14fb6a8:
        x8 = (int64_t)(*(int32_t*)((x21 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)((x21 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
            x21 = (int64_t)((x21 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                sub_807e00(x21, ((x8 + 1) - x10));
                x8 = (int64_t)(*(int32_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x21));
            }
        }
        *(uint8_t*)((x9 + x8)) = 131;
        loc_14fb6f0:
        *(int32_t*)(x23) = ((int32_t)((((int32_t)(*(int32_t*)(x23))) + 1)));
        sub_14fb7fc(&local_8, arg2);
        sub_14dde58(&local_8, *(int64_t*)(arg0));
        auto call_9_3 = sub_14d8788();
        sub_14d89ec(call_9_3, local_28);
        auto call_9_5 = sub_14d8788();
        auto call_9_6 = sub_14d89ec(call_9_5, local_18);
        x0 = (int64_t)(call_9_6);
        goto loc_14fb790;
        // 0x14fb64c..0x14fb7fc: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14fb7fc (160 bytes, 40 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fb7fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, *(int32_t*)((char*)(arg0) + 0x10));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, *(int32_t*)((char*)(arg0) + 0x10));
        *(int64_t*)((char*)(arg0) + 0x18) = call_0_4;
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        auto call_0_5 = sub_14d8788();
        sub_14d89c4(call_0_5, *(int32_t*)((char*)(arg0) + 0x20));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d896c(call_0_7, *(int32_t*)((char*)(arg0) + 0x20));
        *(int64_t*)((char*)(arg0) + 0x28) = call_0_8;
        return call_0_8;
        // 0x14fb7fc..0x14fb89c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x14ff818 (232 bytes, 58 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14ff818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        pthread_mutex_lock@plt(g_data_0x2599a28);
        x19 = (int64_t)(arg2);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599ac0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_14ff850: // loop header
            auto call_1_1 = sub_14ff9e0(g_data_0x2599a50, arg0, arg1, arg2);
            pthread_mutex_unlock@plt(g_data_0x2599a28);
            return (((int32_t)(((int32_t)(call_1_1)))) & 1);
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x2599ac0);
        if (((int32_t)(call_2_1)) == 0) goto loc_14ff850;
        *(int64_t*)(g_data_0x2599a50) = 0;
        memset@plt((g_data_0x2599a50 + 0x10), 0, 96);
        __cxa_atexit@plt(g_data_0x14ff900, g_data_0x2599a50, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2599ac0);
        goto loc_14ff850;
        // 0x14ff818..0x14ff900: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x14ff900 (224 bytes, 56 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14ff900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            x0->vfunc_0();
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x60) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                goto loc_14ff984;
            }
            x0 = (int64_t)(x20);
            loc_14ff984:
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x14ff900..0x14ff9e0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x14ff9e0 (712 bytes, 178 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14ff9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != 0) {
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) goto loc_14ffa70;
            loc_14ffa28: // loop header
            *(uint16_t*)(arg3) = 0;
            goto loc_14ffa7c;
        }
        sub_1730638(&vtable_Sexy_RtSerial_JsonParser_FeastClient);
        auto call_3_2 = sub_15596e0(0);
        *(int64_t*)(arg0) = call_3_2;
        sub_150540c(arg0, call_3_2);
        ((RtObject*)(*(int64_t*)(arg0)))->vfunc_4();
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) goto loc_14ffa28;
        loc_14ffa70:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
        *(int64_t*)((char*)(arg3) + 0x8) = 0;
        loc_14ffa7c:
        auto vcall_5_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_6(arg1, 4);
        x22 = (int64_t)(vcall_5_1);
        if (x22 != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = arg2;
            sub_1505a58(arg0, x22);
            x22->vfunc_0();
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
            }
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg0) + 0x58);
            x0 = 1;
            goto loc_14ffc50;
        }
        auto vcall_12_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_7(&local_40, &local_38);
        local_30 = 0;
        local_20 = 0;
        auto call_12_2 = strlen@plt(vcall_12_1);
        x21 = (int64_t)(call_12_2);
        x22 = (int64_t)(vcall_12_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                x24 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_14ffb88;
                goto loc_14ffb98;
            }
            auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_16_1);
            x24 = (int64_t)((&local_20 | 1));
            loc_14ffb88:
            memcpy@plt(x23, x22, x21);
            loc_14ffb98:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            sub_14d5764("(Line %lu) : syntax error(column %lu) : %s", local_40, local_38, ((((local_20) & 1) == 0) ? x24 : local_30), /* sret_x8= */ &local_8);
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                *(uint16_t*)(arg3) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
                *(int64_t*)((char*)(arg3) + 0x8) = 0;
            }
            sub_5c4644(arg3, 0);
            *(int64_t*)((char*)(arg3) + 0x10) = local_18;
            *(__int128*)(arg3) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
            }
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg0) + 0x58);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x0 = 0;
            loc_14ffc50:
            return x0;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x14ff9e0..0x14ffca8: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0x150540c (1256 bytes, 314 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_150540c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg1->vfunc_3("start", "object", 0);
        auto vcall_0_2 = arg1->vfunc_1();
        vcall_0_2->vfunc_1(1);
        vcall_0_2->vfunc_3(0);
        vcall_0_2->vfunc_2(0, ".");
        vcall_0_2->vfunc_3(1);
        auto vcall_0_7 = vcall_0_2->vfunc_11(1);
        vcall_0_2->vfunc_2(0, vcall_0_7);
        auto vcall_0_9 = vcall_0_2->vfunc_11(2);
        vcall_0_2->vfunc_2(0, vcall_0_9);
        vcall_0_2->vfunc_2(9, "\\/\\*");
        vcall_0_2->vfunc_4(9, g_data_0x15059a4);
        auto vcall_0_13 = vcall_0_2->vfunc_11(10);
        vcall_0_2->vfunc_2(2, vcall_0_13);
        vcall_0_2->vfunc_2(4, "(\\-)?(([0-9]+[Ee][\\+\\-]?[0-9]+)|([0-9]*\\.[0-9]+([Ee][\\+\\-]?[0-9]+)?)|([0-9]+\\.[0-9]*([Ee][\\+\\-]?[0-9]+)?))");
        vcall_0_2->vfunc_2(5, "(\\-)?[0-9]+");
        vcall_0_2->vfunc_2(6, "0[xX][0-9a-fA-F]+");
        arg1->vfunc_2("STRING", 2, 1);
        arg1->vfunc_2("FLOAT", 4, 2);
        arg1->vfunc_2("DECINTEGER", 5, 3);
        arg1->vfunc_2("HEXINTEGER", 6, 4);
        arg1->vfunc_3("integer", "DECINTEGER", 0);
        arg1->vfunc_3("integer", "HEXINTEGER", 0);
        arg1->vfunc_3("object", "'{':0 '}'", 6);
        arg1->vfunc_3("object", "'{' kvp_list:1 '}'", 7);
        arg1->vfunc_3("array", "'[':0 ']'", 8);
        arg1->vfunc_3("array", "'[' element_list:1 ']'", 9);
        arg1->vfunc_3("kvp_list", "kvp", 0);
        arg1->vfunc_3("kvp_list", "kvp_list:1 ',' kvp:2", 5);
        arg1->vfunc_3("kvp", "STRING:1 ':' value:2", 10);
        arg1->vfunc_3("element_list", "element", 0);
        arg1->vfunc_3("element_list", "element_list:1 ',' element:2", 5);
        arg1->vfunc_3("element", "value:1", 11);
        arg1->vfunc_3("value", "STRING", 0);
        arg1->vfunc_3("value", "integer", 0);
        arg1->vfunc_3("value", "FLOAT", 0);
        arg1->vfunc_3("value", "object", 0);
        arg1->vfunc_3("value", "array", 0);
        arg1->vfunc_3("value", "\"true\":0", 12);
        arg1->vfunc_3("value", "\"false\":0", 13);
        return arg1->vfunc_3("value", "\"null\":0", 14);
        // 0x150540c..0x15058f4: 314 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15059a4 (180 bytes, 45 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_15059a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0;
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(((int32_t)(arg3)));
        loc_15059c4: // loop header
        auto vcall_1_1 = arg0->vfunc_8(1);
        x8 = (int64_t)((((int32_t)(vcall_1_1)) & 255));
        if (((int32_t)(x8)) != 42) {
            if (((int32_t)x8) != 0) goto loc_15059c4;
            goto loc_1505a2c;
        }
        auto vcall_4_1 = arg0->vfunc_8(0);
        if (((int32_t)((((int32_t)(vcall_4_1)) & 255))) != 47) goto loc_15059c4;
        arg0->vfunc_8(1);
        *(int64_t*)(arg1) = 0;
        x20 = 1;
        loc_1505a44:
        return ((int32_t)x20);
        loc_1505a2c:
        strncpy@plt(arg2, "Found block comment without terminating \"*/\"", ((int32_t)(x22)));
        x20 = 0;
        goto loc_1505a44;
        // 0x15059a4..0x1505a58: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1505a58 (6808 bytes, 1702 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1505a58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        float s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto vcall_1_1 = arg1->vfunc_1();
            x0 = (int64_t)(vcall_1_1);
            x8 = (int64_t)((vcall_1_1 - 1));
            if ((uint64_t)((x0 - 1)) <= (uint64_t)(13)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4e5fc) + (x8 << 2)) + g_data_0x1c4e5fc)))))) { // jump table @ 0x1c4e5fc
                    case 0: goto loc_1505ac4;
                    case 1: goto loc_1505e60;
                    case 2: goto loc_1505d14;
                    case 3: goto loc_1505d94;
                    case 4: goto loc_1505bcc;
                    case 5: goto loc_1505ef0;
                    case 6: goto loc_1505f88;
                    case 7: goto loc_1505e14;
                    case 8: goto loc_150600c;
                    case 9: goto loc_1505c80;
                    case 10: goto loc_1505fd0;
                    case 11: goto loc_1505b48;
                    case 12: goto loc_1505bfc;
                    case 13: goto loc_1505f38;
                    default: goto loc_15071ac;
                }
                loc_1505ac4:
                arg1->vfunc_2();
                sub_15074f0(/* sret_x8= */ &local_50);
                local_28 = 0;
                local_30 = 0;
                local_20 = 0;
                x8 = (int64_t)(local_50);
                x9 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
                x20 = (int64_t)(&local_50);
                if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_58) == 0) goto loc_15072b8;
                int64_t prev_x20_4 = x20;
                x20 = (int64_t)((((uint64_t)((x9 - 1)) < (uint64_t)((x9 - 2))) ? (x9 - 1) : (x9 - 2)));
                x23 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (prev_x20_4 | 1) : local_60));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_15072c0;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x20 << 1))));
                    x21 = (int64_t)((&local_20 | 1));
                    if (x20 != 0) goto loc_15060ac;
                    goto loc_15060bc;
                }
                auto call_51_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_51_1);
                loc_15060ac:
                memcpy@plt(x21, (x23 + 1), x20);
                loc_15060bc:
                *(uint8_t*)((char*)(x21) + x20) = 0;
                if (((local_50) & 1) == 0) {
                    local_50 = 0;
                } else {
                    *(uint8_t*)(local_60) = 0;
                    local_58 = 0;
                }
                sub_5c4644(&local_50, 0);
                local_60 = (int64_t)(local_30);
                *(__int128*)(&local_50) = *(__int128*)(&local_20);
                auto call_60_2 = sub_14dad74(&local_50);
                if (((call_60_2) & 1) != 0) {
                    sub_14dcde8(&local_50, /* sret_x8= */ &local_20);
                    auto v61_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v61_2) == 0) goto loc_1506798;
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    sub_14fb64c(x20, sp, &local_20);
                    goto loc_1507110;
                }
                auto call_63_1 = sub_1507688(&local_50);
                if (((call_63_1) & 1) != 0) {
                    local_20 = 0;
                    local_28 = 0;
                    local_30 = 0;
                    sub_1507868(&local_20, &local_50);
                    auto v64_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v64_2) == 0) goto loc_1506d98;
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    sub_14fa7b4(x20, sp);
                    auto call_65_2 = sub_14fa110(x20, &local_20);
                    x0 = (int64_t)(call_65_2);
                    goto loc_150727c;
                }
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                sub_1507eac(&local_20, &local_50);
                auto v104_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v104_2) != 0) {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    sub_14fa7b4(x20, sp);
                    auto call_105_2 = sub_14f9dbc(x20, &local_20);
                    x0 = (int64_t)(call_105_2);
                    goto loc_150727c;
                }
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x9);
                    goto loc_1507264;
                }
                x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1507324;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x19) >= (uint64_t)(23)) goto loc_1507230;
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_1507250;
                goto loc_1507260;
            }
        }
        loc_15071ac: // loop header
        return x0;
        loc_1505b48:
        auto v8_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v8_1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_9_1 = sub_14fa7b4(x20, &local_20);
            x0 = (int64_t)(call_9_1);
            x19 = (int64_t)(*(int64_t*)(x20));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) goto loc_15069ec;
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x20 = (int64_t)((x19 + 0x28));
            if (x9 != 0) goto loc_1506990;
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
            x19 = (int64_t)((x19 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) > (uint64_t)(x8)) goto loc_1506990;
            auto call_12_1 = sub_807e00(x19, ((x8 + 1) - x10));
            x0 = (int64_t)(call_12_1);
            goto loc_1506988;
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15072b0;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_1506928;
                goto loc_1506938;
            }
            auto call_164_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_164_1);
            loc_1506928:
            memcpy@plt(x22, x21, x19);
            loc_1506938:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        auto call_167_1 = sub_14fa7b4(x20, &local_20);
        x0 = (int64_t)(call_167_1);
        x19 = (int64_t)(*(int64_t*)(x20));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) == 0) {
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x20 = (int64_t)((x19 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
                x19 = (int64_t)((x19 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_170_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_170_1);
                    loc_1506988:
                    x8 = (int64_t)(*(int32_t*)(x20));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            loc_1506990:
            *(uint8_t*)((x9 + x8)) = 1;
            goto loc_1506a38;
        }
        loc_15069ec:
        x20 = (int64_t)((x19 + 40));
        loc_1506a38:
        *(int32_t*)(x20) = ((int32_t)((((int32_t)(*(int32_t*)(x20))) + 1)));
        if (((local_20) & 1) == 0) {
        } else {
            loc_15071a4:
            x0 = (int64_t)(local_30);
            loc_15071a8: // loop header
            auto call_298_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_298_1);
        }
        goto loc_15071ac;
        loc_1505bcc:
        auto vcall_13_1 = arg1->vfunc_5(0);
        sub_1505a58(arg0, vcall_13_1);
        x0 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg1));
        loc_1506354:
        auto vcall_81_1 = x0->vfunc_5();
        auto call_81_2 = sub_1505a58(arg0, vcall_81_1);
        x0 = (int64_t)(call_81_2);
        goto loc_15071ac;
        loc_1505bfc:
        auto v14_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v14_1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_15_1 = sub_14fa7b4(x20, &local_20);
            x0 = (int64_t)(call_15_1);
            x19 = (int64_t)(*(int64_t*)(x20));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) goto loc_15069ec;
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x20 = (int64_t)((x19 + 0x28));
            if (x9 != 0) goto loc_1506a30;
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
            x19 = (int64_t)((x19 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) > (uint64_t)(x8)) goto loc_1506a30;
            auto call_18_1 = sub_807e00(x19, ((x8 + 1) - x10));
            x0 = (int64_t)(call_18_1);
            goto loc_1506a28;
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15072b0;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_15069c0;
                goto loc_15069d0;
            }
            auto call_173_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_173_1);
            loc_15069c0:
            memcpy@plt(x22, x21, x19);
            loc_15069d0:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        auto call_176_1 = sub_14fa7b4(x20, &local_20);
        x0 = (int64_t)(call_176_1);
        x19 = (int64_t)(*(int64_t*)(x20));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) == 0) goto loc_15069f4;
        goto loc_15069ec;
        loc_1505c80:
        auto vcall_19_1 = arg1->vfunc_5(0);
        vcall_19_1->vfunc_2();
        sub_15074f0(/* sret_x8= */ &local_20);
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)(local_20);
        x9 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        x21 = (int64_t)(&local_20);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28) != 0) {
            int64_t prev_x21_20 = x21;
            x21 = (int64_t)((((uint64_t)((x9 - 1)) < (uint64_t)((x9 - 2))) ? (x9 - 1) : (x9 - 2)));
            x24 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (prev_x21_20 | 1) : local_30));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_15072d0;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_1506068;
                goto loc_1506078;
            }
            auto call_47_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_47_1);
            x23 = (int64_t)(((x21 + 16) & 0xfffffffffffffff0));
            loc_1506068:
            memcpy@plt(x22, (x24 + 1), x21);
            loc_1506078:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            if (((local_20) & 1) == 0) {
                local_20 = 0;
            } else {
                *(uint8_t*)(local_30) = 0;
                local_28 = 0;
            }
            sub_5c4644(&local_20, 0);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_30 = (int64_t)(local_60);
            *(__int128*)(&local_20) = *(__int128*)(&local_50);
            sub_1507eac(&local_50, &local_20);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x21 != *(int64_t*)((char*)(arg0) + 0x38)) {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if (((local_50) & 1) != 0) goto loc_15063a8;
                *(int64_t*)((char*)(x21) + 0x10) = local_60;
                *(__int128*)(x21) = *(__int128*)(&local_50);
                goto loc_15067f8;
            }
            sub_5ac6ac((arg0 + 40), &local_50);
            loc_1506804:
            auto vcall_146_1 = arg1->vfunc_5(1);
            auto call_146_2 = sub_1505a58(arg0, vcall_146_1);
            x0 = (int64_t)(call_146_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) != 0) {
                auto call_147_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                x0 = (int64_t)(call_147_1);
            }
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            if (((local_50) & 1) == 0) {
            } else {
                loc_1507194:
                auto call_295_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_295_1);
            }
            loc_150719c:
            if (((local_20) & 1) == 0) goto loc_15071ac;
            goto loc_15071a4;
        }
        throw_length_error_0x6aab58(&local_50);
        loc_1505d14:
        arg1->vfunc_2();
        sub_15074f0(/* sret_x8= */ &local_20);
        auto call_24_3 = atoi@plt(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30));
        auto v24_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(((int32_t)(call_24_3)));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v24_4) != 0) {
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_25_1 = sub_14fa434(x20, &local_50, ((int32_t)x21));
            x0 = (int64_t)(call_25_1);
        } else {
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(x9);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15072f4;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_50 = (int64_t)(((int32_t)((x19 << 1))));
                    x23 = (int64_t)((&local_50 | 1));
                    if (x19 != 0) goto loc_1506a70;
                    goto loc_1506a80;
                }
                auto call_185_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_185_1);
                loc_1506a70:
                memcpy@plt(x23, x22, x19);
                loc_1506a80:
                *(uint8_t*)((char*)(x23) + x19) = 0;
            }
            auto call_188_1 = sub_14fa434(x20, &local_50, ((int32_t)x21));
            x0 = (int64_t)(call_188_1);
        }
        loc_150718c:
        if (((local_50) & 1) == 0) goto loc_150719c;
        goto loc_1507194;
        loc_1505d94:
        arg1->vfunc_2();
        sub_15074f0(/* sret_x8= */ &local_20);
        sub_14d0ec8(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), sp);
        auto v26_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v26_4) != 0) {
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_27_1 = sub_14fa434(x20, &local_50, local_0);
            x0 = (int64_t)(call_27_1);
        } else {
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(x9);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15072fc;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_50 = (int64_t)(((int32_t)((x19 << 1))));
                    x22 = (int64_t)((&local_50 | 1));
                    if (x19 != 0) goto loc_1506d70;
                    goto loc_1506d80;
                }
                auto call_226_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_226_1);
                loc_1506d70:
                memcpy@plt(x22, x21, x19);
                loc_1506d80:
                *(uint8_t*)((char*)(x22) + x19) = 0;
            }
            auto call_229_1 = sub_14fa434(x20, &local_50, local_0);
            x0 = (int64_t)(call_229_1);
        }
        goto loc_150718c;
        loc_1505e14:
        auto v28_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v28_1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_29_1 = sub_5b2440(x20, &local_20, 0, 253);
            x0 = (int64_t)(call_29_1);
        } else {
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x9);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_15072b0;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_1506ab8;
                    goto loc_1506ac8;
                }
                auto call_189_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_189_1);
                loc_1506ab8:
                memcpy@plt(x23, x22, x21);
                loc_1506ac8:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_192_1 = sub_5b2440(x20, &local_20, 0, 253);
            x0 = (int64_t)(call_192_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_194_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_194_1);
        }
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10) = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10) - 1);
        x19 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) == 0) {
            loc_1506d08:
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x20 = (int64_t)((x19 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
                x19 = (int64_t)((x19 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_224_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_224_1);
                    x8 = (int64_t)(*(int32_t*)(x20));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            x8 = (int64_t)((x9 + x8));
            x9 = 254;
            goto loc_1506f58;
        }
        loc_1506f0c:
        x20 = (int64_t)((x19 + 40));
        loc_1506f5c:
        *(int32_t*)(x20) = ((int32_t)((((int32_t)(*(int32_t*)(x20))) + 1)));
        goto loc_15071ac;
        loc_1505e60:
        arg1->vfunc_2();
        sub_15074f0(/* sret_x8= */ &local_20);
        auto call_30_3 = atof@plt(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30));
        auto v30_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        nzcv = arm64_fcmp_nzcv(call_30_3, ((double)(((float)(call_30_3))))); // 0x1505ec4
        x8 = (int64_t)(((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v30_4));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        d8 = (double)(call_30_3);
        s9 = (float)(((float)(call_30_3)));
        if (d8 == ((double)(((float)(d8))))) {
            if (x8 == 0) goto loc_15065c4;
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_32_1 = sub_9e12bc(x20, &local_50, d9);
            x0 = (int64_t)(call_32_1);
            goto loc_150718c;
        }
        if (x8 != 0) {
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_75_1 = sub_15081ec(x20, &local_50, d8);
            x0 = (int64_t)(call_75_1);
        } else {
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(x9);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1507314;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_50 = (int64_t)(((int32_t)((x19 << 1))));
                    x22 = (int64_t)((&local_50 | 1));
                    if (x19 != 0) goto loc_1507168;
                    goto loc_1507178;
                }
                auto call_290_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_290_1);
                loc_1507168:
                memcpy@plt(x22, x21, x19);
                loc_1507178:
                *(uint8_t*)((char*)(x22) + x19) = 0;
            }
            auto call_293_1 = sub_15081ec(x20, &local_50, d8);
            x0 = (int64_t)(call_293_1);
        }
        goto loc_150718c;
        loc_1505ef0:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            auto v34_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((x8 - 1)) >> 3) & 0x1ffffffffffffff8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((v34_1 & (1 << (((x8 - 1) & 63) & 63))) == 0) goto loc_15065f0;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_604a58(x20, &local_20);
            goto loc_1506ed8;
        }
        sub_14f22a0(*(int64_t*)((char*)(arg0) + 0x8));
        loc_1506ee8:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(arg0) + 0x18) != 0) {
            loc_1506ef4: // loop header
            *(int64_t*)((char*)(x0) + 0x10) = (*(int64_t*)((char*)(x0) + 0x10) - 1);
            x19 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) == 0) goto loc_1506f14;
            goto loc_1506f0c;
        }
        loc_1507064:
        auto call_274_1 = sub_15004a8();
        x0 = (int64_t)(call_274_1);
        goto loc_15071ac;
        loc_1505f38:
        auto v36_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v36_1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            sub_14fb4e4(x20, &local_20, &local_50);
        } else {
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x9);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15072b0;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x19 << 1))));
                    x22 = (int64_t)((&local_20 | 1));
                    if (x19 != 0) goto loc_1506b30;
                    goto loc_1506b40;
                }
                auto call_197_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_197_1);
                loc_1506b30:
                memcpy@plt(x22, x21, x19);
                loc_1506b40:
                *(uint8_t*)((char*)(x22) + x19) = 0;
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            sub_14fb4e4(x20, &local_20, &local_50);
        }
        auto call_201_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_201_1);
        if (((local_20) & 1) == 0) {
            goto loc_15071ac;
        }
        goto loc_15071a4;
        loc_1505f88:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            auto v39_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((x8 - 1)) >> 3) & 0x1ffffffffffffff8));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((v39_1 & (1 << (((x8 - 1) & 63) & 63))) == 0) goto loc_150661c;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_604a58(x21, &local_20);
            goto loc_1506fac;
        }
        sub_14f22a0(*(int64_t*)((char*)(arg0) + 0x8));
        loc_1506fbc:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_15072e8;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v270_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8();
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        }
        *(int64_t*)((char*)(arg0) + 0x18) = (x8 + 1);
        auto v273_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((x8 & 63) & 63))));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v273_1;
        auto vcall_273_2 = arg1->vfunc_5(0);
        sub_150835c(arg0, vcall_273_2);
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) - 1);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((*(int64_t*)((char*)(arg0) + 0x18) - 1) != 0) goto loc_1506ef4;
        goto loc_1507064;
        loc_1505fd0:
        auto v41_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x48) - 1)) >> 3) & 0x1ffffffffffffff8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x48) - 1) & 63) & 63)) & v41_1) != 0) {
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x60)) - 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x60)) - 0x4))) + 1)));
        } else {
            x0 = (int64_t)(arg1);
            x8 = (int64_t)(*(int64_t*)(arg1));
            goto loc_1506354;
        }
        goto loc_15071ac;
        loc_150600c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x21 = (int64_t)((arg0 + 64));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_15072d8;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v46_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(x21);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        }
        *(int64_t*)((char*)(arg0) + 0x48) = (x8 + 1);
        auto v91_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) | (1 << ((x8 & 63) & 63)));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v91_1;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x68))) {
            *(int32_t*)(x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x60) = (x8 + 0x4);
        } else {
            sub_7be730((arg0 + 88), &local_20);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)((arg0 + 16));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_15072e0;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v97_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        }
        *(int64_t*)((char*)(arg0) + 0x18) = (x8 + 1);
        auto v100_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) | (1 << ((x8 & 63) & 63)));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v100_1;
        auto vcall_100_2 = arg1->vfunc_5(0);
        sub_150835c(arg0, vcall_100_2);
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) - 1);
        *(int64_t*)((char*)(arg0) + 0x60) = (*(int64_t*)((char*)(arg0) + 0x60) - 0x4);
        *(int64_t*)((char*)(arg0) + 0x48) = (*(int64_t*)((char*)(arg0) + 0x48) - 1);
        auto v100_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 2)) >> 3) & 0x1ffffffffffffff8));
        x23 = (int64_t)(*(int32_t*)((*(int64_t*)((char*)(arg0) + 0x60) - 0x4)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((v100_4 & (1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 2) & 63) & 63))) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_5b2440(x24, &local_20, ((int32_t)x23), 253);
        } else {
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x9);
            } else {
                x25 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_15072b0;
                x1 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x25) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x25 << 1))));
                    x27 = (int64_t)((&local_20 | 1));
                    if (x25 != 0) goto loc_1506b98;
                    goto loc_1506ba4;
                }
                auto call_203_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_203_1);
                loc_1506b98:
                memcpy@plt(x27, x1, x25);
                loc_1506ba4:
                *(uint8_t*)((char*)(x27) + x25) = 0;
            }
            sub_5b2440(x24, &local_20, ((int32_t)x23), 253);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_15072d8;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v212_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(x21);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        }
        *(int64_t*)((char*)(arg0) + 0x48) = (x8 + 1);
        auto v215_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((x8 & 63) & 63))));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v215_1;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_15072e0;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v218_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        }
        *(int64_t*)((char*)(arg0) + 0x18) = (x8 + 1);
        auto v221_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) | (1 << ((x8 & 63) & 63)));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v221_1;
        auto vcall_221_2 = arg1->vfunc_5(0);
        auto call_221_3 = sub_150835c(arg0, vcall_221_2);
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) - 1);
        *(int64_t*)((char*)(arg0) + 0x48) = (*(int64_t*)((char*)(arg0) + 0x48) - 1);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10) = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10) - 1);
        x0 = (int64_t)(call_221_3);
        x19 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) goto loc_1506f0c;
        goto loc_1506d08;
        loc_15063a8:
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_15067e4;
                goto loc_15067f4;
            }
            auto call_142_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_142_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_142_1);
            loc_15067e4:
            memcpy@plt(x21, x23, x22);
            loc_15067f4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_15067f8:
            *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 24);
            goto loc_1506804;
        }
        throw_length_error_0x5ac64c(x21);
        loc_15065c4:
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x9);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1507304;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x19 != 0) goto loc_1506e70;
                goto loc_1506e80;
            }
            auto call_242_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_242_1);
            loc_1506e70:
            memcpy@plt(x22, x21, x19);
            loc_1506e80:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        auto call_245_1 = sub_9e12bc(x20, &local_50, d9);
        x0 = (int64_t)(call_245_1);
        goto loc_150718c;
        loc_15065f0:
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_15072b0;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_1506eb8;
                goto loc_1506ec8;
            }
            auto call_246_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_246_1);
            loc_1506eb8:
            memcpy@plt(x23, x22, x21);
            loc_1506ec8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_604a58(x20, &local_20);
        loc_1506ed8:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        goto loc_1506ee8;
        loc_150661c:
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_15072b0;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_1506f8c;
                goto loc_1506f9c;
            }
            auto call_261_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_261_1);
            loc_1506f8c:
            memcpy@plt(x24, x23, x22);
            loc_1506f9c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_604a58(x21, &local_20);
        loc_1506fac:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        goto loc_1506fbc;
        loc_1506798:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x9);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_150730c;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_15070ec;
                goto loc_15070fc;
            }
            auto call_283_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_283_1);
            loc_15070ec:
            memcpy@plt(x22, x21, x19);
            loc_15070fc:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        sub_14fb64c(x20, sp, &local_20);
        loc_1507110:
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_289_1 = sub_14d8788();
        sub_14d89ec(call_289_1, local_40);
        auto call_289_3 = sub_14d8788();
        auto call_289_4 = sub_14d89ec(call_289_3, local_30);
        x0 = (int64_t)(call_289_4);
        loc_150729c:
        if (((local_50) & 1) == 0) goto loc_15071ac;
        x0 = (int64_t)(local_60);
        goto loc_15071a8;
        loc_15069f4:
        x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x19));
        x20 = (int64_t)((x19 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
            x19 = (int64_t)((x19 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                auto call_180_1 = sub_807e00(x19, ((x8 + 1) - x10));
                x0 = (int64_t)(call_180_1);
                loc_1506a28:
                x8 = (int64_t)(*(int32_t*)(x20));
                x9 = (int64_t)(*(int64_t*)(x19));
            }
        }
        loc_1506a30:
        *(uint8_t*)((x9 + x8)) = 0;
        goto loc_1506a38;
        loc_1506d98:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x9);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_150731c;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_1507200;
                goto loc_1507210;
            }
            auto call_301_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_301_1);
            loc_1507200:
            memcpy@plt(x22, x21, x19);
            loc_1507210:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        sub_14fa7b4(x20, sp);
        auto call_304_2 = sub_14fa110(x20, &local_20);
        x0 = (int64_t)(call_304_2);
        loc_150727c:
        if (((local_0) & 1) != 0) {
            auto call_310_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_310_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_312_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_312_1);
        }
        goto loc_150729c;
        loc_1506f14:
        x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x19));
        x20 = (int64_t)((x19 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
            x19 = (int64_t)((x19 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                auto call_257_1 = sub_807e00(x19, ((x8 + 1) - x10));
                x0 = (int64_t)(call_257_1);
                x8 = (int64_t)(*(int32_t*)(x20));
                x9 = (int64_t)(*(int64_t*)(x19));
            }
        }
        x8 = (int64_t)((x9 + x8));
        x9 = 255;
        loc_1506f58:
        *(uint8_t*)(x8) = ((int32_t)x9);
        goto loc_1506f5c;
        loc_1507230:
        auto call_305_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_305_1);
        loc_1507250:
        memcpy@plt(x22, x21, x19);
        loc_1507260:
        *(uint8_t*)((char*)(x22) + x19) = 0;
        loc_1507264:
        sub_14fa7b4(x20, sp);
        auto call_308_2 = sub_14f9dbc(x20, &local_20);
        x0 = (int64_t)(call_308_2);
        goto loc_150727c;
        loc_15072b0:
        throw_length_error_0x5ac64c(&local_20);
        loc_15072b8:
        throw_length_error_0x6aab58(&local_20);
        loc_15072c0:
        throw_length_error_0x5ac64c(&local_20);
        loc_15072d0:
        throw_length_error_0x5ac64c(&local_50);
        loc_15072d8:
        throw_length_error_0x5ac8b8(x21);
        loc_15072e0:
        throw_length_error_0x5ac8b8(x22);
        loc_15072e8:
        throw_length_error_0x5ac8b8();
        loc_15072f4:
        throw_length_error_0x5ac64c(&local_50);
        loc_15072fc:
        throw_length_error_0x5ac64c(&local_50);
        loc_1507304:
        throw_length_error_0x5ac64c(&local_50);
        loc_150730c:
        throw_length_error_0x5ac64c(sp);
        loc_1507314:
        throw_length_error_0x5ac64c(&local_50);
        loc_150731c:
        throw_length_error_0x5ac64c(sp);
        loc_1507324:
        throw_length_error_0x5ac64c(sp);
        // 0x1505a58..0x15074f0: 1702 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 37 stack-frame save/restore/adjust; 396 basic blocks (37 unwind)
    }

    // helper @ 0x15074f0 (408 bytes, 102 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_15074f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_5c4644(sp, (*(int64_t*)((char*)(arg0) + 0x10) + 2));
        auto v0_2 = ((*(int64_t*)((char*)(arg0) + 0x10) + 2) - ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x1 = (int64_t)(v0_2);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + 2));
        x9 = (int64_t)(local_0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        if ((uint64_t)((x8 - ((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_8))) > (uint64_t)(0)) {
            sub_636504(sp, x1, 0);
        } else {
            if ((((int32_t)x9) & 1) == 0) {
                *(uint8_t*)((char*)((sp + x8)) + 0x1) = 0;
                local_0 = (int64_t)(((int32_t)((x8 << 1))));
            } else {
                *(uint8_t*)((char*)(local_10) + x8) = 0;
                local_8 = (int64_t)(x8);
            }
        }
        memcpy@plt(((((local_0) & 1) == 0) ? (sp | 1) : local_10), *(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)((char*)(arg0) + 0x10));
        *(uint8_t*)((char*)(((((local_0) & 1) == 0) ? (sp | 1) : local_10)) + *(int64_t*)((char*)(arg0) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto call_5_2 = strlen@plt(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x0 = (int64_t)(call_5_2);
        x20 = (int64_t)(call_5_2);
        x21 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1507610;
                goto loc_1507620;
            }
            auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_9_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_9_1);
            loc_1507610:
            auto call_10_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_10_1);
            loc_1507620:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (((local_0) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_12_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x15074f0..0x1507688: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x1507688 (480 bytes, 120 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1507688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((int32_t)(((uint32_t)(((int32_t)(*(uint8_t*)(arg0)))) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(v0_1);
        x10 = (int64_t)(*(uint8_t*)(arg0));
        if (((int32_t)(x8)) >= 1) {
            x9 = 0;
            x11 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
            do {
                if (((int32_t)(*(uint8_t*)(x11))) == 92) {
                    x10 = (int64_t)((((int32_t)x9) + 1));
                    if (((int32_t)(x10)) >= ((int32_t)x8)) {
                        loc_1507860:
                        return 0;
                    }
                    x13 = (int64_t)((x11 + 1));
                    if (((int32_t)(*(uint8_t*)(x13))) != 117) goto loc_150770c;
                    x10 = (int64_t)((((int32_t)x9) + 2));
                    x13 = (int64_t)((x11 + 2));
                    if (((int32_t)(x10)) >= ((int32_t)x8)) goto loc_150770c;
                    x12 = (int64_t)(*(uint8_t*)(x13));
                    if ((uint64_t)(((int32_t)((((int32_t)(x12)) - 48)))) >= (uint64_t)(10)) goto loc_1507720;
                    x10 = -48;
                    goto loc_1507744;
                }
                x10 = (int64_t)(((int32_t)x9));
                x13 = (int64_t)(x11);
                loc_150770c: // loop header
                x9 = (int64_t)((((int32_t)x10) + 1));
                x11 = (int64_t)((x13 + 1));
            } while (((int32_t)(x9)) < ((int32_t)x8));
        }
        goto loc_1507860;
        loc_1507720:
        if ((uint64_t)(((int32_t)((((int32_t)x12) - 65)))) < (uint64_t)(6)) {
            x10 = -55;
        } else {
            if ((uint64_t)(((int32_t)((((int32_t)x12) - 97)))) > (uint64_t)(5)) goto loc_150770c;
            x10 = -87;
        }
        loc_1507744:
        int64_t prev_x10_15 = x10;
        x10 = (int64_t)((((int32_t)x9) + 3));
        x12 = (int64_t)((((int32_t)prev_x10_15) + ((int32_t)x12)));
        x13 = (int64_t)((x11 + 3));
        if (((int32_t)(x10)) < ((int32_t)x8)) {
            x12 = (int64_t)((((int32_t)x12) << 4));
            x14 = (int64_t)(*(uint8_t*)(x13));
            if ((uint64_t)(((int32_t)((((int32_t)(x14)) - 48)))) < (uint64_t)(10)) {
                x10 = -48;
            } else {
                if ((uint64_t)(((int32_t)((((int32_t)x14) - 65)))) < (uint64_t)(6)) {
                    x10 = -55;
                } else {
                    if ((uint64_t)(((int32_t)((((int32_t)x14) - 97)))) > (uint64_t)(5)) goto loc_1507850;
                    x10 = -87;
                }
            }
            int64_t prev_x10_22 = x10;
            x10 = (int64_t)((((int32_t)x9) + 4));
            x12 = (int64_t)((((int32_t)((((int32_t)prev_x10_22) + ((int32_t)x14)))) | ((int32_t)x12)));
            x13 = (int64_t)((x11 + 4));
            if (((int32_t)(x10)) < ((int32_t)x8)) {
                x12 = (int64_t)((((int32_t)x12) << 4));
                x14 = (int64_t)(*(uint8_t*)(x13));
                if ((uint64_t)(((int32_t)((((int32_t)(x14)) - 48)))) < (uint64_t)(10)) {
                    x10 = -48;
                } else {
                    if ((uint64_t)(((int32_t)((((int32_t)x14) - 65)))) < (uint64_t)(6)) {
                        x10 = -55;
                    } else {
                        if ((uint64_t)(((int32_t)((((int32_t)x14) - 97)))) > (uint64_t)(5)) goto loc_1507850;
                        x10 = -87;
                    }
                }
                int64_t prev_x10_29 = x10;
                x10 = (int64_t)((((int32_t)x9) + 5));
                x12 = (int64_t)((((int32_t)((((int32_t)prev_x10_29) + ((int32_t)x14)))) | ((int32_t)x12)));
                x13 = (int64_t)((x11 + 5));
                if (((int32_t)(x10)) < ((int32_t)x8)) {
                    x9 = (int64_t)(*(uint8_t*)(x13));
                    x12 = (int64_t)((((int32_t)x12) << 4));
                    if ((uint64_t)(((int32_t)((((int32_t)(x9)) - 48)))) < (uint64_t)(10)) {
                        x11 = -48;
                    } else {
                        if ((uint64_t)(((int32_t)((((int32_t)x9) - 65)))) < (uint64_t)(6)) {
                            x11 = -55;
                        } else {
                            if ((uint64_t)(((int32_t)((((int32_t)x9) - 97)))) > (uint64_t)(5)) goto loc_1507850;
                            x11 = -87;
                        }
                    }
                    x12 = (int64_t)((((int32_t)((((int32_t)x11) + ((int32_t)x9)))) | ((int32_t)x12)));
                }
            }
        }
        loc_1507850:
        if (((int32_t)x12) <= 255) goto loc_150770c;
        return 1;
        // 0x1507688..0x1507868: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x1507868 (1604 bytes, 401 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1507868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((int32_t)(((uint32_t)(((int32_t)(*(uint8_t*)(arg1)))) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x24 = (int64_t)(v0_1);
        if (((int32_t)(x24)) >= 1) {
            x25 = (int64_t)((arg0 + 4));
            x26 = (int64_t)(g_data_0x1c4e634);
            x27 = 0;
            x28 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                x20 = (int64_t)(*(uint8_t*)(x28));
                if (((int32_t)(x20)) == 92) {
                    x20 = (int64_t)((((int32_t)x27) + 1));
                    if (((int32_t)(x20)) >= ((int32_t)x24)) {
                        loc_1507e88:
                        return x0;
                    }
                    x8 = (int64_t)((((int32_t)(*(uint8_t*)((x28 + 1)))) - 34));
                    x21 = (int64_t)((x28 + 1));
                    x22 = (int64_t)(*(uint8_t*)((x28 + 1)));
                    if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(83)) goto loc_1507b90;
                    return ((auto(*)(...))((*(int32_t*)((char*)(x26) + (x8 << 2)) + x26)))(x0);
                }
                x8 = (int64_t)(*(uint8_t*)(arg0));
                if (((x8) & 1) != 0) {
                    x1 = (int64_t)(((*(int64_t*)(arg0) & 0xfffffffffffffffe) - 1));
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    if (x21 == x1) goto loc_1507b40;
                    goto loc_1507b60;
                }
                x1 = 4;
                x21 = (int64_t)(((uint64_t)(x8) >> 1));
                if (x21 == 4) {
                    loc_1507b40:
                    auto call_49_1 = sub_9a8328(arg0, x1, 1, x1, x1, 0, 0);
                    x0 = (int64_t)(call_49_1);
                    x8 = (int64_t)(*(uint8_t*)(arg0));
                }
                loc_1507b60:
                if ((((int32_t)x8) & 1) != 0) {
                    *(int64_t*)((char*)(arg0) + 0x8) = (x21 + 1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                } else {
                    *(uint8_t*)(arg0) = ((int32_t)((((int32_t)((((int32_t)x21) << 1))) + 2)));
                    x8 = (int64_t)(x25);
                }
                *(int32_t*)((x8 + (x21 << 2))) = ((int32_t)x20);
                *(int32_t*)((char*)((x8 + (x21 << 2))) + 0x4) = 0;
                loc_1507e78:
                x27 = (int64_t)((((int32_t)x27) + 1));
                x28 = (int64_t)((x28 + 1));
            } while (((int32_t)(x27)) < ((int32_t)x24));
        }
        goto loc_1507e88;
        loc_1507b90:
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (((x8) & 1) != 0) {
            x1 = (int64_t)(((*(int64_t*)(arg0) & 0xfffffffffffffffe) - 1));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 == x1) goto loc_1507ce8;
            goto loc_1507d08;
        }
        x1 = 4;
        x27 = (int64_t)(((uint64_t)(x8) >> 1));
        if (x27 == 4) {
            loc_1507ce8:
            auto call_78_1 = sub_9a8328(arg0, x1, 1, x1, x1, 0, 0);
            x0 = (int64_t)(call_78_1);
            x8 = (int64_t)(*(uint8_t*)(arg0));
        }
        loc_1507d08:
        if ((((int32_t)x8) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = (x27 + 1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            *(uint8_t*)(arg0) = ((int32_t)((((int32_t)((((int32_t)x27) << 1))) + 2)));
            x8 = (int64_t)(x25);
        }
        *(int32_t*)((x8 + (x27 << 2))) = ((int32_t)x22);
        *(int32_t*)((char*)((x8 + (x27 << 2))) + 0x4) = 0;
        loc_1507e70:
        x27 = (int64_t)(((int32_t)x20));
        x28 = (int64_t)(x21);
        goto loc_1507e78;
        // 0x1507868..0x1507eac: 401 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 106 basic blocks (11 unwind)
    }

    // helper @ 0x1507eac (832 bytes, 208 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1507eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x28 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((int32_t)(((uint32_t)(((int32_t)(*(uint8_t*)(arg1)))) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x25 = (int64_t)(v0_1);
        if (((int32_t)(x25)) >= 1) {
            x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x26 = (int64_t)(g_data_0x1c4e784);
            x28 = 0;
            do {
                if (((int32_t)(*(uint8_t*)(x20))) == 92) {
                    x21 = (int64_t)((((int32_t)x28) + 1));
                    if (((int32_t)(x21)) >= ((int32_t)x25)) goto loc_150819c;
                    x8 = (int64_t)((((int32_t)(*(uint8_t*)((x20 + 1)))) - 34));
                    x22 = (int64_t)((x20 + 1));
                    if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(83)) goto loc_1508184;
                    return ((auto(*)(...))((*(int32_t*)((char*)(x26) + (x8 << 2)) + x26)))(x0);
                }
                auto call_40_1 = sub_6363d8(arg0);
                x0 = (int64_t)(call_40_1);
                x21 = (int64_t)(((int32_t)x28));
                x22 = (int64_t)(x20);
                loc_150818c:
                x20 = (int64_t)((x22 + 1));
                x28 = (int64_t)((((int32_t)x21) + 1));
            } while (((int32_t)(x28)) < ((int32_t)x25));
        }
        loc_150819c:
        return x0;
        loc_1508184:
        auto call_47_1 = sub_6363d8(arg0);
        x0 = (int64_t)(call_47_1);
        goto loc_150818c;
        // 0x1507eac..0x15081ec: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 54 basic blocks (11 unwind)
    }

    // helper @ 0x15081ec (368 bytes, 92 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_15081ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_14fa7b4(arg0);
        nzcv = arm64_fcmp_nzcv(farg0, 0.0); // 0x1508210
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x2c));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        if (fx20 != 0.0) {
            if (((int32_t)x8) == 0) goto loc_150823c;
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) + 1)));
            goto loc_150829c;
        }
        if (((int32_t)x8) != 0) {
            x21 = (int64_t)((x19 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x21 = (int64_t)((x19 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
                x19 = (int64_t)((x19 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_13_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_13_1);
                    x8 = (int64_t)(*(int32_t*)(x21));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            *(uint8_t*)((x9 + x8)) = 67;
        }
        x8 = 1;
        loc_15082f4: // loop header
        *(int32_t*)(x21) = ((int32_t)((((int32_t)(*(int32_t*)(x21))) + ((int32_t)x8))));
        return x0;
        loc_150823c:
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x28));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (x9 == 0) {
            x0 = (int64_t)((x19 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                auto call_7_1 = sub_807e00(x0, ((x8 + 1) - x10));
                x0 = (int64_t)(call_7_1);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
        }
        *(uint8_t*)((x9 + x8)) = 66;
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) + 1)));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2c))) != 0) {
            x19 = (int64_t)(x20);
            loc_150829c:
            x8 = 8;
            x21 = (int64_t)((x19 + 40));
            goto loc_15082f4;
        }
        x8 = (int64_t)(*(int32_t*)((x20 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x20));
        x21 = (int64_t)((x20 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
            x20 = (int64_t)((x20 + 0x10));
            if ((uint64_t)(((x8 + 8) - (*(int64_t*)((char*)(x20) + 0x8) - x9))) > (uint64_t)(0)) {
                auto call_19_1 = sub_807e00(x20);
                x0 = (int64_t)(call_19_1);
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(*(int64_t*)(x20));
            }
        }
        *(double*)((x9 + x8)) = farg0;
        x8 = 8;
        goto loc_15082f4;
        // 0x15081ec..0x150835c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x150835c (396 bytes, 99 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_150835c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_8 = (int64_t)(arg1);
        x8 = (int64_t)(arg1);
        if (x8 != 0) {
            do {
                auto vcall_1_1 = x8->vfunc_1();
                if (vcall_1_1 != 5) goto loc_150841c;
                auto vcall_2_1 = local_8->vfunc_5(1);
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)(local_18);
                if ((uint64_t)(x8) < (uint64_t)(local_20)) {
                    *(int64_t*)(x8) = x0;
                    local_18 = (int64_t)((local_18 + 8));
                } else {
                    sub_1508604(&local_10, sp);
                }
                auto vcall_5_1 = local_8->vfunc_5(0);
                local_8 = (int64_t)(vcall_5_1);
                x8 = (int64_t)(vcall_5_1);
            } while (x8 != 0);
            goto loc_1508450;
        }
        x0 = 0;
        loc_1508454:
        x8 = (int64_t)((x8 - x0));
        if (((int32_t)(((uint64_t)(x8) >> 3))) >= 1) {
            x21 = (int64_t)(((((int64_t)((uint64_t)(x8) << 29)) >> 32) - 1));
            do {
                sub_1505a58(arg0, *(int64_t*)((char*)(x0) + (x21 << 3)));
                bool cond_15 = ((x21 + 1) > 1);
                x0 = (int64_t)(local_10);
                x21 = (int64_t)((x21 - 1));
            } while (cond_15);
        }
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_150841c:
        x8 = (int64_t)(local_18);
        if (x8 != local_20) {
            *(int64_t*)(x8) = local_8;
            local_18 = (int64_t)((local_18 + 8));
        } else {
            sub_1508748(&local_10, &local_8);
        }
        local_8 = 0;
        loc_1508450:
        x0 = (int64_t)(local_10);
        x8 = (int64_t)(local_18);
        goto loc_1508454;
        // 0x150835c..0x15084e8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x15084e8 (284 bytes, 71 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_15084e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(((int32_t)(x0)))) <= 127) {
            auto call_1_1 = sub_6363d8(sret_x8, ((int32_t)x20));
            x0 = (int64_t)(call_1_1);
        } else {
            if (((int32_t)x20) <= 2047) {
                sub_6363d8(sret_x8, (((uint32_t)(192) & ~0x1fULL) | (((uint32_t)(((int32_t)x20)) >> 6) & 0x1fULL)));
                auto call_3_2 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x20)) & 0x3fULL)));
                x0 = (int64_t)(call_3_2);
            } else {
                if (((int32_t)x20) < 65536) {
                    sub_6363d8(sret_x8, (((uint32_t)(224) & ~0xfULL) | (((uint32_t)(((int32_t)x20)) >> 12) & 0xfULL)));
                    sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x20)) >> 6) & 0x3fULL)));
                    auto call_5_3 = sub_6363d8(sret_x8, ((int32_t)((((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x20)) & 0x3fULL)))));
                    x0 = (int64_t)(call_5_3);
                } else {
                    if (((int32_t)x20) < 1114112) {
                        sub_6363d8(sret_x8, (((uint32_t)(240) & ~0x7ULL) | (((uint32_t)(((int32_t)x20)) >> 18) & 0x7ULL)));
                        sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x20)) >> 12) & 0x3fULL)));
                        sub_6363d8(sret_x8, ((int32_t)((((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x20)) >> 6) & 0x3fULL)))));
                        auto call_7_4 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x20)) & 0x3fULL)));
                        x0 = (int64_t)(call_7_4);
                    }
                }
            }
        }
        return x0;
        // 0x15084e8..0x1508604: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1508604 (324 bytes, 81 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1508604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1508724;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_15086b0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_15086b0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_15086bc: // loop header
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
        loc_1508724:
        x23 = 0;
        goto loc_15086bc;
        // 0x1508604..0x1508748: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1508748 (324 bytes, 81 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1508748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1508868;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_15087f4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_15087f4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1508800: // loop header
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
        loc_1508868:
        x23 = 0;
        goto loc_1508800;
        // 0x1508748..0x150888c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x15596e0 (88 bytes, 22 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15596e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1730430(582736);
        sub_1559738();
        *(int64_t*)((char*)(call_0_1) + 582728) = arg0;
        return call_0_1;
        // 0x15596e0..0x1559738: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1559738 (440 bytes, 110 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1559738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0;
        int64_t local_4 = 0;
        *(int64_t*)(arg0) = &vtable_FEAST_CPrsParser;
        memset@plt((arg0 + 0x8), 0, 581665);
        *(__int128*)((char*)(arg0) + 582696) = 0.0;
        auto call_0_2 = sub_1636b8c();
        *(int64_t*)((char*)(arg0) + 582712) = call_0_2;
        if (call_0_2 == 0) {
            sub_1730564("CPrsParser::CPrsParser(): Cannot create terminal lexer");
        }
        *(uint8_t*)((char*)(arg0) + 582720) = 0;
        *(int64_t*)((char*)(arg0) + 582728) = 1;
        sub_155997c(arg0, "NULL", "NULL", 0, 0);
        auto call_2_2 = sub_155a2e0(arg0, "!eoi", &local_4, 1);
        x0 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_2);
        if (((int32_t)(local_4)) != 0) {
            auto call_3_1 = sub_1730564("CPrsParser::RegisterTerminal: Rule \"%s\" already exists; terminal tags cannot share rules (share tags instead)", "!eoi");
            x0 = (int64_t)(call_3_1);
        }
        x8 = (int64_t)(*(int64_t*)((arg0 + 32776)));
        x22 = -60876;
        if (x8 != 0) {
            x9 = (int64_t)((arg0 + 48));
            x10 = 0;
            loc_1559838: // loop header
            if (*(int64_t*)(x9) != x22) {
                x9 = (int64_t)((x9 + 64));
                x10 = (int64_t)((x10 + 1));
                if ((uint64_t)(x10) < (uint64_t)(x8)) goto loc_1559838;
                goto loc_1559870;
            }
            auto call_9_1 = sub_1730564("CPrsParser::RegisterTerminal: Rule \"%s\" has same tag as rule \"%s\"", "!eoi", *(int64_t*)((char*)(x9) - 0x28));
            x0 = (int64_t)(call_9_1);
        }
        loc_1559870:
        *(int64_t*)((char*)(x20) + 0x28) = x22;
        *(int64_t*)((char*)(x20) + 0x38) = 0;
        *(int64_t*)((char*)(x20) + 0x18) = (*(int64_t*)((char*)(x20) + 0x18) | 1);
        return x0;
        // 0x1559738..0x15598f0: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x15598f0 (140 bytes, 35 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15598f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(arg0);
        if (*(int64_t*)(x19) != 0) {
            sub_1730544();
            *(int64_t*)(arg0) = 0;
        }
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            sub_1730544();
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x0 != 0) {
            auto call_5_1 = sub_1730544();
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(call_5_1);
        }
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x19 != 0) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (*(int64_t*)((char*)(x19) + 0x38) != 0) {
                    sub_1730544();
                }
                if (*(int64_t*)((char*)(x19) + 0x18) != 0) {
                    sub_1730544();
                }
                auto call_11_1 = sub_1730544(x19);
                x0 = (int64_t)(call_11_1);
                x19 = (int64_t)(x20);
            } while (x19 != 0);
        }
        return x0;
        // 0x15598f0..0x155997c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x155997c (748 bytes, 187 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155997c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x15 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0;
        auto call_0_1 = sub_155a14c(arg0);
        x0 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(arg2);
        if (arg1 != 0) {
            if (arg2 != 0) {
                auto call_2_1 = sub_155a2e0(arg0, arg1, 0, 1);
                x19 = (int64_t)(call_2_1);
                if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                    sub_1730564("CPrsParser::RegisterNonTerminal: Rule \"%s\" is used by a terminal", arg1);
                }
                auto call_4_1 = sub_1730430(64);
                *(int64_t*)(call_4_1) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x8) = x19;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                auto call_4_2 = strlen@plt(arg2);
                auto call_4_3 = sub_1730430((call_4_2 + 1));
                *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                strcpy@plt(call_4_3, arg2);
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = arg3;
                ((RtObject*)(*(int64_t*)((arg0 + 581664))))->vfunc_6(*(int64_t*)((char*)(call_4_1) + 0x28), 0, 0, 0);
                auto vcall_4_6 = ((RtObject*)(*(int64_t*)((arg0 + 581664))))->vfunc_9(g_data_0x259d048, 1);
                x20 = (int64_t)(call_4_1);
                x22 = (int64_t)(g_data_0x259d048);
                x26 = (int64_t)((arg0 + 581664));
                x27 = 0;
                if (vcall_4_6 != 0) {
                    x19 = (int64_t)(g_data_0x259a048);
                    x23 = (int64_t)(g_data_0x259c848);
                    x24 = 40;
                    do {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        if (*(int64_t*)((char*)(x28) + 0x48) == 5) goto loc_1559aa0;
                        *(int64_t*)((char*)((x19 + (x8 * x24))) + 0x20) = *(int64_t*)((char*)(x22) + 0x20);
                        *(__int128*)((x19 + (x8 * x24))) = *(__int128*)(x22);
                        *(__int128*)((char*)((x19 + (x8 * x24))) + 0x10) = *(__int128*)((char*)(x22) + 0x10);
                        *(int64_t*)((char*)(x23) + (*(int64_t*)((char*)(x20) + 0x10) << 3)) = 0;
                        *(int64_t*)((char*)(x20) + 0x10) = (*(int64_t*)((char*)(x20) + 0x10) + 1);
                        loc_1559b5c:
                        auto vcall_13_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_9(x22);
                    } while (vcall_13_1 != 0);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x8 == 0) {
                    sub_1730564("CPrsParser::RegisterNonTerminal: Rule \"%s\" has production with no valid items", arg1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                }
                auto call_16_1 = sub_1730430(((x8 + (x8 << 2)) << 3));
                *(int64_t*)((char*)(x20) + 0x30) = call_16_1;
                auto call_16_2 = sub_1730430((*(int64_t*)((char*)(x20) + 0x10) << 3));
                *(int64_t*)((char*)(x20) + 0x18) = call_16_2;
                x0 = (int64_t)(call_16_2);
                x15 = (int64_t)(local_10);
                if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                    x8 = 0;
                    x9 = 0;
                    x10 = (int64_t)(g_data_0x259a048);
                    x11 = (int64_t)(g_data_0x259c848);
                    do {
                        *(int64_t*)((char*)((*(int64_t*)((char*)(x20) + 0x30) + x8)) + 0x20) = *(int64_t*)((char*)((x10 + x8)) + 0x20);
                        *(__int128*)((char*)((*(int64_t*)((char*)(x20) + 0x30) + x8)) + 0x10) = *(__int128*)((char*)((x10 + x8)) + 0x10);
                        *(__int128*)((*(int64_t*)((char*)(x20) + 0x30) + x8)) = *(__int128*)((x10 + x8));
                        *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (x9 << 3)) = *(int64_t*)((char*)(x11) + (x9 << 3));
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                        x8 = (int64_t)((x8 + 40));
                        x9 = (int64_t)((x9 + 1));
                    } while ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x10)));
                }
                if ((((int32_t)x27) & 1) == 0) {
                    *(int64_t*)(x0) = 1;
                }
                *(int64_t*)(x20) = *(int64_t*)((char*)(x15) + 0x30);
                *(int64_t*)((char*)(x15) + 0x30) = x20;
            }
        }
        return x0;
        loc_1559aa0: // loop header
        if (x8 == 0) {
            sub_1730564("CPrsParser::RegisterNonTerminal: Rule \"%s\" has a production with an invalid AST marker", arg1);
        }
        auto vcall_8_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_9(x22, 1);
        if (vcall_8_1 != 4) {
            sub_1730564("CPrsParser::RegisterNonTerminal: Rule \"%s\" has a production with an invalid AST marker", arg1);
        }
        sprintf@plt(&local_18, "%0.*s", *(int64_t*)((char*)(x22) + 0x10), *(int64_t*)((char*)(x22) + 0x8));
        auto call_10_2 = atoi@plt(&local_18);
        *(int64_t*)((char*)((x23 + (*(int64_t*)((char*)(x20) + 0x10) << 3))) - 0x8) = ((int32_t)(call_10_2));
        x27 = 1;
        goto loc_1559b5c;
        // 0x155997c..0x1559c68: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x155a14c (404 bytes, 101 instructions, role=helper_d7, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155a14c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 581664));
        if (*(int64_t*)((x0 + 581664)) != 0) {
            return x0;
        }
        auto call_2_1 = sub_1636b8c();
        *(int64_t*)(x20) = call_2_1;
        x0 = (int64_t)(call_2_1);
        if (x0 == 0) {
            sub_1730564("CPrsParser::RegisterNonTerminal: Cannot create production lexer");
            x0 = (int64_t)(*(int64_t*)(x20));
        }
        x0->vfunc_3(0);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(0, ".");
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_3(1);
        auto vcall_4_4 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_11(1);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(0, vcall_4_4);
        auto vcall_4_6 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_11(11);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(1, vcall_4_6);
        auto vcall_4_8 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_11(10);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(2, vcall_4_8);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(3, "[a-zA-Z_!]([a-zA-Z_!]|[0-9])*");
        auto vcall_4_11 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_11(5);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(4, vcall_4_11);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(5, "\\:");
        return ((RtObject*)(*(int64_t*)(x20)))->vfunc_5();
        // 0x155a14c..0x155a2e0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x155a2e0 (284 bytes, 71 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155a2e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x23 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)((arg0 + 32776));
        x25 = (int64_t)(*(int64_t*)((arg0 + 32776)));
        if (*(int64_t*)(x24) != 0) {
            x20 = (int64_t)((arg0 + 8));
            x26 = 0;
            do {
                auto call_2_1 = strcmp@plt(arg1, *(int64_t*)(x20));
                if (((int32_t)(call_2_1)) == 0) goto loc_155a3cc;
                x20 = (int64_t)((x20 + 64));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
            x8 = (int64_t)(x25);
            if ((((int32_t)x23) & 1) != 0) goto loc_155a35c;
            loc_155a348: // loop header
            if (arg2 == 0) goto loc_155a3dc;
            x20 = 0;
            goto loc_155a3c4;
        }
        x8 = 0;
        if ((((int32_t)x23) & 1) == 0) goto loc_155a348;
        loc_155a35c:
        if ((uint64_t)(x8) >= (uint64_t)(512)) {
            sub_1730564("CPrsParser::MakeRule: Exceeded maximum rule count");
            x25 = (int64_t)(*(int64_t*)(x24));
        }
        x20 = (int64_t)(((arg0 + (x25 << 6)) + 0x8));
        if (*(int64_t*)(x20) != 0) {
            sub_1730544();
            *(int64_t*)(x20) = 0;
        }
        if (arg1 != 0) {
            auto call_13_1 = strlen@plt(arg1);
            auto call_13_2 = sub_1730430((call_13_1 + 1));
            *(int64_t*)(x20) = call_13_2;
            strcpy@plt(call_13_2, arg1);
        }
        *(int64_t*)((char*)((arg0 + (x25 << 6))) + 0x30) = 0;
        *(int64_t*)((char*)((arg0 + (x25 << 6))) + 0x38) = 0;
        *(int64_t*)((char*)((arg0 + (x25 << 6))) + 0x20) = 0;
        *(int64_t*)((char*)((arg0 + (x25 << 6))) + 0x28) = *(int64_t*)(x24);
        *(int64_t*)(x24) = (*(int64_t*)(x24) + 1);
        if (arg2 != 0) {
            loc_155a3c4:
            *(uint8_t*)(arg2) = 0;
        }
        loc_155a3e0:
        return x20;
        loc_155a3cc:
        if (arg2 != 0) {
            *(uint8_t*)(arg2) = 1;
        }
        goto loc_155a3e0;
        loc_155a3dc:
        x20 = 0;
        goto loc_155a3e0;
        // 0x155a2e0..0x155a3fc: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1636b8c (68 bytes, 17 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1730430(1256);
        sub_1636bd0();
        return call_0_1;
        // 0x1636b8c..0x1636bd0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1636bd0 (664 bytes, 166 instructions, role=helper_d7, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1c54bf0) /* rodata 0x1c54bf0: i32x4={0, 0, 2048, 0} */;
        *(int64_t*)(arg0) = &vtable_FEAST_CLexLexer;
        *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)(&g_data_0x1c54bf0) /* rodata 0x1c54bf0: i32x4={0, 0, 2048, 0} */;
        auto call_0_1 = sub_1730430(147456);
        *(int64_t*)((char*)(arg0) + 0x18) = call_0_1;
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(&local_10);
        auto call_0_2 = sub_1730430(0x8000);
        *(int64_t*)((char*)(arg0) + 0x30) = call_0_2;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        *(__int128*)((char*)(arg0) + 0xa8) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        auto call_0_3 = sub_1730430(32);
        *(int64_t*)((char*)(arg0) + 0xa0) = call_0_3;
        memset@plt(call_0_3, 0, *(int64_t*)((char*)(arg0) + 0xb0));
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1c54c10) /* rodata 0x1c54c10: i32x4={2048, 0, 256, 0} */;
        *(__int128*)((char*)(arg0) + 0x4c0) = *(__int128*)(&g_data_0x1c54c10) /* rodata 0x1c54c10: i32x4={2048, 0, 256, 0} */;
        auto call_0_5 = sub_1730430(0x100);
        *(int64_t*)((char*)(arg0) + 0x4b8) = call_0_5;
        memset@plt(call_0_5, 0, *(int64_t*)((char*)(arg0) + 0x4c8));
        *(__int128*)((arg0 + 1240)) = *(__int128*)(&local_10);
        auto call_0_7 = sub_1730430(0x100);
        *(int64_t*)((char*)(arg0) + 0x4d0) = call_0_7;
        memset@plt(call_0_7, 0, *(int64_t*)((char*)(arg0) + 0x4e0));
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x21) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)");
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + 1);
        *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x38) = *(__int128*)(&local_0);
        auto call_2_1 = sub_1730430(32);
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x30) = call_2_1;
        memset@plt(call_2_1, 0, *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x40));
        *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x10) = 0;
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x8) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x18) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x20) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = (*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72));
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 8;
        *(uint16_t*)((char*)(arg0) + 0x98) = 0x100;
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        auto call_2_3 = memset@plt(*(int64_t*)((char*)(arg0) + 0xa0), 0, *(int64_t*)((char*)(arg0) + 0xb0));
        *(uint8_t*)((char*)(arg0) + 0xb8) = 0;
        return call_2_3;
        // 0x1636bd0..0x1636e68: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 33 basic blocks (7 unwind)
    }

    // helper @ 0x1730350 (224 bytes, 56 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        int64_t local_10 = 0, local_140 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_90 = (int64_t)(arg2);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (*(int64_t*)(x0) != 0) {
            local_e8 = (int64_t)(&local_140);
            *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
            *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
            vsprintf@plt(((x1 == 0) ? g_data_0x25c8fe0 : x1), *(int64_t*)(x0), &local_c0);
            x19 = (int64_t)(((x1 == 0) ? g_data_0x25c8fe0 : x1));
        } else {
            x19 = 0;
        }
        return x19;
        // 0x1730350..0x1730430: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1730430 (216 bytes, 54 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25c8fd8);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(x19), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_173044c: // loop header
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(&g_data_0x25c8fd0)))->vfunc_0((x0 + 8));
            x0 = (int64_t)(vcall_1_1);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(x19), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_17304c8;
            loc_1730470: // loop header
            *(int64_t*)(x0) = *(int64_t*)((char*)(x20) + 0xfd0);
            return (x0 + 0x8);
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        x20 = (int64_t)(x0);
        if (((int32_t)(((int32_t)(call_3_1)))) == 0) goto loc_173044c;
        *(int64_t*)(&g_data_0x25c8fd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        x0 = (int64_t)(x20);
        goto loc_173044c;
        loc_17304c8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        x19 = (int64_t)(x0);
        if (((int32_t)(((int32_t)(call_5_1)))) == 0) goto loc_1730470;
        *(int64_t*)((char*)(x20) + 0xfd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        x0 = (int64_t)(x19);
        goto loc_1730470;
        // 0x1730430..0x1730508: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1730544 (32 bytes, 8 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            return ((RtObject*)(*(int64_t*)((x8 - 0x8))))->vfunc_2((x8 - 0x8));
        }
        return x0;
        // 0x1730544..0x1730564: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1730564 (212 bytes, 53 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_c0 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_c0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25c8fd8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_17305b8: // loop header
            auto call_1_1 = sub_1730350(&local_c0, 0);
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(&g_data_0x25c8fd0)))->vfunc_3(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            return x0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        if (((int32_t)(call_3_1)) == 0) goto loc_17305b8;
        *(int64_t*)(&g_data_0x25c8fd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        goto loc_17305b8;
        // 0x1730564..0x1730638: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1730638 (228 bytes, 57 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x10 = (int64_t)(g_data_0x25c8fd8);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(x10), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1730654: // loop header
            bool cond_1 = ((((int32_t)(__atomic_load_n((uint8_t*)(x10), __ATOMIC_ACQUIRE))) & 1) == 0);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25c8fd0));
            x10 = (int64_t)(((x0 == 0) ? &vtable_FEAST_CLibClient : x0));
            if (cond_1) goto loc_17306dc;
            loc_1730674: // loop header
            *(int64_t*)((char*)(x9) + 0xfd0) = x10;
            return x8;
        }
        local_8 = (int64_t)(x0);
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        x0 = (int64_t)(local_8);
        x10 = (int64_t)(g_data_0x25c8fd8);
        if (((int32_t)(((int32_t)(call_3_1)))) == 0) goto loc_1730654;
        *(int64_t*)(&g_data_0x25c8fd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        x0 = (int64_t)(local_8);
        x10 = (int64_t)(g_data_0x25c8fd8);
        goto loc_1730654;
        loc_17306dc:
        local_0 = (int64_t)(x10);
        local_8 = (int64_t)(x8);
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        x8 = (int64_t)(local_8);
        x10 = (int64_t)(local_0);
        x11 = (int64_t)(&vtable_FEAST_CLibClient);
        if (((int32_t)(call_5_1)) == 0) goto loc_1730674;
        *(int64_t*)((char*)(x9) + 0xfd0) = x11;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        x8 = (int64_t)(local_8);
        x10 = (int64_t)(local_0);
        goto loc_1730674;
        // 0x1730638..0x173071c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x248b460) ---
    //   [0] 0x1072438  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [1] 0x1072440  own implementation (rendered above); introduced by PvZ2NetworkServiceListener; deleting destructor (calls operator delete)
    //   [2] 0x8665cc  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [3] 0x901ca0  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [4] 0x10710a8  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [5] 0x1071bf8  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [6] 0x1071c08  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [7] 0x901cac  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [8] 0x901cb0  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [9] 0x1071c18  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [10] 0x866724  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [11] 0x121d968  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [12] 0x121dd18  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [13] 0x121ddcc  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [14] 0x1071934  own implementation (rendered above); introduced by LoadNetworkServiceListener
    //   [15] 0x1071b5c  own implementation (rendered above); introduced by LoadNetworkServiceListener
};
