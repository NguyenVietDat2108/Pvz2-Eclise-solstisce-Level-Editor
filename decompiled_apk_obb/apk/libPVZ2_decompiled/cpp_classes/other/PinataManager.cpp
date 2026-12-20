// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PinataManager | VTable: 0x24a6368 (5 virtual slots) | type_info 0x24a6390
// C++ name: PinataManager
// Inheritance (RTTI primary bases): PinataManager
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PinataManager {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_98; // +0x98

    // vtable[0] @ 0x11e3b34 (256 bytes, 64 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PinataManager;
        x20 = (int64_t)(this->ptr_38);
        x21 = (int64_t)(this->ptr_38);
        x22 = (int64_t)(this->ptr_40);
        if (x22 != x20) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x80));
                x21 = (int64_t)((x22 - 144));
                if (x0 != 0) {
                    x0->vfunc_1();
                    *(int64_t*)((char*)(x22) - 0x80) = 0;
                }
                *(int64_t*)((char*)(x22) - 0x80) = 0;
                PinataRewardDrawer_vfunc_0_0x5ebbd0((x22 - 120));
                x22 = (int64_t)(x21);
            } while (x20 != x22);
            x21 = (int64_t)(this->ptr_38);
        }
        this->ptr_40 = x20;
        if (x21 != 0) {
            if (x20 != x21) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x80));
                    x22 = (int64_t)((x20 - 144));
                    if (x0 != 0) {
                        x0->vfunc_1();
                        *(int64_t*)((char*)(x20) - 0x80) = 0;
                    }
                    *(int64_t*)((char*)(x20) - 0x80) = 0;
                    PinataRewardDrawer_vfunc_0_0x5ebbd0((x20 - 120));
                    x20 = (int64_t)(x22);
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_38);
                goto loc_11e3bf0;
            }
            x0 = (int64_t)(x21);
            loc_11e3bf0:
            this->ptr_40 = x21;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_20);
        if (x0 != 0) {
            this->ptr_28 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            this->ptr_10 = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x11e3b34..0x11e3c34: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11e3c34 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PinataManager_vfunc_0_0x11e3b34(this);
        return operator_delete@plt(this);
        // 0x11e3c34..0x11e3c58: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11e4594 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11e4594..0x11e4598: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11e3c58 (256 bytes, 64 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = sub_11c3278(this->ptr_98);
        auto call_0_2 = sub_9d8dac();
        auto call_0_3 = sub_9da30c(call_0_1, call_0_2);
        local_0 = 0;
        local_0 = 8;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(call_0_3, sp, 3, &local_18);
        x19 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = operator_new@plt(32);
        sub_5abc60(call_2_1, x19);
        x20 = (int64_t)(call_2_1);
        return x20;
        // 0x11e3c58..0x11e3d58: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x11e4160 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x19 = (int64_t)(this->ptr_38);
        x21 = (int64_t)(this->ptr_40);
        if (x19 != x21) {
            do {
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x7c))) == 0) {
                    x8 = (int64_t)(local_18);
                    if ((uint64_t)(x8) < (uint64_t)(local_20)) {
                        *(int64_t*)(x8) = x19;
                        local_18 = (int64_t)((local_18 + 8));
                    } else {
                        sub_11e4be8(&local_10, &local_8);
                    }
                }
                x19 = (int64_t)((x19 + 144));
            } while (x21 != x19);
            goto loc_11e41e8;
        }
        loc_11e41e8:
        sub_11e424c();
        x0 = (int64_t)(local_10);
        x19 = (int64_t)(*(int64_t*)(local_10));
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return x19;
        // 0x11e4160..0x11e424c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5abc60 (56 bytes, 14 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5abc60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = arg1;
        *(int64_t*)(arg0) = &vtable_PopAnimRigRectDrawer;
        *(int64_t*)((arg0 + 0x8)) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg0 + 0x8));
        if (x1 != 0) {
            return x1->vfunc_16(x8);
        }
        return x0;
        // 0x5abc60..0x5abc98: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdd9274 (148 bytes, 37 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)(&g_data_0x2575d38) = arg0;
        *(int64_t*)(arg0) = &vtable_LevelOfTheDaySystem;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return x0;
        // 0xdd9274..0xdd9308: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xddb8bc (756 bytes, 189 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddb8bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_4 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(sret_x8);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_2();
        x0 = (int64_t)(vcall_2_1);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_5_1 = x0->vfunc_3();
            if (vcall_5_1 != 0) {
                auto call_6_1 = sub_1245190();
                auto call_6_2 = sub_ddbdf4(call_6_1, ((int32_t)(call_6_1)));
                local_4 = 0;
                x20 = (int64_t)(call_6_2);
                if (x20 == 0) goto loc_ddb9a0;
                if (*(int64_t*)((char*)(x20) + 0x48) == *(int64_t*)((char*)(x20) + 0x40)) goto loc_ddb9a0;
                auto call_8_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
                auto call_8_2 = sub_ddc200(call_8_1, *(int64_t*)((char*)(x20) + 0x40), ((int32_t)(call_8_1)), &local_4);
                x0 = (int64_t)(call_8_2);
                x20 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_ddb9a0;
                x8 = (int64_t)(*(uint8_t*)((x20 + 0x58)));
                x21 = (int64_t)((x20 + 0x58));
                if (((x8) & 1) != 0) goto loc_ddbaa0;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_ddbaa8;
                goto loc_ddb9a0;
            }
            local_4 = 0;
            loc_ddb9a0: // loop header
            auto call_13_1 = sub_dd7e84();
            x0 = (int64_t)(call_13_1);
            x21 = (int64_t)(call_13_1);
            if (x0 != 0) {
                auto v14_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x28))) >> 1) : *(int64_t*)((char*)((x21 + 0x28)) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((x21 + 0x28)));
                x20 = (int64_t)((x21 + 0x28));
                if (v14_1 == 11) {
                    auto call_15_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : (x20 + 1)), "futuretease", 11);
                    x0 = (int64_t)(call_15_1);
                    if (((int32_t)(x0)) == 0) goto loc_ddba10;
                }
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_ddba40;
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                d0 = (double)(*(__int128*)(x20));
                loc_ddba08: // loop header
                *(__int128*)(sret_x8) = d0;
                goto loc_ddba18;
            }
        }
        loc_ddba10:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_ddba18: // loop header
        return x0;
        loc_ddba40:
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_ddba88;
                goto loc_ddba98;
            }
            auto call_26_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_26_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_26_1);
            loc_ddba88:
            auto call_27_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_27_1);
            loc_ddba98:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_ddba18;
        }
        loc_ddbb90:
        throw_length_error_0x5ac64c(sret_x8);
        loc_ddbaa0:
        if (*(int64_t*)((char*)(x20) + 0x60) == 0) goto loc_ddb9a0;
        loc_ddbaa8:
        x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x20) + 0x60)));
        if (x9 != 11) {
            if (x9 != 4) goto loc_ddbb0c;
            if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x68) : (x21 + 1))))) != 0x656e6f6e) goto loc_ddbb0c;
            goto loc_ddb9a0;
        }
        auto call_34_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x68) : (x21 + 1)), "futuretease", 11);
        x0 = (int64_t)(call_34_1);
        if (((int32_t)(x0)) == 0) goto loc_ddb9a0;
        loc_ddbb0c:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
            d0 = (double)(*(__int128*)(x21));
            goto loc_ddba08;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x68));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_ddbb74;
                goto loc_ddbb84;
            }
            auto call_41_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_41_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_41_1);
            loc_ddbb74:
            auto call_42_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_42_1);
            loc_ddbb84:
            *(uint8_t*)((char*)(x19) + x21) = 0;
            goto loc_ddba18;
        }
        goto loc_ddbb90;
        // 0xddb8bc..0xddbbb0: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
    }

    // helper @ 0xddc48c (240 bytes, 60 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddc48c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_dd7e84();
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if (x19 != x22) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x20 = (int64_t)(v2_1);
                x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x23 = (int64_t)(*(uint8_t*)(arg1));
                x24 = (int64_t)((arg1 + 1));
                x25 = (int64_t)((-((uint64_t)(*(uint8_t*)(arg1)) >> 1)));
                do {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)((x19 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x20))) >> 1) : *(int64_t*)((char*)((x19 + 0x20)) + 0x8));
                    x8 = (int64_t)((x19 + 0x20));
                    x9 = (int64_t)(*(uint8_t*)((x19 + 0x20)));
                    if (x20 == v3_1) {
                        x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x30) : (x8 + 1)));
                        if ((((int32_t)x23) & 1) == 0) {
                            if (x20 == 0) {
                                loc_ddc560:
                                return x19;
                            }
                            x8 = (int64_t)(x25);
                            x9 = (int64_t)(x24);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_ddc550;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_ddc560;
                        }
                        if (x20 == 0) goto loc_ddc560;
                        auto call_11_1 = memcmp@plt(x21, x1, x20);
                        if (((int32_t)(call_11_1)) == 0) goto loc_ddc560;
                    }
                    loc_ddc550:
                    x19 = (int64_t)((x19 + 1040));
                } while (x19 != x22);
            }
        }
        x19 = 0;
        goto loc_ddc560;
        // 0xddc48c..0xddc57c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x11c3278 (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c3278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_11c26fc();
        auto call_0_2 = operator_new@plt(48);
        local_20 = (int64_t)(call_0_2);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0x1d) = *(int64_t*)((char*)("POPANIM_UI_LEVELOFTHEDAY_PRIZE_PINATA") + 0x1d);
        *(__int128*)(call_0_2) = *(__int128*)("POPANIM_UI_LEVELOFTHEDAY_PRIZE_PINATA");
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("POPANIM_UI_LEVELOFTHEDAY_PRIZE_PINATA") + 0x10);
        *(uint8_t*)((char*)(call_0_2) + 0x25) = 0;
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x40));
            if (x8 != x9) {
                local_28 = 0;
                auto call_2_1 = sub_14ceebc();
                auto call_2_2 = sub_5ccfd0(&local_28, call_2_1, &local_28);
                x0 = (int64_t)(call_2_2);
                x8 = (int64_t)((*(int64_t*)((char*)(x19) + 0x38) + (call_2_2 * 24)));
                x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
                if (&local_10 != (x9 + (x0 * 24))) {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? (x8 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x9 + (x0 * 24))) + 0x8)) + 0x10));
                    auto v3_2 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)((x9 + (x0 * 24))) + 0x8));
                    sub_5afa28(&local_10, v3_1, v3_2);
                }
            }
        }
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        return x19;
        // 0x11c3278..0x11c344c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x11e424c (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e424c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x11e424c..0x11e4328: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x11e4be8 (324 bytes, 81 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e4be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_11e4d08;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_11e4c94;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_11e4c94:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_11e4ca0: // loop header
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
        loc_11e4d08:
        x23 = 0;
        goto loc_11e4ca0;
        // 0x11e4be8..0x11e4d2c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24a6368) ---
    //   [0] 0x11e3b34  own implementation (rendered above); introduced by PinataManager; deleting destructor (calls operator delete)
    //   [1] 0x11e3c34  own implementation (rendered above); introduced by PinataManager; deleting destructor (calls operator delete)
    //   [2] 0x11e4594  own implementation (rendered above); introduced by PinataManager
    //   [3] 0x11e3c58  own implementation (rendered above); introduced by PinataManager; deleting destructor (calls operator delete)
    //   [4] 0x11e4160  own implementation (rendered above); introduced by PinataManager
};
