// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ArcadeTooltipAdaptor | VTable: 0x23872e0 (101 virtual slots) | type_info 0x2387aa0 | sizeof: 0x150 (336 bytes)
// C++ name: ArcadeTooltipAdaptor
// Inheritance (RTTI primary bases): ArcadeTooltipAdaptor -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2387618 (offset_to_top -184, 9 slots): 0x69c790, 0x69c8f4, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x2387670 (offset_to_top -192, 4 slots): 0x69c804, 0x69c970, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class ArcadeTooltipAdaptor : public HotUIAdaptor {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint8_t u8_80; // +0x80
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int32_t i32_110; // +0x110
    int32_t i32_114; // +0x114
    int32_t i32_118; // +0x118
    int32_t i32_11c; // +0x11c
    uint8_t u8_120; // +0x120
    int64_t ptr_130; // +0x130
    uint8_t u8_138; // +0x138
    int64_t ptr_148; // +0x148

    // vtable[0] @ 0x69c264 (104 bytes, 26 instructions)
    // strings: ["ArcadeTooltipAdaptor"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ceb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ceb0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("ArcadeTooltipAdaptor", call_1_2, &ArcadeTooltipAdaptor_construct_0x69c2cc);
            ArcadeTooltipAdaptor_registerClass_0x69c350();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ceb0));
        }
        return x0;
        // 0x69c264..0x69c2cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x69c41c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x69c41c..0x69c424: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x69c71c (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadeTooltipAdaptor + 840)), 1, (&vtable_ArcadeTooltipAdaptor + 928));
        this->vtable = &vtable_ArcadeTooltipAdaptor;
        this->u8_b8 = fv0_1;
        *(int32_t*)(&g_data_0x256ceb8) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x256ceb8))) - 1)));
        if (((this->u8_138) & 1) != 0) {
            operator_delete@plt(this->ptr_148);
        }
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x69c71c..0x69c790: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x69c878 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadeTooltipAdaptor + 840)), 1, (&vtable_ArcadeTooltipAdaptor + 928));
        this->vtable = &vtable_ArcadeTooltipAdaptor;
        this->u8_b8 = fv0_1;
        *(int32_t*)(&g_data_0x256ceb8) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x256ceb8))) - 1)));
        if (((this->u8_138) & 1) != 0) {
            operator_delete@plt(this->ptr_148);
        }
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x69c878..0x69c8f4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x69cb1c (288 bytes, 72 instructions)
    // strings: ["ArcadeTooltip"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0;
        local_28 = 0;
        local_20 = (int64_t)(((char*)(&local_20) + 8));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_d1b8a0(call_1_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        std::string sso_8 = "ArcadeTooltip";
        auto call_2_1 = sub_d1c45c(x0, &sso_8, &local_20);
        x20 = (int64_t)(call_2_1);
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x69cb1c..0x69cc3c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x69cc3c (352 bytes, 88 instructions)
    // strings: ["TouchLayer"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_40 = 0;
        std::string sso_0 = "TouchLayer";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x69cd9c);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        local_40 = (int64_t)(g_data_0x69d738);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x220));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x220) != *(int64_t*)((char*)(x0) + 0x228)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_18) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_18) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_40;
            *(int64_t*)((char*)(x0) + 0x220) = (*(int64_t*)((char*)(x0) + 0x220) + 48);
            if (((local_0) & 1) != 0) goto loc_69cd40;
            goto loc_69cd48;
        }
        sub_5c433c((x0 + 536), &local_18);
        loc_69cd48:
        sub_69cda0(this);
        auto call_5_2 = sub_69d024(this);
        x0 = (int64_t)(call_5_2);
        return x0;
        // 0x69cc3c..0x69cd9c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x69c1fc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ArcadeTooltipAdaptor_getRtClass_0x69c1fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ceb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ceb0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("ArcadeTooltipAdaptor", call_1_2, &ArcadeTooltipAdaptor_construct_0x69c2cc);
            ArcadeTooltipAdaptor_registerClass_0x69c350();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ceb0));
        }
        return x0;
        // 0x69c1fc..0x69c264: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x69c2cc (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ArcadeTooltipAdaptor_construct_0x69c2cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(336);
        sub_81c094();
        *(int64_t*)(call_0_1) = &vtable_ArcadeTooltipAdaptor;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadeTooltipAdaptor + 840)), 1, (&vtable_ArcadeTooltipAdaptor + 928));
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int32_t*)(&g_data_0x256ceb8) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x256ceb8))) + 1)));
        return call_0_1;
        // 0x69c2cc..0x69c350: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x69c350 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ArcadeTooltipAdaptor_registerClass_0x69c350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ArcadeTooltipAdaptor";
                auto vcall_2_1 = x0->vfunc_5(sp, &ArcadeTooltipAdaptor_buildSymbols_0x69c424, 336, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x69c350..0x69c41c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x69c424 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ArcadeTooltipAdaptor_buildSymbols_0x69c424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ceb0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ceb0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("ArcadeTooltipAdaptor", call_1_2, &ArcadeTooltipAdaptor_construct_0x69c2cc);
            ArcadeTooltipAdaptor_registerClass_0x69c350();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256ceb0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ceb0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ceb0) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("ArcadeTooltipAdaptor", call_3_2, &ArcadeTooltipAdaptor_construct_0x69c2cc);
            ArcadeTooltipAdaptor_registerClass_0x69c350();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256ceb0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x69c424..0x69c5b4: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x69c790 (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ArcadeTooltipAdaptor_0xb8_vfunc_0_0x69c790(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadeTooltipAdaptor + 840)), 1, (&vtable_ArcadeTooltipAdaptor + 928));
        *(int64_t*)((this - 0xb8)) = &vtable_ArcadeTooltipAdaptor;
        this->vtable = fv0_1;
        *(int32_t*)(&g_data_0x256ceb8) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x256ceb8))) - 1)));
        x19 = (int64_t)((this - 0xb8));
        if (((this->u8_80) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x148));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x120))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x130));
        }
        return HotUIAdaptor_vfunc_2_0x81c200(x19);
        // 0x69c790..0x69c804: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x69c804 (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ArcadeTooltipAdaptor_0xc0_vfunc_0_0x69c804(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_ArcadeTooltipAdaptor;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadeTooltipAdaptor + 840)), 1, (&vtable_ArcadeTooltipAdaptor + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        *(int32_t*)(&g_data_0x256ceb8) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x256ceb8))) - 1)));
        x19 = (int64_t)((this - 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x138))) & 1) != 0) {
            operator_delete@plt(this->ptr_148);
        }
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x69c804..0x69c878: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x69c8f4 (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ArcadeTooltipAdaptor_0xb8_vfunc_1_0x69c8f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadeTooltipAdaptor + 840)), 1, (&vtable_ArcadeTooltipAdaptor + 928));
        *(int64_t*)((this - 0xb8)) = &vtable_ArcadeTooltipAdaptor;
        this->vtable = fv0_1;
        *(int32_t*)(&g_data_0x256ceb8) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x256ceb8))) - 1)));
        x19 = (int64_t)((this - 0xb8));
        if (((this->u8_80) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x148));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x120))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x130));
        }
        HotUIAdaptor_vfunc_2_0x81c200(x19);
        return operator_delete@plt(x19);
        // 0x69c8f4..0x69c970: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x69c970 (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ArcadeTooltipAdaptor_0xc0_vfunc_1_0x69c970(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_ArcadeTooltipAdaptor;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadeTooltipAdaptor + 840)), 1, (&vtable_ArcadeTooltipAdaptor + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        *(int32_t*)(&g_data_0x256ceb8) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x256ceb8))) - 1)));
        x19 = (int64_t)((this - 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x138))) & 1) != 0) {
            operator_delete@plt(this->ptr_148);
        }
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x69c970..0x69c9ec: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x69cd9c (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69cd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_81c54c(arg0);
        // 0x69cd9c..0x69cda0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69cda0 (644 bytes, 161 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_69cda0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        std::string sso_0 = "TouchLayer";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(this->ptr_e8);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x7069746c6f6f54;
        auto call_2_1 = sub_125bf1c(x22, sp);
        x20 = (int64_t)(call_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x74657261437055;
        auto call_4_1 = sub_125bf1c(x22, sp);
        x23 = (int64_t)(call_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "DownCaret";
        auto call_6_1 = sub_125bf1c(x22, sp);
        x22 = (int64_t)(call_6_1);
        auto v8_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) - ((int32_t)(this->i32_114))))) - ((int32_t)(this->i32_11c)));
        x23->vfunc_44((((int32_t)(this->i32_114)) < ((int32_t)(v8_1))));
        x22->vfunc_44(((int32_t)((((int32_t)(this->i32_114)) >= ((int32_t)(v8_1))))));
        auto v8_4 = (((int32_t)(this->i32_110)) + ((int32_t)(((int32_t)(((((int32_t)(this->i32_118)) >= 0) ? ((int32_t)(this->i32_118)) : (((int32_t)(this->i32_118)) + 1))))) >> 1));
        auto v8_5 = ((((int32_t)(*(int32_t*)((char*)(x20) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x20) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x20) + 0x4c))) + 1));
        x8 = (int64_t)(this->i32_114);
        x21 = (int64_t)((((int32_t)(v8_4)) - ((int32_t)(((int32_t)(v8_5))) >> 1)));
        if (((int32_t)(x8)) >= ((int32_t)(v8_1))) {
            auto call_9_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 10.0f);
            float fv9_2 = (((float)((int32_t)(((int32_t)((((int32_t)x8) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x50))))))))) - call_9_1);
            s0 = (float)(fv9_2);
        } else {
            auto call_10_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 10.0f);
            s0 = (float)((call_10_1 + ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_11c)) + ((int32_t)x8)))))))));
        }
        auto vcall_11_1 = x20->vfunc_54(((int32_t)x21), ((int32_t)(s0)));
        x0 = (int64_t)(vcall_11_1);
        return x0;
        // 0x69cda0..0x69d024: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x69d024 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_69d024(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_1 = 0x6c746954;
        local_10 = 0;
        local_0 = 10;
        local_5 = 101;
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(this->ptr_e8);
        x21 = (int64_t)(call_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x21->vfunc_103((this + 288));
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x79646f42;
        local_5 = 0;
        auto call_2_2 = sub_125bf1c(x20, sp);
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_4_1 = x20->vfunc_103((this + 312));
        x0 = (int64_t)(vcall_4_1);
        return x0;
        // 0x69d024..0x69d140: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x69d738 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69d738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x69d738..0x69d754: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x23872e0) ---
    //   [0] 0x69c264  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x69c41c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x69c71c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x69c878  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x81c60c  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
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
    //   [94] 0x5ba478  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x69cb1c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x69cc3c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
