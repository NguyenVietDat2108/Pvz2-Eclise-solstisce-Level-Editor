// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RiftOutro | VTable: 0x2496710 (19 virtual slots) | type_info 0x24967b0 | sizeof: 0x88 (136 bytes)
// C++ name: RiftOutro
// Inheritance (RTTI primary bases): RiftOutro -> OutroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class RiftOutro : public OutroModule {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int32_t m_state; // +0x30 (RiftOutro :: long, default=0)
    int32_t m_attemptPlayed; // +0x34 (RiftOutro :: long, default=0)
    bool m_levelWasWon; // +0x38 (RiftOutro :: bool, default=false)
    bool m_unlockedZomboss; // +0x39 (RiftOutro :: bool, default=false)
    bool m_levelHasEnded; // +0x3a (RiftOutro :: bool, default=false)
    int64_t ptr_40; // +0x40
    int64_t ptr_58; // +0x58
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78

    // vtable[0] @ 0x11055f0 (104 bytes, 26 instructions)
    // strings: ["RiftOutro"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b230));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b230) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("RiftOutro", call_1_2, &RiftOutro_construct_0x1105658);
            RiftOutro_registerClass_0x1105698();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b230));
        }
        return x0;
        // 0x11055f0..0x1105658: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x110575c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x110575c..0x1105764: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1106338 (248 bytes, 62 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_RiftOutro;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x20 = (int64_t)(this->ptr_70);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_78);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                    }
                    x22 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_70);
                goto loc_11063c0;
            }
            x0 = (int64_t)(x20);
            loc_11063c0:
            this->ptr_78 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1106338..0x1106430: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1106430 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RiftOutro_vfunc_2_0x1106338(this);
        return operator_delete@plt(this);
        // 0x1106430..0x1106454: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1106454 (616 bytes, 154 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_c0 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x11066bc);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        local_c0 = (int64_t)(g_data_0x1108908);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x148));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x148) != *(int64_t*)((char*)(x0) + 0x150)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_98) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_98) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_c0;
            *(int64_t*)((char*)(x0) + 0x148) = (*(int64_t*)((char*)(x0) + 0x148) + 48);
        } else {
            sub_5c433c((x0 + 320), &local_98);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x1106780);
        local_68 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x188));
        if (*(int64_t*)((char*)(x0) + 0x188) != *(int64_t*)((char*)(x0) + 0x190)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0x188) = (*(int64_t*)((char*)(x0) + 0x188) + 48);
        } else {
            sub_5c433c((x0 + 384), &local_68);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1106840);
        local_38 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x1e8));
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_38);
        }
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1106908);
        local_8 = (int64_t)((x21 + 16));
        auto call_9_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x98fbb4, &local_8);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x1106454..0x11066bc: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62c5c8 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62c5c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x62c5c8..0x62c5cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x62d280 (204 bytes, 51 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        sub_8bf6fc();
        auto call_2_2 = sub_123fa0c();
        x0 = (int64_t)(call_2_2);
        x19 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto call_3_1 = sub_13a19f0();
            auto call_3_2 = sub_13a30d0(call_3_1, x19);
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_5_2 = sub_123ef84();
                    sub_8bf6fc();
                    auto call_5_4 = sub_123fa0c();
                    auto call_5_5 = sub_13a19f0();
                    auto call_5_6 = sub_13a30d0(call_5_5, call_5_4);
                    auto call_5_7 = sub_d9f340((call_5_6 + 64));
                    x0 = (int64_t)((((int32_t)(((int32_t)(call_5_2)))) >= ((int32_t)(*(int32_t*)((char*)(call_5_7) + 0x28)))));
                }
            }
        }
        return x0;
        // 0x62d280..0x62d34c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x62d34c (104 bytes, 26 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                if (call_2_1 != 0) {
                    auto call_3_1 = sub_62d280();
                    if (((call_3_1) & 1) == 0) {
                        auto call_4_1 = sub_62d3b4();
                        if (((int32_t)(call_4_1)) <= ((int32_t)x19)) goto loc_62d3ac;
                    }
                }
            }
        }
        x0 = 0;
        loc_62d3a0: // loop header
        return x0;
        loc_62d3ac:
        x0 = 1;
        goto loc_62d3a0;
        // 0x62d34c..0x62d3b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x62d3b4 (104 bytes, 26 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d3b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_3_2 = sub_123fa0c();
                    auto call_3_3 = sub_13a19f0();
                    auto call_3_4 = sub_13a30d0(call_3_3, call_3_2);
                    auto call_3_5 = sub_d9f340((call_3_4 + 64));
                    x0 = (int64_t)(*(int32_t*)((char*)(call_3_5) + 0x28));
                }
            }
        }
        return x0;
        // 0x62d3b4..0x62d41c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62d504 (208 bytes, 52 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        sub_8bf6fc();
        auto call_0_3 = sub_123fa0c();
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x21);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                if (call_2_1 != 0) {
                    auto call_3_1 = sub_123ef84(x20);
                    sub_8bf6fc();
                    auto call_3_3 = sub_123fa0c();
                    auto call_3_4 = sub_13a19f0();
                    auto call_3_5 = sub_13a30d0(call_3_4, call_3_3);
                    auto call_3_6 = sub_d9f340((call_3_5 + 64));
                    if (((int32_t)(((int32_t)(call_3_1)))) >= ((int32_t)(*(int32_t*)((char*)(call_3_6) + 0x28)))) {
                        auto call_4_1 = sub_123ef84(x20);
                        sub_8bf6fc();
                        auto call_4_3 = sub_123fa0c();
                        auto call_4_4 = sub_13a19f0();
                        auto call_4_5 = sub_13a30d0(call_4_4, call_4_3);
                        auto call_4_6 = sub_d9f340((call_4_5 + 64));
                        auto v4_7 = (((int32_t)((((int32_t)(((int32_t)(call_4_1)))) + ((int32_t)x19)))) - ((int32_t)(*(int32_t*)((char*)(call_4_6) + 0x28))));
                        x19 = (int64_t)(v4_7);
                    }
                }
            }
        }
        return sub_123f24c(x20, ((int32_t)x19));
        // 0x62d504..0x62d5d4: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x62d5ec (104 bytes, 26 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_3_2 = sub_123fa0c();
                    auto call_3_3 = sub_13a19f0();
                    auto call_3_4 = sub_13a30d0(call_3_3, call_3_2);
                    auto call_3_5 = sub_d9f340((call_3_4 + 64));
                    x0 = (int64_t)(*(int32_t*)((char*)(call_3_5) + 0x2c));
                }
            }
        }
        return x0;
        // 0x62d5ec..0x62d654: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62d654 (80 bytes, 20 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
                }
            }
        }
        return x0;
        // 0x62d654..0x62d6a4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62d6a4 (208 bytes, 52 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d6a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_62d774();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_62d280();
            if (((call_1_1) & 1) != 0) {
                x0 = 1;
                goto loc_62d704;
            }
            sub_8bf6fc();
            auto call_3_2 = sub_123fa0c();
            auto call_3_3 = sub_13a19f0();
            auto call_3_4 = sub_13a30d0(call_3_3, call_3_2);
            auto call_3_5 = sub_d9f340((call_3_4 + 64));
            sub_8bf6fc();
            auto call_3_7 = sub_123f71c();
            if (((int32_t)(call_3_7)) >= ((int32_t)(*(int32_t*)((char*)(call_3_5) + 0xbc)))) goto loc_62d714;
        }
        x0 = 0;
        loc_62d704: // loop header
        return x0;
        loc_62d714:
        auto call_6_1 = sub_62d830();
        auto call_6_2 = sub_62e148();
        x19 = (int64_t)(call_6_1);
        x20 = (int64_t)(call_6_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_8_1 = sub_111b408(x21);
        x0 = (int64_t)((x19 <= (x20 - call_8_1)));
        goto loc_62d704;
        // 0x62d6a4..0x62d774: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x62d774 (112 bytes, 28 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_3_2 = sub_123fa0c();
                    auto call_3_3 = sub_13a19f0();
                    auto call_3_4 = sub_13a30d0(call_3_3, call_3_2);
                    auto call_3_5 = sub_d9f340((call_3_4 + 64));
                    x0 = (int64_t)((*(int64_t*)((char*)(call_3_5) + 0xa0) != *(int64_t*)((char*)(call_3_5) + 0xa8)));
                }
            }
        }
        return x0;
        // 0x62d774..0x62d7e4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62d830 (280 bytes, 70 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            if (x0 != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b26c(x20);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (((call_4_1) & 1) == 0) {
                    if (x20 == 0) goto loc_62d900;
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) == 0) goto loc_62d934;
                }
                loc_62d8b8: // loop header
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if (x20 == 0) {
                    auto call_8_1 = operator_new@plt(104);
                    memset@plt(call_8_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_8_1;
                    *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_8_1);
                }
                auto call_9_1 = sub_111b408(x20);
                x0 = (int64_t)(((x19 - call_9_1) & (~((int64_t)((x19 - call_9_1)) >> 63))));
            }
        }
        loc_62d938:
        return x0;
        loc_62d900:
        auto call_10_1 = operator_new@plt(104);
        memset@plt(call_10_1, 0, 104);
        *(int64_t*)((char*)(x21) + 0x10) = call_10_1;
        *(int64_t*)(call_10_1) = &vtable_TimeMgr;
        x20 = (int64_t)(call_10_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) != 0) goto loc_62d8b8;
        loc_62d934:
        x0 = 0;
        goto loc_62d938;
        // 0x62d830..0x62d948: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x62d9b4 (320 bytes, 80 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
                    if (x8 == 0) {
                        auto call_4_1 = operator_new@plt(48);
                        *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                        *(int64_t*)(call_4_1) = &vtable_RiftStatus;
                        *(int64_t*)((call_4_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x21) + 0x2b0) = call_4_1;
                        *(int32_t*)((char*)(call_4_1) + 0x8) = 0;
                        *(int32_t*)((char*)(call_4_1) + 0x28) = 0;
                        sub_5afa28((call_4_1 + 0x10), g_data_0x1c7dc30, 0);
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x2b0));
                    }
                    sub_8bf6fc();
                    auto call_5_2 = sub_123fa0c();
                    auto call_5_3 = sub_13a19f0();
                    auto call_5_4 = sub_13a30d0(call_5_3, call_5_2);
                    auto call_5_5 = sub_d9f340((call_5_4 + 64));
                    auto v5_6 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_5_5) + 0xa8) - *(int64_t*)((char*)(call_5_5) + 0xa0))) >> 3))) * 0xeeeeeeef);
                    auto v5_7 = ((((int32_t)((((int32_t)(v5_6)) - 1))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x8)))) ? ((int32_t)((((int32_t)(v5_6)) - 1))) : ((int32_t)(*(int32_t*)((char*)(x8) + 0x8))));
                    sub_8bf6fc();
                    auto call_5_9 = sub_123fa0c();
                    auto call_5_10 = sub_13a19f0();
                    auto call_5_11 = sub_13a30d0(call_5_10, call_5_9);
                    auto call_5_12 = sub_d9f340((call_5_11 + 64));
                    auto v5_13 = (*(int64_t*)((char*)(call_5_12) + 0xa0) + ((int64_t)(int32_t)(((int32_t)(v5_7))) * (int64_t)(int32_t)(120)));
                    x0 = (int64_t)(v5_13);
                }
            }
        }
        return x0;
        // 0x62d9b4..0x62daf4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x62daf4 (164 bytes, 41 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62daf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_RiftStatus;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256b2b0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x28) = 0;
            sub_5afa28((call_1_1 + 0x10), g_data_0x1c7dc30, 0);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        }
        return *(int32_t*)((char*)(x8) + 0x8);
        // 0x62daf4..0x62db98: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x62db98 (1064 bytes, 266 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62db98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_58 = (int64_t)(&vtable_GeneralAwardSet);
        local_60 = 0;
        auto call_0_1 = sub_62d9b4();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x26 = (int64_t)(&vtable_GeneralAwardSet);
        if (x0 != 0) {
            local_38 = 0;
            local_40 = 0;
            local_48 = 0;
            GeneralAwardSet_vfunc_2_0x7f02c8(&local_58, *(int32_t*)((char*)(x19) + 0x20), (x19 + 40), *(int32_t*)((char*)(x19) + 0x58), &local_38);
            x21 = (int64_t)((x19 + 40));
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x20))) != 23) goto loc_62dd18;
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_62dc4c;
            x21 = (int64_t)((x21 + 1));
            goto loc_62dc50;
        }
        local_58 = (int64_t)((x26 + 16));
        loc_62de6c:
        return x0;
        loc_62dc4c:
        x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
        loc_62dc50:
        sub_8bf6fc();
        auto call_8_2 = sub_123fa0c();
        auto call_8_3 = sub_13a19f0();
        auto call_8_4 = sub_13a30d0(call_8_3, call_8_2);
        sub_111b9dc(*(int64_t*)(call_8_4), /* sret_x8= */ &local_38);
        auto vcall_8_6 = x20->vfunc_3(0xa25d2c);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(*(int32_t*)((char*)(x19) + 0x58));
        x23 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x24 = (int64_t)(*(int64_t*)(vcall_8_6));
        x28 = (int64_t)(*(int64_t*)((char*)(vcall_8_6) + 0x8));
        if (x24 != x28) {
            x25 = (int64_t)("ZPSBackup");
            do {
                x24->vfunc_5(x25, x21, ((int32_t)x22), x23);
                x24 = (int64_t)((x24 + 48));
            } while (x28 != x24);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        loc_62dd18:
        auto call_16_1 = sub_7efc88(&local_58, /* sret_x8= */ &local_38);
        x0 = (int64_t)(call_16_1);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x20))) != 0) {
            auto call_17_1 = sub_8bf6fc();
            local_20 = 0;
            local_20 = 8;
            local_8 = 0;
            local_8 = 18;
            local_30 = 0;
            std::string sso_8 = "ZPSBackup";
            auto call_17_2 = GeneralAwardSet_vfunc_6_0x7f0530(&local_38, call_17_1, 26, &local_20, &sso_8);
            x0 = (int64_t)(call_17_2);
            if (((local_20) & 1) != 0) {
                auto call_20_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_20_1);
            }
        }
        x19 = (int64_t)((x26 + 16));
        if (x20 != 0) {
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x22 = (int64_t)((x21 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(local_40);
                goto loc_62de08;
            }
            x0 = (int64_t)(x20);
            loc_62de08:
            auto call_30_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_30_1);
        }
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x19) - 0x10));
                    }
                    x21 = (int64_t)((x19 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x19) - 0x28));
                    }
                    x19 = (int64_t)(x21);
                } while (x20 != x19);
                x0 = (int64_t)(local_60);
                goto loc_62de64;
            }
            x0 = (int64_t)(x20);
            loc_62de64:
            auto call_40_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_40_1);
        }
        goto loc_62de6c;
        // 0x62db98..0x62dfc0: 266 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 77 basic blocks (6 unwind)
    }

    // helper @ 0x62e148 (204 bytes, 51 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62e148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        auto call_0_3 = sub_13a19f0();
        auto call_0_4 = sub_13a30d0(call_0_3, call_0_2);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x20 = (int64_t)(*(int64_t*)(call_0_4));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_111b408(x19);
        sub_8bf6fc();
        auto call_2_3 = sub_123fa0c();
        auto call_2_4 = sub_13a19f0();
        auto call_2_5 = sub_13a30d0(call_2_4, call_2_3);
        auto call_2_6 = sub_d9f340((call_2_5 + 64));
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_2_6) + 0xb8))); // 0x62e1e8
        auto v2_7 = ((int64_t)((0x100000000 + (((int64_t)((call_2_1 - x20)) / (int64_t)(((int64_t)((s0 * 3600.0f))))) << 32))) >> 32);
        return (x20 + (v2_7 * ((int64_t)((s0 * 3600.0f)))));
        // 0x62e148..0x62e214: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x62e7e0 (104 bytes, 26 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62e7e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa64();
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            sub_8bf6fc();
            auto call_1_2 = sub_123fa0c();
            x20 = (int64_t)(call_1_2);
            if (x20 != 0) {
                auto call_2_1 = sub_13a19f0();
                auto call_2_2 = sub_13a30d0(call_2_1, x20);
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = sub_13a1c50(x0, x19);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        return sub_139fc58((x0 + 16));
                    }
                }
            }
        }
        return 0;
        // 0x62e7e0..0x62e848: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x62eda8 (388 bytes, 97 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62eda8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_62eecc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_62eec4;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_62ee78;
                            goto loc_62ee88;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_62ee78:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_62ee88:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x25) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_62eec4:
        throw_length_error_0x5ac64c(x20);
        loc_62eecc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x62eda8..0x62ef2c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x62f008 (76 bytes, 19 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62f008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_62e7e0();
        auto call_0_2 = sub_ce4d8c();
        auto call_0_3 = BonusChallengeModule_getRtClass_0xd6c328();
        auto call_0_4 = sub_a84a1c(*(int64_t*)((char*)(call_0_2) + 0x3e0), call_0_3);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_d6cb18();
            x0 = (int64_t)(call_1_1);
            if (x19 != 0) {
                x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x58))) * ((int32_t)x0)));
            }
        }
        return x0;
        // 0x62f008..0x62f054: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x62f054 (728 bytes, 182 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62f054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_139f014((x0 + 16));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    sub_62eda8(&local_20, (x0 + 40));
                    goto loc_62f0c4;
                }
            }
        }
        local_20 = 0;
        local_28 = 0;
        loc_62f0c4:
        auto call_5_1 = sub_8bf6fc();
        auto call_5_2 = sub_123f328(call_5_1);
        auto call_5_3 = sub_62e7e0();
        auto call_5_4 = sub_ce4d8c();
        auto call_5_5 = BonusChallengeModule_getRtClass_0xd6c328();
        auto call_5_6 = sub_a84a1c(*(int64_t*)((char*)(call_5_4) + 0x3e0), call_5_5);
        x0 = (int64_t)(call_5_6);
        x19 = (int64_t)(call_5_1);
        x20 = (int64_t)(((int32_t)(call_5_2)));
        x21 = (int64_t)(call_5_3);
        if (x0 != 0) {
            auto call_6_1 = sub_d6cb18();
            x0 = (int64_t)(call_6_1);
            if (x21 != 0) {
                x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x58))) * ((int32_t)x0)));
            }
        }
        if (x25 != x26) {
            x27 = (int64_t)((((int32_t)x20) - ((int32_t)x0)));
            x28 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x25);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_62f2a0;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x28);
                        if (x20 != 0) goto loc_62f194;
                        goto loc_62f1a4;
                    }
                    auto call_16_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_16_1);
                    loc_62f194:
                    memcpy@plt(x22, x21, x20);
                    loc_62f1a4:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                x20 = (int64_t)(((uint64_t)(*(int64_t*)((char*)(x25) + 0x18)) >> 32));
                if (((int32_t)x27) < ((int32_t)(x20))) {
                    auto call_20_1 = sub_123f328(x19);
                    if (((int32_t)(call_20_1)) >= ((int32_t)x20)) goto loc_62f1f4;
                }
                x20 = 0;
                if (((local_0) & 1) != 0) {
                    loc_62f1d8: // loop header
                    operator_delete@plt(local_10);
                }
                loc_62f1e0: // loop header
                if (((int32_t)x20) != 0) goto loc_62f210;
                x25 = (int64_t)((x25 + 32));
            } while (x26 != x25);
            goto loc_62f220;
        }
        x19 = 0;
        if (x25 == 0) {
        } else {
            loc_62f22c:
            x8 = (int64_t)(local_28);
            if (x8 != x25) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x25 != x8);
                x0 = (int64_t)(local_20);
                goto loc_62f264;
            }
            x0 = (int64_t)(x25);
            loc_62f264:
            operator_delete@plt(x0);
        }
        loc_62f26c:
        return ((int32_t)x19);
        loc_62f1f4:
        x20 = 1;
        if (((local_0) & 1) != 0) goto loc_62f1d8;
        goto loc_62f1e0;
        loc_62f210:
        x19 = 1;
        if (x25 == 0) {
            goto loc_62f26c;
        }
        goto loc_62f22c;
        loc_62f220:
        x19 = 0;
        if (x25 == 0) goto loc_62f26c;
        goto loc_62f22c;
        loc_62f2a0:
        throw_length_error_0x5ac64c(sp);
        // 0x62f054..0x62f32c: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 61 basic blocks (3 unwind)
    }

    // helper @ 0x630308 (64 bytes, 16 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_630308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = ZombossRiftBattleModule_getRtClass_0x7eb84c();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            return sub_7ec998();
        }
        return x0;
        // 0x630308..0x630348: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x631a3c (428 bytes, 107 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_631a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        x21 = (int64_t)(call_0_2);
        if (x21 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x21);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_c201b8((x0 + 136));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    auto v3_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x48) - *(int64_t*)((char*)(x0) + 0x40))) >> 3) * 0xeeeeeeeeeeeeeeef);
                    auto v3_2 = (((uint64_t)(v3_1) > (uint64_t)(((uint32_t)(((int32_t)((((int32_t)x19) & (~((int32_t)(((int32_t)x19)) >> 31))))))))) ? ((int32_t)((((int32_t)x19) & (~((int32_t)(((int32_t)x19)) >> 31))))) : ((int32_t)((((int32_t)(v3_1)) - 1))));
                    auto v3_3 = *(int32_t*)((char*)((*(int64_t*)((char*)(x0) + 0x40) + ((int64_t)(int32_t)(((int32_t)(v3_2))) * (int64_t)(int32_t)(120)))) + 0x58);
                    x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
                    x19 = (int64_t)((*(int64_t*)((char*)(x0) + 0x40) + ((int64_t)(int32_t)(((int32_t)(v3_2))) * (int64_t)(int32_t)(120))));
                    x21 = (int64_t)(((int32_t)(v3_2)));
                    if (((int32_t)(v3_3)) == 0) goto loc_631b78;
                    if (((int32_t)x20) < 1) {
                        loc_631b60:
                        return x19;
                    }
                    loc_631ac8: // loop header
                    auto v5_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x30) - *(int64_t*)((char*)(x0) + 0x28))) >> 3) * 0xaaaaaaaaaaaaaaab);
                    x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
                    x9 = (int64_t)((((int32_t)(x20)) - 1));
                    if ((uint64_t)(v5_1) <= (uint64_t)(x9)) goto loc_631b60;
                    auto v6_1 = (((int64_t)((*(int64_t*)((char*)((x8 + (x9 * 24))) + 0x8) - *(int64_t*)((x8 + (x9 * 24))))) >> 3) * 0xeeeeeeeeeeeeeeef);
                    x23 = (int64_t)(*(int64_t*)((x8 + (x9 * 24))));
                    if ((uint64_t)(v6_1) <= (uint64_t)(x21)) goto loc_631b60;
                    x22 = (int64_t)((x23 + (x21 * 120)));
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x58))) == 0) goto loc_631b60;
                    if (((int32_t)(*(int32_t*)((char*)((x23 + (x21 * 120))) + 0x20))) != 17) goto loc_631be0;
                    auto call_9_1 = sub_8bf6fc();
                    x8 = (int64_t)(((x23 + (x21 * 120)) + 0x28));
                    x20 = (int64_t)(call_9_1);
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_631bc0;
                    goto loc_631bcc;
                }
            }
        }
        x19 = 0;
        goto loc_631b60;
        loc_631b78:
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            x9 = (int64_t)(((x8 + (x21 * 120)) - 32));
            x10 = (int64_t)(x21);
            loc_631b8c: // loop header
            x11 = (int64_t)((x10 - 1));
            if (x11 >= 0) {
                bool cond_16 = (((int32_t)(*(int32_t*)(x9))) == 0);
                x9 = (int64_t)((x9 - 0x78));
                x10 = (int64_t)(x11);
                if (cond_16) goto loc_631b8c;
            }
            x19 = (int64_t)((x8 + (x10 * 120)));
            if (((int32_t)x20) >= 1) goto loc_631ac8;
            goto loc_631b60;
        }
        if (((int32_t)x20) >= 1) goto loc_631ac8;
        goto loc_631b60;
        loc_631bc0:
        loc_631bcc:
        auto call_22_1 = atoi@plt();
        auto call_22_2 = sub_1243f7c(x20, ((int32_t)(call_22_1)));
        if (((call_22_2) & 1) != 0) goto loc_631b60;
        loc_631be0:
        x19 = (int64_t)(x22);
        goto loc_631b60;
        // 0x631a3c..0x631be8: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x631be8 (456 bytes, 114 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_631be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_ce4d8c();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0xe8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0xe8)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf0));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_631d60;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_631c88;
                goto loc_631c98;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_631c88:
            memcpy@plt(x21, x20, x19);
            loc_631c98:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        auto call_9_1 = sub_1429ba8();
        auto call_9_2 = sub_d95908(call_9_1, sp);
        x0 = (int64_t)(call_9_2);
        if (x0 != 0) {
            x19 = (int64_t)(*(uint16_t*)((char*)(x0) + 0x11e));
        } else {
            x19 = -1;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        if (x8 == 0) {
            auto call_13_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)(call_13_1) = &vtable_RiftStatus;
            *(int64_t*)((call_13_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x2b0) = call_13_1;
            *(int32_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_13_1) + 0x28) = 0;
            sub_5afa28((call_13_1 + 0x10), g_data_0x1c7dc30, 0);
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2b0));
        }
        auto call_14_1 = sub_631a3c(((int32_t)x19), *(int32_t*)((char*)(x8) + 0x8));
        x19 = (int64_t)(call_14_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        loc_631d60:
        throw_length_error_0x5ac64c(sp);
        // 0x631be8..0x631db0: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x631f34 (472 bytes, 118 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_631f34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_ce4d8c();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0xe8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0xe8)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf0));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_6320bc;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_631fd4;
                goto loc_631fe4;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_631fd4:
            memcpy@plt(x21, x20, x19);
            loc_631fe4:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        auto call_9_1 = sub_1429ba8();
        auto call_9_2 = sub_d95908(call_9_1, sp);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        x19 = (int64_t)(call_9_2);
        if (x8 != 0) {
            if (x19 != 0) goto loc_63205c;
            goto loc_632078;
        }
        auto call_12_1 = operator_new@plt(48);
        *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
        *(int64_t*)(call_12_1) = &vtable_RiftStatus;
        *(int64_t*)((call_12_1 + 0x10)) = 0;
        *(int64_t*)((char*)(x22) + 0x2b0) = call_12_1;
        *(int32_t*)((char*)(call_12_1) + 0x8) = 0;
        *(int32_t*)((char*)(call_12_1) + 0x28) = 0;
        sub_5afa28((call_12_1 + 0x10), g_data_0x1c7dc30, 0);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2b0));
        if (x19 != 0) {
            loc_63205c:
            auto call_13_1 = sub_8bf6fc();
            auto call_13_2 = sub_123f7f8(call_13_1, ((int32_t)(*(uint16_t*)((char*)(x19) + 0x11e))), ((int32_t)(*(int32_t*)((char*)(x8) + 0x8))));
            x19 = (int64_t)(((int32_t)(call_13_2)));
        }
        loc_632078:
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)((((int32_t)x19) ^ 1))) & 1);
        loc_6320bc:
        throw_length_error_0x5ac64c(sp);
        // 0x631f34..0x63210c: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x63210c (1404 bytes, 351 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_63210c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        auto call_0_1 = sub_631be8();
        x21 = (int64_t)(call_0_1);
        if (x21 != 0) {
            local_68 = (int64_t)(&vtable_GeneralAwardSet);
            local_70 = 0;
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            GeneralAwardSet_vfunc_2_0x7f02c8(&local_68, *(int32_t*)((char*)(x21) + 0x20), (x21 + 40), *(int32_t*)((char*)(x21) + 0x58), &local_30);
            x20 = (int64_t)((x21 + 40));
            x25 = (int64_t)(&vtable_GeneralAwardSet);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x20))) == 23) {
                x19 = (int64_t)(*(int64_t*)(0x2513070));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    x20 = (int64_t)((x20 + 1));
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
                }
                sub_8bf6fc();
                auto call_7_2 = sub_123fa0c();
                auto call_7_3 = sub_13a19f0();
                auto call_7_4 = sub_13a30d0(call_7_3, call_7_2);
                sub_111b9dc(*(int64_t*)(call_7_4), /* sret_x8= */ &local_30);
                auto vcall_7_6 = x19->vfunc_3(0xa25d2c);
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1));
                x21 = (int64_t)(*(int32_t*)((char*)(x21) + 0x58));
                x22 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
                x23 = (int64_t)(*(int64_t*)(vcall_7_6));
                x27 = (int64_t)(*(int64_t*)((char*)(vcall_7_6) + 0x8));
                if (x23 != x27) {
                    x24 = (int64_t)("Rift First Clear");
                    do {
                        x23->vfunc_5(x24, x20, ((int32_t)x21), x22);
                        x23 = (int64_t)((x23 + 48));
                    } while (x27 != x23);
                    x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                }
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x19);
                }
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
            if (x8 == 0) {
                auto call_16_1 = operator_new@plt(48);
                *(int64_t*)((char*)(call_16_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                *(int64_t*)(call_16_1) = &vtable_RiftStatus;
                *(int64_t*)((call_16_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x2b0) = call_16_1;
                *(int32_t*)((char*)(call_16_1) + 0x8) = 0;
                *(int32_t*)((char*)(call_16_1) + 0x28) = 0;
                sub_5afa28((call_16_1 + 0x10), g_data_0x1c7dc30, 0);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x2b0));
                x20 = (int64_t)(call_16_1);
            }
            local_50 = 0;
            local_50 = 14;
            local_60 = 0;
            x8 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
            if (((int32_t)(x8)) != 2) {
                if (((int32_t)x8) != 1) {
                    if (((int32_t)x8) != 0) goto loc_632358;
                    sub_5afa28(&local_50, "Easy", 4);
                    goto loc_632358;
                }
                sub_5afa28(&local_50, "Medium", 6);
                goto loc_632358;
            }
            sub_5afa28(&local_50, "Hard", 4);
            loc_632358:
            sub_7efc88(&local_68, /* sret_x8= */ &local_30);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_24_1 = operator_new@plt(232);
                sub_9ea554(call_24_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
                x20 = (int64_t)(call_24_1);
            }
            auto vcall_25_1 = x0->vfunc_3();
            local_18 = 0;
            local_28 = 0;
            sub_14d5764("Rift First Clear Reward %s", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), /* sret_x8= */ sp);
            GeneralAwardSet_vfunc_6_0x7f0530(&local_30, vcall_25_1, 24, &local_18, sp);
            x19 = (int64_t)(vcall_25_1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            local_30 = (int64_t)((x25 + 16));
            if (x19 != 0) {
                if (x20 != x19) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        x21 = (int64_t)((x20 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                        }
                        x20 = (int64_t)(x21);
                    } while (x19 != x20);
                    x0 = (int64_t)(local_38);
                    goto loc_632458;
                }
                x0 = (int64_t)(x19);
                loc_632458:
                operator_delete@plt(x0);
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            local_68 = (int64_t)((x25 + 16));
            if (x19 != 0) {
                if (x20 != x19) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        x21 = (int64_t)((x20 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                        }
                        x20 = (int64_t)(x21);
                    } while (x19 != x20);
                    x0 = (int64_t)(local_70);
                    goto loc_6324c8;
                }
                x0 = (int64_t)(x19);
                loc_6324c8:
                operator_delete@plt(x0);
            }
        }
        auto call_51_1 = sub_632688();
        x0 = (int64_t)(call_51_1);
        return x0;
        // 0x63210c..0x632688: 351 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 98 basic blocks (9 unwind)
    }

    // helper @ 0x632688 (324 bytes, 81 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_632688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_8bf6fc();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        x19 = (int64_t)(call_0_1);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_RiftStatus;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256b2b0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x28) = 0;
            sub_5afa28((call_1_1 + 0x10), g_data_0x1c7dc30, 0);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        }
        auto call_2_1 = sub_1429ba8();
        sub_1240f14(x19, /* sret_x8= */ sp);
        auto call_2_3 = sub_d95908(call_2_1, sp);
        x20 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
        x21 = (int64_t)(call_2_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (x21 != 0) {
            x8 = (int64_t)(*(uint16_t*)((char*)(x21) + 0x11e));
        } else {
            x8 = -1;
        }
        auto call_7_1 = sub_123f848(x19, ((int32_t)x8), ((int32_t)x20));
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x632688..0x6327cc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x632978 (20 bytes, 5 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_632978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8bf6fc();
        return sub_123f588();
        // 0x632978..0x63298c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x632c98 (308 bytes, 77 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_632c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x3 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                x3 = (int64_t)(*(int32_t*)((char*)(x22) + 0x58));
                if (((int32_t)(x3)) >= 1) {
                    local_0 = 0;
                    local_10 = 0;
                    auto call_2_1 = GeneralAwardSet_vfunc_2_0x7f02c8(sret_x8, *(int32_t*)((char*)(x22) + 0x20), (x22 + 40), x3, sp);
                    x0 = (int64_t)(call_2_1);
                    if (((local_0) & 1) != 0) {
                        auto call_3_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_3_1);
                    }
                }
                x22 = (int64_t)((x22 + 120));
            } while (x23 != x22);
        }
        return x0;
        // 0x632c98..0x632dcc: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x632e78 (380 bytes, 95 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_632e78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_633848(((((int32_t)(arg0)) < 2) ? ((int32_t)(arg0)) : 2));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(v1_1) >= (uint64_t)(4)) {
            } else {
            }
        }
        sub_632c98(/* sret_x8= */ &local_8);
        auto call_4_2 = sub_7efc88(&local_8, /* sret_x8= */ sret_x8);
        local_8 = (int64_t)(&vtable_GeneralAwardSet);
        x0 = (int64_t)(call_4_2);
        if (sret_x8 != 0) {
            if (x21 != sret_x8) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x22 = (int64_t)((x21 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    }
                    x21 = (int64_t)(x22);
                } while (sret_x8 != x21);
                x0 = (int64_t)(local_10);
                goto loc_632f50;
            }
            x0 = (int64_t)(sret_x8);
            loc_632f50:
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x632e78..0x632ff4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x632ff4 (380 bytes, 95 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_632ff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_633848();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            x9 = (int64_t)(((int32_t)(x20)));
            if ((uint64_t)(v1_1) > (uint64_t)(x9)) {
            } else {
            }
        }
        sub_632c98(/* sret_x8= */ &local_8);
        auto call_4_2 = sub_7efc88(&local_8, /* sret_x8= */ sret_x8);
        local_8 = (int64_t)(&vtable_GeneralAwardSet);
        x0 = (int64_t)(call_4_2);
        if (sret_x8 != 0) {
            if (x20 != sret_x8) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    }
                    x22 = (int64_t)((x20 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                    }
                    x20 = (int64_t)(x22);
                } while (sret_x8 != x20);
                x0 = (int64_t)(local_10);
                goto loc_6330cc;
            }
            x0 = (int64_t)(sret_x8);
            loc_6330cc:
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x632ff4..0x633170: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x633170 (100 bytes, 25 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_633170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_123f588();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)(((int32_t)(arg0)))) & 1) != 0) {
            auto call_1_1 = sub_123f530(x19);
            return sub_123f4e0(x19, (((int32_t)(call_1_1)) | ((int32_t)((1 << (((int32_t)((((int32_t)x20) - 1))) & 31))))));
        }
        return x0;
        // 0x633170..0x6331d4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6331d4 (76 bytes, 19 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6331d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        sub_123f4e0(call_0_1, 0);
        sub_123f538(call_0_1, 0);
        sub_123f660(call_0_1);
        auto call_0_5 = sub_123f6bc(call_0_1);
        return sub_123f66c(call_0_1, (((int32_t)(call_0_5)) + 1));
        // 0x6331d4..0x633220: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x633220 (140 bytes, 35 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_633220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_123f588();
        x21 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)(call_0_1);
        if (((int32_t)(call_0_2)) > ((int32_t)(x21))) {
            *(uint8_t*)(arg1) = 1;
            auto call_1_1 = sub_123f530(x22);
            *(uint8_t*)(arg2) = ((int32_t)(((((int32_t)(call_1_1)) & ((int32_t)((1 << (((int32_t)x21) & 31))))) != 0)));
            auto call_1_2 = sub_123f638(x22, ((int32_t)x21));
            x0 = (int64_t)(call_1_2);
        } else {
            *(uint8_t*)(arg1) = 0;
            *(uint8_t*)(arg2) = 0;
            x0 = 0;
        }
        *(int32_t*)(arg3) = ((int32_t)x0);
        return x0;
        // 0x633220..0x6332ac: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x63335c (8 bytes, 2 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63335c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 3;
        // 0x63335c..0x633364: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x633364 (24 bytes, 6 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_633364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        return sub_1456e18(call_0_1, 1);
        // 0x633364..0x63337c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x633848 (128 bytes, 32 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_633848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d8ec64((x0 + 208));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x40));
                    x9 = (int64_t)((*(int64_t*)((char*)(x8) + 0x48) - *(int64_t*)((char*)(x8) + 0x40)));
                    if ((*(int64_t*)((char*)(x8) + 0x48) - x0) != 0) {
                        x8 = 0;
                        x9 = (int64_t)(((int64_t)(x9) >> 5));
                        do {
                            if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)x19)) {
                                loc_6338bc:
                                return x0;
                            }
                            x0 = (int64_t)((x0 + 32));
                            x8 = (int64_t)((x8 + 1));
                        } while ((uint64_t)(x9) > (uint64_t)(x8));
                    }
                    x0 = 0;
                }
            }
        }
        goto loc_6338bc;
        // 0x633848..0x6338c8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x6339a0 (84 bytes, 21 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6339a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d8ec64((x0 + 208));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    x0 = (int64_t)((x0 + 40));
                    goto loc_6339e8;
                }
            }
        }
        x0 = (int64_t)(g_data_0x256b290);
        loc_6339e8:
        return x0;
        // 0x6339a0..0x6339f4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x635478 (4 bytes, 1 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_635478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1459e80(arg0);
        // 0x635478..0x63547c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x63986c (376 bytes, 94 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63986c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftPerkProgressScreen + 840)), 1, (&vtable_AdaptorRiftPerkProgressScreen + 928));
        *(int64_t*)(arg0) = &vtable_AdaptorRiftPerkProgressScreen;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        sub_14d90e4((arg0 + 272), 0);
        *(int64_t*)((char*)(arg0) + 0x130) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int32_t*)((char*)(arg0) + 0x150) = 0;
        *(uint8_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        sub_ce4224(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "UI_Perk_Progression";
        auto call_2_1 = sub_ce4224(sp);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x63986c..0x6399e4: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x639d10 (136 bytes, 34 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_639d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 272));
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 272) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 280), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(__int128*)((arg0 + 324)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((arg0 + 312)) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x158) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x160) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return *(__int128*)((char*)(arg1) + 0x28);
        // 0x639d10..0x639d98: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x63a004 (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63a004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg0->vfunc_44(0);
        return sub_81c54c(arg0);
        // 0x63a004..0x63a034: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x63a034 (176 bytes, 44 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63a034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        std::string sso_0 = "PerkProgressContainer";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x210));
        auto call_2_1 = sub_118b760(x19);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x63a034..0x63a0e4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6c0748 (136 bytes, 34 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c0748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cfd1c((arg0 + 216), /* sret_x8= */ sp);
        auto call_0_2 = sub_14a2e4c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6c0748..0x6c07d0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6f97b8 (24 bytes, 6 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f97b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f97b8..0x6f97d0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x71a8fc (340 bytes, 85 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71a8fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x40) = 1;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x23 = (int64_t)TimeMgr::GetInstance();
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(arg1);
        *(float*)((char*)(arg0) + 0x30) = ((TimeMgr*)(x23))->m_curTime;
        *(float*)((char*)(arg0) + 0x34) = (((TimeMgr*)(x23))->m_curTime + farg0);
        *(uint8_t*)((char*)(arg0) + 0x41) = 0;
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(arg2);
        *(uint8_t*)((char*)(arg0) + 0x38) = 0;
        if (*(int64_t*)((char*)(arg0) + 0x68) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x58) == 0) goto loc_71aa3c;
        }
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg0) + 0x64);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg0) + 0x58);
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int32_t*)((char*)((arg0 + 0x78)) - 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) - 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) - 0x10) = 0;
        auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)((arg0 + 0x78))))(&local_8);
        x0 = (int64_t)(vcall_4_1);
        x8 = (int64_t)((arg0 + 88));
        x21 = (int64_t)((arg0 + 0x78));
        loc_71a9f4: // loop header
        *(__int128*)((char*)(x8) + 0xc) = *(__int128*)((char*)(arg3) + 0x14);
        *(__int128*)(x8) = *(__int128*)((char*)(arg3) + 0x8);
        *(int64_t*)(x21) = *(int64_t*)((char*)(arg3) + 0x28);
        return x0;
        loc_71aa3c:
        x8 = (int64_t)((arg0 + 88));
        x21 = (int64_t)((arg0 + 120));
        goto loc_71a9f4;
        // 0x71a8fc..0x71aa50: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x7d2d9c (960 bytes, 240 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d2d9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_44 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_123f328();
        auto call_2_3 = sub_62f008();
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
        x20 = (int64_t)((((int32_t)(((int32_t)(call_2_2)))) - ((int32_t)(call_2_3))));
        x21 = (int64_t)(vcall_2_1);
        if (*(int64_t*)((char*)(arg0) + 0x148) != x8) {
            x22 = (int64_t)((arg0 + 344));
            x24 = 0;
            do {
                local_80 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
                sub_7d3b5c(&local_40, (*(int64_t*)((char*)(x8) + (x24 << 3)) + 296));
                if (((int32_t)(local_44)) > ((int32_t)x20)) {
                    sub_7d3b5c(sp, (local_80 + 296));
                    auto call_5_2 = sub_123f328(x21);
                    x25 = (int64_t)((((int32_t)(local_4)) <= ((int32_t)(call_5_2))));
                    if (((local_28) & 1) != 0) goto loc_7d2ea4;
                    if (((local_10) & 1) != 0) goto loc_7d2eb4;
                    loc_7d2e7c: // loop header
                    if (((local_68) & 1) != 0) goto loc_7d2ec4;
                    loc_7d2e84: // loop header
                    if (((local_50) & 1) != 0) goto loc_7d2ed4;
                    loc_7d2e8c: // loop header
                    if (((int32_t)x25) != 0) goto loc_7d2ee0;
                    goto loc_7d2f1c;
                }
                x25 = 0;
                if (((local_68) & 1) == 0) goto loc_7d2e84;
                loc_7d2ec4:
                operator_delete@plt(local_78);
                if (((local_50) & 1) == 0) goto loc_7d2e8c;
                loc_7d2ed4:
                operator_delete@plt(local_60);
                if (((int32_t)x25) != 0) {
                    loc_7d2ee0:
                    sub_10df5b8(local_80, 0);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x160));
                    if (x8 != *(int64_t*)((char*)(arg0) + 0x168)) {
                        *(int64_t*)(x8) = local_80;
                        *(int64_t*)((char*)(arg0) + 0x160) = (*(int64_t*)((char*)(arg0) + 0x160) + 8);
                    } else {
                        sub_7d3ce4(x22, &local_80);
                    }
                }
                loc_7d2f1c:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x148) - x8)) >> 3)) > (uint64_t)(x24));
        }
        x22 = (int64_t)TimeMgr::GetInstance();
        auto call_23_1 = sub_123f328(x21, ((TimeMgr*)(x22))->m_curTime);
        *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
        *(float*)((char*)(arg0) + 0x11c) = (((TimeMgr*)(x22))->m_curTime + 2.0f);
        *(float*)((char*)(arg0) + 0x120) = ((float)((int32_t)x20));
        *(float*)((char*)(arg0) + 0x124) = ((float)((int32_t)(((int32_t)(call_23_1)))));
        *(int32_t*)((char*)(arg0) + 0x128) = 1;
        x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
        x25 = 1;
        s8 = (float)(2.0f);
        if (x22 == 0) {
            auto call_24_1 = operator_new@plt(104);
            memset@plt(call_24_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_24_1;
            *(int64_t*)(call_24_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_24_1);
        }
        auto call_25_1 = sub_123f328(x21, ((TimeMgr*)(x22))->m_curTime);
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
        *(float*)((char*)(arg0) + 0x130) = (((TimeMgr*)(x22))->m_curTime + s8);
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(call_25_1));
        *(int32_t*)((char*)(arg0) + 0x13c) = ((int32_t)x25);
        std::string sso_40 = "ProgressBarLabel";
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ sp);
        auto call_25_3 = sub_81c924(arg0, &sso_40, sp);
        x0 = (int64_t)(call_25_3);
        if (((local_0) & 1) != 0) {
            auto call_26_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_26_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x114) = 1;
        return x0;
        loc_7d2ea4:
        operator_delete@plt(local_38);
        if (((local_10) & 1) == 0) goto loc_7d2e7c;
        loc_7d2eb4:
        operator_delete@plt(local_20);
        if (((local_68) & 1) == 0) goto loc_7d2e84;
        goto loc_7d2ec4;
        // 0x7d2d9c..0x7d315c: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 50 basic blocks (4 unwind)
    }

    // helper @ 0x7d3b5c (392 bytes, 98 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d3b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x10));
        x20 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7d3cb8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_7d3c04;
                goto loc_7d3c14;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x22;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_7d3c04:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_7d3c14:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x28));
        x22 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_7d3cc0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_7d3c8c;
                goto loc_7d3c9c;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x23;
            *(int64_t*)((char*)(arg0) + 0x38) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_7d3c8c:
            auto call_16_1 = memcpy@plt(x22, x21, x23);
            x0 = (int64_t)(call_16_1);
            loc_7d3c9c:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        return x0;
        loc_7d3cb8:
        throw_length_error_0x5ac64c(arg0);
        loc_7d3cc0:
        throw_length_error_0x5ac64c(x22);
        // 0x7d3b5c..0x7d3ce4: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x7d3ce4 (324 bytes, 81 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d3ce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_7d3e04;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_7d3d90;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_7d3d90:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_7d3d9c: // loop header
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
        loc_7d3e04:
        x23 = 0;
        goto loc_7d3d9c;
        // 0x7d3ce4..0x7d3e28: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7ec998 (52 bytes, 13 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ec998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc(arg0);
        auto call_0_2 = sub_1405e28(*(int32_t*)((char*)(call_0_1) + 0xac));
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) >= ((int32_t)(call_0_2)));
        // 0x7ec998..0x7ec9cc: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7efc88 (780 bytes, 195 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7efc88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        auto vcall_0_1 = arg0->vfunc_8();
        auto call_0_2 = sub_7de3f8(&local_30, vcall_0_1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(sret_x8);
        x25 = (int64_t)(&vtable_GeneralAwardSet);
        if (x20 != x24) {
            do {
                if (((int32_t)(*(int32_t*)(x20))) == 23) {
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x38))) < 1) goto loc_7efdac;
                    x21 = (int64_t)((x20 + 8));
                    x26 = 0;
                    do {
                        sub_dce460(&local_8, x21, /* sret_x8= */ &local_10);
                        auto call_5_2 = GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_10);
                        x0 = (int64_t)(call_5_2);
                        if (x27 != 0) {
                            if (x28 != x27) {
                                do {
                                    if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x20))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x28) - 0x10));
                                    }
                                    x22 = (int64_t)((x28 - 64));
                                    if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x38))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x28) - 0x28));
                                    }
                                    x28 = (int64_t)(x22);
                                } while (x27 != x28);
                                x0 = (int64_t)(local_18);
                                goto loc_7efd84;
                            }
                            x0 = (int64_t)(x27);
                            loc_7efd84:
                            auto call_14_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_14_1);
                        }
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    } while (((int32_t)(x26)) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x38))));
                    goto loc_7efdac;
                }
                auto call_17_1 = GeneralAwardSet_vfunc_3_0x7f00e4(sret_x8, x20);
                x0 = (int64_t)(call_17_1);
                loc_7efdac:
                x20 = (int64_t)((x20 + 64));
            } while (x20 != x24);
        }
        if (x20 != 0) {
            if (sret_x8 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x19) - 0x10));
                    }
                    x21 = (int64_t)((x19 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x19) - 0x28));
                    }
                    x19 = (int64_t)(x21);
                } while (x20 != x19);
                x0 = (int64_t)(local_30);
                goto loc_7efe08;
            }
            x0 = (int64_t)(x20);
            loc_7efe08:
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0x7efc88..0x7eff94: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 67 basic blocks (2 unwind)
    }

    // helper @ 0x81c994 (112 bytes, 28 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = HotUILabel_getRtClass_0x93d578();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                x20->vfunc_104(arg2);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81c994..0x81ca04: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x8d33d8 (12 bytes, 3 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x40) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x8d33d8..0x8d33e4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x98fbb4 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98fbb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x98fbb4..0x98fbb8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x990ef8 (136 bytes, 34 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_990ef8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_990f68;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                }
                x22 = (int64_t)((x21 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_990f6c;
        }
        return x0;
        loc_990f68:
        x0 = (int64_t)(x20);
        loc_990f6c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x990ef8..0x990f80: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x9cba2c (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cba2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_81c54c(arg0);
        // 0x9cba2c..0x9cba30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa25cc4 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cc4..0xa25cc8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa25cd8 (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cd8..0xa25cdc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaafc64 (488 bytes, 122 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aafc64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_11beef0(x19, 68, /* sret_x8= */ &local_18);
        loc_aafd14: // loop header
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
            goto loc_aafd14;
        }
        auto call_9_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xaafc64..0xaafe4c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (6 unwind)
    }

    // helper @ 0xab5e6c (44 bytes, 11 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ab5e98(arg0, ((int32_t)((((int32_t)(arg1)) & 1))));
        *(uint8_t*)((char*)(arg0) + 0x30d) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return call_0_1;
        // 0xab5e6c..0xab5e98: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab5e98 (188 bytes, 47 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x309) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((x19) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 1;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 0;
        }
        sub_96c79c();
        auto call_3_2 = WaveManagerModule_getRtClass_0x8cf3dc();
        auto call_3_3 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_3_2);
        x0 = (int64_t)(call_3_3);
        if (x0 != 0) {
            auto call_4_1 = WaveManagerModule_getRtClass_0x8cf3dc();
            auto call_4_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_4_1);
            return sub_8d33d8(((call_4_2 == 0) ? 0 : (call_4_2 + 24)), (((int32_t)x19) & 1));
        }
        return x0;
        // 0xab5e98..0xab5f54: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaba604 (192 bytes, 48 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aba604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0, local_8 = 0;
        sub_153bb9c(&local_8);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg2) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg2) + 0x8);
        auto call_0_2 = sub_aba6c4(arg0, &local_8, arg1, &local_18, (((int32_t)(((int32_t)(arg3)))) & 1), farg0);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xaba604..0xaba6c4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaba6c4 (292 bytes, 73 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aba6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg3) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg3) + 0x8);
        auto call_0_1 = sub_71a8fc((arg0 + 1480), arg1, arg2, &local_8);
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(((int32_t)(arg4)))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_3_1 = sub_a38d18(x8, "Play_UI_Map_Screen_Dissolve", 0);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xaba6c4..0xaba7e8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc201b8 (572 bytes, 143 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c201b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_c203f4(x19, 125, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc201b8..0xc203f4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xc203f4 (280 bytes, 70 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c203f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xc203f4..0xc2050c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xd31f80 (512 bytes, 128 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d31f80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_QuestToastPopup + 768);
        *(int64_t*)(arg0) = &vtable_QuestToastPopup;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((arg0 + 284)) = 0;
        *(int64_t*)((arg0 + 276)) = 0;
        *(int64_t*)((arg0 + 268)) = 0;
        *(int64_t*)((arg0 + 260)) = 0;
        *(int32_t*)((char*)(arg0) + 0x124) = 0;
        *(int64_t*)((char*)(arg0) + 0xfc) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 296));
        *(int32_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0xffffffff00000000;
        *(int64_t*)((char*)(arg0) + 0x138) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        std::string sso_0 = "UI_QuestsToast";
        sub_ce4224(sp);
        sso_0 = "UI_QuestTinyPinatas";
        sub_ce4224(sp);
        sso_0 = "UI_Quests";
        auto call_4_1 = sub_ce4224(sp);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xd31f80..0xd32180: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xd323ac (568 bytes, 142 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d323ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0, local_c = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 296));
        x20 = (int64_t)((arg0 + 296));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x134) = farg0;
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
        *(__int128*)((arg0 + 332)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x160) = *(int64_t*)((char*)(arg2) + 0x28);
        auto call_2_1 = sub_d325e4(arg0);
        sub_ce46a4(/* sret_x8= */ sp);
        auto vcall_2_3 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        auto vcall_2_4 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        auto v2_5 = (((int32_t)((((int32_t)(local_8)) - ((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x48)))))) - ((int32_t)(*(int32_t*)((char*)(vcall_2_4) + 0x4))));
        auto v2_6 = (((int32_t)((((int32_t)(local_c)) - ((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x4c)))))) - ((int32_t)(*(int32_t*)((char*)(vcall_2_3) + 0xc))));
        arg0->vfunc_52(v2_5, v2_6, *(int32_t*)((char*)(call_2_1) + 0x48), *(int32_t*)((char*)(call_2_1) + 0x4c));
        sub_d326c0(arg0);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x21->vfunc_13();
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(arg0) + 0x174) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0xd323ac..0xd325e4: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xd325e4 (220 bytes, 55 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d325e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 296), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_d32654;
            }
        }
        x19 = 0;
        loc_d32654:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_131501c(x19);
        auto call_4_3 = sub_5e7aa4(((((call_4_2) & 1) != 0) ? g_data_0x2583df0 : g_data_0x2583dc8));
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xd325e4..0xd326c0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xd326c0 (564 bytes, 141 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d326c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 296), /* sret_x8= */ &local_38);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        x20 = (int64_t)((arg0 + 296));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_2_1);
                goto loc_d32734;
            }
        }
        x21 = 0;
        loc_d32734:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) == 2) {
            auto call_5_1 = sub_d325e4(arg0);
            sub_ce46a4(/* sret_x8= */ &local_38);
            auto vcall_5_3 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
            auto v5_4 = (((int32_t)((((int32_t)(local_40)) - ((int32_t)(*(int32_t*)((char*)(call_5_1) + 0x48)))))) - ((int32_t)(*(int32_t*)((char*)(vcall_5_3) + 0x4))));
            auto v5_5 = (((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(call_5_1) + 0x4c)))))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0xfc))));
            arg0->vfunc_52(v5_4, (((int32_t)(v5_5)) - ((int32_t)(*(int32_t*)((char*)(vcall_5_3) + 0xc)))), *(int32_t*)((char*)(call_5_1) + 0x48), (((int32_t)(*(int32_t*)((char*)(arg0) + 0xfc))) + ((int32_t)(*(int32_t*)((char*)(call_5_1) + 0x4c)))));
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            sub_d328f4(arg0, &local_20);
            if (((local_20) & 1) == 0) goto loc_d32864;
            operator_delete@plt(local_30);
            goto loc_d32864;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_d32d90(x20, /* sret_x8= */ &local_8);
        sub_d328f4(arg0, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_d32e80(arg0);
        loc_d32864:
        sub_d32b5c(arg0);
        auto call_14_2 = sub_d333cc(arg0);
        x0 = (int64_t)(call_14_2);
        return x0;
        // 0xd326c0..0xd328f4: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xd328f4 (616 bytes, 154 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d328f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0;
        auto call_0_1 = sub_d325e4(arg0);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 80);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        x21 = (int64_t)(((int32_t)(call_0_3)));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(call_0_1);
        x25 = 0x25a4618;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583ec0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_d32980: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583ed0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d32ae4;
            loc_d32990: // loop header
            auto call_2_1 = sub_78dc64(*(int64_t*)(0x2575a00));
            local_20 = 0;
            local_28 = 0;
            local_10 = 0;
            x23 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xfc));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(arg1);
            } else {
                sub_5b5b84(&local_10, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
            }
            sub_153bc90(sp, 9);
            auto call_5_2 = sub_16b8dec(x23, &local_28, &local_10, 1, 1, sp);
            x22 = (int64_t)(call_5_2);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto call_7_1 = operator_new@plt(208);
            sub_1650ea0(call_7_1, x22);
            *(int64_t*)((char*)(arg0) + 0x108) = call_7_1;
            call_7_1->vfunc_52(((int32_t)x21), (((int32_t)x25) + ((int32_t)x20)), *(int32_t*)((char*)(x26) + 0xeb8), *(int32_t*)((char*)(x27) + 0xec8));
            auto vcall_7_4 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x108));
            x0 = (int64_t)(vcall_7_4);
            return x0;
        }
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x2583ec0);
        x8 = (int64_t)(((int32_t)x0));
        if (((int32_t)(call_9_1)) == 0) goto loc_d32980;
        *(int32_t*)(&g_data_0x2583eb8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x48))) - ((int32_t)((((int32_t)x8) + ((int32_t)x21)))))));
        __cxa_guard_release@plt(g_data_0x2583ec0);
        goto loc_d32980;
        loc_d32ae4:
        auto call_11_1 = __cxa_guard_acquire@plt(g_data_0x2583ed0);
        if (((int32_t)(call_11_1)) == 0) goto loc_d32990;
        auto call_12_1 = sub_6d0e74(*(int64_t*)(x25), 100);
        *(int32_t*)(&g_data_0x2583ec8) = ((int32_t)(call_12_1));
        __cxa_guard_release@plt(g_data_0x2583ed0);
        goto loc_d32990;
        // 0xd328f4..0xd32b5c: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xd32b5c (564 bytes, 141 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d32b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = operator_new@plt(368);
        auto call_0_2 = sub_5e7aa4(g_data_0x2583e68);
        sub_163b934(call_0_1, call_0_2, 0, 0, (arg0 + 184));
        *(int64_t*)((char*)(arg0) + 0x120) = call_0_1;
        auto call_0_4 = sub_5e7aa4(g_data_0x2583e90);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        sub_163baac(call_0_1, call_0_4, ((int32_t)(call_0_5)));
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x120)) + 0x164) = 0;
        sub_163bed8(*(int64_t*)((char*)(arg0) + 0x120), 1);
        sub_163bef4(*(int64_t*)((char*)(arg0) + 0x120), 0);
        sub_163baa0(*(int64_t*)((char*)(arg0) + 0x120), 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x120)))->vfunc_18(1);
        x21 = (int64_t)(call_0_11);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        x21->vfunc_30();
        x22 = (int64_t)(call_4_3);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto vcall_8_2 = x20->vfunc_33();
        double fv8_3 = ((double)(((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x21)) / (int32_t)(((int32_t)(vcall_8_2)))))))))));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x120)))->vfunc_92(fv8_3);
        auto vcall_8_5 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x120));
        x0 = (int64_t)(vcall_8_5);
        return x0;
        // 0xd32b5c..0xd32d90: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xd32d90 (240 bytes, 60 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d32d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_6c0748(x20, /* sret_x8= */ sret_x8);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xd32d90..0xd32e80: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xd32e80 (1356 bytes, 339 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d32e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s2 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        auto call_0_1 = sub_d3490c(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_d325e4(arg0);
            x0 = (int64_t)(call_1_1);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583f18), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d330ec;
            loc_d32ed0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583f28), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d3313c;
            loc_d32ee0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583f38), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d3318c;
            loc_d32ef0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583f48), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d331dc;
            loc_d32f00: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583f58), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d3322c;
            loc_d32f10: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583f68), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d3327c;
            loc_d32f20: // loop header
            sub_153bb9c(&local_60, g_data_0x2583f08);
            x23 = (int64_t)(*(int32_t*)(&g_data_0x2583f30));
            x24 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x48));
            x25 = (int64_t)(*(int32_t*)(&g_data_0x2583f20));
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
            x20->vfunc_9(/* sret_x8= */ &local_30);
            sub_14a2e4c(&local_30, /* sret_x8= */ &local_48);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto call_13_1 = sub_78dc64(*(int64_t*)(0x25759b8));
            local_20 = 0;
            local_10 = 0;
            x20 = (int64_t)(call_13_1);
            s8 = (float)(*(float*)(&g_data_0x2583f60));
            if (((local_48) & 1) == 0) {
                local_20 = (int64_t)(local_58);
                *(__int128*)(&local_10) = *(__int128*)(&local_48);
            } else {
                sub_5b5b84(&local_10, local_58, local_50);
            }
            sub_153bb9c(sp, &local_60);
            s2 = (float)(simd_scvtf(s8)); // 0xd33024
            auto call_16_2 = sub_16b8ba8(x20, &local_10, 1, sp, 0.0f, 0.0f, s2);
            x21 = (int64_t)(call_16_2);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto call_18_1 = operator_new@plt(208);
            sub_1650ea0(call_18_1, x21);
            *(int64_t*)((char*)(arg0) + 0x118) = call_18_1;
            call_18_1->vfunc_52(*(int32_t*)(&g_data_0x2583f50), (((int32_t)((((int32_t)x23) + ((int32_t)x24)))) + ((int32_t)x25)), *(int32_t*)((char*)(call_18_1) + 0x4c), *(int32_t*)((char*)(call_18_1) + 0x50));
            auto vcall_18_4 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x118));
            x0 = (int64_t)(vcall_18_4);
            if (((local_48) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_58);
                x0 = (int64_t)(call_19_1);
            }
        }
        return x0;
        loc_d330ec:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x2583f18);
        x20 = (int64_t)(x0);
        if (((int32_t)(((int32_t)(call_22_1)))) == 0) goto loc_d32ed0;
        sub_153bc20(g_data_0x2583f08, 0, 0, 0, 255);
        __cxa_guard_release@plt(g_data_0x2583f18);
        x0 = (int64_t)(x20);
        goto loc_d32ed0;
        loc_d3313c:
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x2583f28);
        x20 = (int64_t)(x0);
        if (((int32_t)(((int32_t)(call_24_1)))) == 0) goto loc_d32ee0;
        auto call_25_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        *(int32_t*)(&g_data_0x2583f20) = ((int32_t)(call_25_1));
        __cxa_guard_release@plt(g_data_0x2583f28);
        x0 = (int64_t)(x20);
        goto loc_d32ee0;
        loc_d3318c:
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x2583f38);
        x20 = (int64_t)(x0);
        if (((int32_t)(((int32_t)(call_26_1)))) == 0) goto loc_d32ef0;
        auto call_27_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 118);
        *(int32_t*)(&g_data_0x2583f30) = ((int32_t)(call_27_1));
        __cxa_guard_release@plt(g_data_0x2583f38);
        x0 = (int64_t)(x20);
        goto loc_d32ef0;
        loc_d331dc:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x2583f48);
        x20 = (int64_t)(x0);
        if (((int32_t)(((int32_t)(call_28_1)))) == 0) goto loc_d32f00;
        auto call_29_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        *(int32_t*)(&g_data_0x2583f40) = ((int32_t)(call_29_1));
        __cxa_guard_release@plt(g_data_0x2583f48);
        x0 = (int64_t)(x20);
        goto loc_d32f00;
        loc_d3322c:
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x2583f58);
        x20 = (int64_t)(x0);
        if (((int32_t)(((int32_t)(call_30_1)))) == 0) goto loc_d32f10;
        auto call_31_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        *(int32_t*)(&g_data_0x2583f50) = ((int32_t)(call_31_1));
        __cxa_guard_release@plt(g_data_0x2583f58);
        x0 = (int64_t)(x20);
        goto loc_d32f10;
        loc_d3327c:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x2583f68);
        x8 = (int64_t)(x0);
        if (((int32_t)(call_32_1)) == 0) goto loc_d32f20;
        auto v33_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) - ((int32_t)(*(int32_t*)(&g_data_0x2583f40)))))) - ((int32_t)(*(int32_t*)(&g_data_0x2583f50))));
        *(int32_t*)(&g_data_0x2583f60) = ((int32_t)(v33_1));
        __cxa_guard_release@plt(g_data_0x2583f68);
        goto loc_d32f20;
        // 0xd32e80..0xd333cc: 339 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 49 basic blocks (4 unwind)
    }

    // helper @ 0xd333cc (1420 bytes, 355 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d333cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d9 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_18 = 0;
        float fv0_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x48)))))))));
        *(float*)((char*)(arg0) + 0xf0) = fv0_1;
        *(float*)((char*)(arg0) + 0xf4) = ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))))));
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))))));
        x20 = (int64_t)((arg0 + 240));
        x21 = (int64_t)((arg0 + 192));
        x22 = (int64_t)((arg0 + 244));
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(fv0_1);
        if (x24 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x24 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0xc8) = *(int64_t*)((char*)(arg0) + 0xc0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x24 = (int64_t)(*(int32_t*)((char*)(x24) + 0x24));
        if (*(int64_t*)((char*)(arg0) + 0xd0) != x23) {
            *(float*)(x23) = s8;
            *(float*)((char*)(x23) + 0x4) = s8;
            *(int32_t*)((char*)(x23) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x23) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0xc8) = (*(int64_t*)((char*)(arg0) + 0xc8) + 20);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) + 20));
        } else {
            auto call_4_1 = operator_new@plt(20);
            *(float*)(call_4_1) = s8;
            *(float*)((char*)(call_4_1) + 0x4) = s8;
            *(int32_t*)((char*)(call_4_1) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)(call_4_1) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)(call_4_1) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0xc8) = (call_4_1 + 20);
            *(int64_t*)((char*)(arg0) + 0xd0) = (call_4_1 + 20);
            x8 = (int64_t)((call_4_1 + 20));
            if (x23 != 0) {
                operator_delete@plt(x23);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
            }
        }
        sub_66d95c(x21, (x8 - 16), x22, 2, 0.5f);
        sub_66d95c(x21, (*(int64_t*)((char*)(arg0) + 0xc8) - 16), x22, 1, *(float*)((char*)(arg0) + 0x134));
        sub_66d95c(x21, (*(int64_t*)((char*)(arg0) + 0xc8) - 16), x20, 3, 0.5f);
        x21 = (int64_t)(call_6_4);
        s8 = (float)(0.5f);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        x21->vfunc_30();
        x22 = (int64_t)(call_10_3);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto vcall_14_2 = x22->vfunc_33();
        auto call_14_3 = sub_d34a58(arg0, ((double)((int32_t)(((int32_t)(vcall_14_2))))));
        auto call_14_4 = RtObjectIdMgr_GetInstance_0x14ead90();
        x0 = (int64_t)(call_14_4);
        x21 = (int64_t)(call_14_4);
        if ((((int32_t)(((int32_t)(call_14_3)))) & 1) != 0) {
            RtObjectIdMgr_LookupHandle_0x14f39cc(x0, x20);
            auto call_15_2 = RtWeakPtr_IsNull_0x14d926c(sp);
            if (((call_15_2) & 1) != 0) goto loc_d33688;
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 == 0) goto loc_d33688;
            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x21 = (int64_t)(call_17_1);
            goto loc_d3368c;
        }
        RtObjectIdMgr_LookupHandle_0x14f39cc(x0, x20);
        auto call_18_2 = RtWeakPtr_IsNull_0x14d926c(sp);
        if (((call_18_2) & 1) == 0) {
            auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_19_1)));
            x0 = (int64_t)(call_19_2);
            if (x0 != 0) {
                auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_20_1);
                goto loc_d336f4;
            }
        }
        x20 = 0;
        loc_d336f4:
        auto call_26_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_26_1);
        int64_t prev_x20_26 = x20;
        x20 = (int64_t)((arg0 + 216));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x22 = (int64_t)(*(int32_t*)((char*)(prev_x20_26) + 0x8));
        if (x21 == 0) {
            auto call_27_1 = operator_new@plt(104);
            auto call_27_2 = memset@plt(call_27_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_27_1;
            *(int64_t*)(call_27_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_27_2);
            x21 = (int64_t)(call_27_1);
        }
        *(int64_t*)((char*)(arg0) + 0xe0) = *(int64_t*)((char*)(arg0) + 0xd8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x24));
        if (((int32_t)x22) == 2) {
            *(__int128*)(&local_0) = simd_splat_f64x2(1.0);
        } else {
        }
        local_10 = (int64_t)(((int32_t)x9));
        local_14 = (int64_t)(((int32_t)x9));
        local_18 = 0;
        loc_d338b0:
        if (*(int64_t*)((char*)(arg0) + 0xe8) != x8) {
            *(__int128*)((char*)(x8) + 0x10) = *(__int128*)(&local_10);
            *(__int128*)(x8) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 32);
        } else {
            auto call_44_1 = sub_d353f0(x20, sp);
            x0 = (int64_t)(call_44_1);
        }
        return x0;
        loc_d33688:
        x21 = 0;
        loc_d3368c:
        RtWeakPtr_Reset_0x14d9154(sp);
        x21->vfunc_29();
        x22 = (int64_t)(call_22_3);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto vcall_31_2 = x20->vfunc_33();
        x0 = (int64_t)(vcall_31_2);
        x20 = (int64_t)((arg0 + 216));
        x22 = (int64_t)(((int32_t)(vcall_31_2)));
        x23 = (int64_t)TimeMgr::GetInstance();
        *(int64_t*)((char*)(arg0) + 0xe0) = *(int64_t*)((char*)(arg0) + 0xd8);
        local_10 = (int64_t)(((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x23))->m_curTime))));
        local_14 = (int64_t)(((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x23))->m_curTime))));
        local_18 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        d9 = (double)(((double)((int32_t)x21)));
        d10 = (double)(((double)((int32_t)x22)));
        if (*(int64_t*)((char*)(arg0) + 0xe8) != x8) {
            *(__int128*)((char*)(x8) + 0x10) = *(__int128*)(&local_10);
            *(__int128*)(x8) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 32);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xe0) + 32));
        } else {
            auto call_37_1 = sub_d353f0(x20, sp);
            x0 = (int64_t)(call_37_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        }
        local_0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
        *(float*)(&local_10) = *(float*)((char*)(x8) - 0xc);
        *(float*)(&local_14) = (*(float*)((char*)(x8) - 0xc) + s8);
        local_18 = 1;
        if (*(int64_t*)((char*)(arg0) + 0xe8) != x8) {
            *(__int128*)((char*)(x8) + 0x10) = *(__int128*)(&local_10);
            *(__int128*)(x8) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 32);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xe0) + 32));
        } else {
            auto call_40_1 = sub_d353f0(x20, sp);
            x0 = (int64_t)(call_40_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        }
        local_0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
        *(float*)(&local_10) = *(float*)((char*)(x8) - 0xc);
        *(float*)(&local_14) = ((*(float*)((char*)(arg0) + 0x134) / 3.0f) + *(float*)((char*)(x8) - 0xc));
        local_18 = 1;
        goto loc_d338b0;
        // 0xd333cc..0xd33958: 355 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 57 basic blocks (8 unwind)
    }

    // helper @ 0xd3490c (332 bytes, 83 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3490c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 296), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)((arg0 + 296));
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_d34980;
            }
        }
        x20 = 0;
        loc_d34980:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) != 2) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x19 != 0) {
                auto call_10_1 = LevelQuest_getRtClass_0x60e898();
                auto vcall_10_2 = x19->vfunc_4(call_10_1);
                x0 = (int64_t)(vcall_10_2);
                goto loc_d34a0c;
            }
        }
        x0 = 0;
        loc_d34a0c:
        return (((int32_t)x0) & 1);
        // 0xd3490c..0xd34a58: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xd34a58 (228 bytes, 57 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d34a58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 296), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_d34ac8;
            }
        }
        x19 = 0;
        loc_d34ac8:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x19 != 0) {
            auto call_5_1 = LevelQuest_getRtClass_0x60e898();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x8 = (int64_t)((((int32_t)(vcall_5_2)) ^ 1));
        } else {
            x8 = 1;
        }
        return (((int32_t)x8) & 1);
        // 0xd34a58..0xd34b3c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd353f0 (336 bytes, 84 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d353f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x25 == 0) goto loc_d3551c;
                if (((uint64_t)(x25) >> 59) == 0) goto loc_d3549c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x7ffffffffffffff;
            loc_d3549c:
            auto call_6_1 = operator_new@plt((x25 << 5));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_d354a8: // loop header
            *(__int128*)((char*)((x23 + (x24 << 5))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(__int128*)((x23 + (x24 << 5))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 5)));
            x24 = (int64_t)(((x23 + (x24 << 5)) + 32));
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
        loc_d3551c:
        x23 = 0;
        goto loc_d354a8;
        // 0xd353f0..0xd35540: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd6ca7c (156 bytes, 39 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6ca7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        arg0->vfunc_23(sp);
        if (x19 != 0) {
            operator_delete@plt(x19);
        }
        return ((uint64_t)((x21 - x19)) >> 3);
        // 0xd6ca7c..0xd6cb18: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xd6cb18 (200 bytes, 50 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6cb18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_8 = 0;
        local_0 = 0;
        arg0->vfunc_23(sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        if (x0 != x8) {
            x9 = (int64_t)(x0);
            x19 = 0;
            do {
                x10 = (int64_t)(*(int64_t*)(x9));
                if (x10 != 0) {
                    x19 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x10) + 0x1c))) != 2) ? ((int32_t)x19) : (((int32_t)x19) + 1)));
                }
                x9 = (int64_t)((x9 + 8));
            } while (x8 != x9);
            if (x0 != 0) {
                loc_d6cb84: // loop header
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_d6cb8c: // loop header
            return ((int32_t)x19);
        }
        x19 = 0;
        if (x0 != 0) goto loc_d6cb84;
        goto loc_d6cb8c;
        // 0xd6cb18..0xd6cbe0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xd74b0c (952 bytes, 238 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d74b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_5_2 = x22->vfunc_14();
                if (((int32_t)(vcall_5_2)) == ((int32_t)x21)) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto vcall_10_2 = x22->vfunc_12();
                    if (((vcall_10_2) & 1) != 0) goto loc_d74d20;
                }
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_15_2 = sub_d72814(x22);
                if (((int32_t)(call_15_2)) == 27) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto vcall_20_2 = x22->vfunc_31();
                    if (((int32_t)(vcall_20_2)) == 0) goto loc_d74d20;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        auto call_22_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_22_1);
        loc_d74cf8: // loop header
        return x0;
        loc_d74d20:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_29_2 = sub_d72814(x21);
        if (((int32_t)(call_29_2)) == 27) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 != 0) {
                auto call_35_1 = CompleteLevelNodeQuestBase_getRtClass_0x60dda0();
                auto vcall_35_2 = x21->vfunc_4(call_35_1);
                if (((vcall_35_2) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    *(int32_t*)((char*)(x21) + 0x48) = -1;
                }
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_41_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_41_2);
        goto loc_d74cf8;
        // 0xd74b0c..0xd74ec4: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 58 basic blocks (13 unwind)
    }

    // helper @ 0xd75a0c (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d75a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x98) != 0);
        // 0xd75a0c..0xd75a1c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd75a1c (360 bytes, 90 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d75a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_d6fb2c(0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            std::string sso_0 = "nar_quest_intro";
            auto call_1_2 = sub_1246048(call_1_1, sp);
            x21 = (int64_t)(((int32_t)(call_1_2)));
            if ((((int32_t)x21) & 1) != 0) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
                if (x21 == 0) {
                    auto call_5_1 = operator_new@plt(80);
                    *(int64_t*)(call_5_1) = &vtable_ActiveQuestMgr;
                    *(int64_t*)((char*)(x23) + 0xcf8) = call_5_1;
                    memset@plt((call_5_1 + 0x8), 0, 72);
                    x21 = (int64_t)(call_5_1);
                }
                sub_d74b0c(x21, ((int32_t)x20), /* sret_x8= */ sp);
                auto call_6_2 = sub_5d8abc(sp);
                if (((call_6_2) & 1) == 0) goto loc_d75b10;
                sub_d75b84(arg0, sp);
                x19 = 1;
                goto loc_d75b14;
            }
        }
        x19 = 0;
        loc_d75b1c:
        return ((int32_t)x19);
        loc_d75b10:
        x19 = 0;
        loc_d75b14:
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_d75b1c;
        // 0xd75a1c..0xd75b84: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xd75b84 (236 bytes, 59 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d75b84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(376);
        sub_d31f80();
        *(int64_t*)((char*)(arg0) + 0x98) = call_0_1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd75d30);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_d323ac(call_0_1, arg1, &local_8, 5.0f);
        auto vcall_0_4 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0x98));
        x0 = (int64_t)(vcall_0_4);
        return x0;
        // 0xd75b84..0xd75c70: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd75d30 (92 bytes, 23 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d75d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(*(int64_t*)((char*)(arg0) + 0x98));
        ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(*(int64_t*)((char*)(arg0) + 0x98));
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        return sub_d75a1c(arg0, 1);
        // 0xd75d30..0xd75d8c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd7b50c (28 bytes, 7 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b50c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xd7b50c..0xd7b528: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd8ec64 (572 bytes, 143 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8ec64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_d8eea0(x19, 123, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd8ec64..0xd8eea0: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xd8eea0 (280 bytes, 70 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8eea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xd8eea0..0xd8efb8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x10ca34c (368 bytes, 92 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ca34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftResultsScreen + 840)), 1, (&vtable_AdaptorRiftResultsScreen + 928));
        *(uint16_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorRiftResultsScreen;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        sub_14d90e4((arg0 + 280), 0);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int32_t*)((char*)(arg0) + 0x158) = 0;
        *(uint8_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int32_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        std::string sso_0 = "UI_First_Clear";
        auto call_0_4 = sub_ce4224(sp);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x10ca34c..0x10ca4bc: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x10ca818 (148 bytes, 37 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ca818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        *(uint16_t*)((char*)(arg0) + 0x110) = ((int32_t)(*(uint16_t*)(arg1)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 280), (arg1 + 8));
        x21 = (int64_t)((arg1 + 0x10));
        if ((arg0 + 272) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x20) : (arg1 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x10)) >> 1) : *(int64_t*)((char*)(arg1) + 0x18));
            sub_5afa28((arg0 + 288), v1_1, v1_2);
        }
        *(__int128*)((arg0 + 332)) = *(__int128*)((char*)(arg1) + 0x3c);
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)((char*)(arg1) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x160) = *(int64_t*)((char*)(arg1) + 0x50);
        *(uint8_t*)((char*)(arg0) + 0x168) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x58)));
        return sub_10ca8ac(arg0);
        // 0x10ca818..0x10ca8ac: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10ca8ac (2196 bytes, 549 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ca8ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0, local_8 = 0, local_80 = 0, local_90 = 0;
        std::string sso_40 = "ZombossMeter";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_40);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        sso_40 = "BackupRewardImage";
        auto call_2_1 = sub_125bf1c(x22, &sso_40);
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x210));
        x21 = (int64_t)(call_2_1);
        sso_40 = "BackupRewardSeedPacket";
        auto call_4_1 = sub_125bf1c(x22, &sso_40);
        x22 = (int64_t)(call_4_1);
        x21->vfunc_44(0);
        x22->vfunc_44(0);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x111))) == 0) {
            auto call_7_1 = sub_62d6a4();
            if (((call_7_1) & 1) != 0) {
                auto call_8_1 = sub_62d9b4();
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                local_80 = 0;
                local_40 = 14;
                local_41 = 0x7478655453505a;
                local_90 = 0;
                sub_5b5b84(&local_80, g_data_0x1c48058, 0);
                sub_81c924(arg0, &local_40, &local_80);
                x23 = (int64_t)(call_8_1);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                sso_40 = "BackupRewardAmount";
                sub_14d5980("x", *(int32_t*)((char*)(x23) + 0x58), /* sret_x8= */ &local_80);
                sub_81c924(arg0, &sso_40, &local_80);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                x20->vfunc_44(0);
                x20 = (int64_t)(*(int32_t*)((char*)(x23) + 0x20));
                if (((int32_t)(x20)) != 24) goto loc_10caf74;
                x22->vfunc_44(1);
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                x8 = (int64_t)((x23 + 40));
                if (&local_40 != x8) {
                    auto v18_1 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x38) : (x8 + 1));
                    auto v18_2 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x28)) >> 1) : *(int64_t*)((char*)(x23) + 0x30));
                    sub_5afa28(&local_40, v18_1, v18_2);
                }
                sub_91be80(x22, &local_40);
                if (((local_40) & 1) == 0) goto loc_10cac74;
                operator_delete@plt(local_50);
                goto loc_10cac74;
            }
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_20 = 0;
        local_28 = 0;
        local_40 = 14;
        local_41 = 0x7478655453505a;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 21);
        sub_14a4dc8(&local_20, "{", *(int32_t*)((char*)(arg0) + 0x188), /* sret_x8= */ &local_80);
        sub_81c924(arg0, &local_40, &local_80);
        if (((local_80) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_10caed4;
            loc_10cac00: // loop header
            if (((local_40) & 1) != 0) {
                loc_10cac08: // loop header
                operator_delete@plt(local_50);
            }
            loc_10cac10: // loop header
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_27_1 = x0->vfunc_3();
            auto call_27_2 = sub_123ef84();
            auto call_27_3 = sub_123ef84(vcall_27_1);
            auto call_27_4 = sub_62d3b4();
            auto v27_5 = ((((int32_t)(call_27_4)) < ((int32_t)(((int32_t)(call_27_3))))) ? ((int32_t)(call_27_4)) : ((int32_t)(((int32_t)(call_27_3)))));
            sub_140b7f8(x20, ((int32_t)((((int32_t)(call_27_2)) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x188)))))), v27_5, 0);
            loc_10cac74: // loop header
            auto call_28_1 = sub_ce4d8c();
            auto call_28_2 = BonusChallengeModule_getRtClass_0xd6c328();
            auto call_28_3 = sub_a84a1c(*(int64_t*)((char*)(call_28_1) + 0x3e0), call_28_2);
            x20 = (int64_t)(call_28_3);
            if (x20 != 0) {
                auto call_29_1 = sub_d6cb18(x20);
                auto call_29_2 = sub_d6ca7c(x20);
                x20 = (int64_t)(((int32_t)(call_29_2)));
                x21 = (int64_t)(((int32_t)(call_29_1)));
                if (((int32_t)(x21)) >= 1) {
                    local_40 = 0;
                    local_48 = 0;
                    local_50 = 0;
                    local_20 = 0;
                    local_28 = 0;
                    sso_40 = "BonusPerkText";
                    local_30 = 0;
                    sub_5b5b84(&local_20, "+", 8);
                    auto call_30_2 = sub_62f008();
                    sub_14a4dc8(&local_20, "{", ((int32_t)(call_30_2)), /* sret_x8= */ &local_80);
                    sub_81c924(arg0, &sso_40, &local_80);
                    if (((local_80) & 1) != 0) goto loc_10caee8;
                    if (((local_20) & 1) != 0) goto loc_10caef8;
                    loc_10cad38: // loop header
                    loc_10cad48: // loop header
                    local_40 = 0;
                    local_48 = 0;
                    local_50 = 0;
                    local_8 = 0;
                    sso_40 = "BonusObjectiveText";
                    local_18 = 0;
                    sub_5b5b84(&local_8, "[", 33);
                    sub_14a4dc8(&local_8, "{", ((int32_t)x21), /* sret_x8= */ &local_20);
                    sub_14a4dc8(&local_20, "{", ((int32_t)x20), /* sret_x8= */ &local_80);
                    sub_81c924(arg0, &sso_40, &local_80);
                    if (((local_80) & 1) != 0) goto loc_10caf0c;
                    if (((local_20) & 1) != 0) goto loc_10caf1c;
                    loc_10cade0: // loop header
                    if (((local_8) & 1) != 0) goto loc_10caf2c;
                    goto loc_10caf34;
                }
            }
            sso_40 = "BonusObjectiveText";
            sub_81cc84(arg0, &sso_40, 0);
            sso_40 = "BonusPerkText";
            sub_81cc84(arg0, &sso_40, 0);
            sso_40 = "BonusPerkIcon";
            sub_81cc84(arg0, &sso_40, 0);
            goto loc_10caf34;
        }
        operator_delete@plt(local_90);
        if (((local_20) & 1) == 0) goto loc_10cac00;
        loc_10caed4:
        operator_delete@plt(local_30);
        if (((local_40) & 1) != 0) goto loc_10cac08;
        goto loc_10cac10;
        loc_10caee8:
        operator_delete@plt(local_90);
        if (((local_20) & 1) == 0) goto loc_10cad38;
        loc_10caef8:
        operator_delete@plt(local_30);
        if (((local_40) & 1) != 0) goto loc_10cad40;
        goto loc_10cad48;
        loc_10caf0c:
        operator_delete@plt(local_90);
        if (((local_20) & 1) == 0) goto loc_10cade0;
        loc_10caf1c:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) {
            loc_10caf2c:
            operator_delete@plt(local_18);
        }
        loc_10caf34:
        auto call_54_1 = sub_10cb708(arg0);
        x0 = (int64_t)(call_54_1);
        return x0;
        loc_10caf74:
        x21->vfunc_44(1);
        sub_1292084(&local_80, x23, /* sret_x8= */ &local_40);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_40);
        sub_1421460(x21, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (((int32_t)x20) == 23) {
            *(int32_t*)((char*)(x21) + 0x28c) = ((int32_t)(0x3f4ccccd /* 0.8f */));
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        goto loc_10cac74;
        // 0x10ca8ac..0x10cb140: 549 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 104 basic blocks (19 unwind)
    }

    // helper @ 0x10cb708 (1020 bytes, 255 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cb708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x20 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            sub_81cc84(arg0, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) ? g_data_0x258a600 : g_data_0x258a618), 1);
            sub_81cc84(arg0, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) ? g_data_0x258a618 : g_data_0x258a600), 0);
            auto call_1_3 = sub_125bf1c(x19, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) ? g_data_0x258a600 : g_data_0x258a618));
            auto v1_4 = *(uint8_t*)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) == 0) ? g_data_0x258a648 : g_data_0x258a630));
            local_60 = 0;
            local_50 = 0;
            x8 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) == 0) ? g_data_0x258a648 : g_data_0x258a630));
            x19 = (int64_t)(call_1_3);
            x20 = (int64_t)(*(int64_t*)((char*)(call_1_3) + 0x238));
            if (((v1_4) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10cba4c;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_50 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_50 | 1));
                    if (x21 != 0) goto loc_10cb820;
                    goto loc_10cb830;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                loc_10cb820:
                memcpy@plt(x23, x22, x21);
                loc_10cb830:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_10cbb04(/* sret_x8= */ &local_38);
            sub_655b84(&local_50, &local_38, /* sret_x8= */ &local_20);
            x8 = (int64_t)(g_data_0x258a660);
            x22 = (int64_t)(*(int64_t*)(g_data_0x258a660));
            if (*(int64_t*)(x8) != (x8 + 0x8)) {
                x21 = (int64_t)((x8 + 8));
                loc_10cb868: // loop header
                sub_655b84(&local_50, (x22 + 56), /* sret_x8= */ sp);
                sub_9db8d0(x20, sp, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_15 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x22 = (int64_t)(prev_x8_15);
                    } while (x22 != 0);
                    goto loc_10cb8dc;
                }
                x8 = (int64_t)((x22 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                    do {
                        bool cond_18 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_18 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_18) + 0x10)));
                    } while (cond_18);
                    loc_10cb8dc:
                    if (x22 != x21) goto loc_10cb868;
                    goto loc_10cb8f4;
                }
                x22 = (int64_t)(x9);
                if (x22 != x21) goto loc_10cb868;
            }
            loc_10cb8f4:
            sub_9db8d0(x20, &local_20, 1);
            local_10 = 0;
            local_0 = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x270))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)((x19 + 624)) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)((x19 + 624));
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x278));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_10cba54;
                x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x280));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_10cb97c;
                    goto loc_10cb98c;
                }
                auto call_28_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_28_1);
                loc_10cb97c:
                memcpy@plt(x22, x21, x20);
                loc_10cb98c:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            local_68 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_31_1 = sub_6af3f4(x19, sp, 0, &local_68);
            x0 = (int64_t)(call_31_1);
            if (((local_0) & 1) != 0) goto loc_10cba14;
            if (((local_20) & 1) != 0) goto loc_10cba24;
            loc_10cb9d0: // loop header
            if (((local_38) & 1) != 0) goto loc_10cba34;
            loc_10cb9d8: // loop header
            if (((local_50) & 1) != 0) {
                loc_10cb9e0: // loop header
                auto call_35_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_35_1);
            }
        }
        loc_10cb9e8: // loop header
        return x0;
        loc_10cba14:
        auto call_38_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_38_1);
        if (((local_20) & 1) == 0) goto loc_10cb9d0;
        loc_10cba24:
        auto call_39_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_39_1);
        if (((local_38) & 1) == 0) goto loc_10cb9d8;
        loc_10cba34:
        auto call_40_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_40_1);
        if (((local_50) & 1) != 0) goto loc_10cb9e0;
        goto loc_10cb9e8;
        loc_10cba4c:
        throw_length_error_0x5ac64c(&local_50);
        loc_10cba54:
        throw_length_error_0x5ac64c(sp);
        // 0x10cb708..0x10cbb04: 255 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 62 basic blocks (4 unwind)
    }

    // helper @ 0x10cbb04 (332 bytes, 83 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cbb04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_ce51b4(/* sret_x8= */ sp);
        auto call_0_2 = sub_65632c(g_data_0x258a660, sp);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(call_0_2);
        if (x0 != (g_data_0x258a660 + 8)) {
            x8 = (int64_t)((x0 + 56));
            if (x8 == sret_x8) goto loc_10cbbc8;
            auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x38)) >> 1) : *(int64_t*)((char*)(x0) + 0x40));
            auto call_2_2 = sub_5afa28(sret_x8, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x48) : (x8 + 1)), v2_1);
            x0 = (int64_t)(call_2_2);
            goto loc_10cbbc8;
        }
        auto call_3_1 = sub_65632c(g_data_0x258a660, g_data_0x258a678);
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((call_3_1 + 56));
        if ((x0 + 56) != sret_x8) {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x38)) >> 1) : *(int64_t*)((char*)(x0) + 0x40));
            auto call_4_2 = sub_5afa28(sret_x8, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x48) : (x8 + 1)), v4_1);
            x0 = (int64_t)(call_4_2);
        }
        loc_10cbbc8:
        if (((local_0) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x10cbb04..0x10cbc50: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x10cbc54 (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cbc54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg0->vfunc_44(0);
        return sub_81c54c(arg0);
        // 0x10cbc54..0x10cbc84: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10df5b8 (1096 bytes, 274 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10df5b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_3b = 0, local_3f = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        sub_153bc10(&local_58, 170, 170, 170);
        x0 = (int64_t)(&local_48);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((x20) & 1) != 0) {
            sub_153bc90(x0, 1);
        } else {
            sub_153bb9c(x0, &local_58);
        }
        local_40 = 0;
        local_30 = 28;
        local_3f = 0;
        sub_81c994(arg0, &local_30, &local_48);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        std::string sso_30 = "UpgradeIcon";
        sub_81cc84(arg0, &sso_30, (((int32_t)((~((int32_t)x20)))) & 1));
        sso_30 = "PerkBackground";
        sub_81cc84(arg0, &sso_30, (((int32_t)x20) & 1));
        sso_30 = "ThresholdGlow";
        sub_81cc84(arg0, &sso_30, (((int32_t)x20) & 1));
        local_40 = 0;
        local_30 = 28;
        local_3f = 0;
        sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x12c), /* sret_x8= */ &local_18);
        sub_81c924(arg0, &local_30, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 20;
        local_39 = 27749;
        local_3b = 0;
        sub_81cc84(arg0, &local_30, (((int32_t)x20) & 1));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if ((((int32_t)x20) & 1) != 0) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 20;
            local_39 = 27749;
            local_3b = 0;
            auto call_18_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_30);
            x20 = (int64_t)(call_18_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (x20 != 0) {
                local_38 = 0;
                local_40 = 0;
                local_30 = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x210))) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)((x20 + 528)) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)((x20 + 528));
                } else {
                    sub_5b5b84(&local_30, *(int64_t*)((char*)(x20) + 0x220), *(int64_t*)((char*)(x20) + 0x218));
                }
                sub_14d5980("%", (((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) + 1), /* sret_x8= */ sp);
                sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
                x20->vfunc_103(&local_18);
                if (((local_18) & 1) != 0) goto loc_10df944;
                if (((local_0) & 1) != 0) goto loc_10df954;
                loc_10df8bc: // loop header
                if (((local_30) & 1) != 0) {
                    loc_10df8c4: // loop header
                    operator_delete@plt(local_40);
                }
            }
        }
        loc_10df8cc: // loop header
        sso_30 = "PerkGlowrays";
        auto call_28_1 = sub_81cc84(arg0, &sso_30, 0);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_10df944:
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_10df8bc;
        loc_10df954:
        operator_delete@plt(local_10);
        if (((local_30) & 1) != 0) goto loc_10df8c4;
        goto loc_10df8cc;
        // 0x10df5b8..0x10dfa00: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 57 basic blocks (10 unwind)
    }

    // helper @ 0x10ebc78 (16 bytes, 4 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ebc78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) + 1)));
        return sub_10ea9e0(arg0);
        // 0x10ebc78..0x10ebc88: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1105588 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto RiftOutro_getRtClass_0x1105588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b230));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b230) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("RiftOutro", call_1_2, &RiftOutro_construct_0x1105658);
            RiftOutro_registerClass_0x1105698();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b230));
        }
        return x0;
        // 0x1105588..0x11055f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1105658 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto RiftOutro_construct_0x1105658(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_11061c4();
        return call_0_1;
        // 0x1105658..0x1105698: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1105698 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto RiftOutro_registerClass_0x1105698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RiftOutro";
                auto vcall_2_1 = x0->vfunc_5(sp, &RiftOutro_buildSymbols_0x1105764, 136, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1105698..0x110575c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1105764 (1764 bytes, 441 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto RiftOutro_buildSymbols_0x1105764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b230));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x230) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("RiftOutro", call_1_2, &RiftOutro_construct_0x1105658);
            RiftOutro_registerClass_0x1105698();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x230));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x230));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x230) = call_3_1;
            auto call_3_2 = OutroModule_getRtClass_0x105f848();
            call_3_1->vfunc_8("RiftOutro", call_3_2, &RiftOutro_construct_0x1105658);
            RiftOutro_registerClass_0x1105698();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x230));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "OutroModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258b270), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_11058b8: // loop header
            auto call_7_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_7_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_7_1) + 0x10) = *(int64_t*)((char*)("onResultsScreenDismissed") + 0x10);
            *(__int128*)(call_7_1) = *(__int128*)("onResultsScreenDismissed");
            *(uint8_t*)((char*)(call_7_1) + 0x18) = 0;
            auto vcall_7_2 = arg0->vfunc_7(2, 0);
            auto call_7_3 = sub_161be6c(arg0, 6, arg1, vcall_7_2, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x258b240, call_7_3, 0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258b2a8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1105d40;
            loc_1105960: // loop header
            sso_0 = "onPerkScreenDismissed";
            auto vcall_10_1 = arg0->vfunc_7(2, 0);
            auto call_10_2 = sub_161be6c(arg0, 6, arg1, vcall_10_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x258b278, call_10_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258b2e0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1105da4;
            loc_1105a00: // loop header
            auto call_13_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_13_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            *(__int128*)((char*)(call_13_1) + 0xf) = *(__int128*)((char*)("onZombossResultsScreenDismissed") + 0xf);
            *(__int128*)(call_13_1) = *(__int128*)("onZombossResultsScreenDismissed");
            *(uint8_t*)((char*)(call_13_1) + 0x1f) = 0;
            auto vcall_13_2 = arg0->vfunc_7(2, 0);
            auto call_13_3 = sub_161be6c(arg0, 6, arg1, vcall_13_2, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x258b2b0, call_13_3, 0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_10 = 0;
            local_0 = 14;
            auto vcall_15_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, sp, 48, vcall_15_1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sso_0 = "m_attemptPlayed";
            auto vcall_17_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, sp, 52, vcall_17_1);
            sso_0 = "m_levelWasWon";
            auto vcall_19_1 = arg0->vfunc_7(3, 1);
            arg0->vfunc_13(arg1, sp, 56, vcall_19_1);
            sso_0 = "m_levelHasEnded";
            auto vcall_21_1 = arg0->vfunc_7(3, 1);
            arg0->vfunc_13(arg1, sp, 58, vcall_21_1);
            sso_0 = "m_unlockedZomboss";
            auto vcall_23_1 = arg0->vfunc_7(3, 1);
            auto vcall_23_2 = arg0->vfunc_13(arg1, sp, 57, vcall_23_1);
            x0 = (int64_t)(vcall_23_2);
            return x0;
        }
        auto call_27_1 = __cxa_guard_acquire@plt(g_data_0x258b270);
        if (((int32_t)(call_27_1)) == 0) goto loc_11058b8;
        *(int32_t*)((char*)(g_data_0x258b240) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x258b240) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x258b240) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x110834c);
        *(int64_t*)(g_data_0x258b240) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x258b240) + 0x28) = g_data_0x1108908;
        __cxa_guard_release@plt(g_data_0x258b270);
        goto loc_11058b8;
        loc_1105d40:
        auto call_29_1 = __cxa_guard_acquire@plt(g_data_0x258b2a8);
        if (((int32_t)(call_29_1)) == 0) goto loc_1105960;
        *(int32_t*)((char*)(g_data_0x258b278) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x258b278) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x258b278) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1108760);
        *(int64_t*)(g_data_0x258b278) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x258b278) + 0x28) = g_data_0x1108908;
        __cxa_guard_release@plt(g_data_0x258b2a8);
        goto loc_1105960;
        loc_1105da4:
        auto call_31_1 = __cxa_guard_acquire@plt(g_data_0x258b2e0);
        if (((int32_t)(call_31_1)) == 0) goto loc_1105a00;
        *(int32_t*)((char*)(g_data_0x258b2b0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x258b2b0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x258b2b0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1107fc0);
        *(int64_t*)(g_data_0x258b2b0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x258b2b0) + 0x28) = g_data_0x1108908;
        __cxa_guard_release@plt(g_data_0x258b2e0);
        goto loc_1105a00;
        // 0x1105764..0x1105e48: 441 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (7 unwind)
    }

    // helper @ 0x11061c4 (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11061c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(uint16_t*)((char*)(arg0) + 0x38) = 0;
        *(uint8_t*)((char*)(arg0) + 0x3a) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_RiftOutro;
        *(int32_t*)((char*)(arg0) + 0x30) = 0;
        memset@plt((arg0 + 64), 0, 72);
        auto call_0_4 = sub_632978();
        *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(call_0_4));
        return call_0_4;
        // 0x11061c4..0x11062fc: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x11062fc (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11062fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x11062fc..0x1106338: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x11066bc (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11066bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        sub_ab5e6c(call_0_1, 1);
        *(uint8_t*)((char*)(arg0) + 0x38) = 1;
        x20 = 1;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a))) == 0) {
            sub_1107314(arg0);
        }
        *(uint8_t*)((char*)(arg0) + 0x3a) = ((int32_t)x20);
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x62c5c8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_2_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_2_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_3_1 = x21->vfunc_5(1);
                x0 = (int64_t)(vcall_3_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_6_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_6_1);
        }
        *(int32_t*)((char*)(arg0) + 0x30) = 1;
        return x0;
        // 0x11066bc..0x1106780: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1106780 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1106780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x62c5c8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(0);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        auto call_5_1 = sub_ce4d8c();
        auto call_5_2 = sub_ab5e6c(call_5_1, 1);
        *(uint8_t*)((char*)(arg0) + 0x38) = 0;
        x0 = (int64_t)(call_5_2);
        x20 = 1;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a))) == 0) {
            auto call_6_1 = sub_1107314(arg0);
            x0 = (int64_t)(call_6_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x3a) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x20);
        return x0;
        // 0x1106780..0x1106840: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1106840 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1106840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) != 3) {
            if (((int32_t)x8) == 2) goto loc_11068c8;
            if (((int32_t)x8) != 1) {
                loc_11068ec:
                return x0;
            }
            sub_d6f850();
            auto call_3_2 = sub_d75a0c();
            x0 = (int64_t)(call_3_2);
            if (((x0) & 1) != 0) goto loc_11068e4;
            auto call_4_1 = sub_d6f850();
            auto call_4_2 = sub_d75a1c(call_4_1, 1);
            x0 = (int64_t)(call_4_2);
            if (((x0) & 1) != 0) goto loc_11068e4;
            auto call_5_1 = sub_62feb8();
            x0 = (int64_t)(call_5_1);
            if (((x0) & 1) != 0) goto loc_11068e4;
            auto call_6_1 = sub_d6f850();
            auto call_6_2 = sub_d75a1c(call_6_1, 1);
            x0 = (int64_t)(call_6_2);
            x8 = 2;
            goto loc_11068e8;
        }
        auto call_7_1 = sub_62feb8();
        if (((call_7_1) & 1) != 0) {
            return sub_1106984(arg0);
        }
        return sub_1106fa8(arg0);
        loc_11068c8:
        sub_d6f850();
        auto call_9_2 = sub_d75a0c();
        x0 = (int64_t)(call_9_2);
        if (((x0) & 1) == 0) {
            auto call_10_1 = sub_d6f850();
            auto call_10_2 = sub_d75a1c(call_10_1, 1);
            x0 = (int64_t)(call_10_2);
            if (((x0) & 1) == 0) {
                loc_11068e4:
                x8 = 3;
                loc_11068e8:
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x8);
            }
        }
        goto loc_11068ec;
        // 0x1106840..0x1106908: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1106908 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1106908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96c79c(*(int64_t*)(0x2513070), 0xa25cc4);
        // 0x1106908..0x1106920: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1106984 (1572 bytes, 393 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1106984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_148 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_60 = 0, local_6c = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_9a = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_e8 = 0, local_f0 = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = 7;
        auto call_0_1 = operator_new@plt(528);
        sub_81c094();
        *(uint8_t*)((char*)(call_0_1) + 0x11a) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x118) = 0;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftZombossProgress + 840)), 1, (&vtable_AdaptorRiftZombossProgress + 928));
        *(int64_t*)(call_0_1) = &vtable_AdaptorRiftZombossProgress;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        sub_14d90e4((call_0_1 + 288), 0);
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x158) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x160) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x170) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x188) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x190) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x198) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x140) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x178) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        memset@plt((call_0_1 + 424), 0, 97);
        *(int64_t*)((char*)(arg0) + 0x28) = call_0_1;
        local_9a = 0;
        local_98 = 0;
        local_90 = 0;
        sub_14d90e4(((char*)(&local_90) + 16), 0);
        local_b0 = 0;
        local_b8 = 0;
        local_a8 = 0;
        local_f0 = 0;
        local_148 = 0;
        local_140 = 0;
        local_128 = 0;
        local_130 = 0;
        local_90 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) - 1))));
        auto call_0_7 = sub_62daf4();
        local_98 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1))));
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (arg0 + 8));
        sub_14d90fc(&local_30, &local_28);
        local_10 = 0;
        local_20 = 0;
        auto call_0_11 = operator_new@plt(32);
        local_20 = (int64_t)(call_0_11);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_0_11) + 0xf) = *(__int128*)((char*)("onZombossResultsScreenDismissed") + 0xf);
        *(__int128*)(call_0_11) = *(__int128*)("onZombossResultsScreenDismissed");
        *(uint8_t*)((char*)(call_0_11) + 0x1f) = 0;
        sub_68c408(&local_38, &local_30, &local_10);
        sub_14d91c8(((char*)(&local_90) + 16), &local_38);
        x19 = (int64_t)(((char*)(&local_90) + 16));
        x21 = (int64_t)(&local_38);
        x22 = (int64_t)(((char*)(&local_90) + 24));
        x24 = (int64_t)(&local_90);
        if (((local_a8) & 1) == 0) {
            local_a8 = 0;
        } else {
            *(uint8_t*)(local_b8) = 0;
            local_b0 = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)((x21 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 8)) + 0x10) = 0;
        *(int64_t*)((x21 + 8)) = 0;
        *(__int128*)(x22) = *(__int128*)((x21 + 8));
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x21 + 8)) + 0x10);
        *(__int128*)((char*)((x24 + 56)) + 0xc) = *(__int128*)(&local_6c);
        *(__int128*)((x24 + 56)) = *(__int128*)(&local_60);
        local_e8 = (int64_t)(local_80);
        local_f0 = (int64_t)(((int32_t)(local_88)));
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x21 = (int64_t)((x24 + 152));
        x26 = (int64_t)((x24 + 56));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        sub_6ee24c(x21, (arg0 + 64));
        sub_6ee24c(((char*)(&local_90) + 176), (arg0 + 88), /* sret_x8= */ &local_90);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x11a) = ((int32_t)(local_9a));
        *(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x118) = ((int32_t)(local_98));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x110) = local_90;
        RtWeakPtr_CopyAssign_0x14d920c((*(int64_t*)((char*)(arg0) + 0x28) + 288), x19);
        x21 = (int64_t)(((char*)(&local_90) + 176));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x27 = (int64_t)(&local_90);
        if ((x25 + 272) != x27) {
            sub_5afa28((x25 + 296), ((((local_a8) & 1) != 0) ? local_b8 : (x22 + 1)), ((((local_a8) & 1) == 0) ? ((uint64_t)(local_a8) >> 1) : local_b0));
        }
        *(__int128*)((x25 + 340)) = *(__int128*)((char*)(x26) + 0xc);
        *(__int128*)((x25 + 328)) = *(__int128*)(x26);
        *(int64_t*)((char*)(x25) + 0x168) = local_e8;
        *(uint8_t*)((char*)(x25) + 0x170) = ((int32_t)(local_f0));
        *(__int128*)((x25 + 396)) = *(__int128*)((char*)((x24 + 112)) + 0xc);
        *(__int128*)((char*)(x25) + 0x180) = *(__int128*)((x24 + 112));
        *(int64_t*)((char*)(x25) + 0x1a0) = local_120;
        if ((x25 + 272) != x27) {
            x8 = (int64_t)(local_130);
            if (x8 != 0) {
                x22 = (int64_t)((x25 + 424));
                if ((uint64_t)(x8) > (uint64_t)((*(int64_t*)((char*)(x25) + 0x1b8) << 6))) {
                    x0 = (int64_t)(*(int64_t*)(x22));
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                        *(int64_t*)((char*)(x22) + 0x10) = 0;
                        *(int64_t*)(x22) = 0;
                        x8 = (int64_t)(local_130);
                    }
                    if ((x8 & (1ULL << 63)) != 0) goto loc_1106e9c;
                    auto call_13_1 = operator_new@plt(((((uint64_t)((x8 - 1)) >> 6) + 1) << 3));
                    *(int64_t*)((char*)(x25) + 0x1a8) = call_13_1;
                    *(int64_t*)((char*)(x25) + 0x1b0) = 0;
                    *(int64_t*)((char*)(x25) + 0x1b8) = (((uint64_t)((x8 - 1)) >> 6) + 1);
                    x0 = (int64_t)(call_13_1);
                    x22 = (int64_t)(((uint64_t)((x8 - 1)) >> 6));
                    goto loc_1106d0c;
                }
                x0 = (int64_t)(*(int64_t*)(x22));
                x22 = (int64_t)(((uint64_t)((x8 - 1)) >> 6));
                loc_1106d0c:
                memmove@plt(x0, local_128, ((x22 << 3) + 8));
                x8 = (int64_t)(local_130);
            }
            *(int64_t*)((char*)(x25) + 0x1b0) = x8;
        }
        x22 = (int64_t)((x25 + 448));
        if (x22 != x21) {
            x8 = (int64_t)(local_148);
            if (x8 != 0) {
                if ((uint64_t)(x8) > (uint64_t)((*(int64_t*)((char*)(x25) + 0x1d0) << 6))) {
                    x0 = (int64_t)(*(int64_t*)(x22));
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                        *(int64_t*)((char*)(x22) + 0x10) = 0;
                        *(int64_t*)(x22) = 0;
                        x8 = (int64_t)(local_148);
                    }
                    if ((x8 & (1ULL << 63)) != 0) goto loc_1106ea4;
                    auto call_23_1 = operator_new@plt(((((uint64_t)((x8 - 1)) >> 6) + 1) << 3));
                    *(int64_t*)((char*)(x25) + 0x1c0) = call_23_1;
                    *(int64_t*)((char*)(x25) + 0x1c8) = 0;
                    *(int64_t*)((char*)(x25) + 0x1d0) = (((uint64_t)((x8 - 1)) >> 6) + 1);
                    x0 = (int64_t)(call_23_1);
                    x21 = (int64_t)(((uint64_t)((x8 - 1)) >> 6));
                    goto loc_1106d8c;
                }
                x0 = (int64_t)(*(int64_t*)(x22));
                x21 = (int64_t)(((uint64_t)((x8 - 1)) >> 6));
                loc_1106d8c:
                memmove@plt(x0, local_140, ((x21 << 3) + 8));
                x8 = (int64_t)(local_148);
            }
            *(int64_t*)((char*)(x25) + 0x1c8) = x8;
        }
        sub_81c4fc(*(int64_t*)((char*)(arg0) + 0x28));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_28_1 = operator_new@plt(72);
            memset@plt(call_28_1, 0, 72);
            *(int64_t*)(call_28_1) = &vtable_AudioMgr;
            *(int64_t*)((call_28_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_28_1;
            *(int64_t*)((char*)(call_28_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_28_1) + 0x10) = (call_28_1 + 0x18);
            auto call_28_3 = operator_new@plt(16);
            *(int32_t*)(call_28_3) = 0;
            *(int64_t*)((char*)(call_28_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_28_1 + 56)), call_28_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_28_1 + 48)), call_28_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_28_1) + 0x28) = call_28_3;
            *(int64_t*)((char*)(call_28_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Rift_Battle_Zomboss_Won", 0);
        x0 = (int64_t)(local_140);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_128);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        auto call_35_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_35_1);
        return x0;
        loc_1106e9c:
        throw_length_error_0x5ac8b8(x22);
        loc_1106ea4:
        throw_length_error_0x5ac8b8(x22);
        // 0x1106984..0x1106fa8: 393 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 65 basic blocks (9 unwind)
    }

    // helper @ 0x1106fa8 (876 bytes, 219 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1106fa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_58 = 0, local_64 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_e0 = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = 4;
        auto call_0_1 = operator_new@plt(400);
        sub_10ca34c();
        *(int64_t*)((char*)(arg0) + 0x18) = call_0_1;
        sub_81c4fc(call_0_1);
        local_88 = 0;
        sub_14d90e4(((char*)(&local_88) + 8), 0);
        local_a0 = 0;
        local_a8 = 0;
        local_98 = 0;
        local_e0 = 0;
        local_88 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1))));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 8));
        sub_14d90fc(&local_28, &local_20);
        local_0 = 0;
        local_10 = 0;
        auto call_0_8 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_8);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_8) + 0x10) = *(int64_t*)((char*)("onResultsScreenDismissed") + 0x10);
        *(__int128*)(call_0_8) = *(__int128*)("onResultsScreenDismissed");
        *(uint8_t*)((char*)(call_0_8) + 0x18) = 0;
        sub_68c408(&local_30, &local_28, sp);
        sub_14d91c8(((char*)(&local_88) + 8), &local_30);
        x19 = (int64_t)(((char*)(&local_88) + 8));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((char*)(&local_88) + 16));
        x23 = (int64_t)(&local_88);
        x24 = (int64_t)(&local_30);
        if (((local_98) & 1) == 0) {
            local_98 = 0;
        } else {
            *(uint8_t*)(local_a8) = 0;
            local_a0 = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)((x24 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x24 + 8)) + 0x10) = 0;
        *(int64_t*)((x24 + 8)) = 0;
        *(__int128*)(x21) = *(__int128*)((x24 + 8));
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((x24 + 8)) + 0x10);
        *(__int128*)((char*)((x23 + 48)) + 0xc) = *(__int128*)(&local_64);
        *(__int128*)((x23 + 48)) = *(__int128*)(&local_58);
        local_e0 = (int64_t)(((int32_t)(local_80)));
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_10ca818(*(int64_t*)((char*)(arg0) + 0x18), &local_88);
        auto call_5_4 = sub_631f34();
        if (((call_5_4) & 1) != 0) {
            sub_63210c();
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_8_1 = operator_new@plt(72);
            memset@plt(call_8_1, 0, 72);
            *(int64_t*)(call_8_1) = &vtable_AudioMgr;
            *(int64_t*)((call_8_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
            auto call_8_3 = operator_new@plt(16);
            *(int32_t*)(call_8_3) = 0;
            *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Rift_Battle_Won", 0);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x1106fa8..0x1107314: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (7 unwind)
    }

    // helper @ 0x1107314 (1448 bytes, 362 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1107314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_8 = 0;
        auto call_0_1 = sub_62feb8(arg0);
        if (((call_0_1) & 1) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0) {
                auto call_2_1 = sub_62d6a4();
                if (((call_2_1) & 1) == 0) goto loc_1107450;
                sub_62db98();
            }
        }
        auto call_4_1 = sub_62feb8();
        x0 = (int64_t)(call_4_1);
        if (((x0) & 1) != 0) {
            loc_1107360: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0) {
                auto call_6_1 = sub_630308();
                x20 = (int64_t)(((int32_t)(call_6_1)));
            } else {
                x20 = 0;
            }
            auto call_8_1 = sub_62daf4();
            sub_633170((((int32_t)x20) & 1), ((int32_t)(call_8_1)));
            sub_633220(0, &local_54, &local_50, &local_3c);
            sub_633220(1, &local_4c, &local_48, &local_38);
            sub_633220(2, &local_44, &local_40, &local_34);
            *(__int128*)(&local_10) = 0.0;
            *(__int128*)(&local_20) = 0.0;
            *(__int128*)(&local_0) = 0.0;
            sub_5b25a8(sp, 64);
            local_8 = (int64_t)((local_8 + 1));
            x8 = (int64_t)(local_0);
            x9 = (int64_t)(((uint64_t)(local_8) >> 6));
            x10 = (int64_t)((1 << ((local_8 & 63) & 63)));
            if (((int32_t)(local_50)) != 0) {
                x10 = (int64_t)((*(int64_t*)((char*)(x8) + (x9 << 3)) | x10));
            } else {
                x10 = (int64_t)((*(int64_t*)((char*)(x8) + (x9 << 3)) & (~x10)));
            }
            *(int64_t*)((char*)(x8) + (x9 << 3)) = x10;
            x9 = (int64_t)(local_8);
            x10 = (int64_t)(local_10);
            if (x9 == (x10 << 6)) {
                if (x9 < 0) goto loc_1107850;
                if ((uint64_t)(x9) <= (uint64_t)(0x3ffffffffffffffe)) {
                    auto v14_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x9 + 64) & 0xffffffffffffffc0))) ? ((x9 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                } else {
                }
                sub_5b25a8(sp);
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(local_8);
            }
            local_8 = (int64_t)((x9 + 1));
            int64_t prev_x9_21 = x9;
            x9 = (int64_t)((1 << ((x9 & 63) & 63)));
            x10 = (int64_t)(((uint64_t)(prev_x9_21) >> 6));
            if (((int32_t)(local_48)) != 0) {
                x9 = (int64_t)((*(int64_t*)((char*)(x8) + (x10 << 3)) | x9));
            } else {
                x9 = (int64_t)((*(int64_t*)((char*)(x8) + (x10 << 3)) & (~x9)));
            }
            *(int64_t*)((char*)(x8) + (x10 << 3)) = x9;
            x9 = (int64_t)(local_8);
            x10 = (int64_t)(local_10);
            if (x9 == (x10 << 6)) {
                if (x9 < 0) goto loc_1107858;
                if ((uint64_t)(x9) <= (uint64_t)(0x3ffffffffffffffe)) {
                    auto v27_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x9 + 64) & 0xffffffffffffffc0))) ? ((x9 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                } else {
                }
                sub_5b25a8(sp);
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(local_8);
            }
            local_8 = (int64_t)((x9 + 1));
            int64_t prev_x9_30 = x9;
            x9 = (int64_t)((1 << ((x9 & 63) & 63)));
            x10 = (int64_t)(((uint64_t)(prev_x9_30) >> 6));
            if (((int32_t)(local_40)) != 0) {
                x9 = (int64_t)((*(int64_t*)((char*)(x8) + (x10 << 3)) | x9));
            } else {
                x9 = (int64_t)((*(int64_t*)((char*)(x8) + (x10 << 3)) & (~x9)));
            }
            *(int64_t*)((char*)(x8) + (x10 << 3)) = x9;
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_20);
            x20 = (int64_t)((sp + 24));
            if (x9 == (x8 << 6)) {
                if (x9 < 0) goto loc_1107860;
                if ((uint64_t)(x9) <= (uint64_t)(0x3ffffffffffffffe)) {
                    auto v36_1 = (((uint64_t)((x8 << 7)) < (uint64_t)(((x9 + 64) & 0xffffffffffffffc0))) ? ((x9 + 64) & 0xffffffffffffffc0) : (x8 << 7));
                } else {
                }
                sub_5b25a8(x20);
                x9 = (int64_t)(local_20);
            }
            local_20 = (int64_t)((x9 + 1));
            x8 = (int64_t)(local_18);
            int64_t prev_x9_39 = x9;
            x9 = (int64_t)((1 << ((x9 & 63) & 63)));
            x10 = (int64_t)(((uint64_t)(prev_x9_39) >> 6));
            if (((int32_t)(local_54)) != 0) {
                x9 = (int64_t)((*(int64_t*)((char*)(x8) + (x10 << 3)) | x9));
            } else {
                x9 = (int64_t)((*(int64_t*)((char*)(x8) + (x10 << 3)) & (~x9)));
            }
            *(int64_t*)((char*)(x8) + (x10 << 3)) = x9;
            x9 = (int64_t)(local_20);
            x10 = (int64_t)(local_28);
            if (x9 == (x10 << 6)) {
                if (x9 < 0) goto loc_1107868;
                if ((uint64_t)(x9) <= (uint64_t)(0x3ffffffffffffffe)) {
                    auto v45_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x9 + 64) & 0xffffffffffffffc0))) ? ((x9 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                } else {
                }
                sub_5b25a8(x20);
                x8 = (int64_t)(local_18);
                x9 = (int64_t)(local_20);
            }
            local_20 = (int64_t)((x9 + 1));
            int64_t prev_x9_48 = x9;
            x9 = (int64_t)((1 << ((x9 & 63) & 63)));
            x10 = (int64_t)(((uint64_t)(prev_x9_48) >> 6));
            if (((int32_t)(local_4c)) != 0) {
                x9 = (int64_t)((*(int64_t*)((char*)(x8) + (x10 << 3)) | x9));
            } else {
                x9 = (int64_t)((*(int64_t*)((char*)(x8) + (x10 << 3)) & (~x9)));
            }
            *(int64_t*)((char*)(x8) + (x10 << 3)) = x9;
            x9 = (int64_t)(local_20);
            x10 = (int64_t)(local_28);
            if (x9 == (x10 << 6)) {
                if (x9 < 0) goto loc_1107870;
                if ((uint64_t)(x9) <= (uint64_t)(0x3ffffffffffffffe)) {
                    auto v54_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x9 + 64) & 0xffffffffffffffc0))) ? ((x9 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                } else {
                }
                sub_5b25a8(x20);
                x8 = (int64_t)(local_18);
                x9 = (int64_t)(local_20);
            }
            local_20 = (int64_t)((x9 + 1));
            int64_t prev_x9_57 = x9;
            x9 = (int64_t)((1 << ((x9 & 63) & 63)));
            x10 = (int64_t)(((uint64_t)(prev_x9_57) >> 6));
            if (((int32_t)(local_44)) != 0) {
                x9 = (int64_t)((*(int64_t*)((char*)(x8) + (x10 << 3)) | x9));
            } else {
                x9 = (int64_t)((*(int64_t*)((char*)(x8) + (x10 << 3)) & (~x9)));
            }
            *(int64_t*)((char*)(x8) + (x10 << 3)) = x9;
            x21 = (int64_t)((arg0 + 64));
            if (x21 != sp) {
                x8 = (int64_t)(local_8);
                if (x8 != 0) {
                    if ((uint64_t)(x8) > (uint64_t)((*(int64_t*)((char*)(arg0) + 0x50) << 6))) {
                        x0 = (int64_t)(*(int64_t*)(x21));
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                            *(int64_t*)((char*)(x21) + 0x8) = 0;
                            *(int64_t*)((char*)(x21) + 0x10) = 0;
                            *(int64_t*)(x21) = 0;
                            x8 = (int64_t)(local_8);
                        }
                        if ((x8 & (1ULL << 63)) != 0) goto loc_1107878;
                        auto call_66_1 = operator_new@plt(((((uint64_t)((x8 - 1)) >> 6) + 1) << 3));
                        *(int64_t*)((char*)(arg0) + 0x40) = call_66_1;
                        *(int64_t*)((char*)(arg0) + 0x48) = 0;
                        *(int64_t*)((char*)(arg0) + 0x50) = (((uint64_t)((x8 - 1)) >> 6) + 1);
                        x0 = (int64_t)(call_66_1);
                        x21 = (int64_t)(((uint64_t)((x8 - 1)) >> 6));
                        goto loc_110776c;
                    }
                    x0 = (int64_t)(*(int64_t*)(x21));
                    x21 = (int64_t)(((uint64_t)((x8 - 1)) >> 6));
                    loc_110776c:
                    memmove@plt(x0, local_0, ((x21 << 3) + 8));
                    x8 = (int64_t)(local_8);
                }
                *(int64_t*)((char*)(arg0) + 0x48) = x8;
            }
            x21 = (int64_t)((arg0 + 88));
            if (x21 != x20) {
                x8 = (int64_t)(local_20);
                if (x8 != 0) {
                    if ((uint64_t)(x8) > (uint64_t)((*(int64_t*)((char*)(arg0) + 0x68) << 6))) {
                        x0 = (int64_t)(*(int64_t*)(x21));
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                            *(int64_t*)((char*)(x21) + 0x8) = 0;
                            *(int64_t*)((char*)(x21) + 0x10) = 0;
                            *(int64_t*)(x21) = 0;
                            x8 = (int64_t)(local_20);
                        }
                        if ((x8 & (1ULL << 63)) != 0) goto loc_1107880;
                        auto call_76_1 = operator_new@plt(((((uint64_t)((x8 - 1)) >> 6) + 1) << 3));
                        *(int64_t*)((char*)(arg0) + 0x58) = call_76_1;
                        *(int64_t*)((char*)(arg0) + 0x60) = 0;
                        *(int64_t*)((char*)(arg0) + 0x68) = (((uint64_t)((x8 - 1)) >> 6) + 1);
                        x0 = (int64_t)(call_76_1);
                        x20 = (int64_t)(((uint64_t)((x8 - 1)) >> 6));
                        goto loc_11077ec;
                    }
                    x0 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)(((uint64_t)((x8 - 1)) >> 6));
                    loc_11077ec:
                    memmove@plt(x0, local_18, ((x20 << 3) + 8));
                    x8 = (int64_t)(local_20);
                }
                *(int64_t*)((char*)(arg0) + 0x60) = x8;
            }
            sub_11078bc(arg0);
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_83_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_83_1);
            }
        }
        loc_1107824:
        return x0;
        loc_1107450:
        sub_62daf4();
        auto call_15_2 = sub_62d654();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(((int32_t)(call_15_2)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_17_1 = x8->vfunc_3();
        sub_123ef8c(vcall_17_1, ((int32_t)x20));
        auto call_17_3 = sub_62d280();
        *(uint8_t*)((char*)(arg0) + 0x39) = ((int32_t)((((int32_t)(call_17_3)) & 1)));
        auto call_17_4 = sub_62feb8();
        x0 = (int64_t)(call_17_4);
        if (((x0) & 1) != 0) goto loc_1107360;
        goto loc_1107824;
        loc_1107850:
        throw_length_error_0x5ac8b8(sp);
        loc_1107858:
        throw_length_error_0x5ac8b8(sp);
        loc_1107860:
        throw_length_error_0x5ac8b8(x20);
        loc_1107868:
        throw_length_error_0x5ac8b8(x20);
        loc_1107870:
        throw_length_error_0x5ac8b8(x20);
        loc_1107878:
        throw_length_error_0x5ac8b8(x21);
        loc_1107880:
        throw_length_error_0x5ac8b8(x21);
        // 0x1107314..0x11078bc: 362 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 99 basic blocks (1 unwind)
    }

    // helper @ 0x11078bc (1796 bytes, 449 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11078bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_37 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_88 = 0, local_90 = 0, local_98 = 0;
        auto call_0_1 = sub_62daf4(arg0);
        sub_632e78(((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))), ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))), ((int32_t)(call_0_1)), /* sret_x8= */ &local_88);
        auto call_0_3 = sub_62daf4();
        sub_632ff4((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) - 1), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0), ((int32_t)(call_0_3)), /* sret_x8= */ &local_68);
        local_48 = (int64_t)(&vtable_GeneralAwardSet);
        sub_7de3f8(((char*)(&local_48) + 8), ((char*)(&local_88) + 8), /* sret_x8= */ &local_48);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((char*)(&local_48) + 8));
        x25 = (int64_t)(&vtable_GeneralAwardSet);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x38))) != 0) {
            GeneralAwardSet_vfunc_4_0x7eff94(&local_48, &local_68);
            sub_7efc88(&local_48, /* sret_x8= */ &local_28);
            if (x22 == 0) goto loc_11079d4;
            x21 = (int64_t)(((char*)(&local_48) + 16));
            if (x23 == x22) goto loc_11079e0;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x10));
                }
                x24 = (int64_t)((x23 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x28));
                }
                x23 = (int64_t)(x24);
            } while (x22 != x23);
            x0 = (int64_t)(local_50);
            goto loc_11079e4;
        }
        loc_1107a0c:
        sub_12c8518(&local_28);
        x21 = (int64_t)((arg0 + 0x70));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x70)));
        if (*(int64_t*)(x21) != 0) {
            x20 = (int64_t)((arg0 + 0x78));
            x23 = (int64_t)(*(int64_t*)((arg0 + 0x78)));
            if (*(int64_t*)(x20) == x22) goto loc_1107a70;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x28))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x18));
                }
                x24 = (int64_t)((x23 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x30));
                }
                x23 = (int64_t)(x24);
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(x21));
            goto loc_1107a74;
        }
        x20 = (int64_t)((arg0 + 120));
        loc_1107a84:
        *(int64_t*)((char*)(arg0) + 0x70) = local_28;
        *(int64_t*)(x20) = local_30;
        *(int64_t*)((char*)(arg0) + 0x80) = local_38;
        auto call_25_1 = sub_63335c();
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) >= ((int32_t)(call_25_1))) {
            sub_6331d4();
            sub_62d5ec();
            sub_62d504();
            sub_633364();
        }
        std::string sso_28 = "UICoinBank";
        auto call_27_1 = sub_5beb44(&sso_28);
        x20 = (int64_t)(call_27_1);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_30_1 = operator_new@plt(232);
            sub_9ea554(call_30_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x0->vfunc_3();
        if (x20 != 0) {
            auto call_32_1 = sub_123e72c();
            sub_c215cc(x20, ((int32_t)(call_32_1)));
        }
        auto call_33_1 = sub_8bf6fc();
        local_38 = 0;
        local_28 = 28;
        local_37 = 0;
        auto call_33_2 = sub_5e9cc8(22);
        local_10 = 0;
        local_20 = 0;
        auto call_33_3 = strlen@plt(call_33_2);
        x20 = (int64_t)(call_33_1);
        x21 = (int64_t)(call_33_2);
        x22 = (int64_t)(call_33_3);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_10 | 1));
                if (x22 != 0) goto loc_1107be0;
                goto loc_1107bf0;
            }
            auto call_37_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_37_1);
            loc_1107be0:
            memcpy@plt(x23, x21, x22);
            loc_1107bf0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            GeneralAwardSet_vfunc_6_0x7f0530(&local_88, x20, 22, &local_28, &local_10);
            if (((local_10) & 1) == 0) {
                if (((local_28) & 1) != 0) goto loc_1107c38;
                loc_1107c1c: // loop header
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0) goto loc_1107c48;
                goto loc_1107cb4;
            }
            operator_delete@plt(local_20);
            if (((local_28) & 1) == 0) goto loc_1107c1c;
            loc_1107c38:
            operator_delete@plt(local_38);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0) {
                loc_1107c48:
                auto call_45_1 = sub_8bf6fc();
                local_38 = 0;
                local_28 = 28;
                local_37 = 0;
                sub_14d5764("Zomboss Victory Attempt %d", *(int32_t*)((char*)(arg0) + 0x34), /* sret_x8= */ &local_10);
                GeneralAwardSet_vfunc_6_0x7f0530(&local_68, call_45_1, 23, &local_28, &local_10);
                x20 = (int64_t)(call_45_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
            }
            loc_1107cb4:
            auto call_49_1 = sub_635478();
            x0 = (int64_t)(call_49_1);
            x19 = (int64_t)((x25 + 16));
            if (x20 != 0) {
                if (x21 != x20) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                        }
                        x22 = (int64_t)((x21 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                        }
                        x21 = (int64_t)(x22);
                    } while (x20 != x21);
                    x0 = (int64_t)(local_50);
                    goto loc_1107d10;
                }
                x0 = (int64_t)(x20);
                loc_1107d10:
                auto call_58_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_58_1);
            }
            if (x19 != 0) {
                if (x20 != x19) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        x21 = (int64_t)((x20 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                        }
                        x20 = (int64_t)(x21);
                    } while (x19 != x20);
                    x0 = (int64_t)(local_70);
                    goto loc_1107d6c;
                }
                x0 = (int64_t)(x19);
                loc_1107d6c:
                auto call_68_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_68_1);
            }
            local_88 = (int64_t)((x25 + 16));
            x19 = (int64_t)(local_90);
            if (x19 != 0) {
                x20 = (int64_t)(local_98);
                if (x20 != x19) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        x21 = (int64_t)((x20 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                        }
                        x20 = (int64_t)(x21);
                    } while (x19 != x20);
                    x0 = (int64_t)(local_90);
                    goto loc_1107dcc;
                }
                x0 = (int64_t)(x19);
                loc_1107dcc:
                local_98 = (int64_t)(x19);
                auto call_78_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_78_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_10);
        loc_11079d4:
        x21 = (int64_t)(((char*)(&local_48) + 16));
        loc_11079f4:
        local_50 = (int64_t)(local_30);
        *(int64_t*)(x21) = local_38;
        goto loc_1107a0c;
        loc_11079e0:
        x0 = (int64_t)(x22);
        loc_11079e4:
        operator_delete@plt(x0);
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        goto loc_11079f4;
        loc_1107a70:
        x0 = (int64_t)(x22);
        loc_1107a74:
        *(int64_t*)(x20) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        goto loc_1107a84;
        // 0x11078bc..0x1107fc0: 449 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 37 stack-frame save/restore/adjust; 130 basic blocks (8 unwind)
    }

    // helper @ 0x1107fc0 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1107fc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        sub_9cba2c(*(int64_t*)((char*)(arg0) + 0x28));
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        x20 = (int64_t)((arg0 + 0x70));
        if (*(int64_t*)(x20) != *(int64_t*)((char*)(x20) + 0x8)) {
            *(int32_t*)((char*)(arg0) + 0x30) = 8;
            local_38 = 1;
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x1108280);
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            local_40 = (int64_t)(g_data_0x1108908);
            auto call_1_1 = sub_6339a0();
            auto call_1_2 = sub_885d74(&local_18, call_1_1, arg0, 22, 1);
            x0 = (int64_t)(call_1_2);
        } else {
            *(int32_t*)((char*)(arg0) + 0x30) = 9;
            auto call_2_1 = sub_ce4d8c();
            sub_153bc20(&local_8, 255, 255, 255, 255);
            local_38 = 1;
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x1108854);
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            local_40 = (int64_t)(g_data_0x1108908);
            auto call_2_3 = sub_aba604(call_2_1, &local_8, &local_18, 1, 1.0f);
            x0 = (int64_t)(call_2_3);
        }
        return x0;
        // 0x1107fc0..0x1108110: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1108280 (204 bytes, 51 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1108280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = 9;
        auto call_0_1 = sub_ce4d8c(arg0);
        sub_153bc20(&local_8, 255, 255, 255, 255);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x1108854);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_3 = sub_aba604(call_0_1, &local_8, &local_18, 1, 1.0f);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x1108280..0x110834c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x110834c (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110834c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_10cbc54(*(int64_t*)((char*)(arg0) + 0x18));
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        auto call_0_2 = sub_62f054();
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_1108438(arg0);
            x0 = (int64_t)(call_1_1);
        } else {
            *(int32_t*)((char*)(arg0) + 0x30) = 9;
            auto call_2_1 = sub_ce4d8c();
            sub_153bc20(&local_8, 255, 255, 255, 255);
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x1108854);
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_2_3 = sub_aba604(call_2_1, &local_8, &local_18, 1, 1.0f);
            x0 = (int64_t)(call_2_3);
        }
        return x0;
        // 0x110834c..0x1108438: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1108438 (808 bytes, 202 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1108438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_50 = 0, local_5c = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_d0 = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = 6;
        auto call_0_1 = operator_new@plt(360);
        sub_63986c();
        *(int64_t*)((char*)(arg0) + 0x20) = call_0_1;
        sub_81c4fc(call_0_1);
        sub_14d90e4(&local_80, 0);
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_d0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onPerkScreenDismissed";
        sub_68c408(&local_28, &local_20, sp);
        sub_14d91c8(&local_80, &local_28);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((char*)(&local_80) + 8));
        x22 = (int64_t)(&local_80);
        x23 = (int64_t)(&local_28);
        if (((local_88) & 1) == 0) {
            local_88 = 0;
        } else {
            *(uint8_t*)(local_98) = 0;
            local_90 = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)((x23 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x23 + 8)) + 0x10) = 0;
        *(int64_t*)((x23 + 8)) = 0;
        *(__int128*)(x20) = *(__int128*)((x23 + 8));
        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x23 + 8)) + 0x10);
        *(__int128*)((char*)((x22 + 40)) + 0xc) = *(__int128*)(&local_5c);
        *(__int128*)((x22 + 40)) = *(__int128*)(&local_50);
        local_d0 = (int64_t)(((int32_t)(local_78)));
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_639d10(*(int64_t*)((char*)(arg0) + 0x20), &local_80);
        sub_63a034(*(int64_t*)((char*)(arg0) + 0x20));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_6_1 = operator_new@plt(72);
            memset@plt(call_6_1, 0, 72);
            *(int64_t*)(call_6_1) = &vtable_AudioMgr;
            *(int64_t*)((call_6_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_6_1;
            *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x10) = (call_6_1 + 0x18);
            auto call_6_3 = operator_new@plt(16);
            *(int32_t*)(call_6_3) = 0;
            *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_6_1 + 56)), call_6_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_6_1 + 48)), call_6_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_6_1) + 0x28) = call_6_3;
            *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Perk_Update", 0);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_80);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x1108438..0x1108760: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (7 unwind)
    }

    // helper @ 0x1108760 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1108760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_63a004(*(int64_t*)((char*)(arg0) + 0x20));
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = 9;
        auto call_0_2 = sub_ce4d8c();
        sub_153bc20(&local_8, 255, 255, 255, 255);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x1108854);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_4 = sub_aba604(call_0_2, &local_8, &local_18, 1, 1.0f);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x1108760..0x1108838: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1108854 (40 bytes, 10 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1108854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        sub_ab5e6c(call_0_1, 1);
        sub_ce4d8c();
        sub_aafc64();
        sub_ce4d8c();
        return sub_aa49bc();
        // 0x1108854..0x110887c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1108908 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1108908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1108908..0x1108924: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x111b9dc (232 bytes, 58 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = gmtime@plt(sp);
        strftime@plt(&local_8, 255, "%Ec", call_0_1);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto call_0_3 = strlen@plt(&local_8);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(call_0_3);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_111ba7c;
                goto loc_111ba8c;
            }
            auto call_4_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_4_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_4_1);
            loc_111ba7c:
            auto call_5_1 = memcpy@plt(x19, &local_8, x20);
            x0 = (int64_t)(call_5_1);
            loc_111ba8c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x111b9dc..0x111bac4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x118b760 (8 bytes, 2 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118b760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_7d2d9c(*(int64_t*)((char*)(arg0) + 0x110));
        // 0x118b760..0x118b768: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123ef8c (484 bytes, 121 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123ef8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x13c))) + ((int32_t)(((int32_t)(arg1))))));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x13c))) == 0) {
            if (((int32_t)x0) >= 1) {
                x21 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b374(x21);
                sub_1456da0(arg0, call_4_1);
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x21 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_5_1);
                }
                auto call_6_1 = sub_111b374(x21);
                sub_1456d74(arg0, call_6_1);
            }
        }
        auto call_7_1 = sub_62d34c();
        if (((call_7_1) & 1) != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_10_1 = sub_111b374(x21);
            sub_1456ddc(arg0, call_10_1);
            sub_10eaaf4();
            sub_10ebc78();
        }
        *(int32_t*)((char*)(arg0) + 0x13c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x13c))) + ((int32_t)x19))));
        auto vcall_11_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cd8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_11_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_11_1) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(((int32_t)x19));
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123ef8c..0x123f170: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x123f24c (220 bytes, 55 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f24c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x13c) = ((int32_t)(((int32_t)(arg1))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cd8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13c));
        if (x21 != x22) {
            x20 = (int64_t)((((int32_t)x20) - ((int32_t)x23)));
            do {
                x21->vfunc_5(((int32_t)x20));
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123f24c..0x123f328: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123f328 (8 bytes, 2 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x140);
        // 0x123f328..0x123f330: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f4e0 (80 bytes, 20 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f4e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(arg1));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123f4e0..0x123f530: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123f530 (8 bytes, 2 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x144);
        // 0x123f530..0x123f538: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f538 (80 bytes, 20 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)(arg1));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123f538..0x123f588: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123f588 (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x148);
        // 0x123f588..0x123f590: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f638 (40 bytes, 10 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        x9 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x158) - x8)) >> 2)) > (uint64_t)(x9)) {
            return *(int32_t*)((char*)(x8) + (x9 << 2));
        }
        return 0;
        // 0x123f638..0x123f660: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x123f660 (12 bytes, 3 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x158) = *(int64_t*)((char*)(arg0) + 0x150);
        return;
        // 0x123f660..0x123f66c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f66c (80 bytes, 20 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f66c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x14c) = ((int32_t)(arg1));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123f66c..0x123f6bc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123f6bc (8 bytes, 2 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f6bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x14c);
        // 0x123f6bc..0x123f6c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f71c (8 bytes, 2 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f71c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x410);
        // 0x123f71c..0x123f724: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f7f8 (80 bytes, 20 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) != 2) {
            if (((int32_t)x2) == 1) goto loc_123f81c;
            if (((int32_t)x2) != 0) {
                return 0;
            }
            x8 = (int64_t)((x0 + 1008));
            goto loc_123f820;
        }
        x8 = (int64_t)((x0 + 1024));
        loc_123f820:
        return ((*(int64_t*)(x8) & ((int32_t)((1 << (((int32_t)((((int32_t)x1) - 1))) & 31))))) != 0);
        loc_123f81c:
        x8 = (int64_t)((x0 + 1016));
        goto loc_123f820;
        // 0x123f7f8..0x123f848: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x123f848 (160 bytes, 40 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)((((int32_t)(arg1)) - 1));
        if (x8 >= 0) {
            if (((int32_t)x2) == 2) goto loc_123f884;
            if (((int32_t)x2) == 1) goto loc_123f88c;
            if (((int32_t)x2) == 0) {
                x9 = (int64_t)((x0 + 1008));
                goto loc_123f890;
            }
        }
        return x0;
        loc_123f884:
        x9 = (int64_t)((x0 + 1024));
        loc_123f890:
        *(int64_t*)(x9) = (*(int64_t*)(x9) | ((int32_t)((1 << (((int32_t)x8) & 31)))));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        loc_123f88c:
        x9 = (int64_t)((x0 + 1016));
        goto loc_123f890;
        // 0x123f848..0x123f8e8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x123fa64 (8 bytes, 2 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fa64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x3e8);
        // 0x123fa64..0x123fa6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1292084 (20 bytes, 5 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1292098(arg0, ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))), (arg1 + 40), *(int32_t*)((char*)(arg1) + 0x58));
        // 0x1292084..0x1292098: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x131501c (100 bytes, 25 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_131501c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (arg0 != 0) {
            auto call_1_1 = EpicQuest_getRtClass_0x68ce5c();
            auto vcall_1_2 = arg0->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = MultiStageQuest_getRtClass_0x68f5bc();
                auto vcall_2_2 = arg0->vfunc_4(call_2_1);
                x8 = (int64_t)((((int32_t)(vcall_2_2)) ^ 1));
                goto loc_1315070;
            }
        }
        x8 = 0;
        loc_1315070:
        return (((int32_t)x8) & 1);
        // 0x131501c..0x1315080: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x139f014 (572 bytes, 143 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139f014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_139f250(x19, 119, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x139f014..0x139f250: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x139f250 (280 bytes, 70 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139f250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x139f250..0x139f368: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x139fc58 (572 bytes, 143 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139fc58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_139fe94(x19, 121, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x139fc58..0x139fe94: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x139fe94 (280 bytes, 70 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139fe94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x139fe94..0x139ffac: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x13a1c50 (140 bytes, 35 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a1c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_1 = sub_13a1cdc(arg0, arg1, &local_10, &local_8);
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 3) * 0xcccccccccccccccd);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x9 = (int64_t)(((int32_t)(x0)));
            if ((uint64_t)(v1_1) > (uint64_t)(x9)) {
                x0 = (int64_t)((x8 + (x9 * 40)));
                goto loc_13a1cb8;
            }
        }
        x0 = 0;
        loc_13a1cb8:
        return x0;
        // 0x13a1c50..0x13a1cdc: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13a1cdc (480 bytes, 120 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a1cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)(arg2) = 0;
        *(int64_t*)(arg3) = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(arg0) + 0x28) != x23) {
            x24 = 86400;
            do {
                auto call_11_1 = sub_13a19f0();
                x9 = (int64_t)(*(int64_t*)((char*)(call_11_1) + 0x28));
                x10 = (int64_t)((*(int64_t*)((char*)(call_11_1) + 0x30) - *(int64_t*)((char*)(call_11_1) + 0x28)));
                x11 = (int64_t)(*(int64_t*)((char*)(call_11_1) + 0x30));
                if ((x11 - x9) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x28));
                    x12 = (int64_t)(x11);
                    do {
                        if ((uint64_t)(*(int64_t*)((char*)(x12) - 0x100)) <= (uint64_t)(arg1)) {
                            if ((uint64_t)(*(int64_t*)((char*)(x12) - 0xf8)) > (uint64_t)(arg1)) goto loc_13a1d24;
                        }
                        x12 = (int64_t)((x12 - 256));
                    } while (x9 != x12);
                }
                loc_13a1df0:
                x25 = 0xffffffffffffffff;
                loc_13a1df4:
                auto call_17_1 = sub_13a19f0();
                x9 = (int64_t)(*(int64_t*)((char*)(call_17_1) + 0x28));
                x10 = (int64_t)((*(int64_t*)((char*)(call_17_1) + 0x30) - *(int64_t*)((char*)(call_17_1) + 0x28)));
                x11 = (int64_t)(*(int64_t*)((char*)(call_17_1) + 0x30));
                if ((x11 - x9) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                    x12 = (int64_t)(x11);
                    do {
                        if ((uint64_t)(*(int64_t*)((char*)(x12) - 0x100)) <= (uint64_t)(arg1)) {
                            if ((uint64_t)(*(int64_t*)((char*)(x12) - 0xf8)) > (uint64_t)(arg1)) goto loc_13a1d68;
                        }
                        x12 = (int64_t)((x12 - 256));
                    } while (x9 != x12);
                    loc_13a1e30:
                    x10 = 0xffffffffffffffff;
                    if (x25 > arg1) goto loc_13a1e54;
                    loc_13a1e3c: // loop header
                    if (x10 <= arg1) goto loc_13a1e54;
                    goto loc_13a1e6c;
                }
                x10 = 0xffffffffffffffff;
                loc_13a1e4c:
                if (x25 <= arg1) goto loc_13a1e3c;
                loc_13a1e54:
                x23 = (int64_t)((x23 - 40));
            } while (x23 != *(int64_t*)((char*)(arg0) + 0x28));
        }
        x0 = -1;
        loc_13a1ea4:
        return x0;
        loc_13a1d24: // loop header
        x11 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 8))) - ((int32_t)(((uint64_t)((x11 - x12)) >> 8)))))) - 1));
        if (x11 >= 0) {
            bool cond_3 = ((uint64_t)(((int64_t)(x10) >> 8)) <= (uint64_t)(((int32_t)(x11))));
            x10 = (int64_t)(((int32_t)(x11)));
            x25 = 0xffffffffffffffff;
            if (cond_3) goto loc_13a1df4;
            x9 = (int64_t)((x9 + (x10 << 8)));
            if (x9 == 0) goto loc_13a1df4;
            x25 = (int64_t)((*(int64_t*)(x9) + (x8 * x24)));
            goto loc_13a1df4;
        }
        goto loc_13a1df0;
        loc_13a1d68: // loop header
        x11 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 8))) - ((int32_t)(((uint64_t)((x11 - x12)) >> 8)))))) - 1));
        if (x11 >= 0) {
            bool cond_7 = ((uint64_t)(((int64_t)(x10) >> 8)) <= (uint64_t)(((int32_t)(x11))));
            x10 = 0xffffffffffffffff;
            x11 = (int64_t)(((int32_t)(x11)));
            if (cond_7) goto loc_13a1e4c;
            x9 = (int64_t)((x9 + (x11 << 8)));
            if (x9 == 0) goto loc_13a1e4c;
            x10 = (int64_t)((*(int64_t*)(x9) + (x8 * x24)));
            if (x25 <= arg1) goto loc_13a1e3c;
            goto loc_13a1e54;
        }
        goto loc_13a1e30;
        loc_13a1e6c:
        *(int64_t*)(arg2) = x25;
        *(int64_t*)(arg3) = x10;
        auto v29_1 = (((int32_t)((-((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x30) - x23)) >> 3))) * 0xcccccccd)))))) + (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 3))) * 0xcccccccd));
        x0 = (int64_t)((((int32_t)(v29_1)) - 1));
        goto loc_13a1ea4;
        // 0x13a1cdc..0x13a1ebc: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x1405e28 (72 bytes, 18 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1405e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = LevelMutatorRiftZombossPhasesModule_getRtClass_0x6f9670();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        if (call_0_3 != 0) {
            return sub_6f97b8();
        }
        return ((int32_t)x19);
        // 0x1405e28..0x1405e70: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x140b7f8 (184 bytes, 46 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140b7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) != 0) {
            auto call_1_1 = sub_62d3b4();
            auto call_1_2 = sub_62d3b4();
            x0 = (int64_t)(call_1_2);
            x21 = (int64_t)((((int32_t)(call_1_2)) - ((int32_t)x21)));
            x22 = (int64_t)((((int32_t)(call_1_1)) - ((int32_t)x22)));
        }
        x23 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x128) = ((int32_t)x22);
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)x21);
        *(int32_t*)((char*)(arg0) + 0x130) = 1;
        *(uint8_t*)((char*)(arg0) + 0x134) = 1;
        *(float*)((char*)(arg0) + 0x120) = (((TimeMgr*)(x23))->m_curTime + 2.5f);
        *(float*)((char*)(arg0) + 0x124) = ((((TimeMgr*)(x23))->m_curTime + 2.5f) + 0.5f);
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)x19);
        return (((TimeMgr*)(x23))->m_curTime + 2.5f);
        // 0x140b7f8..0x140b8b0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1456d74 (44 bytes, 11 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int64_t*)((char*)(call_0_1) + 0x218) = (arg1 - *(int64_t*)((char*)(call_0_1) + 0x220));
        return sub_1453978();
        // 0x1456d74..0x1456da0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1456da0 (36 bytes, 9 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456da0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int64_t*)((char*)(call_0_1) + 0x220) = arg1;
        return sub_1453978();
        // 0x1456da0..0x1456dc4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1456ddc (36 bytes, 9 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456ddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int64_t*)((char*)(call_0_1) + 0x228) = arg1;
        return sub_1453978();
        // 0x1456ddc..0x1456e00: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1456e18 (36 bytes, 9 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456e18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(uint8_t*)((char*)(call_0_1) + 0x230) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return sub_1453978();
        // 0x1456e18..0x1456e3c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1459e80 (84 bytes, 21 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1457830(1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x138));
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x130));
        if (*(int64_t*)((char*)(x19) + 0x138) != *(int64_t*)((char*)(x19) + 0x130)) {
            do {
                ((RtObject*)((x20 - 0x38)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x38));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(x19) + 0x138) = x21;
        return sub_14574ac();
        // 0x1459e80..0x1459ed4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x163baa0 (12 bytes, 3 instructions, role=helper_d7, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163baa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xe0) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x163baa0..0x163baac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x2496710) ---
    //   [0] 0x11055f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x110575c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1106338  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1106430  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1106454  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
