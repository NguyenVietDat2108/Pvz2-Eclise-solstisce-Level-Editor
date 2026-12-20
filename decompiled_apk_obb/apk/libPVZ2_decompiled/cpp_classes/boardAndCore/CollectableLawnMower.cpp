// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CollectableLawnMower | VTable: 0x24a68d0 (65 virtual slots) | type_info 0x24a6b10
// C++ name: CollectableLawnMower
// Inheritance (RTTI primary bases): CollectableLawnMower -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x24a6ae8 (offset_to_top -16, 4 slots): 0x11f1574, 0x11f157c, 0x628260, 0x6503d0
#pragma once
#include "../../arm64_intrinsics.h"

class CollectableLawnMower : public Collectable {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int32_t i32_20; // +0x20
    int32_t i32_88; // +0x88
    uint8_t u8_89; // +0x89
    int32_t i32_90; // +0x90
    float f32_150; // +0x150
    uint8_t u8_1c5; // +0x1c5

    // vtable[0] @ 0x11f0fe4 (104 bytes, 26 instructions)
    // strings: ["CollectableLawnMower"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d6f0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d6f0) = call_1_1;
            auto call_1_2 = sub_64c3a8();
            call_1_1->vfunc_8("CollectableLawnMower", call_1_2, g_data_0x11f104c);
            sub_11f10ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d6f0));
        }
        return x0;
        // 0x11f0fe4..0x11f104c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11f1178 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11f1178..0x11f1180: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11f1550 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Collectable_vfunc_2_0x64e0a0(this);
        return operator_delete@plt(this);
        // 0x11f1550..0x11f1574: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x11f13c0 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_650b5c(this);
        sub_65043c(this);
        return sub_650704(this);
        // 0x11f13c0..0x11f13ec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[51] @ 0x11f13ec (292 bytes, 73 instructions)
    // floats: [38,-0.5,0.8,0.25]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s2 = 0.0f;
        double d1 = 0.0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_64f97c(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = sub_13b78d4();
            auto call_1_3 = sub_a84a1c(*(int64_t*)((char*)(call_1_1) + 0x3e0), call_1_2);
            auto call_1_4 = sub_13b9648();
            this->u8_1c5 = ((int32_t)(call_1_4));
            x0 = (int64_t)(call_1_4);
            x20 = (int64_t)(call_1_3);
            if ((((int32_t)(x0)) & (1ULL << 7)) == 0) {
                Collectable_vfunc_51_0x64f998(this);
                sub_13b9828(x20, this->u8_1c5);
                auto call_2_3 = sub_c6972c(this->u8_1c5);
                *(float*)(&local_18) = call_2_3;
                *(float*)(&local_20) = s2;
                sub_ce4d8c();
                auto vcall_2_5 = this->vfunc_45() /* BoardEntity::vfunc_45 */;
                *(float*)(&local_1c) = (d1 - ((((float)((int32_t)(((int32_t)(vcall_2_5))))) * -0.5f) + 38.0f));
                local_8 = (int64_t)(this->ptr_18);
                sub_650be8(this, &local_8, &local_18, 3, 0.8f, (((float)((int32_t)(((int32_t)(vcall_2_5))))) * -0.5f), -0.5f);
                sub_65023c(this, 0.25f);
                auto call_2_8 = sub_64fa44(this, 1);
                x0 = (int64_t)(call_2_8);
            }
        }
        return x0;
        // 0x11f13ec..0x11f1510: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x11f1510 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c(this);
        auto call_0_2 = sub_13b78d4();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        sub_13b9890(call_0_3, this->u8_1c5);
        return Collectable_vfunc_52_0x65005c(this);
        // 0x11f1510..0x11f1550: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x64e76c (616 bytes, 154 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64e76c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x90));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((x0 + 0x90)))) != ((int32_t)(x21))) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(56);
                *(int64_t*)((char*)(x23) + 0xe0) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int64_t*)(call_2_1) = &vtable_StateMachineTableBuilder;
                *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                x22 = (int64_t)(call_2_1);
            }
            auto vcall_3_1 = arg0->vfunc_0();
            auto call_3_2 = sub_64edc4(x22, vcall_3_1);
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))))));
            double fv3_3 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x1c);
            *(__int128*)(&local_24) = fv3_3;
            double fv3_4 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x10);
            *(__int128*)(&local_18) = fv3_4;
            auto v3_5 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x30);
            double fv3_6 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x4c);
            *(__int128*)(&local_54) = fv3_6;
            double fv3_7 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x40);
            *(__int128*)(&local_48) = fv3_7;
            auto v3_8 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x60);
            double fv3_9 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x7c);
            *(__int128*)(&local_84) = fv3_9;
            double fv3_10 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x70);
            *(__int128*)(&local_78) = fv3_10;
            auto v3_11 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x90);
            local_b0 = 0;
            local_a0 = 0;
            auto v3_12 = *(uint8_t*)(((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
            x0 = (int64_t)(((char*)(&local_8) + 152));
            x8 = (int64_t)(*(int64_t*)(call_3_2));
            x9 = (int64_t)(((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
            if (((v3_12) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x9);
            } else {
                int64_t prev_x8_5 = x8;
                x8 = (int64_t)((x8 + (((int32_t)(x21)) * 176)));
                x21 = (int64_t)(*(int64_t*)((char*)((prev_x8_5 + (((int32_t)(x21)) * 176))) + 0xa0));
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_64e9b4;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_64e904;
                    goto loc_64e914;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_9_1);
                loc_64e904:
                memcpy@plt(x23, x22, x21);
                loc_64e914:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_12_1 = sub_64f170(arg0, &local_8);
            x0 = (int64_t)(call_12_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            if (((local_a0) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        loc_64e9b4:
        throw_length_error_0x5ac64c();
        // 0x64e76c..0x64e9d4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x64edc4 (144 bytes, 36 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64edc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_64ee44;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_64edc4(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_64ee48:
                return x0;
            }
            auto call_7_1 = sub_64dbc0(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_64ee48;
        }
        x0 = 0;
        goto loc_64ee48;
        loc_64ee44:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_64ee48;
        // 0x64edc4..0x64ee54: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x64f170 (256 bytes, 64 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_64f1c4;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_64f1c4:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_64f25c;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_64f25c:
            x0 = 1;
        }
        return x0;
        // 0x64f170..0x64f270: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x64f97c (16 bytes, 4 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) == 1);
        // 0x64f97c..0x64f98c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64fa44 (1196 bytes, 299 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_64fa44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->i32_90)) != 1) {
            sub_64e76c(this, 1);
            sub_64fef0(this);
            auto v1_3 = (((((int32_t)x20) & 1) != 0) ? ((int32_t)((((int32_t)((((int32_t)(this->i32_88)) & -35))) | 2))) : ((int32_t)((((int32_t)(this->i32_88)) & -35))));
            this->i32_88 = ((int32_t)(v1_3));
            auto vcall_1_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x64c3a0);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_1_4));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_1_4) + 0x8));
            if (x21 != x22) {
                do {
                    x21->vfunc_5(this);
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            x21 = (int64_t)(call_6_1);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 128));
            x0 = (int64_t)(call_10_1);
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x158))) != 0) {
                auto call_11_1 = sub_5d8abc((this + 344));
                x0 = (int64_t)(call_11_1);
                x22 = (int64_t)((this + 344));
                if (((x0) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x22);
                    auto call_16_2 = sub_8aeb28(x21);
                    x0 = (int64_t)(call_16_2);
                }
            }
            if (((this->u8_89) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_22_1);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x158))) != 0) {
                    auto call_23_1 = sub_1230edc();
                    auto call_23_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_23_1);
                    auto call_23_3 = operator_new@plt(32);
                    local_20 = (int64_t)(call_23_3);
                    *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                    *(__int128*)((char*)(call_23_3) + 0xa) = *(__int128*)((char*)("POPANIM_EFFECTS_PRIZE_RAYS") + 0xa);
                    *(__int128*)(call_23_3) = *(__int128*)("POPANIM_EFFECTS_PRIZE_RAYS");
                    *(uint8_t*)((char*)(call_23_3) + 0x1a) = 0;
                    sub_105cef0(&local_10, /* sret_x8= */ &local_30);
                    x20 = (int64_t)(call_23_2);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    sub_123251c(x20, x21, 0);
                    sub_12325f8(x20, 1);
                    std::string sso_10 = "animation";
                    sub_12328b8(x20, &sso_10, 0, 3.4028235e+38f);
                    auto call_31_1 = sub_5ec398(x20);
                    sub_9e071c(call_31_1, 1);
                    if (x20 != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
                        sub_14d90fc(&local_10, &local_8);
                        sub_14d91c8((this + 352), &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        local_10 = 0;
                        sub_ac47bc(x20, this, &local_10, 0xfffffffe);
                        sub_ac4944(x20, 1);
                        x20->vfunc_14(0.0f);
                    }
                    auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
                    x0 = (int64_t)(call_33_1);
                }
            }
        }
        return x0;
        // 0x64fa44..0x64fef0: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 58 basic blocks (10 unwind)
    }

    // helper @ 0x64fef0 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64fef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 128), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((arg0 + 128));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_64ff64;
            }
        }
        x21 = 0;
        loc_64ff64:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x80));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_64ff88;
            goto loc_64ffec;
        }
        if (*(int64_t*)((char*)(x21) + 0x88) != 0) {
            loc_64ff88:
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_12_2 = sub_10b0608(arg0, (x20 + 128), 0.0f);
            x0 = (int64_t)(call_12_2);
        }
        loc_64ffec:
        return x0;
        // 0x64fef0..0x650034: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x65023c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_65023c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->f32_150 = farg0;
        return;
        // 0x65023c..0x650244: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x650704 (204 bytes, 51 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 328));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 328));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_ac4f8c(x19);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x650704..0x6507d0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x650a24 (312 bytes, 78 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650a24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        auto call_0_1 = sub_14a4210(arg0);
        *(float*)(&local_10) = (call_0_1 + *(float*)((char*)(arg0) + 0x20));
        arg0->vfunc_13(&local_8);
        auto call_0_3 = sub_14a4210(*(float*)(arg1), *(float*)(arg2));
        auto call_0_4 = sub_14a4210(*(float*)((char*)(arg1) + 0x4), *(float*)((char*)(arg2) + 0x4), *(float*)((char*)(arg1) + 0x4));
        auto call_0_5 = sub_14a4210(*(float*)((char*)(arg1) + 0x8), *(float*)((char*)(arg2) + 0x8), *(float*)((char*)(arg1) + 0x8));
        *(int32_t*)((char*)(arg0) + 0x168) = 1;
        x0 = (int64_t)(call_0_5);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x21 = 1;
        d9 = (double)(call_0_3);
        d10 = (double)(call_0_4);
        d11 = (double)(call_0_5);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0x170) = s9;
        *(float*)((char*)(arg0) + 0x174) = s10;
        *(float*)((char*)(arg0) + 0x178) = s11;
        *(int32_t*)((char*)(arg0) + 0x180) = 0;
        *(int32_t*)((char*)(arg0) + 0x17c) = 0;
        *(float*)((char*)(arg0) + 0x184) = farg2;
        *(uint8_t*)((char*)(arg0) + 0x188) = ((int32_t)x21);
        *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
        return x0;
        // 0x650a24..0x650b5c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x650b5c (140 bytes, 35 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_1c = 0, local_8 = 0, local_c = 0;
        *(float*)(&local_18) = -50.0f;
        *(float*)(&local_1c) = 0.0f;
        *(float*)(&local_8) = 50.0f;
        *(float*)(&local_c) = 0.0f;
        auto call_0_1 = sub_650a24(arg0, &local_18, &local_8, 45.0f, 65.0f, -600.0f);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x650b5c..0x650be8: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x650be8 (184 bytes, 46 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = 3;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x23))->m_curTime)));
        *(int64_t*)((arg0 + 396)) = *(int64_t*)(arg1);
        *(int32_t*)((char*)(arg0) + 0x194) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int64_t*)((char*)(arg0) + 0x198) = *(int64_t*)(arg2);
        *(int32_t*)((char*)(arg0) + 0x1b0) = ((int32_t)x19);
        *(float*)((char*)(arg0) + 0x1ac) = farg0;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)));
        return x0;
        // 0x650be8..0x650ca0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9e071c (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e071c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0;
        auto v0_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18)) + 0x20);
        auto v0_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18)) + 0x28);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18));
        x9 = (int64_t)(v0_1);
        x12 = (int64_t)((v0_2 - v0_1));
        if ((v0_2 - x9) != 0) {
            x10 = 0;
            x11 = (int64_t)((((int32_t)x1) & 1));
            int64_t prev_x12_1 = x12;
            x12 = 56;
            x13 = (int64_t)((((int64_t)(prev_x12_1) >> 3) * 0x6db6db6db6db6db7));
            x14 = 36;
            do {
                x15 = (int64_t)(*(int64_t*)((x9 + (x10 * x12))));
                x17 = (int64_t)((*(int64_t*)((char*)((x9 + (x10 * x12))) + 0x8) - *(int64_t*)((x9 + (x10 * x12)))));
                if (((int32_t)(((uint64_t)((*(int64_t*)((char*)((x9 + (x10 * x12))) + 0x8) - x15)) >> 2))) >= 1) {
                    auto v3_1 = (((((int64_t)((uint64_t)(x17) << 30)) >> 32) > 1) ? (((int64_t)((uint64_t)(x17) << 30)) >> 32) : (0 + 1));
                    x0 = (int64_t)(v3_1);
                    x16 = (int64_t)(*(int64_t*)((char*)(x8) + 0x70));
                    x17 = (int64_t)((((int64_t)((uint64_t)(x17) << 30)) >> 32));
                    if ((uint64_t)(x0) <= (uint64_t)(1)) {
                        x18 = 0;
                    } else {
                        x1 = (int64_t)((x15 + 4));
                        x2 = (int64_t)((x0 & 0x7ffffffffffffffe));
                        x18 = (int64_t)((x0 & 0x7ffffffffffffffe));
                        do {
                            *(uint8_t*)((char*)((x16 + (*(int32_t*)((char*)(x1) - 0x4) * x14))) + 0x7) = ((int32_t)x11);
                            *(uint8_t*)((char*)((x16 + (*(int32_t*)(x1) * x14))) + 0x7) = ((int32_t)x11);
                            x1 = (int64_t)((x1 + 8));
                            x2 = (int64_t)((x2 - 2));
                        } while (x2 != 0);
                        if (x0 == x18) goto loc_9e07e0;
                    }
                    do {
                        *(uint8_t*)((char*)((x16 + (*(int32_t*)((char*)(x15) + (x18 << 2)) * x14))) + 0x7) = ((int32_t)x11);
                        x0 = (int64_t)((x16 + (*(int32_t*)((char*)(x15) + (x18 << 2)) * x14)));
                        x18 = (int64_t)((x18 + 1));
                    } while (x18 < x17);
                }
                loc_9e07e0:
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x10) < (uint64_t)(x13));
        }
        return x0;
        // 0x9e071c..0x9e07f0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xac47bc (220 bytes, 55 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac47bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 40), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(((int32_t)(arg3))));
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)(arg2);
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 2)));
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0xac47bc..0xac4898: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xac4944 (28 bytes, 7 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 0x100))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) & 0xfffffeff))));
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(v0_1));
        return;
        // 0xac4944..0xac4960: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc67940 (104 bytes, 26 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25826b8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25826b8) = call_1_1;
            auto call_1_2 = sub_624138();
            call_1_1->vfunc_8("LawnMower", call_1_2, g_data_0xc67a10);
            sub_c67a50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25826b8));
        }
        return x0;
        // 0xc67940..0xc679a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc68f90 (500 bytes, 125 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c68f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x9c) = 1;
        x0 = (int64_t)((arg0 + 176));
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg4);
        if (x0 != x3) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x3)) >> 1) : *(int64_t*)((char*)(x3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) ? *(int64_t*)((char*)(x3) + 0x10) : (x3 + 1)), v1_1);
            x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x98));
        }
        local_18 = 0x43280000;
        *(float*)(&local_1c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + 22.0f);
        arg0->vfunc_13(&local_18, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + 22.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))));
        *(uint8_t*)((char*)(arg0) + 0xc8) = 0;
        *(int32_t*)((char*)(arg0) + 0xd0) = 0xbf800000;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x21 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x8) - *(int64_t*)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg4));
        if (x21 != 0) {
            x25 = (int64_t)(((int64_t)(x21) >> 2));
            if (((uint64_t)(x25) >> 62) != 0) goto loc_c69158;
            auto call_4_1 = operator_new@plt(x21);
            local_10 = (int64_t)((call_4_1 + (x25 << 2)));
            x23 = (int64_t)(call_4_1);
            if (x21 >= 1) {
                memcpy@plt(x23, x22, x21);
                local_8 = (int64_t)((x23 + x21));
            }
        }
        sub_c69218(arg0, arg1, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto vcall_8_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc67930);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_8_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_8_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_8_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_9_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_9_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_12_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_c69158:
        throw_length_error_0x5ac8b8(sp);
        // 0xc68f90..0xc69184: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xc6972c (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6972c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc6972c..0xc69754: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11f10ac (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f10ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CollectableLawnMower";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x11f1180, 456, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11f10ac..0x11f1178: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13b78d4 (104 bytes, 26 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b78d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937a8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("LawnMowerModule", call_1_2, g_data_0x13b79a4);
            sub_13b79e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        }
        return x0;
        // 0x13b78d4..0x13b793c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13b79e4 (196 bytes, 49 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b79e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LawnMowerModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13b7ab0, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13b79e4..0x13b7aa8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13b86d0 (928 bytes, 232 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b86d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0x80));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x80)))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_13b89b0;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_50 | 1));
                if (x19 != 0) goto loc_13b8770;
                goto loc_13b8780;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_13b8770:
            memcpy@plt(x21, x20, x19);
            loc_13b8780:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x1b5))) != 0) {
            sub_1330f5c();
            auto call_14_2 = sub_1330ff8();
            local_10 = 0;
            local_20 = 0;
            x19 = (int64_t)(call_14_2);
            if (((local_50) & 1) == 0) {
                local_20 = (int64_t)(local_60);
                *(__int128*)(&local_10) = *(__int128*)(&local_50);
            } else {
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13b89b8;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_10 | 1));
                    if (x20 != 0) goto loc_13b8890;
                    goto loc_13b88a0;
                }
                auto call_20_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_20_1);
                loc_13b8890:
                memcpy@plt(x22, x21, x20);
                loc_13b88a0:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            sub_11c3144(x19, &local_10, /* sret_x8= */ &local_30);
            if (((local_50) & 1) == 0) {
                local_50 = 0;
            } else {
                *(uint8_t*)(local_60) = 0;
                local_58 = 0;
            }
            sub_5c4644(&local_50, 0);
            local_30 = 0;
            local_60 = (int64_t)(local_40);
            *(__int128*)(&local_50) = *(__int128*)(&local_30);
            local_40 = 0;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        sub_105cef0(&local_50, /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        return x19;
        loc_13b89b0:
        throw_length_error_0x5ac64c(&local_50);
        loc_13b89b8:
        throw_length_error_0x5ac64c(&local_10);
        // 0x13b86d0..0x13b8a70: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 58 basic blocks (7 unwind)
    }

    // helper @ 0x13b8a88 (172 bytes, 43 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8a88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_5f5ebc();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0xb8) - *(int64_t*)((char*)(call_0_1) + 0xb0)));
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x22) >> 62) != 0) goto loc_13b8b0c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(sret_x8) = call_2_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = call_2_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (call_2_1 + (x22 << 2));
            x0 = (int64_t)(call_2_1);
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb0));
            x20 = (int64_t)((*(int64_t*)((char*)(x20) + 0xb8) - *(int64_t*)((char*)(x20) + 0xb0)));
            x21 = (int64_t)(call_2_1);
            if ((*(int64_t*)((char*)(x20) + 0xb8) - x1) >= 1) {
                auto call_3_1 = memcpy@plt(x21, x1, x20);
                *(int64_t*)((char*)(sret_x8) + 0x8) = (x21 + x20);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        loc_13b8b0c:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x13b8a88..0x13b8b34: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x13b8d14 (368 bytes, 92 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (((uint32_t)(((int32_t)((((int32_t)(((int32_t)(arg1)))) & 255))))) << 2));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = 0x2593760;
        x22 = (int64_t)((((int32_t)(((int32_t)(arg1)))) & 255));
        if (((int32_t)(*(int32_t*)((char*)(v0_1) + 0x188))) != 0) {
            sub_13b90e4(x0, ((int32_t)x20), /* sret_x8= */ &local_20);
            x0 = (int64_t)(local_20);
            x8 = (int64_t)(local_28);
            if (x0 == x8) goto loc_13b8e54;
            x9 = (int64_t)(x0);
            loc_13b8d7c: // loop header
            bool cond_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x9c))) != 3);
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x23 = (int64_t)(*(int64_t*)(prev_x9_3));
            if (!cond_3) {
                if (x8 != x9) goto loc_13b8d7c;
                x23 = 0;
            }
            if (x0 != 0) {
                loc_13b8d9c: // loop header
                local_28 = (int64_t)(x0);
                auto call_7_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_7_1);
            }
            loc_13b8da4: // loop header
            if (x23 == 0) {
                if (((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8) + x22)) + 0x2e1))) != 0) {
                    auto call_10_1 = sub_c67940();
                    auto call_10_2 = sub_8ae4cc(call_10_1, 66, 1);
                    auto call_10_3 = sub_13b86d0(arg0);
                    auto call_10_4 = sub_5f5ebc(arg0);
                    sub_13b8a88(arg0, /* sret_x8= */ &local_8);
                    sub_c68f90(call_10_2, call_10_3, ((int32_t)x20), (call_10_4 + 152), &local_8);
                    x0 = (int64_t)(local_8);
                    x21 = (int64_t)(call_10_2);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    auto call_12_1 = sub_5f5ebc(arg0);
                    *(int32_t*)((char*)(x21) + 0xf0) = ((int32_t)(*(int32_t*)((char*)(call_12_1) + 0xc8)));
                    x0 = (int64_t)(call_12_1);
                }
            }
        }
        return x0;
        loc_13b8e54:
        x23 = 0;
        if (x0 != 0) goto loc_13b8d9c;
        goto loc_13b8da4;
        // 0x13b8d14..0x13b8e84: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x13b8e84 (320 bytes, 80 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        sub_13b8fc4((*(float*)((char*)(call_0_1) + 0x7c) + 0.6f), *(float*)((char*)(call_0_1) + 0x7c));
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x19 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        sub_abb7b4(x20, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_8 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_8);
        return x0;
        // 0x13b8e84..0x13b8fc4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (4 unwind)
    }

    // helper @ 0x13b8fc4 (256 bytes, 64 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = sub_d275b8();
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 1);
        *(int32_t*)((char*)(call_0_2) + 0x10) = 0;
        *(uint8_t*)((char*)(call_0_2) + 0x1c) = 1;
        *(float*)((char*)(call_0_2) + 0x14) = (farg0 + 0.0f);
        *(float*)((char*)(call_0_2) + 0x18) = farg0;
        std::string sso_0 = "AnimationController";
        x0 = (int64_t)((call_0_2 + 32));
        x8 = (int64_t)(sp);
        x19 = (int64_t)(call_0_2);
        if (x8 != x0) {
            sub_5afa28(x0, (x8 | 1), 19);
        }
        *(float*)((char*)(x19) + 0x38) = farg1;
        return x19;
        // 0x13b8fc4..0x13b90c4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x13b90e4 (628 bytes, 157 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b90e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 66, /* sret_x8= */ &local_28);
        x21 = (int64_t)((((int32_t)x20) & 255));
        loc_13b91ac: // loop header
        auto call_3_1 = sub_14ea3cc(&local_28);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_9_1 = sub_c67940();
                auto vcall_9_2 = x20->vfunc_4(call_9_1);
                x20 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x20 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (x20 != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x98))) == ((int32_t)x21)) {
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        *(int64_t*)(x8) = x20;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    } else {
                        sub_13b9fc8(sret_x8, &local_18);
                    }
                }
            }
            sub_14ea3b0(&local_28);
            goto loc_13b91ac;
        }
        auto call_16_1 = sub_14ea1fc(&local_28);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x13b90e4..0x13b9358: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0x13b9648 (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b9648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2e1))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2e2))) == 0) {
                return 1;
            }
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2e3))) == 0) {
                return 2;
            }
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2e4))) == 0) {
                return 3;
            }
            return ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x2e5))) == 0) ? 4 : (~0));
        }
        return 0;
        // 0x13b9648..0x13b96ac: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x13b9828 (36 bytes, 9 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b9828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (((int32_t)(arg1)) & 255))) + 0x2e1) = 1;
        return;
        // 0x13b9828..0x13b984c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13b9890 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b9890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_13b8d14(arg0, (((int32_t)(arg1)) & 255));
        return sub_13b8e84(arg0);
        // 0x13b9890..0x13b98b8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (65 slots of 0x24a68d0) ---
    //   [0] 0x11f0fe4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11f1178  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x64e0a0  inherited, implemented by Collectable; introduced by Sexy::RtObject
    //   [3] 0x11f1550  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x64e9d4  inherited, implemented by Collectable; introduced by GameObject
    //   [8] 0x64eb00  inherited, implemented by Collectable; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x5b0634  inherited, implemented by Collectable; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x64f590  inherited, implemented by Collectable; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x5b066c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x64f0fc  inherited, implemented by Collectable; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x5b0674  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [36] 0x5b0678  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x6502dc  inherited, implemented by Collectable; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0x5b06a0  inherited, implemented by Collectable; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x11f13c0  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0x64f68c  inherited, implemented by Collectable; introduced by Collectable
    //   [51] 0x11f13ec  own implementation (rendered above); introduced by Collectable
    //   [52] 0x11f1510  own implementation (rendered above); introduced by Collectable
    //   [53] 0x5b06b4  inherited, implemented by Collectable; introduced by Collectable
    //   [54] 0x650fc0  inherited, implemented by Collectable; introduced by Collectable
    //   [55] 0x651f10  inherited, implemented by Collectable; introduced by Collectable
    //   [56] 0x652758  inherited, implemented by Collectable; introduced by Collectable
    //   [57] 0x5b06b8  inherited, implemented by Collectable; introduced by Collectable
    //   [58] 0x64f804  inherited, implemented by Collectable; introduced by Collectable
    //   [59] 0x64f2e0  inherited, implemented by Collectable; introduced by Collectable
    //   [60] 0x64f2e4  inherited, implemented by Collectable; introduced by Collectable
    //   [61] 0x64f490  inherited, implemented by Collectable; introduced by Collectable
    //   [62] 0x64f584  inherited, implemented by Collectable; introduced by Collectable
    //   [63] 0x64f588  inherited, implemented by Collectable; introduced by Collectable
    //   [64] 0x64f58c  inherited, implemented by Collectable; introduced by Collectable
};
