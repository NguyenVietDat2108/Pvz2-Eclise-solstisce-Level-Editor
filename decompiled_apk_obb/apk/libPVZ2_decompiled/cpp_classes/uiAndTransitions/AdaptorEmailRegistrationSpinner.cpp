// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorEmailRegistrationSpinner | VTable: 0x2379510 (107 virtual slots) | type_info 0x23798f0 | sizeof: 0x170 (368 bytes)
// C++ name: AdaptorEmailRegistrationSpinner
// Inheritance (RTTI primary bases): AdaptorEmailRegistrationSpinner -> AdaptorSyncSpinner -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2379878 (offset_to_top -184, 9 slots): 0x5dc2f0, 0x5dc3f4, 0x5afa00, 0x5afa04, 0x5dc4f0, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23798d0 (offset_to_top -192, 4 slots): 0x5dc344, 0x5dc450, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorEmailRegistrationSpinner : public AdaptorSyncSpinner {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint8_t u8_68; // +0x68
    __int128 u8_b8; // +0xb8
    uint8_t u8_120; // +0x120
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_160; // +0x160
    int32_t i32_168; // +0x168

    // vtable[0] @ 0x5dbd54 (104 bytes, 26 instructions)
    // strings: ["AdaptorEmailRegistrationSpinner"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a598));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a598) = call_1_1;
            auto call_1_2 = AdaptorSyncSpinner_getRtClass_0xce8e18();
            call_1_1->vfunc_8("AdaptorEmailRegistrationSpinner", call_1_2, &AdaptorEmailRegistrationSpinner_construct_0x5dbdbc);
            AdaptorEmailRegistrationSpinner_registerClass_0x5dbe5c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a598));
        }
        return x0;
        // 0x5dbd54..0x5dbdbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5dbf3c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5dbf3c..0x5dbf44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5dc29c (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorEmailRegistrationSpinner + 888)), 1, (&vtable_AdaptorEmailRegistrationSpinner + 976));
        this->vtable = &vtable_AdaptorEmailRegistrationSpinner;
        this->u8_b8 = fv0_1;
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        return AdaptorSyncSpinner_vfunc_2_0xce923c(this);
        // 0x5dc29c..0x5dc2f0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5dc398 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorEmailRegistrationSpinner + 888)), 1, (&vtable_AdaptorEmailRegistrationSpinner + 976));
        this->vtable = &vtable_AdaptorEmailRegistrationSpinner;
        this->u8_b8 = fv0_1;
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        AdaptorSyncSpinner_vfunc_2_0xce923c(this);
        return operator_delete@plt(this);
        // 0x5dc398..0x5dc3f4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x5dc4ac (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return x0;
        }
        ((auto(*)(...))(this->ptr_160))((this + 312));
        return this->vfunc_101() /* AdaptorSyncSpinner::vfunc_101 */;
        // 0x5dc4ac..0x5dc4f0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[104] @ 0x5dc52c (372 bytes, 93 instructions)
    // strings: ["$SYNCSTATETEXT"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        std::string sso_8 = "$SYNCSTATETEXT";
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = (sret_x8 + 0x8);
        auto call_0_1 = sub_5dc6b8(sret_x8, &local_20, &sso_8);
        x21 = (int64_t)(*(int64_t*)(call_0_1));
        x22 = (int64_t)(call_0_1);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_8 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_18;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_20;
            *(int64_t*)(x22) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(sret_x8)));
            x21 = (int64_t)(call_1_1);
            if (x8 != 0) {
                *(int64_t*)(sret_x8) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(sret_x8) + 0x8));
            *(int64_t*)((char*)(sret_x8) + 0x10) = (*(int64_t*)((char*)(sret_x8) + 0x10) + 1);
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)((this + 288));
        if (x0 != x8) {
            auto call_6_1 = sub_5afa28(x0, ((((this->u8_120) & 1) != 0) ? this->ptr_130 : (x8 + 1)), ((((this->u8_120) & 1) == 0) ? ((uint64_t)(this->u8_120) >> 1) : this->ptr_128));
            x0 = (int64_t)(call_6_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x5dc52c..0x5dc6a0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[106] @ 0x5dc6a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_106(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_168;
        // 0x5dc6a0..0x5dc6a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5dbce8 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5dbce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5dbce8..0x5dbcec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5dbcec (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto AdaptorEmailRegistrationSpinner_getRtClass_0x5dbcec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a598));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a598) = call_1_1;
            auto call_1_2 = AdaptorSyncSpinner_getRtClass_0xce8e18();
            call_1_1->vfunc_8("AdaptorEmailRegistrationSpinner", call_1_2, &AdaptorEmailRegistrationSpinner_construct_0x5dbdbc);
            AdaptorEmailRegistrationSpinner_registerClass_0x5dbe5c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a598));
        }
        return x0;
        // 0x5dbcec..0x5dbd54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5dbdbc (160 bytes, 40 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto AdaptorEmailRegistrationSpinner_construct_0x5dbdbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(368);
        sub_ce91cc();
        *(int64_t*)((char*)(call_0_1) + 0x160) = g_data_0x5dc6b0;
        *(int64_t*)(call_0_1) = &vtable_AdaptorEmailRegistrationSpinner;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x138) = &vtable_Sexy_Delegate0;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorEmailRegistrationSpinner + 888)), 1, (&vtable_AdaptorEmailRegistrationSpinner + 976));
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x158) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x140) = g_data_0x5dbce8;
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int32_t*)((char*)(call_0_1) + 0x168) = 10000;
        return call_0_1;
        // 0x5dbdbc..0x5dbe5c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5dbe5c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto AdaptorEmailRegistrationSpinner_registerClass_0x5dbe5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("AdaptorEmailRegistrationSpinner") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorEmailRegistrationSpinner");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorEmailRegistrationSpinner_buildSymbols_0x5dbf44, 368, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x5dbe5c..0x5dbf3c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5dbf44 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto AdaptorEmailRegistrationSpinner_buildSymbols_0x5dbf44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a598));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a598) = call_1_1;
            auto call_1_2 = AdaptorSyncSpinner_getRtClass_0xce8e18();
            call_1_1->vfunc_8("AdaptorEmailRegistrationSpinner", call_1_2, &AdaptorEmailRegistrationSpinner_construct_0x5dbdbc);
            AdaptorEmailRegistrationSpinner_registerClass_0x5dbe5c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a598));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a598));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a598) = call_3_1;
            auto call_3_2 = AdaptorSyncSpinner_getRtClass_0xce8e18();
            call_3_1->vfunc_8("AdaptorEmailRegistrationSpinner", call_3_2, &AdaptorEmailRegistrationSpinner_construct_0x5dbdbc);
            AdaptorEmailRegistrationSpinner_registerClass_0x5dbe5c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a598));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "AdaptorSyncSpinner";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x5dbf44..0x5dc0d0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5dc2f0 (84 bytes, 21 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto AdaptorEmailRegistrationSpinner_0xb8_vfunc_0_0x5dc2f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorEmailRegistrationSpinner;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorEmailRegistrationSpinner + 888)), 1, (&vtable_AdaptorEmailRegistrationSpinner + 976));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0xb8));
        if (((this->u8_68) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        return AdaptorSyncSpinner_vfunc_2_0xce923c(this);
        // 0x5dc2f0..0x5dc344: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5dc344 (84 bytes, 21 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto AdaptorEmailRegistrationSpinner_0xc0_vfunc_0_0x5dc344(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorEmailRegistrationSpinner;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorEmailRegistrationSpinner + 888)), 1, (&vtable_AdaptorEmailRegistrationSpinner + 976));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x19 = (int64_t)((this - 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x120))) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        return AdaptorSyncSpinner_vfunc_2_0xce923c(this);
        // 0x5dc344..0x5dc398: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5dc3f4 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto AdaptorEmailRegistrationSpinner_0xb8_vfunc_1_0x5dc3f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorEmailRegistrationSpinner;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorEmailRegistrationSpinner + 888)), 1, (&vtable_AdaptorEmailRegistrationSpinner + 976));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0xb8));
        if (((this->u8_68) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        AdaptorSyncSpinner_vfunc_2_0xce923c(this);
        return operator_delete@plt(this);
        // 0x5dc3f4..0x5dc450: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5dc450 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto AdaptorEmailRegistrationSpinner_0xc0_vfunc_1_0x5dc450(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorEmailRegistrationSpinner;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorEmailRegistrationSpinner + 888)), 1, (&vtable_AdaptorEmailRegistrationSpinner + 976));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x19 = (int64_t)((this - 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x120))) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        AdaptorSyncSpinner_vfunc_2_0xce923c(this);
        return operator_delete@plt(this);
        // 0x5dc450..0x5dc4ac: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5dc4f0 (60 bytes, 15 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto AdaptorEmailRegistrationSpinner_0xb8_vfunc_4_0x5dc4f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return x0;
        }
        ((RtObject*)(((x0 - 184) + 312)))->vfunc_44();
        return ((RtObject*)((x0 - 184)))->vfunc_101();
        // 0x5dc4f0..0x5dc52c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce4da0 (20 bytes, 5 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4da0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8);
        // 0xce4da0..0xce4db4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce91cc (112 bytes, 28 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce91cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorSyncSpinner + 888)), 1, (&vtable_AdaptorSyncSpinner + 976));
        *(int64_t*)(arg0) = &vtable_AdaptorSyncSpinner;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        auto call_0_3 = sub_ce4da0();
        sub_12c62fc(call_0_3, 0);
        sub_ce4da0();
        auto call_0_6 = sub_12c6f24();
        return call_0_6;
        // 0xce91cc..0xce923c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12c62fc (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c62fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10c) = ((int32_t)(arg1));
        return;
        // 0x12c62fc..0x12c6304: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (107 slots of 0x2379510) ---
    //   [0] 0x5dbd54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5dbf3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5dc29c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5dc398  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0xce9394  inherited, implemented by AdaptorSyncSpinner; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5dc6a8  inherited, implemented by AdaptorSyncSpinner; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x5dc4ac  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xce961c  inherited, implemented by AdaptorSyncSpinner; introduced by HotUIAdaptor
    //   [99] 0xce9770  inherited, implemented by AdaptorSyncSpinner; introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0xce95b0  inherited, implemented by AdaptorSyncSpinner; introduced by AdaptorSyncSpinner
    //   [102] 0xce95ec  inherited, implemented by AdaptorSyncSpinner; introduced by AdaptorSyncSpinner
    //   [103] 0xce95f0  inherited, implemented by AdaptorSyncSpinner; introduced by AdaptorSyncSpinner
    //   [104] 0x5dc52c  own implementation (rendered above); introduced by AdaptorSyncSpinner
    //   [105] 0xce9608  inherited, implemented by AdaptorSyncSpinner; introduced by AdaptorSyncSpinner
    //   [106] 0x5dc6a0  own implementation (rendered above); introduced by AdaptorSyncSpinner
};
