// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustLeaderboard | VTable: 0x23a0450 (102 virtual slots) | type_info 0x23a0840 | sizeof: 0x170 (368 bytes)
// C++ name: AdaptorJoustLeaderboard
// Inheritance (RTTI primary bases): AdaptorJoustLeaderboard -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: HotUIAdaptor@+0x0, Sexy::ScrollWidgetListener@+0x110
// Secondary vtable 0x23a0790 (offset_to_top -184, 9 slots): 0x801fbc, 0x801ff8, 0x802684, 0x5afa04, 0x802694, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23a07e8 (offset_to_top -192, 4 slots): 0x801fc4, 0x802020, 0x5afa20, 0x5afa24
// Secondary vtable 0x23a0818 (offset_to_top -272, 5 slots): 0x801fcc, 0x802048, 0x80265c, 0x8026a4, 0x8026a8
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustLeaderboard : public HotUIAdaptor {
public:
    // Member Fields (15 RtClass / accessed offsets):
    int64_t ptr_68; // +0x68
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140
    int32_t i32_148; // +0x148
    int32_t i32_14c; // +0x14c
    float f32_154; // +0x154
    int64_t ptr_158; // +0x158
    int64_t ptr_160; // +0x160

    // vtable[0] @ 0x8019b0 (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustLeaderboard"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571620));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571620) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustLeaderboard", call_1_2, &AdaptorJoustLeaderboard_construct_0x801a18);
            AdaptorJoustLeaderboard_registerClass_0x801a94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571620));
        }
        return x0;
        // 0x8019b0..0x801a18: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x801b74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x801b74..0x801b7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x801d80 (452 bytes, 113 instructions) - deleting destructor (calls operator delete)
    // strings: ["LeaderboardInnerScrollArea"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustLeaderboard + 848)), 1, (&vtable_AdaptorJoustLeaderboard + 936));
        this->vtable = &vtable_AdaptorJoustLeaderboard;
        this->u8_b8 = fv0_1;
        this->ptr_110 = (&vtable_AdaptorJoustLeaderboard + 984);
        local_0 = 0;
        local_10 = 0;
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("LeaderboardInnerScrollArea") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("LeaderboardInnerScrollArea");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x20->vfunc_16(0, 0);
        x20 = (int64_t)(this->ptr_128);
        x22 = (int64_t)(this->ptr_130);
        if (x20 != x22) {
            do {
                sub_81c4d8(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            x20 = (int64_t)(this->ptr_128);
        }
        this->ptr_130 = x20;
        this->ptr_140 = 0;
        x22 = (int64_t)(this->ptr_158);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_160);
            if (x8 != x22) {
                do {
                    x20 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_158);
                goto loc_801eb4;
            }
            x0 = (int64_t)(x22);
            loc_801eb4:
            this->ptr_160 = x22;
            operator_delete@plt(x0);
            x20 = (int64_t)(this->ptr_128);
        }
        if (x20 != 0) {
            this->ptr_130 = x20;
            operator_delete@plt(x20);
        }
        auto call_15_1 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_15_1);
        return x0;
        // 0x801d80..0x801f44: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x801fd4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustLeaderboard_vfunc_2_0x801d80(this);
        return operator_delete@plt(this);
        // 0x801fd4..0x801ff8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x802504 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_128);
        x20 = (int64_t)(this->ptr_130);
        if (x0->ptr_128 != x0->ptr_130) {
            do {
                auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_33();
                x0 = (int64_t)(vcall_1_1);
                x19 = (int64_t)((x19 + 0x8));
            } while (x20 != x19);
        }
        return x0;
        // 0x802504..0x802540: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x802664 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_120))->vfunc_93();
        // 0x802664..0x802674: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x802674 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_120))->vfunc_94();
        // 0x802674..0x802684: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x8020ac (284 bytes, 71 instructions)
    // strings: ["JoustLeaderboard"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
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
        std::string sso_8 = "JoustLeaderboard";
        auto call_2_1 = sub_d1c470(x0, &sso_8, &local_20, this->ptr_118);
        x20 = (int64_t)(call_2_1);
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x8020ac..0x8021c8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x8021c8 (452 bytes, 113 instructions)
    // strings: ["LeaderboardInnerScrollArea"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xa) = *(__int128*)((char*)("LeaderboardInnerScrollArea") + 0xa);
        *(__int128*)(call_0_1) = *(__int128*)("LeaderboardInnerScrollArea");
        *(uint8_t*)((char*)(call_0_1) + 0x1a) = 0;
        auto call_0_2 = sub_125bf1c(this->ptr_e8, sp);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        x28 = (int64_t)(this->ptr_158);
        if (this->ptr_160 != x28) {
            x21 = (int64_t)((this + 296));
            x24 = 0;
            x25 = 12;
            x26 = (int64_t)(&vtable_AdaptorJoustLeaderboardEntry);
            x27 = 0xcccccccccccccccd;
            do {
                auto call_4_1 = operator_new@plt(328);
                sub_81c094();
                *(int64_t*)((char*)(call_4_1) + 0x110) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x130) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x138) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x128) = 0;
                *(int64_t*)(call_4_1) = (x26 + 16);
                *(__int128*)((char*)(call_4_1) + 0xb8) = simd_insert_u64(std::bit_cast<double>((x26 + 840)), 1, (x26 + 928));
                x2 = (int64_t)(((x28 + x25) - 12));
                x22 = (int64_t)(call_4_1);
                if (((int32_t)(*(uint8_t*)((char*)(x28) + x25))) != 0) {
                    this->ptr_140 = x22;
                }
                sub_1414df4(x22, x20, x2, this);
                x8 = (int64_t)(this->ptr_130);
                if (x8 != this->ptr_138) {
                    *(int64_t*)(x8) = local_0;
                    this->ptr_130 = (this->ptr_130 + 8);
                } else {
                    sub_804064(x21, sp);
                }
                auto call_9_1 = sub_81c3a0(local_0);
                x0 = (int64_t)(call_9_1);
                x24 = (int64_t)((x24 + 1));
                x25 = (int64_t)((x25 + 40));
                x28 = (int64_t)(this->ptr_158);
            } while ((uint64_t)((((int64_t)((this->ptr_160 - x28)) >> 3) * x27)) > (uint64_t)(x24));
        }
        return x0;
        // 0x8021c8..0x80238c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[100] @ 0x80238c (336 bytes, 84 instructions)
    // strings: ["LeaderboardScrollArea"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_24 = 0, local_2c = 0;
        x0 = (int64_t)(this->ptr_140);
        if (x0 != 0) {
            auto call_1_1 = sub_81c668();
            ((RtObject*)(*(int64_t*)((char*)(call_1_1) + 0x28)))->vfunc_22(call_1_1);
            call_1_1->vfunc_8(/* sret_x8= */ &local_20);
            *(__int128*)((this + 328)) = *(__int128*)(&local_20);
            auto call_1_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
            local_24 = (int64_t)(((int32_t)((((int32_t)(local_24)) - ((int32_t)(call_1_4))))));
            auto call_1_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            local_2c = (int64_t)(((int32_t)((((int32_t)(local_2c)) + ((int32_t)(call_1_5))))));
            std::string sso_8 = "LeaderboardScrollArea";
            auto call_1_6 = sub_125bf1c(this->ptr_e8, &sso_8);
            x20 = (int64_t)(call_1_6);
            sub_113e9fc(x20, (this + 272));
            auto call_3_2 = sub_1692ca8(*(int64_t*)((char*)(x20) + 0x218), &local_20, 0);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x80238c..0x8024dc: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[101] @ 0x802540 (284 bytes, 71 instructions)
    // strings: ["LeaderboardScrollArea"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_4 = 0;
        std::string sso_0 = "LeaderboardScrollArea";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_1);
        sub_1693080(*(int64_t*)((char*)(x20) + 0x218), /* sret_x8= */ sp);
        s1 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x218)) + 0x50))); // 0x8025d0
        s2 = (float)(simd_scvtf(this->f32_154)); // 0x8025dc
        auto v2_2 = ((((int32_t)(this->i32_14c)) < ((int32_t)(((int32_t)(((s1 - *(float*)(&local_4)) - s2)))))) ? ((int32_t)(this->i32_14c)) : ((int32_t)(((int32_t)(((s1 - *(float*)(&local_4)) - s2))))));
        auto v2_3 = ((((int32_t)(this->i32_14c)) > ((int32_t)(((int32_t)((-*(float*)(&local_4))))))) ? ((int32_t)(v2_2)) : ((int32_t)(((int32_t)((-*(float*)(&local_4)))))));
        auto call_2_4 = sub_81c668(this->ptr_140, ((s1 - *(float*)(&local_4)) - s2), (s1 - *(float*)(&local_4)), s2);
        auto vcall_2_5 = call_2_4->vfunc_54(this->i32_148, ((int32_t)(v2_3)));
        x0 = (int64_t)(vcall_2_5);
        return x0;
        // 0x802540..0x80265c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x801948 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto AdaptorJoustLeaderboard_getRtClass_0x801948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571620));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571620) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustLeaderboard", call_1_2, &AdaptorJoustLeaderboard_construct_0x801a18);
            AdaptorJoustLeaderboard_registerClass_0x801a94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571620));
        }
        return x0;
        // 0x801948..0x8019b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x801a18 (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorJoustLeaderboard_construct_0x801a18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(368);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustLeaderboard + 848)), 1, (&vtable_AdaptorJoustLeaderboard + 936));
        *(int64_t*)(call_0_1) = &vtable_AdaptorJoustLeaderboard;
        *(int64_t*)((char*)(call_0_1) + 0x110) = (&vtable_AdaptorJoustLeaderboard + 984);
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        memset@plt((call_0_1 + 296), 0, 72);
        return call_0_1;
        // 0x801a18..0x801a94: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x801a94 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto AdaptorJoustLeaderboard_registerClass_0x801a94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("AdaptorJoustLeaderboard") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustLeaderboard");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorJoustLeaderboard_buildSymbols_0x801b7c, 368, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x801a94..0x801b74: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x801b7c (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto AdaptorJoustLeaderboard_buildSymbols_0x801b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571620));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571620) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustLeaderboard", call_1_2, &AdaptorJoustLeaderboard_construct_0x801a18);
            AdaptorJoustLeaderboard_registerClass_0x801a94();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2571620));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571620));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571620) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorJoustLeaderboard", call_3_2, &AdaptorJoustLeaderboard_construct_0x801a18);
            AdaptorJoustLeaderboard_registerClass_0x801a94();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2571620));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x801b7c..0x801d0c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x801d68 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_801d68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x801d68..0x801d80: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x801f44 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_801f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x20) goto loc_801fa4;
            do {
                x21 = (int64_t)((x8 - 40));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_801fa8;
        }
        return x0;
        loc_801fa4:
        x0 = (int64_t)(x20);
        loc_801fa8:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x801f44..0x801fbc: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x801fbc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorJoustLeaderboard_0xb8_vfunc_0_0x801fbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustLeaderboard_vfunc_2_0x801d80((this - 184));
        // 0x801fbc..0x801fc4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x801fc4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorJoustLeaderboard_0xc0_vfunc_0_0x801fc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustLeaderboard_vfunc_2_0x801d80((this - 192));
        // 0x801fc4..0x801fcc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x801fcc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorJoustLeaderboard_0x110_vfunc_0_0x801fcc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustLeaderboard_vfunc_2_0x801d80((this - 272));
        // 0x801fcc..0x801fd4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x801ff8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorJoustLeaderboard_0xb8_vfunc_1_0x801ff8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustLeaderboard_vfunc_2_0x801d80((this - 184));
        return operator_delete@plt((this - 184));
        // 0x801ff8..0x802020: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x802020 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorJoustLeaderboard_0xc0_vfunc_1_0x802020(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustLeaderboard_vfunc_2_0x801d80((this - 192));
        return operator_delete@plt((this - 192));
        // 0x802020..0x802048: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x802048 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorJoustLeaderboard_0x110_vfunc_1_0x802048(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustLeaderboard_vfunc_2_0x801d80((this - 272));
        return operator_delete@plt((this - 272));
        // 0x802048..0x802070: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x80265c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorJoustLeaderboard_0x110_vfunc_2_0x80265c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustLeaderboard_vfunc_101_0x802540((this - 272));
        // 0x80265c..0x802664: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x802684 (16 bytes, 4 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorJoustLeaderboard_0xb8_vfunc_2_0x802684(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_68))->vfunc_93();
        // 0x802684..0x802694: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x802694 (16 bytes, 4 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorJoustLeaderboard_0xb8_vfunc_4_0x802694(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_68))->vfunc_94();
        // 0x802694..0x8026a4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8026a4 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorJoustLeaderboard_0x110_vfunc_3_0x8026a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8026a4..0x8026a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8026a8 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorJoustLeaderboard_0x110_vfunc_4_0x8026a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8026a8..0x8026ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x804064 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_804064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_804184;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_804110;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_804110:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_80411c: // loop header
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
        loc_804184:
        x23 = 0;
        goto loc_80411c;
        // 0x804064..0x8041a8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x81c668 (16 bytes, 4 instructions, role=helper_d1, classCallers=73)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (x0 != 0) {
            return sub_125c314();
        }
        return x0;
        // 0x81c668..0x81c678: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x113e9fc (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113e9fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x220) = arg1;
        return;
        // 0x113e9fc..0x113ea04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1414df4 (112 bytes, 28 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1414df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        *(int64_t*)((arg0 + 285)) = *(int64_t*)((char*)(arg2) + 0x5);
        *(int64_t*)((char*)(arg0) + 0x118) = *(int64_t*)(arg2);
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        if ((x0 + 280) != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x2) + 0x10))) & 1) == 0) ? ((x2 + 16) + 4) : *(int64_t*)((char*)(x2) + 0x20));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x2) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x2) + 0x10)) >> 1) : *(int64_t*)((char*)(x2) + 0x18));
            auto call_1_3 = sub_5ba964((arg0 + 296), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(int64_t*)((char*)(arg0) + 0x140) = arg3;
        return x0;
        // 0x1414df4..0x1414e64: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1692ca8 (496 bytes, 124 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x73))) == 0) {
            nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c4)))), 0.0f); // 0x1692ce4
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c4))));
            local_14 = 0;
            float fv1_1 = *(float*)(((std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c4)))) < 0.0f) ? &local_10 : &local_14));
            nzcv = arm64_fcmp_nzcv(fv1_1, ((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(x1)))))))))); // 0x1692d04
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(x1)))))))));
            auto v1_2 = ((fv1_1 < ((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(x1)))))))))) ? &local_c : ((std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c4)))) < 0.0f) ? &local_10 : &local_14));
            local_10 = 0;
            local_14 = (int64_t)(((int32_t)(*(int32_t*)(v1_2))));
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))))))));
            float fv1_3 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))))))));
            nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c8)))), 0.0f); // 0x1692d38
            local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c8))));
            float fv1_4 = *(float*)(((std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c8)))) < 0.0f) ? &local_c : &local_10));
            nzcv = arm64_fcmp_nzcv(fv1_4, ((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))))))))); // 0x1692d54
            float fv1_5 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) + ((int32_t)(*(int32_t*)(x1)))))))));
            auto v1_6 = ((fv1_4 < ((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))))))))) ? &local_8 : ((std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c8)))) < 0.0f) ? &local_c : &local_10));
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x1692d68
            s3 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x1692d6c
            nzcv = arm64_fcmp_nzcv((s0 - fv1_5), std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1cc))))); // 0x1692d80
            auto v1_7 = (((s0 - fv1_5) < std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1cc))))) ? ((int32_t)(std::bit_cast<uint32_t>((s0 - fv1_5)))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1cc))));
            nzcv = arm64_fcmp_nzcv((s3 - fv1_3), std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1d0))))); // 0x1692d98
            auto v1_8 = (((s3 - fv1_3) < std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1d0))))) ? ((int32_t)(std::bit_cast<uint32_t>((s3 - fv1_3)))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1d0))));
            nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)(*(int32_t*)(v1_2)))), std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x150))))); // 0x1692da4
            local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x150))));
            local_10 = (int64_t)(((int32_t)(*(int32_t*)(v1_6))));
            auto v1_9 = ((std::bit_cast<float>(((int32_t)(*(int32_t*)(v1_2)))) < std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x150))))) ? &local_c : &local_14);
            nzcv = arm64_fcmp_nzcv(*(float*)(v1_9), std::bit_cast<float>(((int32_t)(v1_7)))); // 0x1692dc4
            auto v1_10 = ((*(float*)(v1_9) < std::bit_cast<float>(((int32_t)(v1_7)))) ? ((int32_t)(std::bit_cast<uint32_t>(*(float*)(v1_9)))) : ((int32_t)(v1_7)));
            nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)(*(int32_t*)(v1_6)))), std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x154))))); // 0x1692dd0
            local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x154))));
            auto v1_11 = ((std::bit_cast<float>(((int32_t)(*(int32_t*)(v1_6)))) < std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x154))))) ? &local_c : &local_10);
            nzcv = arm64_fcmp_nzcv(*(float*)(v1_11), std::bit_cast<float>(((int32_t)(v1_8)))); // 0x1692de4
            auto v1_12 = ((*(float*)(v1_11) < std::bit_cast<float>(((int32_t)(v1_8)))) ? ((int32_t)(std::bit_cast<uint32_t>(*(float*)(v1_11)))) : ((int32_t)(v1_8)));
            x8 = (int64_t)(v1_12);
            x9 = (int64_t)(v1_10);
            if ((((int32_t)x2) & 1) != 0) {
                *(int64_t*)((char*)(arg0) + 0x148) = (((uint64_t)(uint32_t)(((int32_t)x9))) | (((uint64_t)(uint32_t)(((int32_t)x8))) << 32));
                *(uint8_t*)((char*)(arg0) + 0x1a4) = 1;
            } else {
                *(int64_t*)((char*)(arg0) + 0x150) = (((uint64_t)(uint32_t)(((int32_t)x9))) | (((uint64_t)(uint32_t)(((int32_t)x8))) << 32));
                *(int64_t*)((char*)(arg0) + 0x158) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                if (x0 != 0) {
                    s1 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x44))); // 0x1692e28
                    nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)x9)), s1); // 0x1692e2c
                    bool cond_4 = (std::bit_cast<float>(((int32_t)x9)) != s1);
                    s0 = (float)(std::bit_cast<float>(((int32_t)x9)));
                    s1 = (float)(std::bit_cast<float>(((int32_t)x8)));
                    if (!cond_4) {
                        s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x48))); // 0x1692e3c
                        nzcv = arm64_fcmp_nzcv(s1, s2); // 0x1692e40
                        if (s1 == s2) goto loc_1692e74;
                    }
                    x0->vfunc_54(((int32_t)(s0)), ((int32_t)(s1)));
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                    if (x0 != 0) {
                        auto vcall_7_1 = x0->vfunc_2(arg0);
                        x0 = (int64_t)(vcall_7_1);
                    }
                }
            }
        }
        loc_1692e74:
        return x0;
        // 0x1692ca8..0x1692e98: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1693080 (12 bytes, 3 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(arg0) + 0x150);
        return;
        // 0x1693080..0x169308c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (102 slots of 0x23a0450) ---
    //   [0] 0x8019b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x801b74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x801d80  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x801fd4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x802504  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [93] 0x802664  own implementation (rendered above); introduced by HotUIAdaptor
    //   [94] 0x802674  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x8020ac  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x8021c8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x80238c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [101] 0x802540  own implementation (rendered above); introduced by AdaptorJoustLeaderboard
};
