// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_RomanShield | VTable: 0x240fb28 (67 virtual slots) | type_info 0x240fd80
// C++ name: ZombieAnimRig_RomanShield
// Inheritance (RTTI primary bases): ZombieAnimRig_RomanShield -> ZombieAnimRig_Camel -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x240fd50 (offset_to_top -16, 6 slots): 0xc0fd08, 0xc0fd60, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_RomanShield : public ZombieAnimRig_Camel {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290

    // vtable[0] @ 0xbdded8 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_RomanShield"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ecd8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257ecd8) = call_1_1;
            auto call_1_2 = sub_c2f718();
            call_1_1->vfunc_8("ZombieAnimRig_RomanShield", call_1_2, g_data_0xbddf40);
            sub_bddfb0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ecd8));
        }
        return x0;
        // 0xbdded8..0xbddf40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbde090 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbde090..0xbde098: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0fca8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->u8_280) & 1) != 0) {
            operator_delete@plt(this->ptr_290);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0xc0fca8..0xc0fd08: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xbde224 (448 bytes, 112 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x20) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x19 = (int64_t)(call_1_1);
        }
        local_0 = 0;
        local_10 = 0;
        local_0 = 10;
        auto call_2_1 = sub_5e5924((x19 + 8), sp);
        x20 = (int64_t)(call_2_1);
        if ((x19 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_9_2 = sub_1069ac4(x19);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x19 = (int64_t)(call_9_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_11_1 = sub_8dd65c(x19);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xbde224..0xbde3e4: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ac248 (104 bytes, 26 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ac248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_897bd0(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 66, 1);
        sub_898b3c(call_0_2, arg0, arg0, arg1, arg2, farg0);
        return call_0_2;
        // 0x5ac248..0x5ac2b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x897bd0 (104 bytes, 26 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_897bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572648));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572648) = call_1_1;
            auto call_1_2 = sub_624138();
            call_1_1->vfunc_8("ZombieParticle", call_1_2, g_data_0x897ca0);
            sub_897d34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572648));
        }
        return x0;
        // 0x897bd0..0x897c38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x898b3c (604 bytes, 151 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_898b3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        *(float*)((char*)(arg0) + 0x94) = farg0;
        x4 = (int64_t)(arg4);
        x20 = (int64_t)((arg0 + 224));
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(arg2);
        if (x20 != x4) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x4)) >> 1) : *(int64_t*)((char*)(x4) + 0x8));
            sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(x4))) & 1) != 0) ? *(int64_t*)((char*)(x4) + 0x10) : (x4 + 1)), v1_1);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg2 + 8));
        sub_14d90fc(sp, &local_10);
        sub_14d91c8((arg0 + 128), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(int64_t*)((char*)(arg0) + 0xd4) = 0;
        *(int64_t*)((char*)(arg0) + 0xcc) = 0;
        x8 = (int64_t)(*(int64_t*)(arg3));
        x23 = (int64_t)((arg0 + 128));
        if (*(int64_t*)((char*)(arg3) + 0x8) != x8) {
            x25 = 0;
            x26 = 0;
            x27 = 0xaaaaaaaaaaaaaaab;
            do {
                local_0 = 0;
                local_8 = 0;
                auto call_4_1 = sub_9e02a8(arg1, (x8 + x25), sp);
                if (call_4_1 != 0) {
                    x8 = (int64_t)(local_0);
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xd4));
                    if (((int32_t)(x9)) != 0) {
                        auto v6_1 = ((((int32_t)x8) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc)))) ? ((int32_t)x8) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc))));
                        auto v6_2 = ((((int32_t)((((int32_t)x9) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc)))))) < ((int32_t)((((int32_t)(local_8)) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)(local_8)) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x9) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc)))))));
                        auto v6_3 = ((((int32_t)(local_4)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0)))) ? ((int32_t)(local_4)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0))));
                        auto v6_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd8))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0)))))) < ((int32_t)((((int32_t)(local_c)) + ((int32_t)(local_4)))))) ? ((int32_t)((((int32_t)(local_c)) + ((int32_t)(local_4))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd8))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0)))))));
                        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)(v6_1));
                        *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)(v6_3));
                        *(int32_t*)((char*)(arg0) + 0xd4) = ((int32_t)((((int32_t)(v6_2)) - ((int32_t)(v6_1)))));
                        x8 = (int64_t)((((int32_t)(v6_4)) - ((int32_t)(v6_3))));
                    } else {
                        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)x8);
                        *(int64_t*)((char*)(arg0) + 0xd0) = local_4;
                        x8 = (int64_t)(local_c);
                    }
                    *(int32_t*)((char*)(arg0) + 0xd8) = ((int32_t)x8);
                }
                x8 = (int64_t)(*(int64_t*)(arg3));
                x25 = (int64_t)((x25 + 24));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg3) + 0x8) - x8)) >> 3) * x27)) > (uint64_t)(x26));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x23);
        auto call_14_2 = sub_9e02a8(x21, x20, (arg0 + 164));
        *(int64_t*)((char*)(arg0) + 0x100) = call_14_2;
        x0 = (int64_t)(call_14_2);
        if (x0 != 0) {
            *(uint8_t*)((char*)(x0) + 0xa) = 1;
        }
        return x0;
        // 0x898b3c..0x898d98: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x8dd65c (332 bytes, 83 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8dd65c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_20 = 18;
        local_30 = 0;
        local_10 = 0;
        std::string sso_20 = "particles";
        local_8 = 0;
        arg0->vfunc_13(&sso_20, 0, 0, &local_8);
        x0 = (int64_t)(local_8);
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto vcall_4_1 = arg0->vfunc_55();
        arg0->vfunc_44(/* sret_x8= */ &local_20);
        auto call_4_3 = sub_5ac248(arg0, vcall_4_1, &local_20, 0.75f);
        x19 = (int64_t)(call_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return x19;
        // 0x8dd65c..0x8dd7a8: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8de21c (80 bytes, 20 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8de21c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 640));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        return arg0->vfunc_53();
        // 0x8de21c..0x8de26c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbddfb0 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bddfb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieAnimRig_RomanShield") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_RomanShield");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xbde098, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbddfb0..0xbde090: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc2f718 (104 bytes, 26 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2f718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2581fa0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2581fa0) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Camel", call_1_2, g_data_0xc2f7e8);
            sub_c2f858();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2581fa0));
        }
        return x0;
        // 0xc2f718..0xc2f780: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc2f858 (968 bytes, 242 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2f858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_19 = 0x6e616c62;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_1d = 107;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x64616568;
        local_1d = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x79646f62;
        local_1d = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x6c696174;
        local_1d = 0;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                std::string sso_18 = "ZombieCamelBoardType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_c2faec;
            }
            x0 = (int64_t)(x20);
            loc_c2faec:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_18 = "ZombieAnimRig_Camel";
                auto vcall_29_1 = x0->vfunc_5(&sso_18, g_data_0xc2fc28, 664, 0);
                x0 = (int64_t)(vcall_29_1);
            }
        }
        return x0;
        // 0xc2f858..0xc2fc20: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0x1069ac4 (500 bytes, 125 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1069ac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        sub_105cef0((arg0 + 128), /* sret_x8= */ &local_18);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        x21 = (int64_t)((arg0 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_9da144(x20, call_7_1);
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(call_7_2);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x21);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1069c58;
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_1069bf0;
                goto loc_1069c00;
            }
            auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_13_1);
            loc_1069bf0:
            memcpy@plt(x22, x19, x21);
            loc_1069c00:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        sub_8de21c(x20, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        return x20;
        loc_1069c58:
        throw_length_error_0x5ac64c(sp);
        // 0x1069ac4..0x1069cb8: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x240fb28) ---
    //   [0] 0xbdded8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbde090  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0fca8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x9de944  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x8de104  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x8de394  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x8dc27c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [33] 0x8dc460  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [34] 0x8dc7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [35] 0x8dca58  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [36] 0x8dcb30  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [37] 0x8dcd1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [38] 0x8dce60  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [39] 0x8dcedc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [40] 0x8dd56c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [41] 0xbde224  own implementation (rendered above); introduced by ZombieAnimRig
    //   [42] 0x8dd7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [43] 0xc3028c  inherited, implemented by ZombieAnimRig_Camel; introduced by ZombieAnimRig
    //   [44] 0x8dd8b4  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [45] 0x8dd2d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [46] 0x8dd38c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [47] 0x8dd4d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [48] 0x8dd4c8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [49] 0x8dd90c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [50] 0x675468  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [51] 0x67546c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [52] 0xc30364  inherited, implemented by ZombieAnimRig_Camel; introduced by ZombieAnimRig
    //   [53] 0x8de26c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0x8ddd64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [56] 0x8dddd0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [57] 0x8dde3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
