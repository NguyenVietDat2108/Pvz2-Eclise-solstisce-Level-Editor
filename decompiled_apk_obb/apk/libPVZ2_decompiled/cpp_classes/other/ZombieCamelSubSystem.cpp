// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieCamelSubSystem | VTable: 0x24957e0 (16 virtual slots) | type_info 0x2495860 | sizeof: 0x28 (40 bytes)
// C++ name: ZombieCamelSubSystem
// Inheritance (RTTI primary bases): ZombieCamelSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieCamelSubSystem : public GameSubSystem {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_camels; // +0x10 (ZombieCamelSubSystem :: std::vector<ZombieCamelCollection>, default=[])
    int64_t m_camels_end; // +0x18 (ZombieCamelSubSystem::m_camels.__end_ :: int64_t)

    // vtable[0] @ 0x10f40c8 (104 bytes, 26 instructions)
    // strings: ["ZombieCamelSubSystem"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b0d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b0d8) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieCamelSubSystem", call_1_2, &ZombieCamelSubSystem_construct_0x10f4130);
            ZombieCamelSubSystem_registerClass_0x10f4188();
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
        x21 = (int64_t)(this->m_camels);
        if (x21 != 0) {
            x23 = (int64_t)(this->m_camels_end);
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
                x0 = (int64_t)(this->m_camels);
                goto loc_10f63a0;
            }
            x0 = (int64_t)(x21);
            loc_10f63a0:
            this->m_camels_end = x21;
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
        x21 = (int64_t)(this->m_camels);
        if (x21 != 0) {
            x23 = (int64_t)(this->m_camels_end);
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
                x0 = (int64_t)(this->m_camels);
                goto loc_10f645c;
            }
            x0 = (int64_t)(x21);
            loc_10f645c:
            this->m_camels_end = x21;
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
                    x21 = (int64_t)(this->m_camels_end);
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
            auto call_1_1 = ZombieCamel_getRtClass_0xb1566c();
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
    // helper @ 0xc35738 (4 bytes, 1 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35738..0xc3573c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10f4060 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto ZombieCamelSubSystem_getRtClass_0x10f4060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b0d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b0d8) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieCamelSubSystem", call_1_2, &ZombieCamelSubSystem_construct_0x10f4130);
            ZombieCamelSubSystem_registerClass_0x10f4188();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b0d8));
        }
        return x0;
        // 0x10f4060..0x10f40c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f4130 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto ZombieCamelSubSystem_construct_0x10f4130(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieCamelSubSystem;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0x10f4130..0x10f4188: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10f4188 (316 bytes, 79 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto ZombieCamelSubSystem_registerClass_0x10f4188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieCamelCollection";
                x0->vfunc_5(sp, &ZombieCamelCollection_buildSymbols_0x10f42cc, 40, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ZombieCamelSubSystem";
                auto vcall_6_1 = x0->vfunc_5(sp, &ZombieCamelSubSystem_buildSymbols_0x10f4630, 40, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x10f4188..0x10f42c4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x10f42cc (868 bytes, 217 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto ZombieCamelCollection_buildSymbols_0x10f42cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        std::string sso_40 = "m_segments";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 62;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x21) = 0;
        auto call_0_2 = sub_63fcbc(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 0, call_0_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "m_newSegmentSignHealth";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 24, vcall_4_1);
        sso_40 = "m_spawnNewHumps";
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 28, vcall_6_1);
        local_20 = 0;
        local_28 = 0;
        local_20 = 22;
        local_8 = 0;
        local_8 = 38;
        local_30 = 0;
        std::string sso_20 = "m_camelType";
        std::string sso_8 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_8, /* sret_x8= */ &local_40);
        auto call_8_2 = sub_161b22c(arg0, &local_40);
        auto vcall_8_3 = arg0->vfunc_10(3, call_8_2, 0);
        x21 = (int64_t)(vcall_8_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto vcall_10_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 32, x21);
        x0 = (int64_t)(vcall_10_1);
        return x0;
        // 0x10f42cc..0x10f4630: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (5 unwind)
    }

    // helper @ 0x10f4630 (620 bytes, 155 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto ZombieCamelSubSystem_buildSymbols_0x10f4630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b0d8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b0d8) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieCamelSubSystem", call_1_2, &ZombieCamelSubSystem_construct_0x10f4130);
            ZombieCamelSubSystem_registerClass_0x10f4188();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258b0d8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b0d8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b0d8) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("ZombieCamelSubSystem", call_3_2, &ZombieCamelSubSystem_construct_0x10f4130);
            ZombieCamelSubSystem_registerClass_0x10f4188();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258b0d8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_30 = 0;
        local_20 = 16;
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint16_t*)((char*)(call_6_2) + 0x20) = 15982;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<ZombieCamelCollection>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<ZombieCamelCollection>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x22) = 0;
        auto call_6_3 = sub_10f6484(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &local_20, 16, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x10f4630..0x10f489c: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x10f4a7c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10f4a7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x2 = (int64_t)(arg2);
        if (arg1 != x2) {
            x22 = (int64_t)(arg1);
            x23 = (int64_t)((arg1 + (x2 - arg1)));
            x24 = (int64_t)(this->m_thisPtr);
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
                x23 = (int64_t)(this->m_thisPtr);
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
            this->m_thisPtr = x22;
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

    // helper @ 0x10f6484 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f6484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombieCamelCollection;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x10f6484..0x10f6558: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x10f6d90 (220 bytes, 55 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x10f7074 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f7074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10f7074..0x10f7090: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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
