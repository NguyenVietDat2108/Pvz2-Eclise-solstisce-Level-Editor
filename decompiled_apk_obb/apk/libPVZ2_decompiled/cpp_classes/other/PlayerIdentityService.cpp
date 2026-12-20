// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlayerIdentityService | VTable: 0x249d5e0 (8 virtual slots) | type_info 0x249d620
// C++ name: PlayerIdentityService
// Inheritance (RTTI primary bases): PlayerIdentityService -> Sexy::CloudEventListener
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlayerIdentityService : public Sexy_CloudEventListener {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_38; // +0x38
    int64_t ptr_48; // +0x48

    // vtable[0] @ 0x115b84c (232 bytes, 58 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PlayerIdentityService;
        x0 = (int64_t)(this->ptr_48);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        x8 = (int64_t)(*(int64_t*)((char*)((this + 0x30)) + 0x8));
        x20 = (int64_t)((this + 0x30));
        x22 = (int64_t)(*(int64_t*)((this + 0x30)));
        if (*(int64_t*)(x20) != x8) {
            do {
                x21 = (int64_t)(*(int64_t*)(x22));
                if (x21 != 0) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x21) + 0x60) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x21) + 0x38) = x0;
                        operator_delete@plt(x0);
                    }
                    Sexy_Buffer_vfunc_0_0x153c1bc(x21);
                    operator_delete@plt(x21);
                    x8 = (int64_t)(this->ptr_38);
                }
                x22 = (int64_t)((x22 + 8));
            } while (x22 != x8);
            x22 = (int64_t)(*(int64_t*)(x20));
        }
        this->ptr_38 = x22;
        sub_96cad4(this->ptr_28, this);
        x0 = (int64_t)(*(int64_t*)(x20));
        if (x0 != 0) {
            this->ptr_38 = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x115b84c..0x115b934: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x115b934 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlayerIdentityService_vfunc_0_0x115b84c(this);
        return operator_delete@plt(this);
        // 0x115b934..0x115b958: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x115c1b4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4dc8();
        return sub_cabf5c(call_0_1, 0, 0);
        // 0x115c1b4..0x115c1d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x115c368 (288 bytes, 72 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        sub_1191e6c(this->ptr_48, ((int32_t)((((int32_t)(arg1)) & 1))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xc99664);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)((((int32_t)(arg1)) & 1));
        x21 = (int64_t)(*(int64_t*)(vcall_0_2));
        x22 = 0x2513070;
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(((int32_t)x20));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        auto vcall_5_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_3(0xc70954);
        *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_5_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(x22));
        x20 = (int64_t)(*(int64_t*)(vcall_5_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_6_1 = x20->vfunc_5(2);
                x0 = (int64_t)(vcall_6_1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0x115c368..0x115c488: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x115b958 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_115b99c(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return sub_115ba54(this, /* sret_x8= */ sret_x8);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return x0;
        // 0x115b958..0x115b99c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x115bb60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_115ba54(this);
        // 0x115bb60..0x115bb64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x115bbe8 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1683f70();
        return call_0_1->vfunc_8(((int32_t)(((int32_t)(arg1)))));
        // 0x115bbe8..0x115bc14: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x115bc14 (92 bytes, 23 instructions)
    // strings: ["%d"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0;
        auto call_0_1 = sub_1683f70();
        auto vcall_0_2 = call_0_1->vfunc_9();
        x0 = (int64_t)(vcall_0_2);
        x9 = (int64_t)(((int32_t)(vcall_0_2)));
        if (((int32_t)(((int32_t)(x0)))) >= 1) {
            return sub_14d5764("%d", ((int32_t)x9), /* sret_x8= */ sret_x8);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return x0;
        // 0x115bc14..0x115bc70: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x67e6fc (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e6fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16691b8(arg0);
        // 0x67e6fc..0x67e700: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcabf5c (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cabf5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1208))) == 9) {
            auto call_1_1 = sub_1680390();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
                return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 5, ((int32_t)x21), ((int32_t)x19));
            }
        }
        return x0;
        // 0xcabf5c..0xcabfc4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xd8b3cc (140 bytes, 35 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d8b3cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_2(g_data_0x25851f8, sp);
        x0 = (int64_t)(vcall_0_1);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xd8b3cc..0xd8b458: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xd8b458 (1288 bytes, 322 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d8b458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x25 = (int64_t)(arg0);
        if (v0_1 != 0) {
            local_90 = 0;
            local_a0 = 0;
            if ((((int32_t)x8) & 1) == 0) {
                local_a0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(arg1);
            } else {
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d8b858;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_90 | 1));
                    if (x21 != 0) goto loc_d8b510;
                    goto loc_d8b520;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                x24 = (int64_t)(((x21 + 16) & 0xfffffffffffffff0));
                loc_d8b510:
                memcpy@plt(x23, x22, x21);
                loc_d8b520:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_d8b960(&local_90, 45, /* sret_x8= */ &local_b0);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            x8 = (int64_t)(local_b8);
            x23 = (int64_t)(local_b0);
            if (x8 != x23) {
                x19 = 0xaaaaaaaaaaaaaaab;
                x21 = 0;
                x22 = (int64_t)("pcpid_%d");
                x28 = 0;
                do {
                    sub_14d5764(x22, ((int32_t)((x21 + 1))), /* sret_x8= */ &local_78);
                    local_70 = 0;
                    local_60 = 0;
                    x8 = (int64_t)((local_b0 + x28));
                    x21 = (int64_t)((x21 + 1));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        *(__int128*)(&local_60) = *(__int128*)(x8);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_d8b83c;
                        x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_60 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_d8b634;
                            goto loc_d8b644;
                        }
                        auto call_23_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_60 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_23_1);
                        loc_d8b634:
                        memcpy@plt(x25, x24, x23);
                        loc_d8b644:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    local_40 = 0;
                    local_50 = 0;
                    if (((local_60) & 1) == 0) {
                        local_50 = (int64_t)(local_70);
                        *(__int128*)(&local_40) = *(__int128*)(&local_60);
                    } else {
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_d8b844;
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_40 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_d8b6b8;
                            goto loc_d8b6c8;
                        }
                        auto call_32_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_40 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_32_1);
                        loc_d8b6b8:
                        memcpy@plt(x25, x24, x23);
                        loc_d8b6c8:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    sub_67e6fc(&local_78, &local_40);
                    if (((local_40) & 1) != 0) goto loc_d8b584;
                    if (((local_60) & 1) != 0) goto loc_d8b594;
                    loc_d8b6e8:
                    if (((local_78) & 1) != 0) {
                        loc_d8b6f0:
                        operator_delete@plt(local_88);
                    }
                    loc_d8b6f8:
                    x8 = (int64_t)(local_b8);
                    x23 = (int64_t)(local_b0);
                    x28 = (int64_t)((x28 + 24));
                } while ((uint64_t)((((int64_t)((x8 - x23)) >> 3) * x19)) > (uint64_t)(x21));
            }
            if (x23 != 0) {
                if (x8 != x23) {
                    x19 = (int64_t)(x8);
                    do {
                        x19 = (int64_t)((x19 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x19);
                    } while (x23 != x8);
                    x0 = (int64_t)(local_b0);
                    goto loc_d8b750;
                }
                x0 = (int64_t)(x23);
                loc_d8b750:
                local_b8 = (int64_t)(x23);
                operator_delete@plt(x0);
            }
            x8 = (int64_t)(*(uint8_t*)(x20));
        }
        local_20 = 0;
        local_30 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x18));
        if ((((int32_t)x8) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x20);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d8b850;
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_d8b7d4;
                goto loc_d8b7e4;
            }
            auto call_57_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_57_1);
            loc_d8b7d4:
            memcpy@plt(x22, x20, x21);
            loc_d8b7e4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        auto vcall_60_1 = ((auto(*)(...))(x19))(x25, g_data_0x25851f8, &local_20);
        x0 = (int64_t)(vcall_60_1);
        if (((local_20) & 1) != 0) {
            auto call_61_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_61_1);
        }
        return x0;
        loc_d8b584: // loop header
        operator_delete@plt(local_50);
        if (((local_60) & 1) != 0) {
            loc_d8b594: // loop header
            operator_delete@plt(local_70);
            if (((local_78) & 1) != 0) goto loc_d8b6f0;
            goto loc_d8b6f8;
        }
        goto loc_d8b6e8;
        loc_d8b83c:
        throw_length_error_0x5ac64c(&local_60);
        loc_d8b844:
        throw_length_error_0x5ac64c(&local_40);
        loc_d8b850:
        throw_length_error_0x5ac64c(&local_20);
        loc_d8b858:
        throw_length_error_0x5ac64c(&local_90);
        // 0xd8b458..0xd8b960: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 98 basic blocks (6 unwind)
    }

    // helper @ 0xd8b960 (860 bytes, 215 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8b960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_b0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        local_18 = 0;
        local_28 = 0;
        local_b0 = (int64_t)(v0_2);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, v0_1);
        local_10 = (int64_t)(((char*)(&local_30) + 128));
        std_ios_base_init@plt(((char*)(&local_30) + 128), ((char*)(&local_30) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_30 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_b0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_40) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_30) + 32));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_98) = 0.0;
        *(__int128*)(&local_88) = 0.0;
        sub_637210(((char*)(&local_30) + 24), arg0);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x19 = 5;
        x20 = (int64_t)(((char*)(&local_30) + 32));
        x22 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(((char*)(&local_30) + 24));
        x28 = (int64_t)(vtable_for_std_basic_stringstream_char);
        loc_d8ba80: // loop header
        auto call_2_1 = sub_d8bcc4(&local_30, &local_18, ((int32_t)x22));
        if ((((int32_t)(*(uint8_t*)((char*)((call_2_1 + *(int64_t*)((char*)(*(int64_t*)(call_2_1)) - 0x18))) + 0x20))) & ((int32_t)x19)) == 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x23 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                if (((local_18) & 1) != 0) goto loc_d8bae8;
                *(int64_t*)((char*)(x23) + 0x10) = local_28;
                *(__int128*)(x23) = *(__int128*)(&local_18);
                goto loc_d8ba74;
            }
            sub_5ac6ac(sret_x8, &local_18);
            goto loc_d8ba80;
        }
        local_30 = (int64_t)((x28 + 24));
        local_b0 = (int64_t)((x28 + 104));
        local_40 = (int64_t)((x28 + 64));
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        local_48 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_16_2 = std_ios_base_ios_base_dtor@plt(local_10);
        x0 = (int64_t)(call_16_2);
        if (((local_18) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_d8ba74: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        goto loc_d8ba80;
        loc_d8bae8:
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_d8bb30;
                goto loc_d8bb40;
            }
            auto call_11_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x8) = x24;
            *(int64_t*)((char*)(x23) + 0x10) = call_11_1;
            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_11_1);
            loc_d8bb30:
            memcpy@plt(x23, x25, x24);
            loc_d8bb40:
            *(uint8_t*)((char*)(x23) + x24) = 0;
            goto loc_d8ba74;
        }
        throw_length_error_0x5ac64c(x23);
        // 0xd8b960..0xd8bcbc: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 40 basic blocks (3 unwind)
    }

    // helper @ 0x115b834 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_115b834(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->vtable);
        x8 = (int64_t)(this);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x115b834..0x115b84c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x115b99c (184 bytes, 46 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115b99c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        pthread_mutex_lock@plt(g_data_0x258c408);
        sub_d8b3cc(*(int64_t*)((char*)(arg0) + 0x20), /* sret_x8= */ sp);
        pthread_mutex_unlock@plt(g_data_0x258c408);
        x19 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : x22));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0x115b99c..0x115ba54: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x115ba54 (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_115ba54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        pthread_mutex_lock@plt(g_data_0x258c408);
        sub_d8b3cc(this->ptr_20, /* sret_x8= */ sret_x8);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_115bb08;
            goto loc_115bab0;
        }
        if (*(int64_t*)((char*)(sret_x8) + 0x8) == 0) {
            loc_115bab0:
            ((RtObject*)(this->ptr_18))->vfunc_2(/* sret_x8= */ sp);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(uint16_t*)(sret_x8) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            }
            sub_5c4644(sret_x8, 0);
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
            *(__int128*)(sret_x8) = *(__int128*)(&local_0);
            sub_d8b458(this->ptr_20, sret_x8);
        }
        loc_115bb08:
        auto call_8_1 = pthread_mutex_unlock@plt(g_data_0x258c408);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0x115ba54..0x115bb60: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1191e6c (112 bytes, 28 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1191e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        int64_t local_c = 0;
        x1 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577118), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1191e88: // loop header
            return ((RtObject*)(&vtable_UserPrefsWrapper))->vfunc_4(0x2585240, (((int32_t)x1) & 1));
        }
        local_c = (int64_t)(((int32_t)x1));
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x2577118);
        x1 = (int64_t)(local_c);
        if (((int32_t)(call_2_1)) == 0) goto loc_1191e88;
        __cxa_guard_release@plt(g_data_0x2577118);
        x1 = (int64_t)(local_c);
        goto loc_1191e88;
        // 0x1191e6c..0x1191edc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x167f5b4 (88 bytes, 22 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_167f5b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5040));
        if (x8 == 0) {
            operator_new@plt(72);
            sub_167f664();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5040));
        }
        return ((x8 == 0) ? 0 : (x8 - 8));
        // 0x167f5b4..0x167f60c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1680390 (88 bytes, 22 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1680390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        EA_Nimble_Base_Network_getComponent@plt(/* sret_x8= */ sp);
        auto call_0_2 = EA_Nimble_Base_Network_getNetworkStatus@plt(sp);
        x0 = (int64_t)((((int32_t)(call_0_2)) == 3));
        return x0;
        // 0x1680390..0x16803e8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1683ce0 (80 bytes, 20 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1683ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a5090));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(120);
            sub_1683124();
            *(int64_t*)(&g_data_0x25a5090) = call_1_1;
            x19 = (int64_t)(call_1_1);
        }
        return x19;
        // 0x1683ce0..0x1683d30: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1683f70 (88 bytes, 22 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1683f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5098));
        if (x8 == 0) {
            operator_new@plt(240);
            sub_1684020();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5098));
        }
        return ((x8 == 0) ? 0 : (x8 - 8));
        // 0x1683f70..0x1683fc8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1684020 (1544 bytes, 386 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1684020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_NimbleAgeVerificationService), 1, (&vtable_Sexy_NimbleAgeVerificationService + 152));
        *(int64_t*)(&g_data_0x25a5098) = (arg0 + 8);
        *(__int128*)(arg0) = fv0_1;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = &vtable_Sexy_Event1_int;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = &vtable_Sexy_Event1_bool;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(uint16_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(__int128*)(&local_68) = simd_insert_u64(0.0, 0, g_data_0x1684628);
        EA_Nimble_Base_NotificationListener_NotificationListener_ctor@plt(&local_38, &local_60);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_0_3 = operator_new@plt(48);
        local_70 = (int64_t)(call_0_3);
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_0_3) + 0x1b) = *(__int128*)((char*)("nimble.notification.ageCompliance.dobUpdate") + 0x1b);
        *(__int128*)(call_0_3) = *(__int128*)("nimble.notification.ageCompliance.dobUpdate");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("nimble.notification.ageCompliance.dobUpdate") + 0x10);
        local_10 = (int64_t)(local_38);
        *(uint8_t*)((char*)(call_0_3) + 0x2b) = 0;
        x8 = (int64_t)(local_40);
        x20 = (int64_t)((arg0 + 16));
        x21 = (int64_t)((arg0 + 64));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(__int128*)(&local_20) = *(__int128*)(&local_48);
        EA_Nimble_Base_NotificationCenter_registerListener@plt(&local_60, &local_10);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_16842ac;
        }
        if (((local_60) & 1) != 0) {
            loc_168418c: // loop header
            operator_delete@plt(local_70);
        }
        loc_1684194: // loop header
        auto call_9_1 = sub_167f5b4();
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x16848f4);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        call_9_1->vfunc_2(&local_c8);
        auto call_9_3 = sub_1683ce0();
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1684914);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        call_9_3->vfunc_6(&local_98);
        auto v9_5 = &vtable_std_function_func_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_0_std_allocator_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_0_void_bool_EA_Nimble_Base_NimbleCppError_const;
        local_60 = (int64_t)((v9_5 + 16));
        local_68 = (int64_t)(arg0);
        local_80 = (int64_t)(&local_60);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != x0) {
            if (x0 == 0) goto loc_1684278;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1684274;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1684274:
        ((auto(*)(...))(x8))(x0);
        loc_1684278:
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x8 = (int64_t)(local_80);
        if (x8 != 0) {
            if (&local_60 == x8) goto loc_16842d0;
            *(int64_t*)((char*)(arg0) + 0x30) = x8;
            local_80 = 0;
            x0 = 0;
            goto loc_16842ec;
        }
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x0 = 0;
        loc_16842ec:
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_1684314;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1684310;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1684310:
        ((auto(*)(...))(x8))(x0);
        loc_1684314:
        auto v26_1 = &vtable_std_function_func_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_1_std_allocator_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_1_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const;
        local_60 = (int64_t)((v26_1 + 16));
        local_68 = (int64_t)(arg0);
        local_80 = (int64_t)(&local_60);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x21 != x0) {
            if (x0 == 0) goto loc_1684354;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1684350;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1684350:
        ((auto(*)(...))(x8))(x0);
        loc_1684354:
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        x8 = (int64_t)(local_80);
        if (x8 != 0) {
            if (&local_60 == x8) goto loc_1684388;
            *(int64_t*)((char*)(arg0) + 0x60) = x8;
            local_80 = 0;
            x0 = 0;
            goto loc_16843a4;
        }
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        x0 = 0;
        loc_16843a4:
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_16843cc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_16843c8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_16843c8:
        ((auto(*)(...))(x8))(x0);
        loc_16843cc:
        auto vcall_41_1 = arg0->vfunc_10();
        x0 = (int64_t)(vcall_41_1);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_43_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_43_1 - 1);
                x9 = (int64_t)(excl_43_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                auto call_45_2 = std_shared_weak_count_release_weak@plt(arg0);
                x0 = (int64_t)(call_45_2);
            }
        }
        return x0;
        loc_16842ac:
        x22->vfunc_2();
        std_shared_weak_count_release_weak@plt(x22);
        if (((local_60) & 1) != 0) goto loc_168418c;
        goto loc_1684194;
        loc_16842d0:
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        x8->vfunc_3(x20);
        x0 = (int64_t)(local_80);
        goto loc_16842ec;
        loc_1684388:
        *(int64_t*)((char*)(arg0) + 0x60) = x21;
        x8->vfunc_3(x21);
        x0 = (int64_t)(local_80);
        goto loc_16843a4;
        // 0x1684020..0x1684628: 386 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 94 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x249d5e0) ---
    //   [0] 0x115b84c  own implementation (rendered above); introduced by PlayerIdentityService; deleting destructor (calls operator delete)
    //   [1] 0x115b934  own implementation (rendered above); introduced by PlayerIdentityService; deleting destructor (calls operator delete)
    //   [2] 0x115c1b4  own implementation (rendered above); introduced by PlayerIdentityService
    //   [3] 0x115c368  own implementation (rendered above); introduced by PlayerIdentityService
    //   [4] 0x115b958  own implementation (rendered above); introduced by PlayerIdentityService
    //   [5] 0x115bb60  own implementation (rendered above); introduced by PlayerIdentityService
    //   [6] 0x115bbe8  own implementation (rendered above); introduced by PlayerIdentityService
    //   [7] 0x115bc14  own implementation (rendered above); introduced by PlayerIdentityService
};
