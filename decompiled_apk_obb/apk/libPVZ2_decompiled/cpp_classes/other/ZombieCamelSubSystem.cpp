// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieCamelSubSystem | VTable: 0x24957e0 (16 virtual slots) | type_info 0x2495860
// C++ name: ZombieCamelSubSystem
// Inheritance (RTTI primary bases): ZombieCamelSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieCamelSubSystem : public GameSubSystem {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x10f40c8 (104 bytes, 26 instructions)
    // strings: ["ZombieCamelSubSystem"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b0d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b0d8) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("ZombieCamelSubSystem", call_1_2, g_data_0x10f4130);
            sub_10f4188();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b0d8));
        }
        return x0;
        // 0x10f40c8..0x10f4130: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10f42c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10f42c4..0x10f42cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10f6304 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_ZombieCamelSubSystem;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x23 = (int64_t)(this->ptr_18);
            if (x23 != x21) {
                x22 = (int64_t)(x23);
                do {
                    RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    int64_t prev_x22_3 = x22;
                    x22 = (int64_t)((x22 - 0x28));
                    x24 = (int64_t)(*(int64_t*)((prev_x22_3 - 0x28)));
                    if (*(int64_t*)(x22) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_10f6380;
                        }
                        x0 = (int64_t)(x24);
                        loc_10f6380:
                        *(int64_t*)((char*)(x23) - 0x20) = x24;
                        operator_delete@plt(x0);
                    }
                    x23 = (int64_t)(x22);
                } while (x23 != x21);
                x0 = (int64_t)(this->ptr_10);
                goto loc_10f63a0;
            }
            x0 = (int64_t)(x21);
            loc_10f63a0:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x10f6304..0x10f63c0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10f63c0 (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_ZombieCamelSubSystem;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x23 = (int64_t)(this->ptr_18);
            if (x23 != x21) {
                x22 = (int64_t)(x23);
                do {
                    RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    int64_t prev_x22_3 = x22;
                    x22 = (int64_t)((x22 - 0x28));
                    x24 = (int64_t)(*(int64_t*)((prev_x22_3 - 0x28)));
                    if (*(int64_t*)(x22) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_10f643c;
                        }
                        x0 = (int64_t)(x24);
                        loc_10f643c:
                        *(int64_t*)((char*)(x23) - 0x20) = x24;
                        operator_delete@plt(x0);
                    }
                    x23 = (int64_t)(x22);
                } while (x23 != x21);
                x0 = (int64_t)(this->ptr_10);
                goto loc_10f645c;
            }
            x0 = (int64_t)(x21);
            loc_10f645c:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x10f63c0..0x10f6484: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x10f489c (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        *(__int128*)(&local_10) = *(__int128*)(&"x") /* rodata 0x1b96530: i32x4={120, 0, 1, 0} */;
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc35738, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x10f489c..0x10f4930: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x10f4930 (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)((this + 0x10));
        x20 = (int64_t)(*(int64_t*)((this + 0x10)));
        x21 = (int64_t)(*(int64_t*)((char*)((this + 0x10)) + 0x8));
        if (*(int64_t*)((char*)(x19) + 0x8) != *(int64_t*)(x19)) {
            loc_10f4964: // loop header
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x8) - *(int64_t*)(x20))) >> 3))) != 0) {
                x20 = (int64_t)((x20 + 40));
                if (x21 != x20) goto loc_10f4964;
            }
            if (x21 != x20) {
                x8 = (int64_t)((x20 + 40));
                if (x8 != x21) {
                    x25 = (int64_t)(x20);
                    do {
                        bool cond_6 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x25) + 0x30) - *(int64_t*)(x8))) >> 3))) == 0);
                        int64_t prev_x8_6 = x8;
                        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x30));
                        x9 = (int64_t)(*(int64_t*)(prev_x8_6));
                        x24 = (int64_t)(prev_x8_6);
                        if (!cond_6) {
                            x27 = (int64_t)(*(int64_t*)(x20));
                            if (x27 != 0) {
                                x23 = (int64_t)(*(int64_t*)((x20 + 0x8)));
                                x26 = (int64_t)((x20 + 0x8));
                                if (x23 == x27) goto loc_10f49ec;
                                do {
                                    RtWeakPtr_Reset_0x14d9154((x23 - 8));
                                    x23 = (int64_t)((x23 - 8));
                                } while (x27 != x23);
                                x0 = (int64_t)(*(int64_t*)(x20));
                                goto loc_10f49f0;
                            }
                            x26 = (int64_t)((x20 + 8));
                            loc_10f4a08:
                            *(int64_t*)(x20) = x9;
                            *(int64_t*)(x26) = x8;
                            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x38);
                            *(int64_t*)((char*)(x24) + 0x8) = 0;
                            *(int64_t*)((char*)(x24) + 0x10) = 0;
                            *(int64_t*)(x24) = 0;
                            *(uint8_t*)((char*)(x20) + 0x1c) = ((int32_t)(*(uint8_t*)((char*)(x25) + 0x44)));
                            *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x40)));
                            sub_14d91c8((x20 + 32), (x25 + 72));
                            x20 = (int64_t)((x20 + 40));
                        }
                        x8 = (int64_t)((x24 + 40));
                        x25 = (int64_t)(x24);
                    } while (x8 != x21);
                    x21 = (int64_t)(this->ptr_18);
                }
            }
        }
        return sub_10f4a7c(this, x20, x21);
        loc_10f49ec:
        x0 = (int64_t)(x27);
        loc_10f49f0:
        *(int64_t*)((char*)(x20) + 0x8) = x27;
        operator_delete@plt(x0);
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        *(int64_t*)(x20) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x30));
        x9 = (int64_t)(*(int64_t*)(x24));
        goto loc_10f4a08;
        // 0x10f4930..0x10f4a7c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x10f4bd8 (328 bytes, 82 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (x19 != 0) {
            auto call_1_1 = sub_b1566c();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                auto call_2_5 = sub_10f4d20(this, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_2_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_2_7);
                x19 = (int64_t)((arg1 + 8));
                x20 = (int64_t)(call_2_5);
                if (x20 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                    sub_10f4e1c(x20, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    auto call_3_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
                    x0 = (int64_t)(call_3_7);
                }
            }
        }
        return x0;
        // 0x10f4bd8..0x10f4d20: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb1566c (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b1566c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a678));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257a678) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieCamel", call_1_2, g_data_0xb1573c);
            sub_b15794();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a678));
        }
        return x0;
        // 0xb1566c..0xb156d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb15794 (1620 bytes, 405 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b15794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_2d = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_28 = 8;
        local_29 = 0x656e6f6e;
        local_2d = 0;
        local_40 = 0;
        sub_5baa34(&local_10, &local_28);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_28 = 0;
        local_30 = 0;
        local_28 = 8;
        local_38 = 0;
        local_29 = 0x64616568;
        local_2d = 0;
        local_40 = 1;
        x8 = (int64_t)(local_18);
        if ((uint64_t)(x8) < (uint64_t)(local_20)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_38;
            *(__int128*)(x8) = *(__int128*)(&local_28);
            local_30 = 0;
            local_38 = 0;
            local_28 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_40));
            local_18 = (int64_t)((local_18 + 32));
        } else {
            sub_5baa34(&local_10, &local_28);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
        }
        local_28 = 0;
        local_30 = 0;
        local_28 = 8;
        local_38 = 0;
        local_29 = 0x79646f62;
        local_2d = 0;
        local_40 = 2;
        x8 = (int64_t)(local_18);
        if ((uint64_t)(x8) < (uint64_t)(local_20)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_38;
            *(__int128*)(x8) = *(__int128*)(&local_28);
            local_30 = 0;
            local_38 = 0;
            local_28 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_40));
            local_18 = (int64_t)((local_18 + 32));
        } else {
            sub_5baa34(&local_10, &local_28);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
        }
        local_28 = 0;
        local_30 = 0;
        local_28 = 8;
        local_38 = 0;
        local_29 = 0x6c696174;
        local_2d = 0;
        local_40 = 3;
        x8 = (int64_t)(local_18);
        if ((uint64_t)(x8) < (uint64_t)(local_20)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_38;
            *(__int128*)(x8) = *(__int128*)(&local_28);
            local_30 = 0;
            local_38 = 0;
            local_28 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_40));
            local_18 = (int64_t)((local_18 + 32));
        } else {
            sub_5baa34(&local_10, &local_28);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieCamelSegmentType";
                x0->vfunc_6(&sso_28, &local_10, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_18);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_10);
                goto loc_b15a1c;
            }
            x0 = (int64_t)(x19);
            loc_b15a1c:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        if (call_27_1 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_28 = "ZombieCamel";
                x0->vfunc_5(&sso_28, g_data_0xb15df0, 1112, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_32_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_32_1;
            *(int64_t*)((char*)(call_32_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x30) = 0;
            *(int64_t*)(call_32_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_32_1) + 0x8) = 0;
            *(int64_t*)((call_32_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x20) = (call_32_1 + 0x28);
            x19 = (int64_t)(call_32_1);
        }
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x257a678) == 0) {
            auto call_34_1 = sub_163a068();
            *(int64_t*)((char*)(x23) + 0x678) = call_34_1;
            auto call_34_2 = sub_c36fe4();
            call_34_1->vfunc_8("ZombieCamel", call_34_2, g_data_0xb1573c);
            sub_b15794();
        }
        auto call_35_1 = sub_ac745c(x19);
        local_10 = 28;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_28 = 16;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        std::string sso_10 = "ZS_C_CamelIdle";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 14);
        sub_ac7638(call_35_1, 16, &local_28);
        x19 = (int64_t)(call_35_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        local_28 = 17;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf570) /* rodata 0x1bcf570: i32x4={1704, 0, 1, 0} */;
        sso_10 = "ZS_C_Surprised";
        local_10 = 28;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf580) /* rodata 0x1bcf580: i32x4={1712, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 14);
        auto call_39_2 = sub_ac7638(x19, 17, &local_28);
        x0 = (int64_t)(call_39_2);
        if (((local_c0) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_40_1);
        }
        if (((local_10) & 1) != 0) {
            auto call_42_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_42_1);
        }
        return x0;
        // 0xb15794..0xb15de8: 405 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 73 basic blocks (9 unwind)
    }

    // helper @ 0x10f4188 (316 bytes, 79 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f4188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieCamelCollection";
                x0->vfunc_5(sp, g_data_0x10f42cc, 40, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ZombieCamelSubSystem";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x10f4630, 40, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x10f4188..0x10f42c4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x10f4a7c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10f4a7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x2 = (int64_t)(arg2);
        if (arg1 != x2) {
            x22 = (int64_t)(arg1);
            x23 = (int64_t)((arg1 + (x2 - arg1)));
            x24 = (int64_t)(this->ptr_8);
            if ((x22 + (x2 - x22)) != x24) {
                do {
                    x26 = (int64_t)(*(int64_t*)(x22));
                    if (x26 != 0) {
                        x21 = (int64_t)(*(int64_t*)((x22 + 0x8)));
                        x25 = (int64_t)((x22 + 0x8));
                        if (x21 == x26) goto loc_10f4af8;
                        do {
                            RtWeakPtr_Reset_0x14d9154((x21 - 8));
                            x21 = (int64_t)((x21 - 8));
                        } while (x26 != x21);
                        x0 = (int64_t)(*(int64_t*)(x22));
                        goto loc_10f4afc;
                    }
                    x25 = (int64_t)((x22 + 8));
                    loc_10f4b0c:
                    *(int64_t*)(x22) = *(int64_t*)(x23);
                    *(int64_t*)(x25) = *(int64_t*)((char*)(x23) + 0x8);
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                    *(int64_t*)((char*)(x23) + 0x10) = 0;
                    *(int64_t*)(x23) = 0;
                    *(uint8_t*)((char*)(x22) + 0x1c) = ((int32_t)(*(uint8_t*)((char*)(x23) + 0x1c)));
                    *(int32_t*)((char*)(x22) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x18)));
                    sub_14d91c8((x22 + 32), (x23 + 32));
                    x22 = (int64_t)((x22 + 40));
                    x23 = (int64_t)((x23 + 40));
                } while (x23 != x24);
                x23 = (int64_t)(this->ptr_8);
            }
            if (x23 != x22) {
                x24 = (int64_t)(x23);
                do {
                    RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    int64_t prev_x24_13 = x24;
                    x24 = (int64_t)((x24 - 0x28));
                    x25 = (int64_t)(*(int64_t*)((prev_x24_13 - 0x28)));
                    if (*(int64_t*)(x24) != 0) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                        if (x21 != x25) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                                x21 = (int64_t)((x21 - 8));
                            } while (x25 != x21);
                            x0 = (int64_t)(*(int64_t*)(x24));
                            goto loc_10f4ba4;
                        }
                        x0 = (int64_t)(x25);
                        loc_10f4ba4:
                        *(int64_t*)((char*)(x23) - 0x20) = x25;
                        operator_delete@plt(x0);
                    }
                    x23 = (int64_t)(x24);
                } while (x23 != x22);
            }
            this->ptr_8 = x22;
        }
        return arg1;
        loc_10f4af8:
        x0 = (int64_t)(x26);
        loc_10f4afc:
        *(int64_t*)((char*)(x22) + 0x8) = x26;
        operator_delete@plt(x0);
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = 0;
        goto loc_10f4b0c;
        // 0x10f4a7c..0x10f4bd8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x10f4d20 (252 bytes, 63 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f4d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 3))) * 0xcccccccd);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = 0xcccccccd;
        if (((int32_t)(v0_1)) >= 1) {
            x25 = 0;
            x26 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                auto call_2_3 = sub_10f6d90((x23 + x25), sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_2_3)))) & 1) != 0) goto loc_10f4dd0;
                auto v3_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 3))) * ((int32_t)x24));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x25 = (int64_t)((x25 + 40));
                x26 = (int64_t)((x26 + 1));
            } while (x26 < ((int64_t)(int32_t)(((int32_t)(v3_1)))));
        }
        x0 = 0;
        loc_10f4dd4:
        return x0;
        loc_10f4dd0:
        x0 = (int64_t)((x23 + x25));
        goto loc_10f4dd4;
        // 0x10f4d20..0x10f4e1c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x10f4e1c (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f4e1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))) >= 1) {
            x20 = 0;
            x21 = 0;
            do {
                auto call_2_1 = sub_5ab660((x8 + x20), sp);
                if (((call_2_1) & 1) != 0) goto loc_10f4ed8;
                x8 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)((x20 + 8));
                x21 = (int64_t)((x21 + 1));
            } while (x21 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))))));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        do {
            x0 = 0;
            loc_10f4eb0: // loop header
            return x0;
            loc_10f4ed8:
            RtWeakPtr_Reset_0x14d9154(sp);
        } while (((int32_t)x21) == -1);
        int64_t prev_x20_9 = x20;
        x20 = (int64_t)((*(int64_t*)(arg0) + x20));
        x21 = (int64_t)(((*(int64_t*)(arg0) + prev_x20_9) + 8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((x20 + 8) != x24) {
            do {
                sub_14d91c8(x20, (x20 + 8));
                bool cond_10 = ((x20 + 16) != x24);
                int64_t prev_x20_10 = x20;
                x20 = (int64_t)((x20 + 8));
                x22 = (int64_t)((prev_x20_10 + 8));
            } while (cond_10);
            x20 = (int64_t)(x22);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_10f4f40;
        }
        do {
            RtWeakPtr_Reset_0x14d9154((x21 - 8));
            x21 = (int64_t)((x21 - 8));
        } while (x20 != x21);
        loc_10f4f40:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        x0 = 1;
        goto loc_10f4eb0;
        // 0x10f4e1c..0x10f4f68: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x10f6d90 (220 bytes, 55 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f6d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x8)) >> 3))) >= 1) {
            x20 = 0;
            x22 = 0;
            do {
                auto call_2_1 = sub_5ab660((x8 + x22), sp);
                if (((call_2_1) & 1) != 0) goto loc_10f6e18;
                x8 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)((x20 + 1));
                x22 = (int64_t)((x22 + 8));
            } while (x20 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))))));
        }
        x20 = -1;
        loc_10f6e18:
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((((int32_t)x20) != -1));
        return ((int32_t)x19);
        // 0x10f6d90..0x10f6e6c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24957e0) ---
    //   [0] 0x10f40c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10f42c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10f6304  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10f63c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x10f489c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x10f4930  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [15] 0x10f4bd8  own implementation (rendered above); introduced by ZombieCamelSubSystem
};
