// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustSeasonsProgressBar | VTable: 0x23b6bc0 (101 virtual slots) | type_info 0x23b6f70 | sizeof: 0x1a0 (416 bytes)
// C++ name: AdaptorJoustSeasonsProgressBar
// Inheritance (RTTI primary bases): AdaptorJoustSeasonsProgressBar -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23b6ef8 (offset_to_top -184, 9 slots): 0x9649e8, 0x964a1c, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23b6f50 (offset_to_top -192, 4 slots): 0x9649f0, 0x964a44, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustSeasonsProgressBar : public HotUIAdaptor {
public:
    // Member Fields (19 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int32_t i32_110; // +0x110
    uint8_t u8_114; // +0x114
    uint8_t u8_115; // +0x115
    float f32_118; // +0x118
    float f32_11c; // +0x11c
    float f32_120; // +0x120
    float f32_124; // +0x124
    int32_t i32_128; // +0x128
    float f32_12c; // +0x12c
    float f32_130; // +0x130
    int32_t i32_134; // +0x134
    int32_t i32_138; // +0x138
    int32_t i32_13c; // +0x13c
    uint8_t u8_148; // +0x148
    int64_t ptr_158; // +0x158
    int64_t ptr_188; // +0x188
    int64_t ptr_198; // +0x198

    // vtable[0] @ 0x9645bc (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustSeasonsProgressBar"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574910));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574910) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustSeasonsProgressBar", call_1_2, &AdaptorJoustSeasonsProgressBar_construct_0x964624);
            AdaptorJoustSeasonsProgressBar_registerClass_0x9646d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574910));
        }
        return x0;
        // 0x9645bc..0x964624: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9647b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9647b0..0x9647b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x964948 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustSeasonsProgressBar + 840)), 1, (&vtable_AdaptorJoustSeasonsProgressBar + 928));
        this->vtable = &vtable_AdaptorJoustSeasonsProgressBar;
        this->u8_b8 = fv0_1;
        x0 = (int64_t)(this->ptr_198);
        if (x0 != 0) {
            x0->vfunc_16(0, 0);
            sub_81c4d8(this->ptr_198);
            this->ptr_198 = 0;
        }
        if (((this->u8_148) & 1) != 0) {
            operator_delete@plt(this->ptr_158);
        }
        RtWeakPtr_Reset_0x14d9154((this + 320));
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x964948..0x9649e8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x9649f8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustSeasonsProgressBar_vfunc_2_0x964948(this);
        return operator_delete@plt(this);
        // 0x9649f8..0x964a1c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x964a6c (1224 bytes, 306 instructions)
    // strings: ["SeasonsProgressBarProgressLabel"]
    // floats: [0.001,1,1]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        if (((int32_t)(this->u8_115)) != 0) {
            auto call_1_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            *(__int128*)((char*)(call_1_1) + 0xf) = *(__int128*)((char*)("SeasonsProgressBarProgressLabel") + 0xf);
            *(__int128*)(call_1_1) = *(__int128*)("SeasonsProgressBarProgressLabel");
            *(uint8_t*)((char*)(call_1_1) + 0x1f) = 0;
            auto call_1_2 = sub_125bf1c(this->ptr_e8, sp);
            x20 = (int64_t)(call_1_2);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->f32_11c); // 0x964b38
            s9 = (float)(this->f32_11c);
            if (((TimeMgr*)(x21))->m_curTime >= s9) goto loc_964bc0;
            if (x21 == 0) {
                auto call_7_1 = operator_new@plt(104);
                memset@plt(call_7_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_7_1;
                *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_7_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - this->f32_118)), 0.001f); // 0x964b88
            x0 = (int64_t)(this->i32_128);
            s0 = (float)(this->f32_118);
            s1 = (float)((s9 - this->f32_118));
            s8 = (float)(0.001f);
            if (fabsf((s9 - s0)) >= s8) goto loc_964ce8;
            loc_964b90: // loop header
            if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_964d24;
            }
            goto loc_964d28;
        }
        auto call_12_1 = sub_9651f0(this);
        x0 = (int64_t)(call_12_1);
        loc_964e24: // loop header
        return x0;
        loc_964bc0:
        sub_964f34(this, this->f32_124);
        std_to_wstring@plt(this->i32_138, /* sret_x8= */ sp);
        x20->vfunc_103(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_8bbce4(x20);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_16_1 = operator_new@plt(72);
            memset@plt(call_16_1, 0, 72);
            *(int64_t*)(call_16_1) = &vtable_AudioMgr;
            *(int64_t*)((call_16_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_16_1;
            *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x10) = (call_16_1 + 0x18);
            auto call_16_3 = operator_new@plt(16);
            *(int32_t*)(call_16_3) = 0;
            *(int64_t*)((char*)(call_16_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_16_1 + 56)), call_16_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_16_1 + 48)), call_16_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_16_1) + 0x28) = call_16_3;
            *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38b88(x8, g_data_0x2574920, 0);
        this->u8_115 = 0;
        auto call_17_2 = sub_14d9170((this + 320));
        x0 = (int64_t)(call_17_2);
        x20 = (int64_t)((this + 320));
        if (x0 != 0) {
            auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_1, x20, /* sret_x8= */ sp);
            auto call_18_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)(call_18_1);
            if (((call_18_3) & 1) != 0) goto loc_964e50;
            auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_19_1)));
            x0 = (int64_t)(call_19_2);
            if (x0 == 0) goto loc_964e50;
            auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x21 = (int64_t)(call_20_1);
            goto loc_964e54;
        }
        goto loc_964e24;
        loc_964ce8:
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - s0) / s1), 0.0f); // 0x964cf4
        s0 = (float)(((((TimeMgr*)(x21))->m_curTime - s0) / s1));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x964d00
            if (s0 >= 1.0f) goto loc_964b90;
            sub_7ca638();
            goto loc_964d28;
        }
        loc_964d24:
        loc_964d28:
        sub_964f34(this);
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x338));
        if (x21 == 0) {
            auto call_26_1 = operator_new@plt(104);
            memset@plt(call_26_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_26_1;
            *(int64_t*)(call_26_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_26_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((this->f32_130 - this->f32_12c)), s8); // 0x964d80
        x0 = (int64_t)(this->i32_13c);
        s0 = (float)(this->f32_12c);
        s1 = (float)((this->f32_130 - this->f32_12c));
        if (fabsf((this->f32_130 - s0)) < s8) {
            loc_964d88: // loop header
            if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_964df4;
            }
            goto loc_964df8;
        }
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - s0) / s1), 0.0f); // 0x964db8
        s0 = (float)(((((TimeMgr*)(x21))->m_curTime - s0) / s1));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x964dc4
            if (s0 >= 1.0f) goto loc_964d88;
            auto call_33_1 = sub_7ca638();
            float fv33_2 = (call_33_1 * ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_138)) - ((int32_t)(this->i32_134)))))))));
            goto loc_964df8;
        }
        loc_964df4:
        loc_964df8:
        std_to_wstring@plt(/* sret_x8= */ sp);
        ((auto(*)(...))(x24))(x20, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_37_1 = sub_8bbce4(x20);
        x0 = (int64_t)(call_37_1);
        goto loc_964e24;
        loc_964e50:
        x21 = 0;
        loc_964e54:
        auto call_41_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_41_1);
        if (x21 == 0) goto loc_964e24;
        sub_5c967c(x20);
        auto call_42_2 = sub_14d9170(x20);
        x0 = (int64_t)(call_42_2);
        if (x0 == 0) goto loc_964e24;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x0 = (int64_t)(call_47_1);
        if (x20 == 0) goto loc_964e24;
        auto vcall_48_1 = ((auto(*)(...))(this->ptr_188))((this + 352));
        x0 = (int64_t)(vcall_48_1);
        goto loc_964e24;
        // 0x964a6c..0x964f34: 306 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 59 basic blocks (4 unwind)
    }

    // vtable[99] @ 0x9655b0 (372 bytes, 93 instructions)
    // strings: ["JoustSeasonPrizesDisplay"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("JoustSeasonPrizesDisplay") + 0x10);
        *(__int128*)(call_0_1) = *(__int128*)("JoustSeasonPrizesDisplay");
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)("JoustSeasonPrizesDisplay");
        auto call_0_2 = sub_125bf1c(this->ptr_e8, &local_20);
        x20 = (int64_t)(call_0_2);
        x23 = (int64_t)(*(int64_t*)((char*)("JoustSeasonPrizesDisplay") + 0x10));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(296);
        memset@plt(call_2_1, 0, 296);
        sub_81c094(call_2_1);
        *(int64_t*)((char*)(call_2_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_2_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_2_1) + 0x110) = 0;
        double fv2_4 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustSeasonPrizesDisplay + 840)), 1, (&vtable_AdaptorJoustSeasonPrizesDisplay + 928));
        *(int64_t*)(call_2_1) = &vtable_AdaptorJoustSeasonPrizesDisplay;
        *(__int128*)((char*)(call_2_1) + 0xb8) = fv2_4;
        this->ptr_198 = call_2_1;
        auto call_2_5 = operator_new@plt(32);
        local_30 = (int64_t)(call_2_5);
        *(int64_t*)((char*)(call_2_5) + 0x10) = x23;
        *(uint8_t*)((char*)(call_2_5) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_2_5) = *(__int128*)(&local_0);
        sub_81c1b4(call_2_1, x20, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_4_1 = sub_81c3a0(this->ptr_198);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x9655b0..0x965724: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[100] @ 0x965724 (8 bytes, 2 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_964f34(this, 0.0f);
        // 0x965724..0x96572c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c566c (48 bytes, 12 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c566c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x18));
        }
        return RtWeakPtr_Reset_0x14d9154(arg0);
        // 0x5c566c..0x5c569c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7365dc (84 bytes, 21 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7365dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x9 != x8) {
            x10 = (int64_t)(x8);
            loc_7365ec: // loop header
            if (*(int64_t*)(x10) != x1) {
                x10 = (int64_t)((x10 + 64));
                if (x9 != x10) goto loc_7365ec;
                goto loc_736618;
            }
            x10 = (int64_t)((x10 - x8));
            if ((x10 & (1ULL << 37)) == 0) {
                x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 26)) >> 32));
                goto loc_736628;
            }
        }
        loc_736618:
        x0 = 0;
        x10 = 0;
        if (x8 != x9) {
            loc_736628:
            x0 = (int64_t)((x8 + (x10 << 6)));
        }
        return x0;
        // 0x7365dc..0x736630: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x7366fc (460 bytes, 115 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7366fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "J");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_7368c8(x19, 109, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x7366fc..0x7368c8: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x7368c8 (280 bytes, 70 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7368c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x7368c8..0x7369e0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x736a68 (572 bytes, 143 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_736a68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_14cfa34((arg0 + 16), /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_736ca4(x19, 110, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x736a68..0x736ca4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x736ca4 (280 bytes, 70 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_736ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x736ca4..0x736dbc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x74a9ec (108 bytes, 27 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74a9ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        auto call_2_1 = sub_7366fc();
        auto call_2_2 = sub_7365dc(call_2_1, *(int64_t*)((char*)(x8) + 0x230));
        x0 = (int64_t)(call_2_2);
        if (x0 != 0) {
            return sub_736a68();
        }
        return x0;
        // 0x74a9ec..0x74aa58: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x964554 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto AdaptorJoustSeasonsProgressBar_getRtClass_0x964554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574910));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574910) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustSeasonsProgressBar", call_1_2, &AdaptorJoustSeasonsProgressBar_construct_0x964624);
            AdaptorJoustSeasonsProgressBar_registerClass_0x9646d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574910));
        }
        return x0;
        // 0x964554..0x9645bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x964624 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto AdaptorJoustSeasonsProgressBar_construct_0x964624(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(416);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustSeasonsProgressBar + 840)), 1, (&vtable_AdaptorJoustSeasonsProgressBar + 928));
        *(int64_t*)(call_0_1) = &vtable_AdaptorJoustSeasonsProgressBar;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        sub_14d90e4((call_0_1 + 320), 0);
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x170) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x178) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x180) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x190) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x158) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x160) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x168) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x114) = 0;
        return call_0_1;
        // 0x964624..0x9646d0: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x9646d0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto AdaptorJoustSeasonsProgressBar_registerClass_0x9646d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("AdaptorJoustSeasonsProgressBar") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustSeasonsProgressBar");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorJoustSeasonsProgressBar_buildSymbols_0x9647b8, 416, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9646d0..0x9647b0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9647b8 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto AdaptorJoustSeasonsProgressBar_buildSymbols_0x9647b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574910));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574910) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustSeasonsProgressBar", call_1_2, &AdaptorJoustSeasonsProgressBar_construct_0x964624);
            AdaptorJoustSeasonsProgressBar_registerClass_0x9646d0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574910));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574910));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574910) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorJoustSeasonsProgressBar", call_3_2, &AdaptorJoustSeasonsProgressBar_construct_0x964624);
            AdaptorJoustSeasonsProgressBar_registerClass_0x9646d0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574910));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x9647b8..0x964948: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x9649e8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto AdaptorJoustSeasonsProgressBar_0xb8_vfunc_0_0x9649e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustSeasonsProgressBar_vfunc_2_0x964948((this - 184));
        // 0x9649e8..0x9649f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9649f0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto AdaptorJoustSeasonsProgressBar_0xc0_vfunc_0_0x9649f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustSeasonsProgressBar_vfunc_2_0x964948((this - 192));
        // 0x9649f0..0x9649f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x964a1c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto AdaptorJoustSeasonsProgressBar_0xb8_vfunc_1_0x964a1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustSeasonsProgressBar_vfunc_2_0x964948((this - 184));
        return operator_delete@plt((this - 184));
        // 0x964a1c..0x964a44: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x964a44 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto AdaptorJoustSeasonsProgressBar_0xc0_vfunc_1_0x964a44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustSeasonsProgressBar_vfunc_2_0x964948((this - 192));
        return operator_delete@plt((this - 192));
        // 0x964a44..0x964a6c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x964f34 (700 bytes, 175 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto sub_964f34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        int64_t local_14 = 0, local_30 = 0, local_38 = 0, local_8 = 0, local_c = 0;
        sub_dc9880(this->ptr_198, /* sret_x8= */ &local_30);
        auto call_0_2 = sub_74a9ec();
        x19 = (int64_t)(this->ptr_e8);
        x21 = (int64_t)(call_0_2);
        if (x21 != 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(x21) + 0x30) - *(int64_t*)((char*)(x21) + 0x28))) >> 3) * 0xf0f0f0f0f0f0f0f1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            x9 = (int64_t)(((int64_t)((local_38 - local_30)) >> 2));
            x10 = (int64_t)((*(int64_t*)((char*)(x21) + 0x30) - *(int64_t*)((char*)(x21) + 0x28)));
            if (x9 == v1_1) {
                if (x10 != 0) {
                    x24 = 0;
                    do {
                        s0 = (float)(simd_scvtf(*(float*)(x8))); // 0x964fb8
                        nzcv = arm64_fcmp_nzcv(s0, farg0); // 0x964fbc
                        if (s0 > farg0) goto loc_964fd8;
                        x8 = (int64_t)((x8 + 136));
                        x24 = (int64_t)((x24 + 1));
                    } while ((uint64_t)(x9) > (uint64_t)(x24));
                }
                x24 = -1;
                loc_964fd8:
                std::string sso_18 = "SeasonsProgressBar";
                auto call_7_1 = sub_125bf1c(x19, &sso_18);
                x22 = (int64_t)(call_7_1);
                if (x22 != 0) {
                    x22->vfunc_8(/* sret_x8= */ &local_8);
                    if (((int32_t)x24) != 0) {
                        if (((int32_t)x24) != -1) goto loc_96506c;
                        s0 = (float)(simd_scvtf(*(float*)((char*)(local_38) - 0x4))); // 0x965050
                        goto loc_9650c8;
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                    x9 = (int64_t)(local_30);
                    x10 = (int64_t)(&local_8);
                    s0 = (float)(0.0f);
                    loc_965090:
                    s1 = (float)(simd_scvtf(*(float*)(x10))); // 0x9650a8
                    s2 = (float)(simd_scvtf(*(float*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)x24))) << 2)))); // 0x9650ac
                    s3 = (float)(simd_scvtf(*(float*)((char*)(x8) + ((int64_t)(int32_t)(((int32_t)x24)) * (int64_t)(int32_t)(136))))); // 0x9650b0
                    s0 = (float)(((((farg0 - s0) / (s3 - s0)) * (s2 - s1)) + s1));
                    loc_9650c8:
                    x22->vfunc_52(local_8, local_c, ((int32_t)(s0)), local_14);
                    sub_8bbce4(x22);
                    x22->vfunc_22(this);
                    sso_18 = "SeasonsShieldMarker";
                    auto call_16_4 = sub_125bf1c(x19, &sso_18);
                    x19 = (int64_t)(call_16_4);
                    sub_8bbce4(x19);
                }
            }
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        loc_96506c:
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x28)) + ((((int32_t)(x24)) - 1) * 136)))); // 0x965088
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
        x9 = (int64_t)(local_30);
        x10 = (int64_t)((local_30 + ((((int32_t)(x24)) - 1) << 2)));
        goto loc_965090;
        // 0x964f34..0x9651f0: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // helper @ 0x9651f0 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto sub_9651f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x8->vfunc_3();
        auto call_2_2 = sub_123ec08();
        auto call_2_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_2_3) + 0xf) = *(__int128*)((char*)("SeasonsProgressBarProgressLabel") + 0xf);
        *(__int128*)(call_2_3) = *(__int128*)("SeasonsProgressBarProgressLabel");
        *(uint8_t*)((char*)(call_2_3) + 0x1f) = 0;
        auto call_2_4 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(((int32_t)(call_2_2)));
        x21 = (int64_t)(call_2_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        this->u8_114 = 1;
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ sp);
        x21->vfunc_103(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_8bbce4(x21);
        auto call_6_2 = sub_964f34(this, ((float)((int32_t)x20)));
        this->i32_110 = ((int32_t)x20);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x9651f0..0x965350: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xdc9880 (344 bytes, 86 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dc9880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0;
        local_0 = 28;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        std::string sso_0 = "PrizeEntryList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        x23 = (int64_t)((x20 + 8));
        if (x23 == x22) {
        } else {
            loc_dc9920: // loop header
            auto v5_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + 0x44))) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x44))));
            local_0 = (int64_t)(((int32_t)((((int32_t)(v5_1)) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + 0x4c)))))));
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x9 = (int64_t)((((int32_t)(v5_1)) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + 0x4c)))));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_dc990c;
            auto call_6_1 = sub_7be730(sret_x8, sp);
            x0 = (int64_t)(call_6_1);
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x23 != x22) goto loc_dc9920;
        }
        do {
            return x0;
            loc_dc990c: // loop header
            *(int32_t*)(x8) = ((int32_t)x9);
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x4);
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        } while (x23 == x22);
        goto loc_dc9920;
        // 0xdc9880..0xdc99d8: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x23b6bc0) ---
    //   [0] 0x9645bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9647b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x964948  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9649f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x964a6c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [98] 0x692054  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [99] 0x9655b0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x965724  own implementation (rendered above); introduced by HotUIAdaptor
};
