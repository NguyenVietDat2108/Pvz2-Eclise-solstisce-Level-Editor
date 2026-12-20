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
    // helper @ 0x92b704 (176 bytes, 44 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            auto call_6_1 = operator_delete_array@plt(x0);
                            x0 = (int64_t)(call_6_1);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 == 0) {
                loc_92b7a0:
                return x0;
            }
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_92b7a0;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_92b7a0;
            return operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_92b7a0;
        // 0x92b704..0x92b7b4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x92b7b4 (176 bytes, 44 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b7b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            auto call_6_1 = operator_delete_array@plt(x0);
                            x0 = (int64_t)(call_6_1);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 == 0) {
                loc_92b850:
                return x0;
            }
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_92b850;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_92b850;
            return operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_92b850;
        // 0x92b7b4..0x92b864: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xa578bc (188 bytes, 47 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a578bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = &vtable_OfflineDataPersistor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        auto call_0_1 = strlen@plt(arg1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(call_0_1);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_a57944;
                goto loc_a57954;
            }
            auto call_4_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_4_1);
            loc_a57944:
            auto call_5_1 = memcpy@plt(x22, arg1, x23);
            x0 = (int64_t)(call_5_1);
            loc_a57954:
            *(uint8_t*)((char*)(x22) + x23) = 0;
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)x19);
            return x0;
        }
        throw_length_error_0x5ac64c(arg0);
        // 0xa578bc..0xa57978: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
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

    // helper @ 0x11bd414 (308 bytes, 77 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bd414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)(x20))) <= (uint64_t)(141)) {
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) + (((int32_t)(x20)) << 7)));
        } else {
            x22 = (int64_t)((arg0 + 0x80));
            x23 = (int64_t)(*(int64_t*)((arg0 + 0x80)));
            if (*(int64_t*)(x22) != 0) {
                x22 = (int64_t)((arg0 + 128));
                loc_11bd464: // loop header
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x20))) > ((int32_t)x20)) {
                    x8 = (int64_t)(*(int64_t*)(x23));
                    if (x8 != 0) goto loc_11bd45c;
                    goto loc_11bd508;
                }
                if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_11bd498;
                x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                x22 = (int64_t)((x23 + 0x8));
                if (x8 == 0) goto loc_11bd498;
                x23 = (int64_t)(x8);
                goto loc_11bd464;
            }
            x23 = (int64_t)(x22);
            loc_11bd498:
            x21 = (int64_t)(*(int64_t*)(x22));
            if (x21 == 0) {
                loc_11bd4a0: // loop header
                auto call_13_1 = operator_new@plt(168);
                *(int64_t*)((char*)(call_13_1) + 0x38) = g_data_0x1c48058;
                *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
                *(int32_t*)((char*)(call_13_1) + 0x20) = ((int32_t)x20);
                *(int32_t*)((char*)(call_13_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x70) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x78) = 0;
                *(int32_t*)((char*)(call_13_1) + 0x80) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_13_1) + 0x98) = 0;
                *(int64_t*)((char*)(call_13_1) + 0xa0) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x90) = 0;
                *(int64_t*)(call_13_1) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x60) = &vtable_Sexy_Delegate1wRet_bool_Sexy_RtDbTable;
                *(int64_t*)((char*)(call_13_1) + 0x68) = 0;
                *(int64_t*)(x22) = call_13_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x78)));
                x21 = (int64_t)(call_13_1);
                if (x8 != 0) {
                    *(int64_t*)((char*)(arg0) + 0x78) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x80));
                *(int64_t*)((char*)(arg0) + 0x88) = (*(int64_t*)((char*)(arg0) + 0x88) + 1);
            }
            loc_11bd530:
            x0 = (int64_t)((x21 + 40));
        }
        return x0;
        loc_11bd45c: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x8);
        goto loc_11bd464;
        loc_11bd508:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 == 0) {
            goto loc_11bd4a0;
        }
        goto loc_11bd530;
        // 0x11bd414..0x11bd548: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x11bdc8c (952 bytes, 238 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bdc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_11bd414(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (((int32_t)(x20)) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xad))) == 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_2_1, 0);
                sub_14eb07c(call_2_2, 1);
                local_30 = 1;
                auto call_2_4 = sub_14ed508(call_2_2, &local_20, arg3);
                x24 = (int64_t)(call_2_2);
                if (((call_2_4) & 1) == 0) goto loc_11bddb0;
                if (*(int64_t*)((char*)(x19) + 0x50) == 0) {
                    if (*(int64_t*)((char*)(x19) + 0x40) == 0) goto loc_11bdd38;
                }
                auto vcall_5_1 = ((RtObject*)((x19 + 56)))->vfunc_12(x24);
                if (((vcall_5_1) & 1) == 0) goto loc_11bde60;
                loc_11bdd38:
                sub_14eb07c(x24, 1);
            }
        }
        if ((uint64_t)(((int32_t)x20)) <= (uint64_t)(141)) {
            x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x48) + (((int32_t)(x20)) << 5)));
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x18))) != 0) goto loc_11bdefc;
            goto loc_11bdf08;
        }
        x26 = (int64_t)((arg0 + 0x98));
        x27 = (int64_t)(*(int64_t*)((arg0 + 0x98)));
        if (*(int64_t*)(x26) != 0) {
            x26 = (int64_t)((arg0 + 152));
            loc_11bdd80: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x27) + 0x20))) > ((int32_t)x20)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_11bdd78;
                goto loc_11bde90;
            }
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_11bde14;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_11bde14;
            x27 = (int64_t)(x8);
            goto loc_11bdd80;
        }
        x27 = (int64_t)(x26);
        loc_11bde14:
        x24 = (int64_t)(*(int64_t*)(x26));
        if (x24 == 0) {
            loc_11bde1c: // loop header
            auto call_29_1 = operator_new@plt(72);
            *(int32_t*)((char*)(call_29_1) + 0x20) = ((int32_t)x20);
            *(int64_t*)((char*)(call_29_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x30) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_29_1) + 0x38) = g_data_0x1c48058;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            *(int64_t*)(x26) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x21) + 0x90)));
            x24 = (int64_t)(call_29_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x21) + 0x90) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x21) + 0x98));
            *(int64_t*)((char*)(x21) + 0xa0) = (*(int64_t*)((char*)(x21) + 0xa0) + 1);
        }
        loc_11bdef0:
        x24 = (int64_t)((x24 + 40));
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x18))) != 0) {
            loc_11bdefc:
            sub_11be7bc(x21, ((int32_t)x20));
        }
        loc_11bdf08:
        auto call_46_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_46_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_46_1, ((int32_t)x20));
        local_30 = 1;
        sub_14ed508(call_46_2, &local_20, arg3);
        sub_14ebf20(call_46_2, (x19 + 8));
        *(uint8_t*)((char*)(x24) + 0x18) = 1;
        x20 = 1;
        loc_11bdfec:
        return ((int32_t)x20);
        loc_11bdd78: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_11bdd80;
        loc_11bddb0:
        if ((uint64_t)(((int32_t)x20)) < (uint64_t)(142)) {
            loc_11bddb8: // loop header
            auto v20_1 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) == 0) ? (x19 + 25) : *(int64_t*)((char*)(x19) + 0x28));
        } else {
            if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_11bdf50;
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) < ((int32_t)x20)) goto loc_11bdf50;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            if (x8 == x9) goto loc_11bdf44;
            do {
                if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x20)) goto loc_11bdf48;
                x9 = (int64_t)((x9 + 4));
            } while (x8 != x9);
            goto loc_11bdf48;
        }
        loc_11bde84:
        sub_168908c(9);
        loc_11bdfe8:
        x20 = 0;
        goto loc_11bdfec;
        loc_11bde60:
        if ((uint64_t)(((int32_t)x20)) < (uint64_t)(142)) {
            loc_11bde68: // loop header
            auto v32_1 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) == 0) ? (x19 + 25) : *(int64_t*)((char*)(x19) + 0x28));
            goto loc_11bde84;
        }
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) >= ((int32_t)x20)) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                if (x8 != x9) {
                    do {
                        if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x20)) goto loc_11bdf94;
                        x9 = (int64_t)((x9 + 4));
                    } while (x8 != x9);
                    goto loc_11bdf94;
                }
                x9 = (int64_t)(x8);
                loc_11bdf94:
                if (x8 == x9) goto loc_11bde68;
            }
        }
        sub_14d5764("%d", ((int32_t)x20), /* sret_x8= */ &local_8);
        sub_168908c(9, "PVZDB::LoadPackageForTableFromBuffer failed serialize data on invalid table index", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
        loc_11bdfd8:
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        goto loc_11bdfe8;
        loc_11bde90:
        x24 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x24 == 0) {
            goto loc_11bde1c;
        }
        goto loc_11bdef0;
        loc_11bdf44:
        x9 = (int64_t)(x8);
        loc_11bdf48:
        if (x8 == x9) goto loc_11bddb8;
        loc_11bdf50:
        sub_14d5764("%d", ((int32_t)x20), /* sret_x8= */ &local_8);
        sub_168908c(9, "PVZDB::LoadPackageForTableFromBuffer failed serialize data on invalid table index", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
        goto loc_11bdfd8;
        // 0x11bdc8c..0x11be044: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 62 basic blocks (1 unwind)
    }

    // helper @ 0x11be7bc (312 bytes, 78 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11be7bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x19))) <= (uint64_t)(141)) {
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x48) + (((int32_t)(x19)) << 5)));
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x18))) != 0) goto loc_11be8c8;
            goto loc_11be8e0;
        }
        x22 = (int64_t)((arg0 + 0x98));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x98)));
        if (*(int64_t*)(x22) != 0) {
            x22 = (int64_t)((arg0 + 152));
            loc_11be814: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x23) + 0x20))) > ((int32_t)x19)) {
                x8 = (int64_t)(*(int64_t*)(x23));
                if (x8 != 0) goto loc_11be80c;
                goto loc_11be894;
            }
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_11be848;
            x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x8 == 0) goto loc_11be848;
            x23 = (int64_t)(x8);
            goto loc_11be814;
        }
        x23 = (int64_t)(x22);
        loc_11be848:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 == 0) {
            loc_11be850: // loop header
            auto call_14_1 = operator_new@plt(72);
            *(int32_t*)((char*)(call_14_1) + 0x20) = ((int32_t)x19);
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x30) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x23;
            *(int64_t*)((char*)(call_14_1) + 0x38) = g_data_0x1c48058;
            *(int64_t*)((char*)(call_14_1) + 0x40) = 0;
            *(int64_t*)(x22) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x90)));
            x21 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x90) = x8;
            } else {
            }
            auto call_19_1 = sub_5ad004(*(int64_t*)((char*)(x20) + 0x98));
            *(int64_t*)((char*)(x20) + 0xa0) = (*(int64_t*)((char*)(x20) + 0xa0) + 1);
            x0 = (int64_t)(call_19_1);
        }
        loc_11be8bc:
        x20 = (int64_t)((x21 + 40));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x18))) != 0) {
            loc_11be8c8:
            auto call_21_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_21_1, ((int32_t)x19));
            auto call_21_3 = sub_14eb07c(call_21_2, 0);
            *(uint8_t*)((char*)(x20) + 0x18) = 0;
            x0 = (int64_t)(call_21_3);
        }
        loc_11be8e0:
        return x0;
        loc_11be80c: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x8);
        goto loc_11be814;
        loc_11be894:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 == 0) {
            goto loc_11be850;
        }
        goto loc_11be8bc;
        // 0x11be7bc..0x11be8f4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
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

    // helper @ 0x14eae84 (504 bytes, 126 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eae84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(*(int32_t*)(arg1));
        if (x21 != 0) {
            x8 = (int64_t)((x21 - 1));
            x9 = (int64_t)(((x21 - 1) & x21));
            if ((x8 & x21) == 0) goto loc_14eaed0;
            x23 = (int64_t)(x22);
            if ((uint64_t)(x21) > (uint64_t)(x23)) goto loc_14eaed4;
            x23 = (int64_t)((x22 - (((uint64_t)(x22) / (uint64_t)(x21)) * x21)));
            goto loc_14eaed4;
        }
        loc_14eaf34:
        auto call_17_1 = operator_new@plt(24);
        *(int32_t*)((char*)(call_17_1) + 0x10) = ((int32_t)x22);
        *(int32_t*)((char*)(call_17_1) + 0x14) = 0;
        *(int64_t*)(call_17_1) = 0;
        *(int64_t*)((char*)(call_17_1) + 0x8) = x22;
        x20 = (int64_t)(call_17_1);
        s0 = (float)(*(float*)((char*)(arg0) + 0x20));
        s1 = (float)(((float)((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 1)))));
        if (x21 != 0) {
            nzcv = arm64_fcmp_nzcv((s0 * ((float)((uint64_t)(x21)))), s1); // 0x14eaf64
            if ((s0 * ((float)((uint64_t)(x21)))) >= s1) goto loc_14eafd8;
        }
        x8 = (int64_t)((x21 << 1));
        if ((uint64_t)(x21) >= (uint64_t)(3)) {
            x9 = (int64_t)((((x21 - 1) & x21) != 0));
        } else {
            x9 = 1;
        }
        auto v22_1 = (((uint64_t)((x9 | x8)) < (uint64_t)(((uint64_t)ceilf((s1 / s0))))) ? ((uint64_t)ceilf((s1 / s0))) : (x9 | x8));
        sub_14f759c(arg0, v22_1, (s1 / s0));
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - 1));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((x8 & x21) != 0) {
            if ((uint64_t)(x21) <= (uint64_t)(x22)) goto loc_14eafd0;
            x23 = (int64_t)(x22);
            goto loc_14eafd8;
        }
        x23 = (int64_t)((x8 & x22));
        loc_14eafd8:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x23 << 3)));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            *(int64_t*)(x20) = *(int64_t*)(x8);
        } else {
            *(int64_t*)(x20) = *(int64_t*)((arg0 + 0x10));
            *(int64_t*)((arg0 + 0x10)) = x20;
            *(int64_t*)((char*)(x9) + (x23 << 3)) = (arg0 + 0x10);
            x8 = (int64_t)(*(int64_t*)(x20));
            if (x8 == 0) goto loc_14eb040;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x9 = (int64_t)((x21 - 1));
            if ((x9 & x21) != 0) {
                if ((uint64_t)(x8) < (uint64_t)(x21)) goto loc_14eb034;
                x8 = (int64_t)((x8 - (((uint64_t)(x8) / (uint64_t)(x21)) * x21)));
                goto loc_14eb034;
            }
            x8 = (int64_t)((x8 & x9));
            loc_14eb034:
            x8 = (int64_t)((*(int64_t*)(arg0) + (x8 << 3)));
        }
        *(int64_t*)(x8) = x20;
        loc_14eb040:
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        x11 = (int64_t)((x20 + 16));
        loc_14eb050:
        return (x11 + 4);
        loc_14eaed0:
        x23 = (int64_t)((x8 & x22));
        loc_14eaed4:
        x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x23 << 3)));
        if (x10 != 0) {
            loc_14eaee0: // loop header
            x10 = (int64_t)(*(int64_t*)(x10));
            if (x10 != 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                if (x11 != x22) {
                    if (x9 != 0) {
                        if ((uint64_t)(x11) < (uint64_t)(x21)) goto loc_14eaf18;
                        if ((x11 - (((uint64_t)(x11) / (uint64_t)(x21)) * x21)) == x23) goto loc_14eaf20;
                        goto loc_14eaf34;
                    }
                    x11 = (int64_t)((x11 & x8));
                    loc_14eaf18:
                    if (x11 != x23) goto loc_14eaf34;
                }
                loc_14eaf20:
                x11 = (int64_t)((x10 + 0x10));
                if (((int32_t)(*(int32_t*)(x11))) != ((int32_t)x22)) goto loc_14eaee0;
                goto loc_14eb050;
            }
        }
        goto loc_14eaf34;
        loc_14eafd0:
        x23 = (int64_t)((x22 - (((uint64_t)(x22) / (uint64_t)(x21)) * x21)));
        goto loc_14eafd8;
        // 0x14eae84..0x14eb07c: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // helper @ 0x14ebf20 (1908 bytes, 477 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ebf20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg1))));
        auto call_0_3 = sub_14d8788();
        sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg1))));
        x19 = (int64_t)(*(int32_t*)(arg1));
        x21 = (int64_t)(arg1);
        if (((int32_t)(x19)) != 0) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d896c(call_1_1, ((int32_t)x19));
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_1_3 = wcslen@plt(call_1_2);
            sub_5b5b84(&local_8, call_1_2, call_1_3);
            auto call_1_5 = sub_14cf760(&local_8, 0, /* sret_x8= */ &local_20);
            sub_14eca90(call_1_5, &local_20, /* sret_x8= */ &local_38);
            sub_14cf60c(&local_38, /* sret_x8= */ &local_50);
            auto call_1_8 = sub_14d8788();
            auto call_1_9 = sub_14d8934(call_1_8, ((((local_50) & 1) == 0) ? (&local_50 | 4) : x23));
            auto call_1_10 = sub_14d8788();
            sub_14d89c4(call_1_10, ((int32_t)(((int32_t)(call_1_9)))));
            auto call_1_12 = sub_14d8788();
            sub_14d896c(call_1_12, ((int32_t)(((int32_t)(call_1_9)))));
            x22 = (int64_t)(((int32_t)(call_1_9)));
            if (((int32_t)x19) != ((int32_t)(x22))) {
                auto call_2_1 = sub_14d8788();
                sub_14d89ec(call_2_1, ((int32_t)x19));
                auto call_2_3 = sub_14d8788();
                sub_14d89c4(call_2_3, ((int32_t)x22));
                auto call_2_5 = sub_14d8788();
                sub_14d896c(call_2_5, ((int32_t)x22));
                x19 = (int64_t)(((int32_t)x22));
            }
            auto call_3_1 = sub_14d8788();
            sub_14d89ec(call_3_1, ((int32_t)x22));
            if (((local_50) & 1) != 0) goto loc_14ec09c;
            if (((local_38) & 1) != 0) goto loc_14ec0ac;
            loc_14ec05c: // loop header
            if (((local_20) & 1) != 0) goto loc_14ec0bc;
            loc_14ec064: // loop header
            if (((local_8) & 1) != 0) {
                loc_14ec06c: // loop header
                operator_delete@plt(local_18);
            }
        }
        loc_14ec074: // loop header
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
        if (((int32_t)(x11)) != ((int32_t)x19)) {
            if (((int32_t)x11) != 0) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x2599a18));
                if (x22 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
                    if (x8 != 0) goto loc_14ec178;
                    goto loc_14ec20c;
                }
                auto call_17_1 = operator_new@plt(224);
                *(int32_t*)((char*)(call_17_1) + 0x58) = 0x3f800000;
                *(int64_t*)((char*)(call_17_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_17_1) + 0x98) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xb0) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xb8) = 0;
                *(__int128*)((char*)(call_17_1) + 0x48) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x38) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x10) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x20) = 0.0;
                *(__int128*)(call_17_1) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x70) = 0.0;
                *(int64_t*)((char*)(call_17_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0x68) = 0;
                *(int64_t*)((char*)(call_17_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0xa8) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0xc8) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xd0) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xd8) = 0;
                gettimeofday@plt(&local_50, 0);
                auto v17_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                *(int64_t*)((char*)(x25) + 0xa18) = call_17_1;
                *(int32_t*)((char*)(call_17_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v17_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                *(int64_t*)(&g_data_0x2599a10) = call_17_1;
                x8 = (int64_t)(*(int64_t*)((char*)(call_17_1) + 0x40));
                x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
                x22 = (int64_t)(call_17_1);
                if (x8 != 0) {
                    loc_14ec178:
                    x9 = (int64_t)((x8 - 1));
                    x10 = (int64_t)(((x8 - 1) & x8));
                    x11 = (int64_t)(((int32_t)x11));
                    if ((x9 & x8) != 0) {
                        x12 = (int64_t)(x11);
                        if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_14ec1a4;
                        x12 = (int64_t)((x11 - (((uint64_t)(x11) / (uint64_t)(x8)) * x8)));
                        goto loc_14ec1a4;
                    }
                    x12 = (int64_t)((x9 & x11));
                    loc_14ec1a4:
                    x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x38)) + (x12 << 3)));
                    if (x13 == 0) goto loc_14ec378;
                    x23 = (int64_t)(*(int64_t*)(x13));
                    if (x23 == 0) goto loc_14ec37c;
                    loc_14ec1b8: // loop header
                    x13 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x13 == x11) {
                        if (((int32_t)(*(int32_t*)((char*)(x23) + 0x10))) != ((int32_t)x11)) goto loc_14ec200;
                        goto loc_14ec37c;
                    }
                    if (x10 != 0) {
                        if ((uint64_t)(x13) < (uint64_t)(x8)) goto loc_14ec1f8;
                        if ((x13 - (((uint64_t)(x13) / (uint64_t)(x8)) * x8)) == x12) goto loc_14ec200;
                        goto loc_14ec20c;
                    }
                    x13 = (int64_t)((x13 & x9));
                    loc_14ec1f8:
                    if (x13 == x12) {
                        loc_14ec200:
                        x23 = (int64_t)(*(int64_t*)(x23));
                        if (x23 != 0) goto loc_14ec1b8;
                        goto loc_14ec37c;
                    }
                }
                loc_14ec20c:
                x23 = 0;
                if (x22 == 0) {
                    loc_14ec214: // loop header
                    auto call_36_1 = operator_new@plt(224);
                    *(int32_t*)((char*)(call_36_1) + 0x58) = 0x3f800000;
                    *(int64_t*)((char*)(call_36_1) + 0x90) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x98) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xb0) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xb8) = 0;
                    *(__int128*)((char*)(call_36_1) + 0x48) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x38) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x10) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x20) = 0.0;
                    *(__int128*)(call_36_1) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x70) = 0.0;
                    *(int64_t*)((char*)(call_36_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0x68) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0x88) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0xa8) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0xc8) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xd0) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xd8) = 0;
                    gettimeofday@plt(&local_50, 0);
                    auto v36_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                    *(int64_t*)((char*)(x25) + 0xa18) = call_36_1;
                    *(int32_t*)((char*)(call_36_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v36_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                    *(int64_t*)(&g_data_0x2599a10) = call_36_1;
                    x22 = (int64_t)(call_36_1);
                    if (x23 == 0) goto loc_14ec384;
                    loc_14ec2b4: // loop header
                    if (x22 == 0) {
                        auto call_38_1 = operator_new@plt(224);
                        *(int32_t*)((char*)(call_38_1) + 0x58) = 0x3f800000;
                        *(int64_t*)((char*)(call_38_1) + 0x90) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0x98) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xb0) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xb8) = 0;
                        *(__int128*)((char*)(call_38_1) + 0x48) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x38) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x10) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x20) = 0.0;
                        *(__int128*)(call_38_1) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x70) = 0.0;
                        *(int64_t*)((char*)(call_38_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0x68) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0x88) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0xa8) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0xc8) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xd0) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xd8) = 0;
                        gettimeofday@plt(&local_50, 0);
                        auto v38_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                        *(int64_t*)((char*)(x25) + 0xa18) = call_38_1;
                        *(int32_t*)((char*)(call_38_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v38_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                        *(int64_t*)(&g_data_0x2599a10) = call_38_1;
                        x22 = (int64_t)(call_38_1);
                    }
                    sub_14f7860((x22 + 56), x23, /* sret_x8= */ &local_50);
                    local_50 = 0;
                    x0 = (int64_t)(local_50);
                    if (x0 == 0) goto loc_14ec384;
                    operator_delete@plt(x0);
                    goto loc_14ec384;
                }
                loc_14ec380:
                if (x23 != 0) goto loc_14ec2b4;
            }
            loc_14ec384:
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) != ((int32_t)x19)) {
                auto call_45_1 = sub_14d8788();
                sub_14d89ec(call_45_1, *(int32_t*)((char*)(arg0) + 0x160));
                *(int32_t*)((char*)(arg0) + 0x160) = ((int32_t)x19);
                auto call_45_3 = sub_14d8788();
                sub_14d89c4(call_45_3, *(int32_t*)((char*)(arg0) + 0x160));
                auto call_45_5 = sub_14d8788();
                auto call_45_6 = sub_14d896c(call_45_5, *(int32_t*)((char*)(arg0) + 0x160));
                *(int64_t*)((char*)(arg0) + 0x168) = call_45_6;
            }
            auto call_46_1 = sub_14d8788();
            auto call_46_2 = sub_14d896c(call_46_1, *(int32_t*)(arg1));
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_46_3 = wcslen@plt(call_46_2);
            sub_5b5b84(&local_8, call_46_2, call_46_3);
            auto call_46_5 = sub_14cf760(&local_8, 0, /* sret_x8= */ &local_20);
            sub_14ecde0(call_46_5, &local_20, /* sret_x8= */ &local_38);
            sub_14cf60c(&local_38, /* sret_x8= */ &local_50);
            x21 = (int64_t)((arg0 + 368));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x170))) & 1) == 0) {
                *(int32_t*)((char*)(x21) + 0x4) = 0;
                *(uint8_t*)(x21) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x180)) = 0;
                *(int64_t*)((char*)(arg0) + 0x178) = 0;
            }
            sub_5b5f6c(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = local_60;
            *(__int128*)(x21) = *(__int128*)(&local_50);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            if (((local_38) & 1) == 0) {
                if (((local_20) & 1) != 0) goto loc_14ec490;
                loc_14ec46c: // loop header
                if (((local_8) & 1) != 0) goto loc_14ec4a0;
                loc_14ec474: // loop header
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
                if (((int32_t)(x8)) != 0) goto loc_14ec4b0;
                goto loc_14ec574;
            }
            operator_delete@plt(local_48);
            if (((local_20) & 1) == 0) goto loc_14ec46c;
            loc_14ec490:
            operator_delete@plt(local_30);
            if (((local_8) & 1) == 0) goto loc_14ec474;
            loc_14ec4a0:
            operator_delete@plt(local_18);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
            if (((int32_t)(x8)) != 0) {
                loc_14ec4b0:
                x21 = (int64_t)(*(int64_t*)(&g_data_0x2599a18));
                x22 = (int64_t)(*(int32_t*)(arg0));
                if (x21 == 0) {
                    auto call_58_1 = operator_new@plt(224);
                    *(int32_t*)((char*)(call_58_1) + 0x58) = 0x3f800000;
                    *(int64_t*)((char*)(call_58_1) + 0x90) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0x98) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xb0) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xb8) = 0;
                    *(__int128*)((char*)(call_58_1) + 0x48) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x38) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x10) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x20) = 0.0;
                    *(__int128*)(call_58_1) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x70) = 0.0;
                    *(int64_t*)((char*)(call_58_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0x68) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0x88) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0xa8) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0xc8) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xd0) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xd8) = 0;
                    gettimeofday@plt(&local_50, 0);
                    auto v58_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                    *(int64_t*)((char*)(x23) + 0xa18) = call_58_1;
                    *(int32_t*)((char*)(call_58_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v58_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                    *(int64_t*)(&g_data_0x2599a10) = call_58_1;
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
                    x21 = (int64_t)(call_58_1);
                }
                local_50 = (int64_t)(((int32_t)x8));
                auto call_59_1 = sub_14eae84((x21 + 56), &local_50);
                *(int32_t*)(call_59_1) = ((int32_t)x22);
            }
        }
        loc_14ec574:
        auto call_60_1 = sub_14d8788();
        auto call_60_2 = sub_14d89ec(call_60_1, ((int32_t)x19));
        x0 = (int64_t)(call_60_2);
        return x0;
        loc_14ec09c:
        operator_delete@plt(local_60);
        if (((local_38) & 1) == 0) goto loc_14ec05c;
        loc_14ec0ac:
        operator_delete@plt(local_48);
        if (((local_20) & 1) == 0) goto loc_14ec064;
        loc_14ec0bc:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_14ec06c;
        goto loc_14ec074;
        loc_14ec378:
        x23 = 0;
        loc_14ec37c:
        if (x22 == 0) goto loc_14ec214;
        goto loc_14ec380;
        // 0x14ebf20..0x14ec694: 477 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 90 basic blocks (12 unwind)
    }

    // helper @ 0x14eca90 (848 bytes, 212 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eca90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(arg1);
        if (v0_1 != 0) {
            sub_14d4ea4(arg1, 1, /* sret_x8= */ &local_18);
            sub_14d4994(arg1, 1, /* sret_x8= */ sp);
            auto call_1_3 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            local_40 = (int64_t)(*(int64_t*)((char*)(call_1_3) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_1_3);
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x10) = 0;
            *(int64_t*)(call_1_3) = 0;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            x8 = (int64_t)((&local_30 | 1));
            x9 = (int64_t)(local_40);
            x10 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x11 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
            x12 = (int64_t)(local_30);
            if (x10 == 0) goto loc_14ecca8;
            x9 = (int64_t)(x11);
            if ((uint64_t)(x10) >= (uint64_t)(8)) {
                x9 = (int64_t)((x11 + (x10 & 0xfffffffffffffff8)));
                x12 = (int64_t)((x10 & 0xfffffffffffffff8));
                x13 = (int64_t)((x11 + 3));
                x14 = 47;
                x15 = (int64_t)((x10 & 0xfffffffffffffff8));
                d0 = (double)(simd_splat_imm(0x5c5c5c5c5c5c5c5c));
                do {
                    d1 = (double)(simd_cmeq_8b(*(double*)((char*)(x13) - 0x3), d0)); // 0x14ecbfc
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 0)))) & 1) != 0) goto loc_14ecba0;
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 1)))) & 1) != 0) goto loc_14ecbac;
                    loc_14ecc10:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 2)))) & 1) != 0) goto loc_14ecbb8;
                    loc_14ecc18:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 3)))) & 1) != 0) goto loc_14ecbc4;
                    loc_14ecc20:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 4)))) & 1) != 0) goto loc_14ecbd0;
                    loc_14ecc28:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 5)))) & 1) != 0) goto loc_14ecbdc;
                    loc_14ecc30:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 6)))) & 1) != 0) goto loc_14ecbe8;
                    loc_14ecc38:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 7)))) & 1) != 0) {
                        loc_14ecc40:
                        *(uint8_t*)((char*)(x13) + 0x4) = ((int32_t)x14);
                    }
                    loc_14ecc44:
                    x13 = (int64_t)((x13 + 8));
                    x15 = (int64_t)((x15 - 8));
                } while (x15 != 0);
                if (x10 == x12) goto loc_14ecc7c;
            }
            x10 = (int64_t)((x11 + x10));
            x11 = 47;
            do {
                if (((int32_t)(*(uint8_t*)(x9))) == 92) {
                    *(uint8_t*)(x9) = ((int32_t)x11);
                }
                x9 = (int64_t)((x9 + 1));
            } while (x10 != x9);
            loc_14ecc7c:
            x9 = (int64_t)(local_40);
            x10 = (int64_t)((((int32_t)(local_30)) & 1));
            goto loc_14eccac;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x9) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            d0 = (double)(*(__int128*)(arg1));
            loc_14eccfc:
            *(__int128*)(x19) = d0;
            loc_14ecd00: // loop header
            return x0;
        }
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14ecd6c;
                goto loc_14ecd7c;
            }
            auto call_45_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_45_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_45_1);
            loc_14ecd6c:
            auto call_46_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_46_1);
            loc_14ecd7c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_14ecd00;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_14ecba0: // loop header
        *(uint8_t*)((char*)(x13) - 0x3) = ((int32_t)x14);
        if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 1)))) & 1) != 0) {
            loc_14ecbac: // loop header
            *(uint8_t*)((char*)(x13) - 0x2) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 2)))) & 1) == 0) goto loc_14ecc18;
            loc_14ecbb8: // loop header
            *(uint8_t*)((char*)(x13) - 0x1) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 3)))) & 1) == 0) goto loc_14ecc20;
            loc_14ecbc4: // loop header
            *(uint8_t*)(x13) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 4)))) & 1) == 0) goto loc_14ecc28;
            loc_14ecbd0: // loop header
            *(uint8_t*)((char*)(x13) + 0x1) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 5)))) & 1) == 0) goto loc_14ecc30;
            loc_14ecbdc: // loop header
            *(uint8_t*)((char*)(x13) + 0x2) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 6)))) & 1) == 0) goto loc_14ecc38;
            loc_14ecbe8: // loop header
            *(uint8_t*)((char*)(x13) + 0x3) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 7)))) & 1) != 0) goto loc_14ecc40;
            goto loc_14ecc44;
        }
        goto loc_14ecc10;
        loc_14ecca8:
        x10 = (int64_t)((((int32_t)x12) & 1));
        loc_14eccac:
        auto call_35_1 = strncasecmp@plt(((((int32_t)x10) == 0) ? x8 : x9), "packages/", *(int32_t*)(&g_data_0x2599a08));
        x0 = (int64_t)(call_35_1);
        x20 = (int64_t)(*(int32_t*)(&g_data_0x2599a08));
        x21 = (int64_t)(((((int32_t)x10) == 0) ? x8 : x9));
        if (((int32_t)(x0)) == 0) {
            auto call_36_1 = strlen@plt((x21 + x20));
            auto call_36_2 = sub_5afa28(&local_30, (x21 + x20), call_36_1);
            x0 = (int64_t)(call_36_2);
        }
        *(int64_t*)((char*)(x19) + 0x10) = local_40;
        d0 = (double)(*(__int128*)(&local_30));
        goto loc_14eccfc;
        // 0x14eca90..0x14ecde0: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 59 basic blocks (3 unwind)
    }

    // helper @ 0x14ecde0 (1024 bytes, 256 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ecde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(arg1);
        if (v0_1 != 0) {
            sub_14d4ea4(arg1, 1, /* sret_x8= */ &local_18);
            sub_14d4994(arg1, 1, /* sret_x8= */ sp);
            auto call_1_3 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            local_40 = (int64_t)(*(int64_t*)((char*)(call_1_3) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_1_3);
            *(int64_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x10) = 0;
            auto call_1_4 = sub_60fb50(&local_30, ".rton", 5);
            local_60 = (int64_t)(*(int64_t*)((char*)(call_1_4) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(call_1_4);
            *(int64_t*)((char*)(call_1_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_4) + 0x10) = 0;
            *(int64_t*)(call_1_4) = 0;
            if (((local_30) & 1) != 0) goto loc_14ed024;
            if (((local_0) & 1) != 0) goto loc_14ed034;
            loc_14ecec0: // loop header
            if (((local_18) & 1) != 0) {
                loc_14ecec8: // loop header
                operator_delete@plt(local_28);
            }
            loc_14eced0: // loop header
            x8 = (int64_t)((&local_50 | 1));
            x9 = (int64_t)(local_60);
            x10 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
            x11 = (int64_t)(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
            x12 = (int64_t)(local_50);
            if (x10 == 0) goto loc_14ed048;
            x9 = (int64_t)(x11);
            if ((uint64_t)(x10) >= (uint64_t)(8)) {
                x9 = (int64_t)((x11 + (x10 & 0xfffffffffffffff8)));
                x12 = (int64_t)((x10 & 0xfffffffffffffff8));
                x13 = (int64_t)((x11 + 3));
                x14 = 47;
                x15 = (int64_t)((x10 & 0xfffffffffffffff8));
                d0 = (double)(simd_splat_imm(0x5c5c5c5c5c5c5c5c));
                do {
                    d1 = (double)(simd_cmeq_8b(*(double*)((char*)(x13) - 0x3), d0)); // 0x14ecf78
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 0)))) & 1) != 0) goto loc_14ecf1c;
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 1)))) & 1) != 0) goto loc_14ecf28;
                    loc_14ecf8c:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 2)))) & 1) != 0) goto loc_14ecf34;
                    loc_14ecf94:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 3)))) & 1) != 0) goto loc_14ecf40;
                    loc_14ecf9c:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 4)))) & 1) != 0) goto loc_14ecf4c;
                    loc_14ecfa4:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 5)))) & 1) != 0) goto loc_14ecf58;
                    loc_14ecfac:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 6)))) & 1) != 0) goto loc_14ecf64;
                    loc_14ecfb4:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 7)))) & 1) != 0) {
                        loc_14ecfbc:
                        *(uint8_t*)((char*)(x13) + 0x4) = ((int32_t)x14);
                    }
                    loc_14ecfc0:
                    x13 = (int64_t)((x13 + 8));
                    x15 = (int64_t)((x15 - 8));
                } while (x15 != 0);
                if (x10 == x12) goto loc_14ecff8;
            }
            x10 = (int64_t)((x11 + x10));
            x11 = 47;
            do {
                if (((int32_t)(*(uint8_t*)(x9))) == 92) {
                    *(uint8_t*)(x9) = ((int32_t)x11);
                }
                x9 = (int64_t)((x9 + 1));
            } while (x10 != x9);
            loc_14ecff8:
            x9 = (int64_t)(local_60);
            x10 = (int64_t)((((int32_t)(local_50)) & 1));
            goto loc_14ed04c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x9) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            d0 = (double)(*(__int128*)(arg1));
            loc_14ed0c4:
            *(__int128*)(x19) = d0;
            loc_14ed0c8: // loop header
            return x0;
        }
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14ed134;
                goto loc_14ed144;
            }
            auto call_51_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_51_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_51_1);
            loc_14ed134:
            auto call_52_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_52_1);
            loc_14ed144:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_14ed0c8;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_14ecf1c: // loop header
        *(uint8_t*)((char*)(x13) - 0x3) = ((int32_t)x14);
        if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 1)))) & 1) != 0) {
            loc_14ecf28: // loop header
            *(uint8_t*)((char*)(x13) - 0x2) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 2)))) & 1) == 0) goto loc_14ecf94;
            loc_14ecf34: // loop header
            *(uint8_t*)((char*)(x13) - 0x1) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 3)))) & 1) == 0) goto loc_14ecf9c;
            loc_14ecf40: // loop header
            *(uint8_t*)(x13) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 4)))) & 1) == 0) goto loc_14ecfa4;
            loc_14ecf4c: // loop header
            *(uint8_t*)((char*)(x13) + 0x1) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 5)))) & 1) == 0) goto loc_14ecfac;
            loc_14ecf58: // loop header
            *(uint8_t*)((char*)(x13) + 0x2) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 6)))) & 1) == 0) goto loc_14ecfb4;
            loc_14ecf64: // loop header
            *(uint8_t*)((char*)(x13) + 0x3) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 7)))) & 1) != 0) goto loc_14ecfbc;
            goto loc_14ecfc0;
        }
        goto loc_14ecf8c;
        loc_14ed024:
        operator_delete@plt(local_40);
        if (((local_0) & 1) == 0) goto loc_14ecec0;
        loc_14ed034:
        operator_delete@plt(local_10);
        if (((local_18) & 1) != 0) goto loc_14ecec8;
        goto loc_14eced0;
        loc_14ed048:
        x10 = (int64_t)((((int32_t)x12) & 1));
        loc_14ed04c:
        auto call_38_1 = strncasecmp@plt(((((int32_t)x10) == 0) ? x8 : x9), "packages/", *(int32_t*)(&g_data_0x2599a08));
        x0 = (int64_t)(call_38_1);
        if (((int32_t)(x0)) != 0) {
            sub_695840("packages/", &local_50, /* sret_x8= */ &local_30);
            if (((local_50) & 1) == 0) {
                local_50 = 0;
            } else {
                *(uint8_t*)(local_60) = 0;
                local_58 = 0;
            }
            auto call_42_1 = sub_5c4644(&local_50, 0);
            local_60 = (int64_t)(local_40);
            *(__int128*)(&local_50) = *(__int128*)(&local_30);
            x0 = (int64_t)(call_42_1);
        }
        *(int64_t*)((char*)(x19) + 0x10) = local_60;
        d0 = (double)(*(__int128*)(&local_50));
        goto loc_14ed0c4;
        // 0x14ecde0..0x14ed1e0: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 70 basic blocks (4 unwind)
    }

    // helper @ 0x14ed508 (284 bytes, 71 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ed508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        x23 = (int64_t)((arg0 + 136));
        if (*(int64_t*)((char*)(x19) + 0x90) != (x19 + 136)) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x0 != 0) {
                    x0->vfunc_3();
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                }
                sub_14e9f2c(arg0, x21, 0);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
            } while (x21 != x23);
        }
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        sub_1624024();
        sub_1625c64();
        local_0 = 0;
        local_8 = 0;
        auto call_4_3 = sub_14ef8a4(arg0, arg1, sp);
        if (((call_4_3) & 1) != 0) {
            sub_14f05bc(arg0, arg1, sp);
            x0 = (int64_t)(local_0);
            x19 = 1;
            if (x0 != 0) goto loc_14ed5cc;
            goto loc_14ed5d4;
        }
        x0 = (int64_t)(local_0);
        x19 = 0;
        if (x0 != 0) {
            loc_14ed5cc:
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_14ed5d4:
        return ((int32_t)x19);
        // 0x14ed508..0x14ed624: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x14ef8a4 (2732 bytes, 683 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ef8a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x10))) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x1)) + 0xc));
            x20 = (int64_t)(*(int64_t*)(x1));
            if (((int32_t)(x8)) != 0) {
                local_b0 = (int64_t)(((int32_t)x8));
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x20))) {
                    *(int64_t*)(x8) = local_b0;
                    *(int64_t*)((char*)(x20) + 0x18) = (*(int64_t*)((char*)(x20) + 0x18) + 8);
                } else {
                    sub_5b2bb0((x20 + 16), &local_b0);
                }
            }
            local_b0 = 0;
            local_b8 = 0;
            local_c0 = 0;
            sub_5afa28(&local_b0, "version", 7);
            auto call_5_2 = sub_5b2aa4(x20, &local_b0);
            auto call_5_3 = sub_14fc8a0(x20, ((int32_t)(call_5_2)), 0);
            x22 = (int64_t)(((int32_t)(call_5_3)));
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            if (((int32_t)x22) == 1) {
                sub_14eb07c(arg0, 0);
                auto v8_2 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x278) - *(int64_t*)((char*)(arg0) + 0x270))) >> 4) * 0xaaaaaaaaaaaaaaab);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
                x8 = (int64_t)(v8_2);
                if (((int32_t)(x8)) >= 1) {
                    x0->vfunc_5(arg0);
                    x22 = (int64_t)(((x8 & 0xffffffff) - 1));
                    if (x22 != 0) {
                        x24 = 88;
                        do {
                            ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0x270) + x24) - 0x28)))->vfunc_78(arg0);
                            x22 = (int64_t)((x22 - 1));
                            x24 = (int64_t)((x24 + 48));
                        } while (x22 != 0);
                    }
                }
                sub_14d927c(*(int32_t*)(arg0));
                local_b0 = 0;
                local_b8 = 0;
                local_c0 = 0;
                sub_5afa28(&local_b0, "objects", 7);
                auto call_12_3 = sub_5b2aa4(x20, &local_b0);
                x22 = (int64_t)(((int32_t)(call_12_3)));
                if (((int32_t)(x22)) == 0) goto loc_14efa64;
                auto call_13_1 = sub_14fedcc(x20, ((int32_t)x22));
                if (((call_13_1) & 1) == 0) goto loc_14efa60;
                local_88 = (int64_t)(((int32_t)x22));
                local_8c = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x20) + 0x20))) goto loc_14efb68;
                *(int64_t*)(x8) = local_88;
                *(int64_t*)((char*)(x20) + 0x18) = (*(int64_t*)((char*)(x20) + 0x18) + 8);
                goto loc_14efb74;
            }
            x0 = 0;
            goto loc_14efad4;
        }
        loc_14efad0:
        x0 = 1;
        loc_14efad4:
        return x0;
        loc_14efa60:
        x22 = 0;
        loc_14efa64:
        x24 = 0;
        if (((local_b0) & 1) != 0) {
            loc_14efa70: // loop header
            operator_delete@plt(local_c0);
        }
        loc_14efa78: // loop header
        if ((((int32_t)x24) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg2));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2))) >> 3));
            x26 = (int64_t)(((int32_t)x22));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - x8)) >> 3)) >= (uint64_t)(x26)) goto loc_14efb04;
            sub_14f80ac(arg2, (x26 - x9));
            if (((int32_t)x22) != 0) goto loc_14efb14;
            loc_14efaa4: // loop header
            x8 = (int64_t)(*(int64_t*)((x20 + 0x18)));
            x24 = (int64_t)((x20 + 0x18));
            loc_14efaac: // loop header
            *(int64_t*)(x24) = (x8 - 8);
            goto loc_14efabc;
        }
        x24 = (int64_t)((x20 + 24));
        loc_14efabc:
        sub_14d927c(-1);
        *(int64_t*)(x24) = (*(int64_t*)(x24) - 8);
        goto loc_14efad0;
        loc_14efb04:
        if ((nzcv & 6u) == 2u) {
            *(int64_t*)((char*)(arg2) + 0x8) = (x8 + (x26 << 3));
        }
        if (((int32_t)x22) == 0) goto loc_14efaa4;
        loc_14efb14:
        sub_14e9c64(arg0, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) + ((int32_t)x22)));
        local_28 = (int64_t)((x20 + 16));
        local_48 = (int64_t)((arg0 + 24));
        local_40 = (int64_t)((arg0 + 80));
        local_38 = (int64_t)((arg0 + 392));
        local_18 = (int64_t)((arg0 + 416));
        local_20 = (int64_t)((&local_88 | 4));
        x22 = 0;
        x24 = (int64_t)((x20 + 24));
        x27 = (int64_t)("uid");
        do {
            local_b0 = 0;
            local_b8 = 0;
            local_c0 = 0;
            auto call_42_1 = sub_5b2aa4(x20, &local_b0);
            x25 = (int64_t)(((int32_t)(call_42_1)));
            if (((int32_t)(x25)) != 0) {
                auto call_43_1 = sub_14feb00(x20, ((int32_t)x25));
                if (((call_43_1) & 1) != 0) {
                    local_88 = (int64_t)(((int32_t)x25));
                    local_8c = -1;
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x20))) {
                        *(int64_t*)(x8) = local_88;
                        *(int64_t*)(x24) = (*(int64_t*)(x24) + 8);
                        if (((local_b0) & 1) != 0) goto loc_14efc48;
                        goto loc_14efc50;
                    }
                    sub_5b2bb0(local_28, &local_88);
                }
            }
            if (((local_b0) & 1) != 0) {
                loc_14efc48:
                operator_delete@plt(local_c0);
            }
            loc_14efc50:
            sub_14dc620(&local_a0);
            local_88 = 0;
            local_90 = 0;
            local_98 = 0;
            sub_5afa28(&local_88, x27, 3);
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            auto call_50_3 = sub_5b2aa4(x20, &local_88);
            sub_14fd924(x20, ((int32_t)(call_50_3)), &local_70, /* sret_x8= */ &local_b0);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
            }
            if (((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8) != 0) {
                auto call_55_1 = sub_14dc794(&local_b0);
                local_a0 = (int64_t)(call_55_1);
                local_a8 = (int64_t)(((int32_t)x1));
                sub_14d9f80(&local_a0);
            } else {
                sub_14dc62c(&local_88, ((int32_t)x22), 1, -1);
                local_a8 = (int64_t)(((int32_t)(local_90)));
                local_a0 = (int64_t)(local_88);
            }
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x28 == local_48) {
                auto v58_1 = (((uint64_t)(((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10)))) >> 1)))) > (uint64_t)(128)) ? ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10)))) >> 1))) : 128);
                sub_14e9c64(arg0, (((int32_t)(v58_1)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x10)))));
                x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            }
            *(int64_t*)(*(int64_t*)((char*)(x28) + 0x8)) = *(int64_t*)(x28);
            *(int64_t*)((char*)(*(int64_t*)(x28)) + 0x8) = *(int64_t*)((char*)(x28) + 0x8);
            *(int64_t*)(x28) = local_40;
            *(int64_t*)((char*)(x28) + 0x8) = x28;
            *(int64_t*)((char*)(x28) + 0x8) = *(int64_t*)((char*)(arg0) + 0x58);
            *(int64_t*)((char*)(arg0) + 0x58) = x28;
            *(int64_t*)(*(int64_t*)((char*)(x28) + 0x8)) = x28;
            *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) - 1)));
            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) + 1)));
            auto v59_1 = (((uint32_t)(0x90000000) & ~0xfffffffULL) | ((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x28) + 0x1c))) + 1)))) & 0xfffffffULL));
            *(int64_t*)((char*)(x28) + 0x10) = 0;
            *(int32_t*)((char*)(x28) + 0x1c) = ((int32_t)(v59_1));
            sub_14d9108(&local_68, *(int32_t*)(arg0), (((int32_t)(((uint64_t)((x28 - *(int64_t*)((char*)(arg0) + 0x8))) >> 4))) * 0xaaaaaaab), *(int32_t*)((char*)(x28) + 0x18));
            *(int64_t*)((x28 + 0x20)) = local_a0;
            *(int32_t*)((char*)((x28 + 0x20)) + 0x8) = ((int32_t)(local_a8));
            auto call_59_3 = sub_14d9170(&local_68);
            auto call_59_4 = sub_14f797c(local_38, (x28 + 0x20), g_data_0x1c4c626, &local_88, &local_70);
            *(int64_t*)((char*)(call_59_4) + 0x30) = call_59_3;
            auto v59_5 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x1d8) - *(int64_t*)((char*)(arg0) + 0x1d0))) >> 4) * 0xaaaaaaaaaaaaaaab);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
            x25 = (int64_t)(v59_5);
            x26 = (int64_t)((x28 + 0x20));
            if (((int32_t)(x25)) >= 1) {
                x0->vfunc_5(&local_68);
                x25 = (int64_t)(((x25 & 0xffffffff) - 1));
                if (x25 != 0) {
                    x27 = 88;
                    do {
                        ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0x1d0) + x27) - 0x28)))->vfunc_58(&local_68);
                        x25 = (int64_t)((x25 - 1));
                        x27 = (int64_t)((x27 + 48));
                    } while (x25 != 0);
                }
            }
            local_88 = 0;
            local_90 = 0;
            local_98 = 0;
            sub_5afa28(&local_88, "objclass", 8);
            auto call_63_2 = sub_5b2aa4(x20, &local_88);
            auto call_63_3 = sub_14fd874(x20, ((int32_t)(call_63_2)));
            x25 = (int64_t)(call_63_3);
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
            }
            if (x25 != 0) {
                auto call_66_1 = sub_163a83c(x25);
                x0 = (int64_t)(call_66_1);
                if (x0 == 0) goto loc_14eff50;
                auto vcall_67_1 = x0->vfunc_3();
                *(int64_t*)((char*)(x28) + 0x10) = vcall_67_1;
                x0 = (int64_t)(vcall_67_1);
                if (x0 == 0) goto loc_14eff60;
                *(int64_t*)((char*)(*(int64_t*)(arg2)) + (x22 << 3)) = x0;
                local_88 = 0;
                local_90 = 0;
                local_98 = 0;
                sub_5afa28(&local_88, "aliases", 7);
                auto call_68_2 = sub_5b2aa4(x20, &local_88);
                x25 = (int64_t)(((int32_t)(call_68_2)));
                if (((int32_t)(x25)) == 0) goto loc_14eff70;
                auto call_69_1 = sub_14fedcc(x20, ((int32_t)x25));
                if (((call_69_1) & 1) == 0) goto loc_14efb94;
                local_70 = (int64_t)(((int32_t)x25));
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x20) + 0x20))) goto loc_14efba8;
                *(int64_t*)(x8) = local_70;
                *(int64_t*)(x24) = (*(int64_t*)(x24) + 8);
                goto loc_14efbb4;
            }
            sub_14ec7dc(arg0, &local_68);
            loc_14f018c:
            RtWeakPtr_Reset_0x14d9154(&local_68);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            *(int64_t*)(x24) = (*(int64_t*)(x24) - 8);
            x8 = (int64_t)((*(int64_t*)(x24) - 8));
            x22 = (int64_t)((x22 + 1));
            x27 = (int64_t)("uid");
        } while ((uint64_t)(x22) < (uint64_t)(x26));
        goto loc_14efaac;
        loc_14efb68:
        sub_5b2bb0((x20 + 16), &local_88);
        loc_14efb74:
        auto call_35_1 = sub_14fee04(x20, ((int32_t)x22));
        x22 = (int64_t)(((int32_t)(call_35_1)));
        x24 = 1;
        if (((local_b0) & 1) != 0) goto loc_14efa70;
        goto loc_14efa78;
        loc_14efb94: // loop header
        x25 = 0;
        x28 = 0;
        if (((local_88) & 1) == 0) {
        } else {
            loc_14eff7c:
            operator_delete@plt(local_98);
        }
        loc_14eff84:
        if (((int32_t)x25) != 0) {
            if (((int32_t)x28) != 0) {
                local_10 = (int64_t)(((int32_t)x28));
                x25 = 0;
                do {
                    local_70 = 0;
                    local_78 = 0;
                    local_80 = 0;
                    local_50 = 0;
                    local_60 = 0;
                    sub_5b5b84(&local_50, g_data_0x1c48058, 0);
                    auto call_80_2 = sub_5b2aa4(x20, &local_70);
                    sub_14fdee0(x20, ((int32_t)(call_80_2)), &local_50, /* sret_x8= */ &local_88);
                    if (((local_50) & 1) != 0) {
                        operator_delete@plt(local_60);
                    }
                    if (((local_70) & 1) != 0) {
                        operator_delete@plt(local_80);
                    }
                    x27 = (int64_t)((((int32_t)(local_88)) & 1));
                    if (((x27 == 0) ? ((uint64_t)(local_88) >> 1) : local_90) != 0) {
                        auto call_85_1 = sub_14d8788();
                        auto call_85_2 = sub_14d8934(call_85_1, ((((int32_t)x27) == 0) ? local_20 : x28));
                        auto call_85_3 = sub_14d8788();
                        sub_14d89c4(call_85_3, ((int32_t)(((int32_t)(call_85_2)))));
                        auto call_85_5 = sub_14d8788();
                        sub_14d896c(call_85_5, ((int32_t)(((int32_t)(call_85_2)))));
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
                        x28 = (int64_t)(((int32_t)(call_85_2)));
                        if (x8 != 0) {
                            x9 = (int64_t)((x8 - 1));
                            x10 = (int64_t)(((x8 - 1) & x8));
                            x11 = (int64_t)(((int32_t)(x28)));
                            if ((x9 & x8) != 0) {
                                x12 = (int64_t)(x11);
                                if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_14f007c;
                                x12 = (int64_t)((x11 - (((uint64_t)(x11) / (uint64_t)(x8)) * x8)));
                                goto loc_14f007c;
                            }
                            x12 = (int64_t)((x9 & x11));
                            loc_14f007c:
                            x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_18)) + (x12 << 3)));
                            if (x13 != 0) {
                                loc_14f008c: // loop header
                                x13 = (int64_t)(*(int64_t*)(x13));
                                if (x13 != 0) {
                                    x14 = (int64_t)(*(int64_t*)((char*)(x13) + 0x8));
                                    if (x14 == x11) {
                                        if (((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) != ((int32_t)x28)) goto loc_14f008c;
                                        goto loc_14f00e0;
                                    }
                                    if (x10 != 0) {
                                        if ((uint64_t)(x14) < (uint64_t)(x8)) goto loc_14f00d4;
                                        if ((x14 - (((uint64_t)(x14) / (uint64_t)(x8)) * x8)) == x12) goto loc_14f008c;
                                        goto loc_14f00e4;
                                    }
                                    x14 = (int64_t)((x14 & x9));
                                    loc_14f00d4:
                                    if (x14 == x12) goto loc_14f008c;
                                }
                            }
                        }
                        loc_14f00e4:
                        local_14 = (int64_t)(((int32_t)x25));
                        auto call_103_1 = sub_14d8788();
                        auto call_103_2 = sub_14d8934(call_103_1, ((((local_88) & 1) == 0) ? local_20 : x25));
                        local_70 = (int64_t)(((int32_t)(call_103_2)));
                        auto call_103_3 = sub_14d8788();
                        sub_14d89c4(call_103_3, local_70);
                        auto call_103_5 = sub_14d8788();
                        auto call_103_6 = sub_14d896c(call_103_5, local_70);
                        local_78 = (int64_t)(call_103_6);
                        auto call_103_7 = sub_14f0350(local_18, &local_70);
                        *(int32_t*)((char*)(call_103_7) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x8)));
                        *(int64_t*)(call_103_7) = *(int64_t*)(x26);
                        auto call_103_8 = sub_14d8788();
                        sub_14d89ec(call_103_8, local_70);
                        x25 = (int64_t)(local_14);
                        loc_14f0150:
                        auto call_104_1 = sub_14d8788();
                        sub_14d89ec(call_104_1, ((int32_t)x28));
                        x27 = (int64_t)((((int32_t)(local_88)) & 1));
                        x28 = (int64_t)(local_10);
                    }
                    if (((int32_t)x27) != 0) {
                        operator_delete@plt(local_98);
                    }
                    x25 = (int64_t)((((int32_t)x25) + 1));
                } while ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)x28)));
            }
            *(int64_t*)(x24) = (*(int64_t*)(x24) - 8);
        }
        goto loc_14f018c;
        loc_14efba8: // loop header
        sub_5b2bb0(local_28, &local_70);
        loc_14efbb4: // loop header
        auto call_40_1 = sub_14fee04(x20, ((int32_t)x25));
        x25 = 1;
        x28 = (int64_t)(((int32_t)(call_40_1)));
        if (((local_88) & 1) != 0) {
            goto loc_14eff7c;
        }
        goto loc_14eff84;
        loc_14eff50:
        sub_14ec7dc(arg0, &local_68);
        goto loc_14f018c;
        loc_14eff60:
        sub_14ec7dc(arg0, &local_68);
        goto loc_14f018c;
        loc_14eff70:
        x28 = 0;
        if (((local_88) & 1) == 0) goto loc_14eff84;
        goto loc_14eff7c;
        loc_14f00e0:
        if (x13 != 0) goto loc_14f0150;
        goto loc_14f00e4;
        // 0x14ef8a4..0x14f0350: 683 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 159 basic blocks (22 unwind)
    }

    // helper @ 0x14f05bc (4948 bytes, 1237 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14f05bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_158 = 0, local_160 = 0, local_168 = 0, local_170 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_cc = 0, local_d4 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_68 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x25 = (int64_t)(arg2);
        x27 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x10))) != 0) {
            local_108 = 0;
            local_118 = 0;
            local_108 = 14;
            sub_14f1910(&local_138, &local_108);
            if (((local_108) & 1) != 0) {
                operator_delete@plt(local_118);
            }
            sub_14d927c(*(int32_t*)(local_68));
            x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg1)) + 0xc));
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (((int32_t)(x8)) == 0) goto loc_14f0728;
            local_88 = (int64_t)(((int32_t)x8));
            local_8c = -1;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_14f071c;
            *(int64_t*)(x8) = local_88;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_14f0728;
        }
        sub_14d927c(*(int32_t*)(local_68));
        sub_14f22a0(*(int64_t*)((char*)(arg1) + 0x8));
        local_138 = 0;
        local_140 = 0;
        local_148 = 0;
        sub_5afa28(&local_138, "version", 7);
        sub_14fa434(*(int64_t*)((char*)(arg1) + 0x8), &local_138, 1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (((local_138) & 1) != 0) {
            operator_delete@plt(local_148);
        }
        int64_t prev_x19_8 = x19;
        x19 = (int64_t)((x19 + 0x50));
        x23 = (int64_t)(*(int64_t*)((prev_x19_8 + 0x50)));
        if (*(int64_t*)(x19) != x19) {
            x22 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x0 != 0) {
                    auto vcall_11_1 = x0->vfunc_5();
                    if (((vcall_11_1) & 1) == 0) goto loc_14f070c;
                }
                x22 = (int64_t)((((int32_t)x22) + 1));
                loc_14f070c:
                x23 = (int64_t)(*(int64_t*)(x23));
            } while (x23 != x19);
            goto loc_14f0d80;
        }
        x22 = 0;
        loc_14f0d80:
        local_138 = 0;
        local_140 = 0;
        local_148 = 0;
        sub_5afa28(&local_138, "objects", 7);
        sub_5b2440(x21, &local_138, ((int32_t)x22), 253);
        if (((local_138) & 1) != 0) {
            operator_delete@plt(local_148);
        }
        x22 = (int64_t)(*(int64_t*)(x19));
        if (x22 != x19) {
            local_60 = (int64_t)((&local_138 | 1));
            local_50 = (int64_t)(((char*)(&local_138) + 16));
            local_40 = (int64_t)(((char*)(&local_138) + 17));
            local_48 = (int64_t)(((char*)(&local_138) + 40));
            x23 = 0xaaaaaaab;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x0 != 0) {
                    auto vcall_107_1 = x0->vfunc_5();
                    if (((vcall_107_1) & 1) == 0) goto loc_14f1304;
                }
                local_138 = 0;
                local_140 = 0;
                local_148 = 0;
                sub_604a58(x21, &local_138);
                if (((local_138) & 1) != 0) {
                    operator_delete@plt(local_148);
                }
                sub_14d9108(&local_c8, *(int32_t*)(local_68), (((int32_t)(((uint64_t)((x22 - *(int64_t*)((char*)(local_68) + 0x8))) >> 4))) * ((int32_t)x23)), *(int32_t*)((char*)(x22) + 0x18));
                local_138 = 0;
                local_140 = 0;
                local_148 = 0;
                sub_5afa28(&local_138, "uid", 3);
                sub_14d5764("%d.%d.%08x", ((int32_t)(*(int32_t*)((char*)(x22) + 0x24))), ((int32_t)(*(int32_t*)((char*)(x22) + 0x20))), ((int32_t)(*(int32_t*)((char*)(x22) + 0x28))), /* sret_x8= */ &local_88);
                sub_14fb0d4(x21, &local_138, &local_88, 0);
                x25 = (int64_t)(*(int32_t*)((char*)(x22) + 0x28));
                if (((local_88) & 1) == 0) {
                    if (((local_138) & 1) != 0) goto loc_14f0f24;
                    loc_14f0eb8: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x0 == 0) goto loc_14f12d8;
                    loc_14f0ec0: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x1f))) & (1ULL << 4)) != 0) goto loc_14f0f38;
                    local_138 = 0;
                    local_140 = 0;
                    local_148 = 0;
                    sub_14da06c(&local_c8, &local_138, 0);
                    sub_14d5a1c("RtDbTable::Serialize: Attempted to write non-standalone object %s, skipping...\n", ((((local_138) & 1) == 0) ? local_60 : local_148));
                    if (((local_138) & 1) == 0) goto loc_14f12d8;
                    operator_delete@plt(local_148);
                    goto loc_14f12d8;
                }
                operator_delete@plt(local_98);
                if (((local_138) & 1) == 0) goto loc_14f0eb8;
                loc_14f0f24:
                operator_delete@plt(local_148);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x0 != 0) goto loc_14f0ec0;
                loc_14f12d8:
                *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) - 1);
                local_138 = 255;
                sub_14f8794(*(int64_t*)(x21), &local_138, 1);
                RtWeakPtr_Reset_0x14d9154(&local_c8);
                loc_14f1304:
                x22 = (int64_t)(*(int64_t*)(x22));
            } while (x22 != x19);
        }
        *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) - 1);
        local_138 = 254;
        sub_14f8794(*(int64_t*)(x21), &local_138, 1);
        *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) - 1);
        local_138 = 255;
        sub_14f8794(*(int64_t*)(x21), &local_138, 1);
        local_138 = (int64_t)(((int32_t)(0x454e4f44 /* 3300.954f */)));
        sub_14f8794(*(int64_t*)(x21), &local_138, 4);
        sub_14d927c(-1);
        loc_14f1468:
        return 1;
        loc_14f071c:
        sub_5b2bb0((x22 + 16), &local_88);
        loc_14f0728:
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        sub_5afa28(&local_88, "objects", 7);
        auto call_16_2 = sub_5b2aa4(x22, &local_88);
        x23 = (int64_t)(((int32_t)(call_16_2)));
        if (((int32_t)(x23)) != 0) {
            auto call_17_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_17_1) & 1) != 0) {
                local_c8 = (int64_t)(((int32_t)x23));
                local_cc = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_14f149c;
                *(int64_t*)(x8) = local_c8;
                *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
                goto loc_14f14a8;
            }
        }
        x19 = 0;
        x24 = 0;
        if (((local_88) & 1) != 0) {
            loc_14f07a0: // loop header
            operator_delete@plt(local_98);
        }
        loc_14f07a8: // loop header
        if (((int32_t)x19) != 0) {
            if (((int32_t)x24) != 0) {
                local_60 = (int64_t)((x22 + 24));
                local_28 = (int64_t)((x22 + 16));
                local_18 = (int64_t)(((char*)(&local_c8) + 16));
                local_20 = (int64_t)(((char*)(&local_138) + 40));
                x20 = (int64_t)(((char*)(&local_88) + 16));
                x21 = 0;
                x24 = (int64_t)(((int32_t)x24));
                x26 = (int64_t)("default");
                do {
                    local_88 = 0;
                    local_90 = 0;
                    local_98 = 0;
                    auto call_25_1 = sub_5b2aa4(x22, &local_88);
                    x23 = (int64_t)(((int32_t)(call_25_1)));
                    if (((int32_t)(x23)) != 0) {
                        auto call_26_1 = sub_14feb00(x22, ((int32_t)x23));
                        if (((call_26_1) & 1) != 0) {
                            local_c8 = (int64_t)(((int32_t)x23));
                            local_cc = -1;
                            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) {
                                *(int64_t*)(x8) = local_c8;
                                *(int64_t*)(local_60) = (*(int64_t*)(local_60) + 8);
                                if (((local_88) & 1) != 0) goto loc_14f0884;
                                goto loc_14f088c;
                            }
                            sub_5b2bb0(local_28, &local_c8);
                        }
                    }
                    if (((local_88) & 1) != 0) {
                        loc_14f0884:
                        operator_delete@plt(local_98);
                    }
                    loc_14f088c:
                    x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + (x21 << 3)));
                    if (x23 != 0) {
                        local_88 = 0;
                        local_90 = 0;
                        local_98 = 0;
                        sub_5afa28(&local_88, x26, 7);
                        RtWeakPtr_InitNull_0x14d90dc(&local_c8);
                        auto call_34_3 = sub_5b2aa4(x22, &local_88);
                        sub_14fe324(x22, ((int32_t)(call_34_3)), &local_c8, /* sret_x8= */ &local_100);
                        RtWeakPtr_Reset_0x14d9154(&local_c8);
                        if (((local_88) & 1) != 0) {
                            operator_delete@plt(local_98);
                        }
                        RtWeakPtr_InitNull_0x14d90dc(&local_f8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_f8, &local_100);
                        auto call_36_3 = sub_5d8abc(&local_f8);
                        if (((call_36_3) & 1) != 0) {
                            sub_14d90fc(&local_f0, &local_f8);
                            auto call_37_2 = sub_14f1a2c(&local_138, &local_f0);
                            RtWeakPtr_Reset_0x14d9154(&local_f0);
                            sub_14fc27c(&local_c8, call_37_2);
                            x8 = (int64_t)(local_d4);
                            x23 = (int64_t)(call_37_2);
                            if (((int32_t)(x8)) == 0) goto loc_14f09c4;
                            local_88 = (int64_t)(((int32_t)x8));
                            local_8c = -1;
                            x9 = (int64_t)(local_e0);
                            if ((uint64_t)(x9) >= (uint64_t)(local_e8)) goto loc_14f09b8;
                            *(int64_t*)(x9) = local_88;
                            local_e0 = (int64_t)((local_e0 + 8));
                            goto loc_14f09c4;
                        }
                        auto call_40_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_100);
                        if (((call_40_1) & 1) != 0) {
                            local_88 = 0;
                            local_90 = 0;
                            local_98 = 0;
                            sub_14da06c(&local_100, &local_88, 0);
                            if (((local_88) & 1) != 0) {
                                operator_delete@plt(local_98);
                            }
                        }
                        loc_14f0bf8:
                        local_c8 = 0;
                        local_d8 = 0;
                        sub_5afa28(&local_c8, "objdata", 7);
                        local_88 = 0;
                        local_90 = (int64_t)(local_58);
                        *(int64_t*)((char*)(x20) + 0x8) = 0;
                        *(int64_t*)((char*)(x20) + 0x10) = 0;
                        *(int64_t*)(x20) = 0;
                        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x30));
                        if (((local_c8) & 1) == 0) {
                            *(int64_t*)((char*)(x20) + 0x10) = local_d8;
                            *(__int128*)(x20) = *(__int128*)(&local_c8);
                        } else {
                            x20 = (int64_t)(x26);
                            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14f14e0;
                            if ((uint64_t)(x26) < (uint64_t)(23)) {
                                local_98 = (int64_t)(((int32_t)((x26 << 1))));
                                if (x26 != 0) goto loc_14f0cac;
                                goto loc_14f0cbc;
                            }
                            auto call_82_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                            local_98 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                            x21 = (int64_t)(x24);
                            x23 = (int64_t)(call_82_1);
                            loc_14f0cac:
                            memcpy@plt(x23, x28, x26);
                            loc_14f0cbc:
                            *(uint8_t*)((char*)(x23) + x26) = 0;
                            x26 = (int64_t)(x20);
                        }
                        *(int64_t*)(local_48) = 0;
                        *(int64_t*)((char*)(local_48) + 0x8) = 0;
                        *(int64_t*)((char*)(local_48) + 0x10) = 0;
                        ((auto(*)(...))(x19))(x23, &local_88);
                        if (x19 != 0) {
                            x8 = (int64_t)(local_b8);
                            if (x8 != x19) {
                                x23 = (int64_t)(x8);
                                do {
                                    x23 = (int64_t)((x23 - 0x18));
                                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                    }
                                    x8 = (int64_t)(x23);
                                } while (x19 != x8);
                                x0 = (int64_t)(local_b0);
                                goto loc_14f0d24;
                            }
                            x0 = (int64_t)(x19);
                            loc_14f0d24:
                            operator_delete@plt(x0);
                        }
                        if (((local_98) & 1) != 0) {
                            operator_delete@plt(local_a8);
                        }
                        if (((local_c8) & 1) != 0) {
                            operator_delete@plt(local_d8);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_f8);
                        RtWeakPtr_Reset_0x14d9154(&local_100);
                    }
                    *(int64_t*)(local_60) = (*(int64_t*)(local_60) - 8);
                    x8 = (int64_t)((*(int64_t*)(local_60) - 8));
                    x21 = (int64_t)((x21 + 1));
                } while ((uint64_t)(x21) < (uint64_t)(x24));
                goto loc_14f138c;
            }
            local_60 = (int64_t)((x22 + 0x18));
            x8 = (int64_t)(*(int64_t*)((x22 + 0x18)));
            loc_14f138c:
            *(int64_t*)(local_60) = (x8 - 8);
        }
        sub_14d927c(-1);
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        auto v178_2 = (((int64_t)((*(int64_t*)((char*)(local_68) + 0x298) - *(int64_t*)((char*)(local_68) + 0x290))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(*(int64_t*)((char*)(local_68) + 0x290));
        x19 = (int64_t)(v178_2);
        if (((int32_t)(x19)) >= 1) {
            x0->vfunc_5(local_68);
            x19 = (int64_t)(((x19 & 0xffffffff) - 1));
            if (x19 != 0) {
                x21 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(local_68) + 0x290) + x21) - 0x28)))->vfunc_82(local_68);
                    x19 = (int64_t)((x19 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x19 != 0);
            }
        }
        if (((local_160) & 1) != 0) {
            operator_delete@plt(local_170);
        }
        x19 = (int64_t)(local_148);
        if (x19 != 0) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
                x20 = (int64_t)((x19 + 16));
                x21 = (int64_t)(*(int64_t*)(x19));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x19) + 0x30) = x0;
                    operator_delete@plt(x0);
                }
                RtWeakPtr_Reset_0x14d9154(x20);
                operator_delete@plt(x19);
                x19 = (int64_t)(x21);
            } while (x19 != 0);
        }
        local_138 = 0;
        x0 = (int64_t)(local_138);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        goto loc_14f1468;
        loc_14f09b8:
        sub_5b2bb0(local_18, &local_88);
        loc_14f09c4:
        local_120 = (int64_t)(&local_c8);
        local_70 = 0;
        local_80 = 0;
        local_30 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x30));
        x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x30));
        if (((local_160) & 1) == 0) {
            local_80 = (int64_t)(*(int64_t*)((char*)(local_20) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(local_20);
        } else {
            x19 = (int64_t)(x27);
            x20 = (int64_t)(x26);
            x26 = (int64_t)(local_168);
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14f14d0;
            x28 = (int64_t)(local_170);
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x26 << 1))));
                if (x26 != 0) goto loc_14f0a74;
                goto loc_14f0a84;
            }
            auto call_50_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_50_1);
            loc_14f0a74:
            memcpy@plt(x23, x28, x26);
            loc_14f0a84:
            *(uint8_t*)((char*)(x23) + x26) = 0;
            x10 = (int64_t)(local_30);
            x26 = (int64_t)(x20);
            x27 = (int64_t)(x19);
        }
        local_88 = 0;
        local_90 = (int64_t)(&local_120);
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        *(int64_t*)(x20) = 0;
        if (((local_70) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = local_80;
            *(__int128*)(x20) = *(__int128*)(&local_70);
        } else {
            x19 = (int64_t)(x27);
            x20 = (int64_t)(x26);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14f14d8;
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                local_98 = (int64_t)(((int32_t)((x26 << 1))));
                if (x26 != 0) goto loc_14f0b38;
                goto loc_14f0b48;
            }
            auto call_59_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            local_98 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_59_1);
            loc_14f0b38:
            memcpy@plt(x23, x28, x26);
            loc_14f0b48:
            *(uint8_t*)((char*)(x23) + x26) = 0;
            x10 = (int64_t)(local_30);
            x26 = (int64_t)(x20);
            x27 = (int64_t)(x19);
        }
        *(int64_t*)(local_48) = 0;
        *(int64_t*)((char*)(local_48) + 0x8) = 0;
        *(int64_t*)((char*)(local_48) + 0x10) = 0;
        ((auto(*)(...))(x10))(x23, &local_88);
        if (x19 != 0) {
            x8 = (int64_t)(local_b8);
            if (x8 != x19) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x19 != x8);
                x0 = (int64_t)(local_b0);
                goto loc_14f0bbc;
            }
            x0 = (int64_t)(x19);
            loc_14f0bbc:
            operator_delete@plt(x0);
        }
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_e0 = (int64_t)((local_e0 - 8));
        sub_14fc474(&local_c8);
        goto loc_14f0bf8;
        loc_14f0f38:
        auto vcall_119_1 = x0->vfunc_0();
        local_138 = 0;
        local_140 = 0;
        local_148 = 0;
        sub_5afa28(&local_138, "objclass", 8);
        sub_14fb188(x21, &local_138, *(int64_t*)((char*)(vcall_119_1) + 0x8), 1);
        x24 = (int64_t)(x27);
        if (((local_138) & 1) != 0) {
            operator_delete@plt(local_148);
        }
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        sub_5afa28(&local_88, "objdata", 7);
        local_138 = 0;
        local_140 = (int64_t)(local_58);
        *(int64_t*)((char*)(local_50) + 0x8) = 0;
        *(int64_t*)((char*)(local_50) + 0x10) = 0;
        *(int64_t*)(local_50) = 0;
        x0 = (int64_t)(local_50);
        x26 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(x22) + 0x10))) + 0x30));
        if (((local_88) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_98;
            *(__int128*)(x0) = *(__int128*)(&local_88);
        } else {
            if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_14f14cc;
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                local_148 = (int64_t)(((int32_t)((x28 << 1))));
                if (x28 != 0) goto loc_14f1030;
                goto loc_14f1040;
            }
            auto call_127_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            local_158 = (int64_t)(call_127_1);
            local_148 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_127_1);
            loc_14f1030:
            memcpy@plt(x25, x20, x28);
            loc_14f1040:
            *(uint8_t*)((char*)(x25) + x28) = 0;
        }
        *(int64_t*)(local_48) = 0;
        *(int64_t*)((char*)(local_48) + 0x8) = 0;
        *(int64_t*)((char*)(local_48) + 0x10) = 0;
        ((auto(*)(...))(x27))(x26, &local_138);
        x23 = (int64_t)(local_160);
        x27 = (int64_t)(x24);
        if (x23 != 0) {
            x8 = (int64_t)(local_168);
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(local_160);
                goto loc_14f10a0;
            }
            x0 = (int64_t)(x23);
            loc_14f10a0:
            local_168 = (int64_t)(x23);
            operator_delete@plt(x0);
        }
        if (((local_148) & 1) != 0) {
            operator_delete@plt(local_158);
        }
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        local_140 = 0;
        local_148 = 0;
        local_138 = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(local_68) + 0x1b0));
        if (x23 != 0) {
            x26 = (int64_t)((x22 + 32));
            loc_14f10e0: // loop header
            auto call_145_1 = sub_14dc6ac((x23 + 32), x26);
            if (((call_145_1) & 1) == 0) {
                auto call_146_1 = sub_14d8788();
                sub_14d89c4(call_146_1, ((int32_t)(*(int32_t*)((char*)(x23) + 0x10))));
                auto call_146_3 = sub_14d8788();
                sub_14d896c(call_146_3, ((int32_t)(*(int32_t*)((char*)(x23) + 0x10))));
                auto call_146_5 = sub_14d8788();
                auto call_146_6 = sub_14d896c(call_146_5, ((int32_t)(*(int32_t*)((char*)(x23) + 0x10))));
                x24 = (int64_t)(call_146_6);
                x28 = (int64_t)(*(int32_t*)((char*)(x23) + 0x10));
                if (x24 != 0) {
                    if (((int32_t)(*(int32_t*)(x24))) == 36) goto loc_14f119c;
                }
                local_88 = 0;
                local_90 = 0;
                local_98 = 0;
                auto call_148_1 = wcslen@plt(x24);
                sub_5b5b84(&local_88, x24, call_148_1);
                x8 = (int64_t)(local_140);
                if ((uint64_t)(x8) < (uint64_t)(local_148)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_98;
                    *(__int128*)(x8) = *(__int128*)(&local_88);
                    local_88 = 0;
                    local_90 = 0;
                    local_98 = 0;
                    local_140 = (int64_t)((local_140 + 24));
                } else {
                    sub_6efd28(&local_138, &local_88);
                    if (((local_88) & 1) != 0) {
                        operator_delete@plt(local_98);
                    }
                }
                loc_14f119c:
                auto call_152_1 = sub_14d8788();
                sub_14d89ec(call_152_1, ((int32_t)x28));
            }
            x23 = (int64_t)(*(int64_t*)(x23));
            if (x23 != 0) goto loc_14f10e0;
            x23 = (int64_t)(local_140);
            x24 = (int64_t)(local_138);
            if (x24 != x23) {
                local_88 = 0;
                local_90 = 0;
                local_98 = 0;
                sub_5afa28(&local_88, "aliases", 7);
                sub_5b2440(x21, &local_88, ((int32_t)((((int64_t)((x23 - x24)) >> 3) * 0xaaaaaaaaaaaaaaab))), 253);
                x24 = (int64_t)((((int64_t)((x23 - x24)) >> 3) * 0xaaaaaaaaaaaaaaab));
                if (((local_88) & 1) != 0) {
                    operator_delete@plt(local_98);
                }
                if (((int32_t)x24) >= 1) {
                    x23 = 0;
                    x24 = (int64_t)(((int32_t)(x24)));
                    x25 = 0;
                    loc_14f1224: // loop header
                    local_88 = 0;
                    local_90 = 0;
                    local_98 = 0;
                    sub_14fb30c(x21, &local_88, (local_138 + x23), 0);
                    if (((local_88) & 1) != 0) {
                        operator_delete@plt(local_98);
                    }
                    x23 = (int64_t)((x23 + 24));
                    x25 = (int64_t)((x25 + 1));
                    if (x25 < x24) goto loc_14f1224;
                }
                *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) - 1);
                local_88 = 254;
                sub_14f8794(*(int64_t*)(x21), &local_88, 1);
                x23 = (int64_t)(local_138);
            }
            if (x23 != 0) {
                x8 = (int64_t)(local_140);
                if (x8 != x23) {
                    x24 = (int64_t)(x8);
                    loc_14f12a0: // loop header
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                    if (x23 != x8) goto loc_14f12a0;
                    x0 = (int64_t)(local_138);
                    goto loc_14f12c8;
                }
                x0 = (int64_t)(x23);
                loc_14f12c8:
                local_140 = (int64_t)(x23);
                operator_delete@plt(x0);
            }
        }
        x23 = 0xaaaaaaab;
        goto loc_14f12d8;
        loc_14f149c:
        sub_5b2bb0((x22 + 16), &local_c8);
        loc_14f14a8:
        auto call_193_1 = sub_14fee04(x22, ((int32_t)x23));
        x19 = 1;
        x24 = (int64_t)(((int32_t)(call_193_1)));
        if (((local_88) & 1) != 0) goto loc_14f07a0;
        goto loc_14f07a8;
        loc_14f14cc:
        throw_length_error_0x5ac64c();
        loc_14f14d0:
        throw_length_error_0x5ac64c(&local_70);
        loc_14f14d8:
        throw_length_error_0x5ac64c(local_40);
        loc_14f14e0:
        throw_length_error_0x5ac64c(local_40);
        // 0x14f05bc..0x14f1910: 1237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 51 stack-frame save/restore/adjust; 334 basic blocks (45 unwind)
    }

    // helper @ 0x14f6d10 (76 bytes, 19 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f6d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_14f6d10(arg0, *(int64_t*)(arg1));
            sub_14f6d10(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x14f6d10..0x14f6d5c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14f7860 (284 bytes, 71 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f7860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg1) + 0x8) - (((uint64_t)(*(int64_t*)((char*)(arg1) + 0x8)) / (uint64_t)(*(int64_t*)((char*)(arg0) + 0x8))) * *(int64_t*)((char*)(arg0) + 0x8)));
        auto v0_2 = (((uint64_t)(*(int64_t*)((char*)(arg1) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x8))) ? *(int64_t*)((char*)(arg1) + 0x8) : v0_1);
        auto v0_3 = ((((*(int64_t*)((char*)(arg0) + 0x8) - 1) & *(int64_t*)((char*)(arg0) + 0x8)) != 0) ? v0_2 : ((*(int64_t*)((char*)(arg0) + 0x8) - 1) & *(int64_t*)((char*)(arg1) + 0x8)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (v0_3 << 3)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x12 = (int64_t)(v0_3);
        x13 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - 1));
        x14 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x8) - 1) & *(int64_t*)((char*)(arg0) + 0x8)));
        x15 = (int64_t)(*(int64_t*)(arg0));
        do {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(*(int64_t*)(x9));
            x10 = (int64_t)(prev_x9_1);
        } while (x10 != x1);
        x9 = (int64_t)((x0 + 16));
        if (x10 != x9) {
            x16 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
            if (x14 == 0) goto loc_14f78f4;
            if ((uint64_t)(x16) >= (uint64_t)(x11)) {
                x16 = (int64_t)((x16 - (((uint64_t)(x16) / (uint64_t)(x11)) * x11)));
            }
            if (x16 == x12) goto loc_14f7914;
        }
        do {
            x16 = (int64_t)(*(int64_t*)(x1));
            if (x16 != 0) {
                x16 = (int64_t)(*(int64_t*)((char*)(x16) + 0x8));
                if (x14 != 0) {
                    if ((uint64_t)(x16) >= (uint64_t)(x11)) {
                        x16 = (int64_t)((x16 - (((uint64_t)(x16) / (uint64_t)(x11)) * x11)));
                    }
                    if (x16 != x12) goto loc_14f7910;
                    goto loc_14f7914;
                }
                if ((x16 & x13) == x12) goto loc_14f7914;
            }
            loc_14f7910:
            *(int64_t*)((char*)(x15) + (x12 << 3)) = 0;
            loc_14f7914:
            x15 = (int64_t)(*(int64_t*)(x1));
            if (x15 != 0) {
                x15 = (int64_t)(*(int64_t*)((char*)(x15) + 0x8));
                if (x14 == 0) goto loc_14f796c;
                if ((uint64_t)(x15) >= (uint64_t)(x11)) {
                    x15 = (int64_t)((x15 - (((uint64_t)(x15) / (uint64_t)(x11)) * x11)));
                }
                if (x15 != x12) {
                    loc_14f793c: // loop header
                    *(int64_t*)((char*)(*(int64_t*)(x0)) + (x15 << 3)) = x10;
                }
            }
            loc_14f7944: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x1);
            *(int64_t*)(x1) = 0;
            *(int64_t*)((char*)(x0) + 0x18) = (*(int64_t*)((char*)(x0) + 0x18) - 1);
            *(int64_t*)(x8) = x1;
            *(int64_t*)((char*)(x8) + 0x8) = x9;
            *(uint8_t*)((char*)(x8) + 0x10) = 1;
            return x0;
            loc_14f78f4:
        } while ((x16 & x13) != x12);
        goto loc_14f7914;
        loc_14f796c:
        x15 = (int64_t)((x15 & x13));
        if (x15 != x12) goto loc_14f793c;
        goto loc_14f7944;
        // 0x14f7860..0x14f797c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x14fb89c (1068 bytes, 267 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fb89c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_40 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(arg0);
        x20 = 0;
        if (x1 != 0) {
            if (((int32_t)x2) != 0) {
                local_68 = (int64_t)(x1);
                local_80 = 0;
                local_78 = 0;
                local_90 = 4;
                x23 = 0x4e4f5452;
                if (((int32_t)(*(int32_t*)(x1))) == x23) {
                    local_90 = 6;
                    if (((int32_t)(*(uint16_t*)((char*)(x1) + 0x4))) == 1) {
                        local_90 = 8;
                        if (((int32_t)(*(uint16_t*)((char*)(x1) + 0x6))) == 0) goto loc_14fb95c;
                    }
                }
                x20 = 0;
            }
        }
        loc_14fb930: // loop header
        return ((int32_t)x20);
        loc_14fb95c:
        *(uint8_t*)((char*)(arg0) + 0x2d) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) != 0) {
            *(int32_t*)((arg0 + 0x28)) = ((int32_t)((((int32_t)(*(int32_t*)((arg0 + 0x28)))) + 4)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((arg0 + 0x28)))) + 4));
            x22 = (int64_t)((arg0 + 0x28));
        } else {
            x8 = (int64_t)(*(int32_t*)((arg0 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((arg0 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
                x20 = (int64_t)((arg0 + 0x10));
                if ((uint64_t)(((x8 + 4) - (*(int64_t*)((char*)(x20) + 0x8) - x9))) > (uint64_t)(0)) {
                    sub_807e00(x20);
                    x8 = (int64_t)(*(int32_t*)(x22));
                    x9 = (int64_t)(*(int64_t*)(x20));
                }
            }
            *(int32_t*)((x9 + x8)) = ((int32_t)x23);
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 4)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 4));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) goto loc_14fbb48;
        }
        *(int32_t*)(x22) = ((int32_t)((((int32_t)x8) + 2)));
        do {
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x8) + 4)));
            x8 = (int64_t)((((int32_t)x8) + 4));
            loc_14fb9e4: // loop header
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x8) + 1)));
            memset@plt((sp + 16), 0, 72);
            sub_5b25a8((sp + 16), 64, /* sret_x8= */ &local_68);
            local_18 = (int64_t)((local_18 + 1));
            auto v16_3 = (*(int64_t*)((char*)(local_10) + (((uint64_t)(local_18) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((local_18 & 63) & 63))));
            *(int64_t*)((char*)(local_10) + (((uint64_t)(local_18) >> 3) & 0x1ffffffffffffff8)) = v16_3;
            sub_14fbcc8(sp, 0);
            local_18 = (int64_t)((local_18 - 1));
            local_90 = (int64_t)(((int32_t)((((int32_t)(local_90)) + 4))));
            x20 = 0x454e4f44; /* 3300.954f */
            if (((int32_t)(*(int32_t*)((char*)(((local_68 == 0) ? local_78 : local_68)) + local_90))) == ((int32_t)(0x454e4f44 /* 3300.954f */))) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) goto loc_14fbaec;
                x22 = (int64_t)((arg0 + 40));
                goto loc_14fbb2c;
            }
            x0 = (int64_t)(local_40);
            x20 = 0;
            if (x0 != 0) {
                loc_14fbab4: // loop header
                operator_delete@plt(x0);
            }
            loc_14fbabc: // loop header
            x0 = (int64_t)(local_28);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_10);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_78);
            if (x0 == 0) goto loc_14fb930;
            local_80 = (int64_t)(x0);
            operator_delete@plt(x0);
            goto loc_14fb930;
            loc_14fbaec:
            x8 = (int64_t)(*(int32_t*)((arg0 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((arg0 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
                x19 = (int64_t)((arg0 + 0x10));
                if ((uint64_t)(((x8 + 4) - (*(int64_t*)((char*)(x19) + 0x8) - x9))) > (uint64_t)(0)) {
                    sub_807e00(x19);
                    x8 = (int64_t)(*(int32_t*)(x22));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            *(int32_t*)((x9 + x8)) = ((int32_t)x20);
            loc_14fbb2c:
            *(int32_t*)(x22) = ((int32_t)((((int32_t)(*(int32_t*)(x22))) + 4)));
            x0 = (int64_t)(local_40);
            x20 = 1;
            if (x0 != 0) goto loc_14fbab4;
            goto loc_14fbabc;
            loc_14fbb48:
            x8 = (int64_t)(((int32_t)x8));
            x9 = (int64_t)(*(int64_t*)(arg0));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
                x20 = (int64_t)((arg0 + 0x10));
                if ((uint64_t)(((x8 + 2) - (*(int64_t*)((char*)(x20) + 0x8) - x9))) > (uint64_t)(0)) {
                    sub_807e00(x20);
                    x8 = (int64_t)(*(int32_t*)(x22));
                    x9 = (int64_t)(*(int64_t*)(x20));
                }
            }
            *(uint16_t*)((x9 + x8)) = 1;
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 2)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
            x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 2));
        } while (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) != 0);
        x8 = (int64_t)(((int32_t)x9));
        x10 = (int64_t)(*(int64_t*)(arg0));
        if (x10 != 0) {
            x8 = (int64_t)((x10 + x8));
        } else {
            x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
            if ((uint64_t)(((x8 + 2) - (*(int64_t*)((char*)((arg0 + 0x10)) + 0x8) - x9))) > (uint64_t)(0)) {
                sub_807e00();
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            x8 = (int64_t)((x9 + x8));
        }
        *(uint16_t*)(x8) = 1;
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 2)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 2));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) != 0) goto loc_14fb9e4;
        x8 = (int64_t)(((int32_t)x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (x9 == 0) {
            x0 = (int64_t)((arg0 + 0x10));
            x9 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((arg0 + 0x10)) + 0x8) - *(int64_t*)((arg0 + 0x10))));
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                sub_807e00(x0, ((x8 + 1) - x10));
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        *(uint8_t*)((x9 + x8)) = 184;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        goto loc_14fb9e4;
        // 0x14fb89c..0x14fbcc8: 267 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 59 basic blocks (2 unwind)
    }

    // helper @ 0x14fbcc8 (928 bytes, 232 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fbcc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_4 = 0;
        auto v0_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v0_1));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        x11 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)(*(int64_t*)(x0)) == 0) {
            x11 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x10) + 1)));
        x22 = (int64_t)(*(uint8_t*)((char*)(x11) + x10));
        if (x9 == 0) {
            if (((int32_t)x22) == 255) goto loc_14fbf80;
            do {
                sub_15005e8(arg0, ((int32_t)x22), 1, &local_4);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
                if (*(int64_t*)(x8) == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                }
                *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x10) + 1)));
                auto call_6_1 = sub_15005e8(arg0, *(uint8_t*)((char*)(x9) + x10), 0, 0);
                *(int32_t*)((*(int64_t*)((char*)(arg0) + 0x8) + 0x28)) = ((int32_t)(local_4));
                x0 = (int64_t)(call_6_1);
                x8 = (int64_t)(local_4);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int32_t*)((*(int64_t*)((char*)(arg0) + 0x8) + 0x28)));
                x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x28));
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x2c))) != 0) {
                    x20 = (int64_t)(x21);
                } else {
                    x9 = (int64_t)(*(int64_t*)(x21));
                    if (x9 == 0) {
                        x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                        x20 = (int64_t)((x21 + 0x10));
                        if ((uint64_t)(((x8 + 4) - (*(int64_t*)((char*)(x20) + 0x8) - x9))) > (uint64_t)(0)) {
                            auto call_10_1 = sub_807e00(x20);
                            x0 = (int64_t)(call_10_1);
                            x8 = (int64_t)(*(int32_t*)(x24));
                            x9 = (int64_t)(*(int64_t*)(x20));
                        }
                    }
                    *(int32_t*)((x9 + x8)) = ((int32_t)x22);
                    x8 = (int64_t)(*(int32_t*)(x24));
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                }
                *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)x8) + 4)));
                *(int32_t*)(x24) = ((int32_t)x22);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
                if (*(int64_t*)(x8) == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                }
                *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x10) + 1)));
                x22 = (int64_t)(*(uint8_t*)((char*)(x9) + x10));
            } while (((int32_t)(x22)) != 255);
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2c))) == 0) goto loc_14fbf8c;
            loc_14fbe34: // loop header
            x19 = (int64_t)((x20 + 40));
            goto loc_14fbfd4;
        }
        loc_14fbe48:
        x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        if (((int32_t)x22) != 254) {
            *(int32_t*)((x21 + 0x28)) = ((int32_t)x20);
            x8 = (int64_t)((x21 + 0x28));
            x9 = (int64_t)(((int32_t)x20));
            x24 = (int64_t)((x21 + 0x28));
            x25 = (int64_t)(*(int32_t*)((x21 + 0x28)));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x4))) == 0) {
                x8 = (int64_t)(((int32_t)x20));
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    x21 = (int64_t)((x21 + 0x10));
                    if ((uint64_t)(((x8 + 4) - (*(int64_t*)((char*)(x21) + 0x8) - x9))) > (uint64_t)(0)) {
                        sub_807e00(x21);
                        x8 = (int64_t)(*(int32_t*)(x24));
                        x9 = (int64_t)(*(int64_t*)(x21));
                    }
                }
                *(int32_t*)((x9 + x8)) = ((int32_t)x25);
                x8 = (int64_t)((*(int64_t*)((char*)(x19) + 0x8) + 40));
                x9 = (int64_t)(*(int32_t*)(x24));
            }
            *(int32_t*)(x24) = ((int32_t)((((int32_t)x9) + 4)));
            *(int32_t*)(x8) = ((int32_t)x25);
            auto call_24_1 = sub_15005e8(x19, ((int32_t)x22), 0, 0);
            x0 = (int64_t)(call_24_1);
            x8 = (int64_t)(*(int64_t*)(x19));
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(x19)));
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x28));
            x20 = (int64_t)((((int32_t)x20) + 4));
            if (*(int64_t*)(x8) != 0) goto loc_14fbe3c;
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            goto loc_14fbe3c;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x2c))) != 0) {
            *(int32_t*)((x21 + 0x28)) = ((int32_t)x20);
            x8 = (int64_t)((x21 + 0x28));
            int64_t prev_x21_27 = x21;
            x21 = (int64_t)((x21 + 0x28));
            x24 = (int64_t)((((int32_t)(*(int32_t*)((prev_x21_27 + 0x28)))) + 1));
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
            x9 = (int64_t)(*(int64_t*)(x21));
            if (x9 == 0) {
                x0 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
                if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                    auto call_30_1 = sub_807e00(x0, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_30_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                }
            }
            *(uint8_t*)((x9 + x8)) = 254;
            *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
            *(int32_t*)((*(int64_t*)((char*)(x19) + 0x8) + 0x28)) = ((int32_t)x20);
            x21 = (int64_t)((*(int64_t*)((char*)(x19) + 0x8) + 0x28));
            x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            x24 = (int64_t)(*(int32_t*)((*(int64_t*)((char*)(x19) + 0x8) + 0x28)));
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x2c))) != 0) {
                x8 = (int64_t)(x21);
            } else {
                x8 = (int64_t)(((int32_t)x20));
                x9 = (int64_t)(*(int64_t*)(x22));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                    x22 = (int64_t)((x22 + 0x10));
                    if ((uint64_t)(((x8 + 4) - (*(int64_t*)((char*)(x22) + 0x8) - x9))) > (uint64_t)(0)) {
                        auto call_41_1 = sub_807e00(x22);
                        x0 = (int64_t)(call_41_1);
                        x8 = (int64_t)(*(int32_t*)(x21));
                        x9 = (int64_t)(*(int64_t*)(x22));
                    }
                }
                *(int32_t*)((x9 + x8)) = ((int32_t)x24);
                x8 = (int64_t)((*(int64_t*)((char*)(x19) + 0x8) + 40));
                x20 = (int64_t)(*(int32_t*)(x21));
            }
        }
        *(int32_t*)(x21) = ((int32_t)((((int32_t)x20) + 4)));
        *(int32_t*)(x8) = ((int32_t)x24);
        loc_14fc038:
        return x0;
        loc_14fbe3c: // loop header
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x10) + 1)));
        x22 = (int64_t)(*(uint8_t*)((char*)(x9) + x10));
        goto loc_14fbe48;
        loc_14fbf80:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2c))) != 0) goto loc_14fbe34;
        loc_14fbf8c:
        x8 = (int64_t)(*(int32_t*)((x20 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x20));
        x19 = (int64_t)((x20 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x20 + 0x10)) + 0x8) - *(int64_t*)((x20 + 0x10))));
            x20 = (int64_t)((x20 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x20) + 0x8) - x9)) <= (uint64_t)(x8)) {
                auto call_36_1 = sub_807e00(x20, ((x8 + 1) - x10));
                x0 = (int64_t)(call_36_1);
                x8 = (int64_t)(*(int32_t*)(x19));
                x9 = (int64_t)(*(int64_t*)(x20));
            }
        }
        *(uint8_t*)((x9 + x8)) = 255;
        loc_14fbfd4:
        *(int32_t*)(x19) = ((int32_t)((((int32_t)(*(int32_t*)(x19))) + 1)));
        goto loc_14fc038;
        // 0x14fbcc8..0x14fc068: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (0 unwind)
    }

    // helper @ 0x14fc27c (356 bytes, 89 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fc27c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        *(int64_t*)((arg0 + 0xc)) = 0;
        *(uint8_t*)((char*)((arg0 + 0xc)) - 0x4) = 1;
        *(int64_t*)((char*)((arg0 + 0xc)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xc)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0xc)) + 0x18) = 0;
        auto call_0_1 = operator_new@plt(144);
        *(int64_t*)(call_0_1) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x25) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x2d) = 1;
        *(int32_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = eastl_gpEmptyBucketArray;
        *(int64_t*)((char*)(call_0_1) + 0x68) = eastl_gpEmptyBucketArray;
        *(double*)((char*)(call_0_1) + 0x50) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(call_0_1) + 0x40) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(double*)((char*)(call_0_1) + 0x80) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(call_0_1) + 0x70) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(int64_t*)(arg0) = call_0_1;
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 0xc));
        if (arg1 != 0) {
            if (*(int64_t*)(arg1) != 0) {
            } else {
                auto v3_1 = ((*(int64_t*)((char*)(arg1) + 0x10) == *(int64_t*)((char*)(arg1) + 0x18)) ? 0 : *(int64_t*)((char*)(arg1) + 0x10));
            }
            auto call_4_1 = sub_14fb89c();
            x0 = (int64_t)(call_4_1);
            if (((x0) & 1) != 0) {
                *(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x2d) = 1;
                *(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28) = 0;
                x8 = (int64_t)(*(int64_t*)(arg0));
                x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (*(int64_t*)(x8) == 0) {
                    x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                }
                *(int32_t*)((char*)(x8) + 0x28) = 4;
                if (((int32_t)(*(int32_t*)(x10))) == 0x4e4f5452) {
                    x10 = (int64_t)(x9);
                    if (x10 == 0) {
                        x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    }
                    *(int32_t*)((char*)(x8) + 0x28) = 6;
                    if (((int32_t)(*(uint16_t*)((char*)(x10) + 0x4))) == 1) {
                        if (x9 == 0) {
                            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        }
                        *(int32_t*)((char*)(x8) + 0x28) = 8;
                        bool cond_13 = (((int32_t)(*(uint16_t*)((char*)(x9) + 0x6))) != 1);
                        x9 = 8;
                        if (!cond_13) {
                            *(int32_t*)(arg0) = ((int32_t)x9);
                        }
                    }
                }
            }
        }
        return x0;
        // 0x14fc27c..0x14fc3e0: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x14fc474 (108 bytes, 27 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fc474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x20 != 0) {
                sub_92b704((x20 + 96));
                sub_92b7b4((x20 + 48));
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x20) + 0x18) = x0;
                    operator_delete@plt(x0);
                }
                operator_delete@plt(x20);
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x18) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x14fc474..0x14fc4e0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x14ff818 (232 bytes, 58 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x14ff9e0 (712 bytes, 178 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x1625c64 (276 bytes, 69 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1625c64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb8))) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x38)));
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x40) - x8)) >> 3))) != 0) {
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x21 = 0;
                x22 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x20 == 0) {
                } else {
                    loc_1625cb8:
                    ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x70)) + 0xa8)))->vfunc_3(x20);
                }
                loc_1625cd0:
                auto vcall_6_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x70)) + 0xa8)))->vfunc_3(x20);
                x0 = (int64_t)(vcall_6_1);
                if (x22 != x21) goto loc_1625ca8;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) - *(int64_t*)((char*)(arg0) + 0x70)));
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x78) - x8)) >> 3))) != 0) {
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x21 = 0;
                x22 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x20 == 0) {
                } else {
                    loc_1625d28:
                    ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x70)) + 0xa8)))->vfunc_4(x20);
                }
                loc_1625d40:
                auto vcall_12_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x70)) + 0xa8)))->vfunc_4(x20);
                x0 = (int64_t)(vcall_12_1);
                if (x22 != x21) goto loc_1625d18;
            }
            *(uint8_t*)((char*)(arg0) + 0xb8) = 1;
        }
        return x0;
        loc_1625ca8: // loop header
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + ((x21 + 1) << 3)));
        x21 = (int64_t)((x21 + 1));
        if (x20 == 0) goto loc_1625cd0;
        goto loc_1625cb8;
        loc_1625d18: // loop header
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x70)) + ((x21 + 1) << 3)));
        x21 = (int64_t)((x21 + 1));
        if (x20 == 0) goto loc_1625d40;
        goto loc_1625d28;
        // 0x1625c64..0x1625d78: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x16328c4 (96 bytes, 24 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16328c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 != *(int64_t*)((char*)(x8) + 0x38)) {
                if (((int32_t)(*(uint8_t*)(x1))) == 36) {
                    if (((int32_t)(*(uint8_t*)((x1 + 0x1)))) != 0) {
                        auto call_4_1 = sub_16326cc();
                        x0 = (int64_t)(call_4_1);
                    }
                    if (x0 != 0) {
                        if (((int32_t)(*(int32_t*)(x0))) == 1) {
                            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                        }
                    }
                }
            }
        }
        return x19;
        // 0x16328c4..0x1632924: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1632aa4 (96 bytes, 24 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 != *(int64_t*)((char*)(x8) + 0x38)) {
                if (((int32_t)(*(uint8_t*)(x1))) == 36) {
                    if (((int32_t)(*(uint8_t*)((x1 + 0x1)))) != 0) {
                        auto call_4_1 = sub_16326cc();
                        x0 = (int64_t)(call_4_1);
                    }
                    if (x0 != 0) {
                        if (((int32_t)(*(int32_t*)(x0))) == 3) {
                            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                        }
                    }
                }
            }
        }
        return x19;
        // 0x1632aa4..0x1632b04: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x16a1c90 (152 bytes, 38 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(arg1)) != 0) {
            sub_5afa28(arg0, " : ", 3);
            sub_5afa28((arg0 + 24), "\n", 1);
        } else {
            sub_5afa28(arg0, ":", 1);
            sub_5afa28((arg0 + 24), g_data_0x1c7dc30, 0);
        }
        auto call_3_1 = sub_5afa28();
        return call_3_1;
        // 0x16a1c90..0x16a1d28: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x16a1d28 (140 bytes, 35 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt(arg0, 0, 72);
        auto call_0_2 = sub_16a1c90(arg0, ((int32_t)(((int32_t)(arg1)))));
        return call_0_2;
        // 0x16a1d28..0x16a1db4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x16a1db4 (180 bytes, 45 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_16a1e68(arg0, arg1, arg2, sp, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
        auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
        auto call_2_3 = sub_66fbc0(arg1, v2_1, v2_2);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x16a1db4..0x16a1e68: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x16a1e68 (1060 bytes, 265 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_34 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        auto call_0_2 = sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v0_1);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(arg4)))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if (x8 != 0) {
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    local_34 = 34;
                    auto call_3_1 = sub_66fbc0(arg1, &local_34, 1);
                    auto call_3_2 = strlen@plt(*(int64_t*)((char*)(arg2) + 0x8));
                    auto call_3_3 = sub_66fbc0(call_3_1, *(int64_t*)((char*)(arg2) + 0x8), call_3_2);
                    local_34 = 34;
                    auto call_3_4 = sub_66fbc0(call_3_3, &local_34, 1);
                    auto v3_5 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto call_3_6 = sub_66fbc0(call_3_4, (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v3_5);
                    x0 = (int64_t)(call_3_6);
                }
            }
        }
        x8 = (int64_t)(*(int32_t*)(arg2));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            x27 = (int64_t)((arg3 + 1));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c5d52c) + (x8 << 2)) + g_data_0x1c5d52c)))))) { // jump table @ 0x1c5d52c
                case 0: goto loc_16a1f64;
                case 1: goto loc_16a1fb0;
                case 2: goto loc_16a1fa0;
                case 3: goto loc_16a1fc0;
                case 4: goto loc_16a1f74;
                case 5: goto loc_16a1fec;
                case 6: goto loc_16a2108;
                case 7: goto loc_16a1fd0;
                default: goto loc_16a2228;
            }
            loc_16a1f64:
            loc_16a1f98:
            loc_16a2224:
            auto call_36_1 = sub_66fbc0();
            x0 = (int64_t)(call_36_1);
        }
        loc_16a2228:
        return x0;
        loc_16a1f74:
        goto loc_16a1f98;
        loc_16a1fa0:
        auto call_9_1 = sub_163645c(arg1, *(double*)((char*)(arg2) + 0x10));
        x0 = (int64_t)(call_9_1);
        goto loc_16a2228;
        loc_16a1fb0:
        auto call_10_1 = sub_16a24e0(x0, arg1, *(int64_t*)((char*)(arg2) + 0x10));
        x0 = (int64_t)(call_10_1);
        goto loc_16a2228;
        loc_16a1fc0:
        auto call_11_1 = sub_c6fc8c(arg1, *(int64_t*)((char*)(arg2) + 0x10));
        x0 = (int64_t)(call_11_1);
        goto loc_16a2228;
        loc_16a1fd0:
        strlen@plt(*(int64_t*)((char*)(arg2) + 0x10));
        goto loc_16a2224;
        loc_16a1fec:
        auto call_13_1 = sub_66fbc0(arg1, "{", 1);
        auto v13_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
        auto v13_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
        sub_66fbc0(call_13_1, v13_2, v13_3);
        x28 = (int64_t)((arg0 + 25));
        if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))) != 0) {
            x23 = (int64_t)((arg2 + 32));
            x24 = (int64_t)((arg0 + 48));
            x25 = 0;
            do {
                sub_655b84(arg3, x24, /* sret_x8= */ &local_18);
                sub_16a1e68(arg0, arg1, x23, &local_18, 1);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                x25 = (int64_t)((((int32_t)x25) + 1));
                if ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))))) {
                    sub_66fbc0(arg1, ",", 1);
                }
                auto v19_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
                sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg0) + 0x28)), v19_1);
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x23))) - 5)))) <= (uint64_t)(1)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x14));
                } else {
                    x8 = 1;
                }
                x23 = (int64_t)((x23 + (x8 << 5)));
            } while ((uint64_t)(((int32_t)x25)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10)))));
        }
        auto v23_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg3) + 0x10)), v23_1);
        loc_16a2220:
        goto loc_16a2224;
        loc_16a2108:
        auto call_24_1 = sub_66fbc0(arg1, "[", 1);
        auto v24_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
        auto v24_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
        sub_66fbc0(call_24_1, v24_2, v24_3);
        x28 = (int64_t)((arg0 + 25));
        if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))) != 0) {
            x23 = (int64_t)((arg2 + 32));
            x24 = (int64_t)((arg0 + 48));
            x25 = 0;
            do {
                sub_655b84(arg3, x24, /* sret_x8= */ sp);
                sub_16a1e68(arg0, arg1, x23, sp, 1);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x25 = (int64_t)((((int32_t)x25) + 1));
                if ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))))) {
                    sub_66fbc0(arg1, ",", 1);
                }
                auto v30_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
                sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg0) + 0x28)), v30_1);
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x23))) - 5)))) <= (uint64_t)(1)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x14));
                } else {
                    x8 = 1;
                }
                x23 = (int64_t)((x23 + (x8 << 5)));
            } while ((uint64_t)(((int32_t)x25)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10)))));
        }
        auto v34_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg3) + 0x10)), v34_1);
        goto loc_16a2220;
        // 0x16a1e68..0x16a228c: 265 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (2 unwind)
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
