// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MagnifyingGrassTutorialIntro | VTable: 0x23c89f8 (30 virtual slots) | type_info 0x23c8af0
// C++ name: MagnifyingGrassTutorialIntro
// Inheritance (RTTI primary bases): MagnifyingGrassTutorialIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class MagnifyingGrassTutorialIntro : public StandardLevelIntro {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_5c; // +0x5c
    int32_t i32_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0xa66580 (104 bytes, 26 instructions)
    // strings: ["MagnifyingGrassTutorialIntro"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ce0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577ce0) = call_1_1;
            auto call_1_2 = sub_9e4680();
            call_1_1->vfunc_8("MagnifyingGrassTutorialIntro", call_1_2, g_data_0xa665e8);
            sub_a66684();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ce0));
        }
        return x0;
        // 0xa66580..0xa665e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa66764 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa66764..0xa6676c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa68178 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MagnifyingGrassTutorialIntro;
        x21 = (int64_t)(this->ptr_68);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_70);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_68);
                goto loc_a681d0;
            }
            x0 = (int64_t)(x21);
            loc_a681d0:
            this->ptr_70 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xa68178..0xa6821c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa6821c (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MagnifyingGrassTutorialIntro;
        x21 = (int64_t)(this->ptr_68);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_70);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_68);
                goto loc_a68274;
            }
            x0 = (int64_t)(x21);
            loc_a68274:
            this->ptr_70 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xa6821c..0xa682c8: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa66ae0 (628 bytes, 157 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        StandardLevelIntro_vfunc_7_0x9e55e0(this);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x0->vfunc_3();
        auto call_2_2 = sub_8c1d4c();
        x0 = (int64_t)(call_2_2);
        if (((x0) & 1) == 0) {
            auto call_3_1 = sub_10b921c(this);
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xa66d54);
            local_38 = (int64_t)(&vtable_Sexy_Delegate0);
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0xc8));
            x9 = (int64_t)(&vtable_Sexy_Delegate0);
            x20 = (int64_t)(&vtable_Sexy_Delegate0);
            if (*(int64_t*)((char*)(x0) + 0xc8) != *(int64_t*)((char*)(x0) + 0xd0)) {
                *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
                *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
                *(int64_t*)(x8) = x9;
                *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
                *(int64_t*)((char*)(x8) + 0x28) = local_60;
                *(int64_t*)((char*)(x0) + 0xc8) = (*(int64_t*)((char*)(x0) + 0xc8) + 48);
            } else {
                sub_5c433c((x0 + 192), &local_38);
            }
            auto call_6_1 = sub_10b921c(this);
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa66da0);
            local_8 = (int64_t)((x20 + 16));
            x0 = (int64_t)(call_6_1);
            x8 = (int64_t)((x20 + 16));
            x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x1e8));
            if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
                *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
                *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
                *(int64_t*)(x9) = x8;
                *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
                *(int64_t*)((char*)(x9) + 0x28) = local_30;
                *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
            } else {
                sub_5c433c((x0 + 480), &local_8);
            }
            local_68 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
            local_80 = (int64_t)(this);
            local_88 = 1;
            *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xa66e64);
            local_90 = (int64_t)(g_data_0xa682e4);
            sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_68);
            local_68 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_DamageInfo_const);
            local_80 = (int64_t)(this);
            local_88 = 1;
            *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xa66e7c);
            local_90 = (int64_t)(g_data_0xa68300);
            auto call_9_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc3573c, &local_68);
            x0 = (int64_t)(call_9_2);
        }
        return x0;
        // 0xa66ae0..0xa66d54: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xa66ab8 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = StandardLevelIntro_vfunc_17_0x9e5170(this);
        this->ptr_5c = -1;
        return call_0_1;
        // 0xa66ab8..0xa66ae0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xa66e94 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        x0->vfunc_3();
        auto call_2_2 = sub_8c1d4c();
        return (((int32_t)((~((int32_t)(call_2_2))))) & 1);
        // 0xa66e94..0xa66ef8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[28] @ 0xa66ef8 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto vcall_0_1 = this->vfunc_21() /* MagnifyingGrassTutorialIntro::vfunc_21 */;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((vcall_0_1) & 1) != 0) {
            auto call_1_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            auto call_1_2 = sub_5bfbbc(call_1_1, 0);
            auto call_1_3 = sub_a67ba4(call_1_2, 0);
            sub_a67870(call_1_3, 0);
            sub_aab614(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            return sub_a66fa4(this, 0);
        }
        return StandardLevelIntro_vfunc_28_0x9e6600(this, ((int32_t)x20));
        // 0xa66ef8..0xa66f7c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bfd00 (188 bytes, 47 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bfd00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_5beb44();
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            auto call_1_5 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_1_5);
        } else {
            auto call_2_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x5bfd00..0x5bfdbc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8c1d4c (40 bytes, 10 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c1d4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c(arg0);
        return sub_1241534(arg0, (call_0_1 + 232));
        // 0x8c1d4c..0x8c1d74: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e5d28 (196 bytes, 49 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e5d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "UIPowerupHolder";
        auto call_0_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_3_1 = sub_5bfbbc(x20, (*(int64_t*)((char*)(arg0) + 0x10) != *(int64_t*)((char*)(arg0) + 0x18)));
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x8e5d28..0x8e5dec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9ba0b4 (244 bytes, 61 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_9b9c18();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            sub_1336704(x0, ((int32_t)x19), /* sret_x8= */ &local_8);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            goto loc_9ba150;
        }
        x19 = 0;
        loc_9ba150:
        return x19;
        // 0x9ba0b4..0x9ba1a8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xa66684 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a66684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("MagnifyingGrassTutorialIntro") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("MagnifyingGrassTutorialIntro");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xa6676c, 128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa66684..0xa66764: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa66fa4 (1208 bytes, 302 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a66fa4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->i32_5c)) != ((int32_t)(x1))) {
            this->i32_5c = ((int32_t)x1);
            this->i32_60 = 0;
            auto call_1_1 = sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(this->i32_5c);
            x20 = 0x2593760;
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc9afc) + (x8 << 2)) + g_data_0x1bc9afc)))))) { // jump table @ 0x1bc9afc
                    case 0: goto loc_a6700c;
                    case 1: goto loc_a67394;
                    case 2: goto loc_a6707c;
                    case 3: goto loc_a67030;
                    case 4: goto loc_a6719c;
                    case 5: goto loc_a671a8;
                    default: goto loc_a67394;
                }
                loc_a6700c:
                auto call_3_1 = sub_a6745c();
                auto call_3_2 = sub_e53e14(*(int64_t*)((char*)(call_3_1) + 0x80), 0);
                auto call_3_3 = sub_a67ba4(call_3_2, 0);
                auto call_3_4 = sub_a67870(call_3_3, 0);
                x0 = (int64_t)(call_3_4);
            }
        }
        loc_a67394:
        return x0;
        loc_a67030:
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 29);
        auto call_4_2 = sub_aac008(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8), &local_20, 14, 0);
        x0 = (int64_t)(call_4_2);
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        goto loc_a67394;
        loc_a6707c:
        auto call_6_1 = sub_a6745c();
        auto call_6_2 = sub_e53e14(*(int64_t*)((char*)(call_6_1) + 0x80), 1);
        sub_a67870(call_6_2, 1);
        sub_abad94(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8), 100);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 29);
        sub_aac008(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8), &local_20, 12, 0);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x20 == 0) {
            auto call_9_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
            *(int64_t*)((call_9_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x620) = call_9_1;
            *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
            *(int64_t*)(call_9_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
            *(int32_t*)((char*)(call_9_1) + 0x3c) = -1;
            x20 = (int64_t)(call_9_1);
        }
        std::string sso_20 = "future_armor1";
        auto call_10_1 = sub_5e5924((x20 + 8), &sso_20);
        x21 = (int64_t)(call_10_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        auto call_22_1 = sub_ab02f8(x19, &local_8, 2, 0, 6, -1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (call_22_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_a6738c:
        auto call_31_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_31_1);
        goto loc_a67394;
        loc_a6719c:
        auto call_12_1 = sub_a67a20(this);
        x0 = (int64_t)(call_12_1);
        goto loc_a67394;
        loc_a671a8:
        sso_20 = "UIPlantfood";
        auto call_13_1 = sub_5beb44(&sso_20);
        sub_5bfbbc(call_13_1, 0);
        StandardLevelIntro_vfunc_28_0x9e6600(this, 1);
        sso_20 = "UIViewBoardOrZombies";
        sub_5bfd00(&sso_20, /* sret_x8= */ &local_18);
        auto call_17_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
        if (((call_17_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
            if (x19 != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_5bfbbc(x19, 1);
            }
        }
        goto loc_a6738c;
        // 0xa66fa4..0xa6745c: 302 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 55 basic blocks (9 unwind)
    }

    // helper @ 0xa6745c (1044 bytes, 261 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6745c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x20) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x19 = (int64_t)(call_1_1);
        }
        std::string sso_20 = "magnifyinggrass";
        auto call_2_1 = sub_5badac((x19 + 8), &sso_20);
        x20 = (int64_t)(call_2_1);
        if ((x19 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
        }
        *(double*)(&local_18) = 4.2439915824e-314;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            auto call_8_1 = operator_new@plt(8);
            sub_9b9a50(call_8_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        auto call_9_1 = sub_9ba0b4(x0, &local_18, 1);
        x19 = (int64_t)(call_9_1);
        if (x19 == 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            if (x19 == 0) {
                auto call_11_1 = operator_new@plt(8);
                sub_9b9a50(call_11_1);
                x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_38);
            sub_9bb1e0(x19, 1, 2, &local_10, 0x2513080);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_12_5 = sub_1230edc();
            auto call_12_6 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_12_5);
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_12_7 = operator_new@plt(32);
            local_30 = (int64_t)(call_12_7);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_12_7) + 0xb) = *(__int128*)((char*)("POPANIM_EFFECTS_MOWER_SPAWN") + 0xb);
            *(__int128*)(call_12_7) = *(__int128*)("POPANIM_EFFECTS_MOWER_SPAWN");
            *(uint8_t*)((char*)(call_12_7) + 0x1b) = 0;
            sub_105cef0(&local_20, /* sret_x8= */ &local_8);
            x20 = (int64_t)(call_12_6);
            x21 = (int64_t)(call_12_9);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_123251c(x20, x21, 0);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_28 = 0;
            *(float*)(&local_20) = (*(float*)((char*)(x19) + 0x18) + -90.0f);
            *(float*)(&local_24) = ((*(float*)((char*)(x19) + 0x1c) - *(float*)((char*)(x19) + 0x20)) + -110.0f);
            sub_ac46dc(x20, &local_20, -1, (*(float*)((char*)(x19) + 0x18) + -90.0f), ((*(float*)((char*)(x19) + 0x1c) - *(float*)((char*)(x19) + 0x20)) + -110.0f), *(float*)((char*)(x19) + 0x20), -90.0f);
            auto call_18_2 = sub_abb938(413000, *(int32_t*)((char*)(x19) + 0xb8), 0);
            *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(call_18_2)) + 1)));
            sso_20 = "animation";
            sub_1232824(x20, &sso_20, 0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        return x19;
        // 0xa6745c..0xa67870: 261 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 44 basic blocks (10 unwind)
    }

    // helper @ 0xa67870 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a67870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0;
        std::string sso_8 = "UISunBank";
        sub_5bfd00(&sso_8, /* sret_x8= */ &local_20);
        x19 = (int64_t)(((int32_t)(arg1)));
        auto call_2_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        if (((call_2_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
                sub_5bfbbc(x20, (((int32_t)x19) & 1));
            }
        }
        auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0xa67870..0xa67a20: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xa67a20 (388 bytes, 97 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a67a20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_0_2 = operator_new@plt(32);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xa67d54);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        local_10 = (int64_t)(call_0_2);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(uint8_t*)((char*)(call_0_2) + 0x1f) = 0;
        *(__int128*)((char*)(call_0_2) + 0xf) = *(__int128*)((char*)("FUTURE_MAGNIFYING_GRASS_FAILURE") + 0xf);
        *(__int128*)(call_0_2) = *(__int128*)("FUTURE_MAGNIFYING_GRASS_FAILURE");
        sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), sp, &local_18);
        x22 = 0x2593760;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "UIPlantfood";
        auto call_2_1 = sub_5beb44(sp);
        sub_5bfbbc(call_2_1, 0);
        sub_a67d6c(arg0);
        sub_ab0774(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
        auto call_4_3 = sub_aa955c(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xa67a20..0xa67ba4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa67ba4 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a67ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 16;
        sub_5bfd00(&local_8, /* sret_x8= */ &local_20);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        if (((call_2_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
                sub_5bfbbc(x20, (((int32_t)x19) & 1));
            }
        }
        auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0xa67ba4..0xa67d54: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xa67d6c (276 bytes, 69 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a67d6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (*(int64_t*)((char*)(x0) + 0x70) != *(int64_t*)((char*)(x0) + 0x68)) {
            x22 = 0;
            x23 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((x24 + x22));
                auto call_6_2 = sub_8aeb28(x20);
                x0 = (int64_t)(call_6_2);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            } while ((uint64_t)(((int64_t)((x20 - x24)) >> 3)) > (uint64_t)(x23));
        }
        loc_a67e30:
        if (x24 != x20) goto loc_a67e24;
        *(int64_t*)((char*)(arg0) + 0x70) = x24;
        return x0;
        loc_a67e24: // loop header
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
        x0 = (int64_t)(call_8_1);
        x20 = (int64_t)((x20 - 8));
        goto loc_a67e30;
        // 0xa67d6c..0xa67e80: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa86920 (324 bytes, 81 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x50) != 0) {
            sub_9f5078((arg0 + 88), *(int64_t*)((char*)(arg0) + 0x40), (arg0 + 72));
            sub_5c95e4((arg0 + 64), *(int64_t*)((char*)(arg0) + 0x48));
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x50) = 0;
            *(int64_t*)((char*)(arg0) + 0x40) = (arg0 + 72);
            sub_6b8c40(sp, *(int64_t*)((char*)(arg0) + 0x58), (arg0 + 96));
            auto call_1_4 = sub_956910(*(int64_t*)(0x2593760), sp);
            x0 = (int64_t)(call_1_4);
            if (arg0 != 0) {
                x8 = (int64_t)(local_8);
                if (x8 != arg0) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_0);
                    goto loc_a869e0;
                }
                x0 = (int64_t)(arg0);
                loc_a869e0:
                auto call_9_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0xa86920..0xa86a64: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0xa86b78 (328 bytes, 82 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_6b8c40(sp, *(int64_t*)((arg0 + 0x58)), ((arg0 + 0x58) + 8));
        sub_956fec(*(int64_t*)(0x2593760), sp);
        x20 = (int64_t)(((arg0 + 0x58) + 8));
        x21 = (int64_t)((arg0 + 0x58));
        x22 = (int64_t)(*(int64_t*)(0x2593760));
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_a86c10;
            }
            x0 = (int64_t)(x22);
            loc_a86c10:
            operator_delete@plt(x0);
        }
        sub_a86cc0((arg0 + 32), *(int64_t*)((char*)(arg0) + 0x28), *(int64_t*)((char*)(arg0) + 0x58), x20);
        auto call_9_2 = sub_5c95e4(arg0, *(int64_t*)((char*)(arg0) + 0x60));
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = x20;
        x0 = (int64_t)(call_9_2);
        return x0;
        // 0xa86b78..0xa86cc0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xa877d4 (120 bytes, 30 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a877d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0xe8) - *(int64_t*)((char*)(arg0) + 0xe0))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        x8 = (int64_t)(v0_1);
        if (((int32_t)(x8)) >= 1) {
            auto vcall_1_1 = x0->vfunc_5();
            x0 = (int64_t)(vcall_1_1);
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x21 = 88;
                do {
                    auto vcall_3_1 = ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0xe0) + x21) - 0x28)))->vfunc_28();
                    x0 = (int64_t)(vcall_3_1);
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != 0);
            }
        }
        return x0;
        // 0xa877d4..0xa8784c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xaa09e0 (608 bytes, 152 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa09e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto call_0_2 = sub_5d8abc((call_0_1 + 112));
        x21 = (int64_t)((call_0_1 + 112));
        s8 = (float)(0.0f);
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_5_2 = sub_1523624(x20);
            s8 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)(call_5_2)))))))));
        }
        auto call_6_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto call_6_2 = sub_5d8abc((call_6_1 + 96));
        x21 = (int64_t)((call_6_1 + 96));
        if (((call_6_2) & 1) != 0) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, x21, /* sret_x8= */ sp);
            auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_7_1);
            if (((call_7_3) & 1) != 0) goto loc_aa0af4;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_aa0af4;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_9_1);
            goto loc_aa0af8;
        }
        x20 = 0;
        loc_aa0b0c:
        auto call_13_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto call_13_2 = sub_5d8abc((call_13_1 + 104));
        x22 = (int64_t)((call_13_1 + 104));
        if (((call_13_2) & 1) != 0) {
            auto call_14_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_1, x22, /* sret_x8= */ sp);
            auto call_14_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)(call_14_1);
            if (((call_14_3) & 1) != 0) goto loc_aa0b74;
            auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_15_1)));
            x0 = (int64_t)(call_15_2);
            if (x0 == 0) goto loc_aa0b74;
            auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x21 = (int64_t)(call_16_1);
            goto loc_aa0b78;
        }
        x0 = 0;
        loc_aa0b88:
        *(int32_t*)((char*)(arg0) + 0x470) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x438)));
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)((((int32_t)x0) + ((int32_t)x20))));
        *(int32_t*)((char*)(arg0) + 0x46c) = ((int32_t)(((int32_t)((s8 * *(float*)((char*)(arg0) + 0x460))))));
        auto v20_1 = (((int32_t)((((int32_t)x0) + ((int32_t)x20)))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))));
        *(int32_t*)((char*)(arg0) + 0x478) = ((int32_t)(v20_1));
        auto call_20_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 235, (s8 * *(float*)((char*)(arg0) + 0x460)));
        auto v20_3 = (((int32_t)((((int32_t)(call_20_2)) + ((int32_t)x20)))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))));
        *(int32_t*)((char*)(arg0) + 0x474) = ((int32_t)(v20_3));
        x0 = (int64_t)(call_20_2);
        return x0;
        loc_aa0af4:
        x20 = 0;
        loc_aa0af8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_12_2 = sub_1523624(x20);
        x20 = (int64_t)(((int32_t)(call_12_2)));
        goto loc_aa0b0c;
        loc_aa0b74:
        x21 = 0;
        loc_aa0b78:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_19_2 = sub_1523624(x21);
        x0 = (int64_t)(call_19_2);
        goto loc_aa0b88;
        // 0xaa09e0..0xaa0c40: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0xaa0c40 (436 bytes, 109 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa0c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        auto call_0_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x448))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x440)))));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)(call_0_1)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x438)))))))));
        *(float*)((char*)(arg0) + 0x464) = fv0_2;
        s8 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0xaa0cac
        auto call_0_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 60, *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        *(float*)((char*)(arg0) + 0x468) = (s8 - ((float)((int32_t)(((int32_t)(call_0_3))))));
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x44c))); // 0xaa0cd8
        s8 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0xaa0ce0
        auto call_0_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s0 + 120.0f), *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8), 120.0f);
        *(float*)(&local_14) = (s8 / call_0_4);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x448))); // 0xaa0d08
        s9 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))); // 0xaa0d10
        auto call_0_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s0 + 140.0f), *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4), 140.0f);
        nzcv = arm64_fcmp_nzcv((s9 / call_0_5), (s8 / call_0_4)); // 0xaa0d24
        *(float*)(&local_10) = (s9 / call_0_5);
        local_c = 0x3f800000;
        nzcv = arm64_fcmp_nzcv(*(float*)((((s9 / call_0_5) < (s8 / call_0_4)) ? &local_10 : &local_14)), 1.0f); // 0xaa0d40
        auto v0_6 = ((*(float*)((((s9 / call_0_5) < (s8 / call_0_4)) ? &local_10 : &local_14)) > 1.0f) ? (((s9 / call_0_5) < (s8 / call_0_4)) ? &local_10 : &local_14) : &local_c);
        *(int32_t*)((char*)(arg0) + 0x460) = ((int32_t)(*(int32_t*)(v0_6)));
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)(*(int32_t*)(v0_6));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        x10 = (int64_t)(*(int64_t*)(0x2593760));
        if (((int32_t)(x9)) >= 1001) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x10) + 0xf4))); // 0xaa0d6c
            nzcv = arm64_fcmp_nzcv((s0 / ((float)((int32_t)x9))), 2.0f); // 0xaa0d78
            if ((s0 / ((float)((int32_t)x9))) > 2.0f) {
                local_c = (int64_t)(((int32_t)(0x3fa28f5c /* 1.27f */)));
                nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)x8)), 1.27f); // 0xaa0da0
                *(float*)((char*)(arg0) + 0x464) = (*(float*)((char*)(arg0) + 0x464) + (*(float*)((char*)(arg0) + 0x464) * -0.23f));
                *(int32_t*)((char*)(arg0) + 0x460) = ((int32_t)(*(int32_t*)(((std::bit_cast<float>(((int32_t)x8)) > 1.27f) ? (arg0 + 1120) : &local_c))));
            }
        }
        return x0;
        // 0xaa0c40..0xaa0df4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaab0b8 (200 bytes, 50 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab0b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x704) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) - 3)))) <= (uint64_t)(1)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x454))) == 0) {
                sub_aab180();
                sub_aab3cc();
            }
            sub_a9b244(arg0, 5);
            auto call_5_2 = sub_147d6e4();
            if (((call_5_2) & 1) != 0) {
                auto call_6_1 = sub_12c1e7c();
                sub_aab864(arg0, call_6_1);
            }
            auto call_7_1 = sub_a79dec();
            return sub_aab864(arg0, call_7_1);
        }
        return x0;
        // 0xaab0b8..0xaab180: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xaab614 (24 bytes, 6 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 4) {
            return x0;
        }
        return sub_a9b244(x0, 4);
        // 0xaab614..0xaab62c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xab02f8 (304 bytes, 76 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab02f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_3 = sub_aae9f0(arg0, &local_8, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), ((int32_t)(((int32_t)(arg5)))));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_5 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto vcall_0_6 = call_0_5->vfunc_25(((int32_t)(((int32_t)(arg2)))));
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bcbec0) /* rodata 0x1bcbec0: i32x4={0, 0, 39, 0} */;
        auto call_0_7 = sub_14ceebc();
        auto call_0_8 = sub_5ccfd0(&local_20, call_0_7, &local_20);
        *(float*)(&local_10) = ((float)((uint64_t)((call_0_8 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(vcall_0_6))))))))));
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) * 76))) + 222))))));
        sub_628058(call_0_3, &local_10);
        x20 = (int64_t)(call_0_3);
        return x20;
        // 0xab02f8..0xab0428: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xab0774 (488 bytes, 122 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab0774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 67, /* sret_x8= */ &local_18);
        loc_ab0824: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_8aeb28(x19);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_ab0824;
        }
        auto call_9_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xab0774..0xab095c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (6 unwind)
    }

    // helper @ 0xab6858 (648 bytes, 162 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab6858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(13)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bcc064
                case 0: goto loc_ab6888;
                case 1: goto loc_ab68b0;
                case 2: goto loc_ab68c8;
                case 3: goto loc_ab6900;
                case 4: goto loc_ab6930;
                case 5: goto loc_ab6950;
                case 6: goto loc_ab6984;
                case 7: goto loc_ab69ac;
                case 8: goto loc_ab69bc;
                case 9: goto loc_ab69fc;
                case 10: goto loc_ab6a3c;
                case 11: goto loc_ab6a68;
                case 12: goto loc_ab6a94;
                case 13: goto loc_ab6aac;
                default: goto loc_ab6a94;
            }
            loc_ab6888:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(uint8_t*)(sret_x8) = 14;
            *(int64_t*)((char*)(sret_x8) + 0x1) = 0x6c616974696e49;
            goto loc_ab6ad4;
        }
        loc_ab6a94:
        return sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sret_x8);
        loc_ab68b0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 24;
        x9 = (int64_t)("LoadingLevel");
        loc_ab6964:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x6c657665;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)(x9);
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        loc_ab6ad4:
        return x0;
        loc_ab68c8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 101;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 30305;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("LoadingSave");
        *(uint8_t*)((char*)(sret_x8) + 0xc) = 0;
        goto loc_ab6ad4;
        loc_ab6900:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 20;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 28530;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("LevelIntro");
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 0;
        goto loc_ab6ad4;
        loc_ab6930:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 16;
        x9 = 0x6c6169726f747554;
        loc_ab6ac8:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(int64_t*)((char*)(sret_x8) + 0x1) = x9;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        goto loc_ab6ad4;
        loc_ab6950:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 24;
        x9 = (int64_t)("PlayingLevel");
        goto loc_ab6964;
        loc_ab6984:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 12;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 24941;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656e6943;
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 0;
        goto loc_ab6ad4;
        loc_ab69ac:
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)("PlayerWonOutro");
        loc_ab6a74:
        *(uint8_t*)(sret_x8) = 28;
        *(int64_t*)((char*)(sret_x8) + 0x7) = *(int64_t*)((char*)(x8) + 0x6);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)(x8);
        *(uint8_t*)((char*)(sret_x8) + 0xf) = 0;
        goto loc_ab6ad4;
        loc_ab69bc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_11_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_11_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_11_1) + 0xa) = *(__int128*)((char*)("PlayerLostAwaitingDecision") + 0xa);
        *(__int128*)(call_11_1) = *(__int128*)("PlayerLostAwaitingDecision");
        *(uint8_t*)((char*)(call_11_1) + 0x1a) = 0;
        x0 = (int64_t)(call_11_1);
        goto loc_ab6ad4;
        loc_ab69fc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_12_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("PlayerLossAversionPlaying") + 0x9);
        *(__int128*)(call_12_1) = *(__int128*)("PlayerLossAversionPlaying");
        *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
        x0 = (int64_t)(call_12_1);
        goto loc_ab6ad4;
        loc_ab6a3c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("PlayerLostOutro") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("PlayerLostOutro");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_ab6ad4;
        loc_ab6a68:
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)("SkipBasicOutro");
        goto loc_ab6a74;
        loc_ab6aac:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 16;
        x9 = 0x6c6576654c646e45;
        goto loc_ab6ac8;
        // 0xab6858..0xab6ae0: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xab6f34 (2892 bytes, 723 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab6f34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_b8 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        sub_5bf5f8(arg0);
        auto call_0_2 = sub_14d8788();
        auto call_0_3 = sub_14d8934(call_0_2, "U");
        local_148 = (int64_t)(((int32_t)(((int32_t)(call_0_3)))));
        auto call_0_4 = sub_14d8788();
        sub_14d89c4(call_0_4, ((int32_t)(((int32_t)(call_0_3)))));
        auto call_0_6 = sub_14d8788();
        auto call_0_7 = sub_14d896c(call_0_6, ((int32_t)(((int32_t)(call_0_3)))));
        local_150 = (int64_t)(call_0_7);
        sub_5beed8(&local_148, 1);
        auto call_0_9 = sub_14d8788();
        sub_14d89ec(call_0_9, local_148);
        local_150 = (int64_t)(g_data_0x1c48058);
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d8934(call_0_11, "U");
        local_138 = (int64_t)(((int32_t)(call_0_12)));
        auto call_0_13 = sub_14d8788();
        sub_14d89c4(call_0_13, local_138);
        auto call_0_15 = sub_14d8788();
        auto call_0_16 = sub_14d896c(call_0_15, local_138);
        local_140 = (int64_t)(call_0_16);
        sub_5beed8(&local_138, 1);
        auto call_0_18 = sub_14d8788();
        sub_14d89ec(call_0_18, local_138);
        local_140 = (int64_t)(g_data_0x1c48058);
        auto call_0_20 = sub_14d8788();
        auto call_0_21 = sub_14d8934(call_0_20, "U");
        local_128 = (int64_t)(((int32_t)(call_0_21)));
        auto call_0_22 = sub_14d8788();
        sub_14d89c4(call_0_22, local_128);
        auto call_0_24 = sub_14d8788();
        auto call_0_25 = sub_14d896c(call_0_24, local_128);
        local_130 = (int64_t)(call_0_25);
        auto call_0_26 = sub_5beed8(&local_128, 0);
        auto call_0_27 = sub_14d8788();
        sub_14d89ec(call_0_27, local_128);
        local_130 = (int64_t)(g_data_0x1c48058);
        *(uint16_t*)((char*)(call_0_26) + 0xa9) = 257;
        *(int32_t*)((char*)(call_0_26) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_26) + 0x90))) | 8)));
        auto call_0_29 = sub_14d8788();
        auto call_0_30 = sub_14d8934(call_0_29, "U");
        local_118 = (int64_t)(((int32_t)(call_0_30)));
        auto call_0_31 = sub_14d8788();
        sub_14d89c4(call_0_31, local_118);
        auto call_0_33 = sub_14d8788();
        auto call_0_34 = sub_14d896c(call_0_33, local_118);
        local_120 = (int64_t)(call_0_34);
        auto call_0_35 = sub_5beed8(&local_118, 0);
        auto call_0_36 = sub_14d8788();
        sub_14d89ec(call_0_36, local_118);
        local_120 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_35) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_35) + 0x90))) | 8)));
        auto call_0_38 = sub_6d0e74(*(int64_t*)(0x25a4618), -50);
        auto call_0_39 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        double fv0_40 = simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_0_38))))), 1, ((int32_t)(call_0_39)));
        d8 = (double)(simd_scvtf_2s(fv0_40)); // 0xab70f8
        auto call_0_41 = sub_5beae8(fv0_40);
        auto call_0_42 = sub_5bdc04(call_0_35);
        float vl0_43_y = ((simd_lane_f32(d8, 1) * call_0_41) + *(float*)((char*)(call_0_42) + 0x4));
        sub_5c1a08(call_0_35, simd_pack_f32x2(((simd_lane_f32(d8, 0) * call_0_41) + *(float*)(call_0_42)), vl0_43_y), vl0_43_y);
        auto call_0_45 = sub_14d8788();
        auto call_0_46 = sub_14d8934(call_0_45, "U");
        local_108 = (int64_t)(((int32_t)(call_0_46)));
        auto call_0_47 = sub_14d8788();
        sub_14d89c4(call_0_47, local_108);
        auto call_0_49 = sub_14d8788();
        auto call_0_50 = sub_14d896c(call_0_49, local_108);
        local_110 = (int64_t)(call_0_50);
        sub_5beed8(&local_108, 0);
        auto call_0_52 = sub_14d8788();
        sub_14d89ec(call_0_52, local_108);
        local_110 = (int64_t)(g_data_0x1c48058);
        auto call_0_54 = sub_14d8788();
        auto call_0_55 = sub_14d8934(call_0_54, "U");
        local_f8 = (int64_t)(((int32_t)(call_0_55)));
        auto call_0_56 = sub_14d8788();
        sub_14d89c4(call_0_56, local_f8);
        auto call_0_58 = sub_14d8788();
        auto call_0_59 = sub_14d896c(call_0_58, local_f8);
        local_100 = (int64_t)(call_0_59);
        auto call_0_60 = sub_5beed8(&local_f8, 0);
        auto call_0_61 = sub_14d8788();
        sub_14d89ec(call_0_61, local_f8);
        local_100 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_60) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_60) + 0x90))) | 8)));
        sub_5bfbbc(call_0_60, 0);
        auto call_0_64 = sub_14d8788();
        auto call_0_65 = sub_14d8934(call_0_64, "U");
        local_e8 = (int64_t)(((int32_t)(call_0_65)));
        auto call_0_66 = sub_14d8788();
        sub_14d89c4(call_0_66, local_e8);
        auto call_0_68 = sub_14d8788();
        auto call_0_69 = sub_14d896c(call_0_68, local_e8);
        local_f0 = (int64_t)(call_0_69);
        auto call_0_70 = sub_5beed8(&local_e8, 0);
        auto call_0_71 = sub_14d8788();
        sub_14d89ec(call_0_71, local_e8);
        local_f0 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_70) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_70) + 0x90))) | 8)));
        auto call_0_73 = sub_14d8788();
        auto call_0_74 = sub_14d8934(call_0_73, "U");
        local_d8 = (int64_t)(((int32_t)(call_0_74)));
        auto call_0_75 = sub_14d8788();
        sub_14d89c4(call_0_75, local_d8);
        auto call_0_77 = sub_14d8788();
        auto call_0_78 = sub_14d896c(call_0_77, local_d8);
        local_e0 = (int64_t)(call_0_78);
        auto call_0_79 = sub_5beed8(&local_d8, 0);
        auto call_0_80 = sub_14d8788();
        sub_14d89ec(call_0_80, local_d8);
        local_e0 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_79) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_79) + 0x90))) | 8)));
        auto call_0_82 = sub_14d8788();
        auto call_0_83 = sub_14d8934(call_0_82, "U");
        local_c8 = (int64_t)(((int32_t)(call_0_83)));
        auto call_0_84 = sub_14d8788();
        sub_14d89c4(call_0_84, local_c8);
        auto call_0_86 = sub_14d8788();
        auto call_0_87 = sub_14d896c(call_0_86, local_c8);
        auto call_0_88 = sub_5beed8(&local_c8, 0);
        auto call_0_89 = sub_14d8788();
        sub_14d89ec(call_0_89, local_c8);
        *(int32_t*)((char*)(call_0_88) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_88) + 0x90))) | 8)));
        auto call_0_91 = sub_62feb8();
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(g_data_0x1c48058);
        if (((call_0_91) & 1) != 0) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "U");
            local_b8 = (int64_t)(((int32_t)(call_1_2)));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, local_b8);
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, local_b8);
            auto call_1_7 = sub_5beed8(&local_b8, 0);
            auto call_1_8 = sub_14d8788();
            sub_14d89ec(call_1_8, local_b8);
            *(int32_t*)((char*)(call_1_7) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_1_7) + 0x90))) | 8)));
            auto call_1_10 = sub_14d8788();
            auto call_1_11 = sub_14d8934(call_1_10, "U");
            local_a8 = (int64_t)(((int32_t)(call_1_11)));
            auto call_1_12 = sub_14d8788();
            sub_14d89c4(call_1_12, local_a8);
            auto call_1_14 = sub_14d8788();
            auto call_1_15 = sub_14d896c(call_1_14, local_a8);
            auto call_1_16 = sub_5beed8(&local_a8, 0);
            auto call_1_17 = sub_14d8788();
            sub_14d89ec(call_1_17, local_a8);
            x20 = (int64_t)(call_1_16);
            x21 = (int64_t)(&local_a8);
        } else {
            auto call_2_1 = sub_74e934();
            auto call_2_2 = sub_14d8788();
            x0 = (int64_t)(call_2_2);
            if ((((int32_t)(((int32_t)(call_2_1)))) & 1) != 0) {
                auto call_3_1 = sub_14d8934(x0, "U");
                local_98 = (int64_t)(((int32_t)(call_3_1)));
                auto call_3_2 = sub_14d8788();
                sub_14d89c4(call_3_2, local_98);
                auto call_3_4 = sub_14d8788();
                auto call_3_5 = sub_14d896c(call_3_4, local_98);
                auto call_3_6 = sub_5beed8(&local_98, 0);
                auto call_3_7 = sub_14d8788();
                sub_14d89ec(call_3_7, local_98);
                *(int32_t*)((char*)(call_3_6) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_3_6) + 0x90))) | 8)));
                auto call_3_9 = sub_14d8788();
                auto call_3_10 = sub_14d8934(call_3_9, "U");
                local_88 = (int64_t)(((int32_t)(call_3_10)));
                auto call_3_11 = sub_14d8788();
                sub_14d89c4(call_3_11, local_88);
                auto call_3_13 = sub_14d8788();
                auto call_3_14 = sub_14d896c(call_3_13, local_88);
                auto call_3_15 = sub_5beed8(&local_88, 0);
                auto call_3_16 = sub_14d8788();
                sub_14d89ec(call_3_16, local_88);
                x20 = (int64_t)(call_3_15);
                x21 = (int64_t)(&local_88);
            } else {
                auto call_4_1 = sub_14d8934(x0, "U");
                local_78 = (int64_t)(((int32_t)(call_4_1)));
                auto call_4_2 = sub_14d8788();
                sub_14d89c4(call_4_2, local_78);
                auto call_4_4 = sub_14d8788();
                auto call_4_5 = sub_14d896c(call_4_4, local_78);
                auto call_4_6 = sub_5beed8(&local_78, 0);
                auto call_4_7 = sub_14d8788();
                sub_14d89ec(call_4_7, local_78);
                x20 = (int64_t)(call_4_6);
                x21 = (int64_t)(&local_78);
            }
        }
        *(int64_t*)((x21 + 8)) = x22;
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 8)));
        auto call_5_1 = sub_14d8788();
        auto call_5_2 = sub_14d8934(call_5_1, "U");
        local_68 = (int64_t)(((int32_t)(call_5_2)));
        auto call_5_3 = sub_14d8788();
        sub_14d89c4(call_5_3, local_68);
        auto call_5_5 = sub_14d8788();
        auto call_5_6 = sub_14d896c(call_5_5, local_68);
        auto call_5_7 = sub_5beed8(&local_68, 0);
        auto call_5_8 = sub_14d8788();
        sub_14d89ec(call_5_8, local_68);
        *(int32_t*)((char*)(call_5_7) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_7) + 0x90))) | 8)));
        auto call_5_10 = sub_14d8788();
        auto call_5_11 = sub_14d8934(call_5_10, "U");
        local_58 = (int64_t)(((int32_t)(call_5_11)));
        auto call_5_12 = sub_14d8788();
        sub_14d89c4(call_5_12, local_58);
        auto call_5_14 = sub_14d8788();
        auto call_5_15 = sub_14d896c(call_5_14, local_58);
        sub_5beed8(&local_58, 0);
        auto call_5_17 = sub_14d8788();
        sub_14d89ec(call_5_17, local_58);
        auto call_5_19 = sub_14d8788();
        auto call_5_20 = sub_14d8934(call_5_19, "U");
        local_48 = (int64_t)(((int32_t)(call_5_20)));
        auto call_5_21 = sub_14d8788();
        sub_14d89c4(call_5_21, local_48);
        auto call_5_23 = sub_14d8788();
        auto call_5_24 = sub_14d896c(call_5_23, local_48);
        sub_5beed8(&local_48, 0);
        auto call_5_26 = sub_14d8788();
        sub_14d89ec(call_5_26, local_48);
        auto call_5_28 = sub_14d8788();
        auto call_5_29 = sub_14d8934(call_5_28, "U");
        local_38 = (int64_t)(((int32_t)(call_5_29)));
        auto call_5_30 = sub_14d8788();
        sub_14d89c4(call_5_30, local_38);
        auto call_5_32 = sub_14d8788();
        auto call_5_33 = sub_14d896c(call_5_32, local_38);
        auto call_5_34 = sub_5beed8(&local_38, 0);
        auto call_5_35 = sub_14d8788();
        sub_14d89ec(call_5_35, local_38);
        *(int32_t*)((char*)(call_5_34) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_34) + 0x90))) | 8)));
        auto call_5_37 = sub_14d8788();
        auto call_5_38 = sub_14d8934(call_5_37, "U");
        local_28 = (int64_t)(((int32_t)(call_5_38)));
        auto call_5_39 = sub_14d8788();
        sub_14d89c4(call_5_39, local_28);
        auto call_5_41 = sub_14d8788();
        auto call_5_42 = sub_14d896c(call_5_41, local_28);
        auto call_5_43 = sub_5beed8(&local_28, 0);
        auto call_5_44 = sub_14d8788();
        sub_14d89ec(call_5_44, local_28);
        *(int32_t*)((char*)(call_5_43) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_43) + 0x90))) | 8)));
        auto call_5_46 = sub_ab4bbc(arg0);
        if (((call_5_46) & 1) != 0) {
            auto call_6_1 = sub_14d8788();
            auto call_6_2 = sub_14d8934(call_6_1, "U");
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_6_2)))));
            auto call_6_3 = sub_14d8788();
            sub_14d89c4(call_6_3, ((int32_t)(((int32_t)(call_6_2)))));
            auto call_6_5 = sub_14d8788();
            auto call_6_6 = sub_14d896c(call_6_5, ((int32_t)(((int32_t)(call_6_2)))));
            sub_5beed8(&local_18, 0);
            auto call_6_8 = sub_14d8788();
            sub_14d89ec(call_6_8, local_18);
        }
        auto call_7_1 = sub_74e934();
        x8 = (int64_t)(*(int64_t*)(0x2593760));
        if (((call_7_1) & 1) != 0) {
            std::string sso_0 = "JoustGameHud";
            auto call_8_1 = sub_94259c(x8, sp);
            x0 = (int64_t)(call_8_1);
        } else {
            local_0 = 0;
            local_10 = 0;
            local_0 = 14;
            auto call_9_1 = sub_94259c(x8, sp);
            x0 = (int64_t)(call_9_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xab6f34..0xab7a80: 723 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xab7a80 (904 bytes, 226 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab7a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x708));
        if (((int32_t)(x0)) != -1) {
            sub_13ff070(/* sret_x8= */ &local_28);
            auto call_1_2 = sub_d6f850();
            local_0 = 0;
            local_10 = 0;
            x20 = (int64_t)(call_1_2);
            if (((local_28) & 1) == 0) {
                local_10 = (int64_t)(local_38);
                *(__int128*)(&local_0) = *(__int128*)(&local_28);
            } else {
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ab7d70;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_ab7b44;
                    goto loc_ab7b54;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                loc_ab7b44:
                memcpy@plt(x23, x22, x21);
                loc_ab7b54:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_d7511c(x20, sp, /* sret_x8= */ &local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x20 != 0) {
                auto call_15_1 = sub_68fd80();
                auto vcall_15_2 = x20->vfunc_4(call_15_1);
                x20 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x20 : 0));
            }
            auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_16_1);
            if (((local_0) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_17_1);
            }
            if (x20 != 0) {
                auto call_19_1 = sub_68d620(x20);
                auto call_19_2 = sub_13fd538(*(int32_t*)((char*)(arg0) + 0x708), ((int32_t)(call_19_1)));
                auto call_19_3 = sub_8bf6fc();
                auto call_19_4 = sub_123fdc0(call_19_3, *(int32_t*)((char*)(arg0) + 0x708));
                auto vcall_19_5 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe71c);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_19_5);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(((int32_t)(call_19_2)));
                x21 = (int64_t)(call_19_3);
                x22 = (int64_t)(((int32_t)(call_19_4)));
                x23 = (int64_t)(*(int64_t*)(0x2513070));
                x24 = (int64_t)(*(int64_t*)(vcall_19_5));
                x26 = 0x2513070;
                x27 = (int64_t)(*(int64_t*)((char*)(vcall_19_5) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    s8 = (float)(((float)((int32_t)x22)));
                    do {
                        auto vcall_21_1 = x24->vfunc_5(d8);
                        x0 = (int64_t)(vcall_21_1);
                        x24 = (int64_t)((x24 + 48));
                    } while (x27 != x24);
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                }
                *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_24_1 = sub_96c98c(x23);
                    x0 = (int64_t)(call_24_1);
                }
                if (((int32_t)x22) >= ((int32_t)x20)) {
                    auto vcall_26_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_3(0x5fe724);
                    *(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1)));
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1));
                    x22 = (int64_t)(*(int64_t*)(x26));
                    x23 = (int64_t)(*(int64_t*)(vcall_26_1));
                    x24 = (int64_t)(*(int64_t*)((char*)(vcall_26_1) + 0x8));
                    if (x23 != x24) {
                        s8 = (float)(((float)((int32_t)x20)));
                        do {
                            x23->vfunc_5(d8);
                            x23 = (int64_t)((x23 + 48));
                        } while (x24 != x23);
                        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                    }
                    *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        sub_96c98c(x22);
                    }
                    auto call_32_1 = sub_123feec(x21, *(int32_t*)((char*)(arg0) + 0x708), ((int32_t)x20));
                    x0 = (int64_t)(call_32_1);
                }
            }
            if (((local_28) & 1) != 0) {
                auto call_34_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_34_1);
            }
        }
        return x0;
        loc_ab7d70:
        throw_length_error_0x5ac64c(sp);
        // 0xab7a80..0xab7e08: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 56 basic blocks (8 unwind)
    }

    // helper @ 0xab7e08 (2072 bytes, 518 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab7e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_19 = 0, local_1e = 0, local_20 = 0, local_28 = 0, local_2c = 0;
        *(double*)(&local_28) = 1.5e-323;
        x19 = (int64_t)(*(int64_t*)(g_data_0x2578130));
        x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2578130) + 0x8));
        if (x19 != x20) {
            do {
                sub_a3ca84(&local_28, x19);
                x19 = (int64_t)((x19 + 24));
            } while (x20 != x19);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 26;
        local_1e = 0;
        auto call_2_1 = sub_a3ca84(&local_28, &local_10);
        x0 = (int64_t)(call_2_1);
        if (((local_10) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_3_1);
        }
        if (((int32_t)(local_2c)) >= 1) {
            auto call_5_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 129);
            auto call_5_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 242);
            std::string sso_10 = "UISunBank";
            auto call_5_3 = sub_5beb44(&sso_10);
            x19 = (int64_t)(((int32_t)(call_5_1)));
            x20 = (int64_t)(((int32_t)(call_5_2)));
            x21 = (int64_t)(call_5_3);
            x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c));
            x27 = 0x25a4618;
            if (x21 != 0) {
                sub_5bd458(x21, /* sret_x8= */ &local_10);
                x19 = (int64_t)((((int32_t)(local_18)) + ((int32_t)(local_10))));
            }
            sso_10 = "UICoinBank";
            auto call_9_1 = sub_5beb44(&sso_10);
            x21 = (int64_t)(call_9_1);
            if (x21 != 0) {
                sub_5bd458(x21, /* sret_x8= */ &local_10);
                x8 = (int64_t)(local_10);
            } else {
                x8 = (int64_t)((((int32_t)x22) - ((int32_t)x20)));
            }
            auto call_14_1 = sub_6d0e74(*(int64_t*)(x27), (((int32_t)((((int32_t)(local_2c)) << 3))) + 8));
            x20 = (int64_t)((((int32_t)x8) - ((int32_t)x19)));
            x22 = (int64_t)((((int32_t)((((int32_t)x8) - ((int32_t)x19)))) - ((int32_t)(call_14_1))));
            x24 = 0;
            if (((int32_t)(local_2c)) >= 1) {
                x21 = 0;
                do {
                    auto call_16_1 = sub_a3cc54(&local_28, ((int32_t)x21));
                    x21 = (int64_t)((((int32_t)x21) + 1));
                    x24 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_16_1) + 0x60))) + ((int32_t)x24)));
                } while (((int32_t)(x21)) < ((int32_t)(local_2c)));
            }
            x22 = (int64_t)((((int32_t)x22) - ((int32_t)x24)));
            if (x22 < 0) {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 26;
                local_1e = 0;
                auto call_18_1 = sub_5beb44(&local_10);
                x21 = (int64_t)(call_18_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                *(int32_t*)((char*)(x21) + 0x60) = ((int32_t)((((int32_t)x22) + ((int32_t)(*(int32_t*)((char*)(x21) + 0x60))))));
                sso_10 = "UIBossProgressBar";
                auto call_20_1 = sub_5beb44(&sso_10);
                x22 = (int64_t)(call_20_1);
                if (x22 != 0) {
                    *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x60)));
                }
                sso_10 = "UIBeghouledProgressBar";
                auto call_24_1 = sub_5beb44(&sso_10);
                x22 = (int64_t)(call_24_1);
                if (x22 != 0) {
                    *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x60)));
                }
                sso_10 = "UIRiftBossProgressBar";
                auto call_28_1 = sub_5beb44(&sso_10);
                x22 = (int64_t)(call_28_1);
                if (x22 != 0) {
                    auto call_31_1 = sub_6d0e74(*(int64_t*)(x27), 30);
                    *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x60))) - ((int32_t)(call_31_1)))));
                }
            }
            if (((int32_t)(local_2c)) >= 1) {
                x21 = 0;
                x24 = 1;
                x28 = 16;
                do {
                    auto call_34_1 = sub_a3cc54(&local_28, ((int32_t)x21));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = (int64_t)(((int32_t)x28));
                    local_19 = 0;
                    auto call_34_2 = sub_5beb44(&local_10);
                    sub_5be3c0(call_34_1, call_34_2);
                    x22 = (int64_t)(call_34_1);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x22) + 0x68) = ((int32_t)x24);
                    sub_5bd7b0(x22);
                    *(int32_t*)((char*)(x22) + 0x6c) = ((int32_t)x24);
                    sub_5bd7b0(x22);
                    x21 = (int64_t)((((int32_t)x21) + 1));
                } while (((int32_t)(x21)) < ((int32_t)(local_2c)));
            }
            auto call_37_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
            sub_a3cacc(&local_28, 0, ((int32_t)x19), 0, ((int32_t)(call_37_1)), 0, ((int32_t)x20));
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 26;
            local_1e = 0;
            auto call_37_3 = sub_5beb44(&local_10);
            x0 = (int64_t)(call_37_3);
            x19 = (int64_t)(call_37_3);
            x27 = 0x25a4618;
            if (((local_10) & 1) != 0) {
                auto call_38_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_38_1);
            }
            if (x19 != 0) {
                sso_10 = "UIBossProgressBar";
                auto call_40_1 = sub_5beb44(&sso_10);
                x20 = (int64_t)(call_40_1);
                if (x20 != 0) {
                    auto call_43_1 = sub_5bdc04(x19);
                    sub_5c1a08(x20, *(double*)(call_43_1), *(float*)((char*)(call_43_1) + 0x4));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 16;
                    local_19 = 0;
                    auto call_43_3 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_43_3);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    sub_5bd7b0(x20);
                }
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 42;
                *(__int128*)(&local_0) = *(__int128*)("UIRiftBossProgressBar");
                sso_10 = "UIRiftBossProgressBar";
                auto call_46_1 = sub_5beb44(&sso_10);
                x20 = (int64_t)(call_46_1);
                if (x20 != 0) {
                    auto call_49_1 = sub_5bdc04(x19);
                    sub_5c1a08(x20, *(double*)(call_49_1), *(float*)((char*)(call_49_1) + 0x4));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 16;
                    local_19 = 0;
                    auto call_49_3 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_49_3);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    sub_5bd7b0(x20);
                    auto call_51_3 = operator_new@plt(32);
                    local_20 = (int64_t)(call_51_3);
                    *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                    *(__int128*)((char*)(call_51_3) + 0x9) = *(__int128*)((char*)("UIBattlezBossStageCounter") + 0x9);
                    *(__int128*)(call_51_3) = *(__int128*)("UIBattlezBossStageCounter");
                    *(uint8_t*)((char*)(call_51_3) + 0x19) = 0;
                    auto call_51_4 = sub_5beb44(&local_10);
                    x20 = (int64_t)(call_51_4);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    auto call_53_1 = sub_6d0e74(*(int64_t*)(x27), -50);
                    auto call_53_2 = sub_6d0e74(*(int64_t*)(x27), -6);
                    sub_5c1a08(x20, ((float)((int32_t)(((int32_t)(call_53_1))))), ((float)((int32_t)(((int32_t)(call_53_2))))));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 42;
                    *(__int128*)(&local_11) = *(__int128*)(&local_0);
                    auto call_53_4 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_53_4);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    sub_5bd7b0(x20);
                }
                sso_10 = "UIBeghouledProgressBar";
                auto call_56_1 = sub_5beb44(&sso_10);
                x0 = (int64_t)(call_56_1);
                x20 = (int64_t)(call_56_1);
                if (x20 != 0) {
                    auto call_59_1 = sub_5bdc04(x19);
                    sub_5c1a08(x20, *(double*)(call_59_1), *(float*)((char*)(call_59_1) + 0x4));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 16;
                    local_19 = 0;
                    auto call_59_3 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_59_3);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    auto call_61_2 = sub_5bd7b0(x20);
                    x0 = (int64_t)(call_61_2);
                }
            }
        }
        return x0;
        // 0xab7e08..0xab8620: 518 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 83 basic blocks (15 unwind)
    }

    // helper @ 0xabad94 (164 bytes, 41 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abad94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)(((int32_t)(arg1))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6c0);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(((int32_t)x20));
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xabad94..0xabae38: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xe53e14 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e53e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x78) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0xe53e14..0xe53e20: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1245760 (380 bytes, 95 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        sub_14cf3cc(arg1, /* sret_x8= */ &local_10);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
        }
        auto call_2_1 = sub_9f0a80();
        if (((call_2_1) & 1) != 0) {
            auto call_3_1 = sub_1429ba8();
            auto call_3_2 = sub_d9560c(call_3_1, arg1, &local_8, &local_c);
            if (((call_3_2) & 1) == 0) goto loc_1245830;
            auto call_4_1 = sub_1455dac(arg0, local_c, local_8);
            x0 = (int64_t)(call_4_1);
            if (x0 == 0) goto loc_1245830;
            *(int32_t*)((char*)(x0) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) + 1)));
            if (*(int64_t*)(&g_data_0x2569fa8) != 0) goto loc_1245850;
            goto loc_1245838;
        }
        auto call_7_1 = sub_1237e50(&local_10, (arg0 + 440));
        x0 = (int64_t)(call_7_1);
        x19 = (int64_t)((arg0 + 440));
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            auto v8_1 = *(int32_t*)((char*)((*(int64_t*)(x19) + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(48)))) + 0x10);
            *(int32_t*)((char*)((*(int64_t*)(x19) + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(48)))) + 0x10) = ((int32_t)((((int32_t)(v8_1)) + 1)));
        }
        loc_1245830:
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            loc_1245838:
            auto call_10_1 = operator_new@plt(232);
            sub_9ea554(call_10_1);
        }
        loc_1245850:
        auto call_11_1 = sub_9ebcec();
        x0 = (int64_t)(call_11_1);
        if (((local_10) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x1245760..0x12458dc: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (30 slots of 0x23c89f8) ---
    //   [0] 0xa66580  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa66764  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa68178  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa6821c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xa66ae0  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0xa66ab8  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xdc8d14  inherited, implemented by IntroModule; introduced by IntroModule
    //   [20] 0xdc8b24  inherited, implemented by IntroModule; introduced by IntroModule
    //   [21] 0xa66e94  own implementation (rendered above); introduced by StandardLevelIntro
    //   [22] 0x9e5ac4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [23] 0x9e7254  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [24] 0x9e61e4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [25] 0x68b234  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [26] 0x9e7cc4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [27] 0x9e58e0  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [28] 0xa66ef8  own implementation (rendered above); introduced by StandardLevelIntro
    //   [29] 0x9e5acc  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
};
