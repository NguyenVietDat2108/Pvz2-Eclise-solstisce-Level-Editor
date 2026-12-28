// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectAnimRig_LevelNode_Zomboss | VTable: 0x239d750 (42 virtual slots) | type_info 0x239d8e0 | sizeof: 0x260 (608 bytes)
// C++ name: EffectAnimRig_LevelNode_Zomboss
// Inheritance (RTTI primary bases): EffectAnimRig_LevelNode_Zomboss -> EffectAnimRig_LevelNode -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x239d8b0 (offset_to_top -16, 6 slots): 0x7e07c0, 0x7e086c, 0x7e0ba0, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class EffectAnimRig_LevelNode_Zomboss : public EffectAnimRig_LevelNode {
public:
    // Member Fields (23 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_saturation; // +0x18 (PopAnimRig :: float)
    uint64_t m_selfPtr; // +0x28 (PopAnimRig :: RtWeakPtr<RtObject>)
    int32_t m_activeAnim; // +0x30 (PopAnimRig :: long, default=-1)
    void* m_activeAnimBaseLabel; // +0x38 (PopAnimRig :: std::string, default="")
    int32_t m_activeAnimPlayStyle; // +0x50 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimSeqEndCount; // +0x54 (PopAnimRig :: long, default=0)
    int64_t m_animRandomDistribution; // +0x58 (PopAnimRig :: std::vector<long>, default=[])
    int32_t m_activeAnimSelectMethod; // +0x70 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimLastPlayedVariation; // +0x74 (PopAnimRig :: long, default=-1)
    uint64_t m_audioObject; // +0x78 (PopAnimRig :: RtWeakPtr<RtObject>)
    bool m_manageDeletion; // +0x80 (PopAnimRig :: bool, default=false)
    bool m_mirrorX; // +0x81 (PopAnimRig :: bool)
    bool m_disabled; // +0x82 (PopAnimRig :: bool)
    bool m_useShaderOverrideColor; // +0x83 (PopAnimRig :: bool, default=false)
    int64_t m_shaderOverrideColor; // +0x88 (PopAnimRig :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    int64_t m_serialOnAnimStopped; // +0x138 (PopAnimRig :: RtReflectionDelegateBase)
    int64_t m_serialOnLoopingAnimContinued; // +0x190 (PopAnimRig :: RtReflectionDelegateBase)
    int64_t m_serialOnPopAnimCommand; // +0x1e8 (PopAnimRig :: RtReflectionDelegateBase)
    bool m_registeredInAudioMgr; // +0x240 (PopAnimRig :: bool)
    int64_t ptr_250; // +0x250
    uint8_t u8_258; // +0x258

    // vtable[0] @ 0x7e0664 (100 bytes, 25 instructions)
    // strings: ["EffectAnimRig_LevelNode_Zomboss"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570e00));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570e00) = call_1_1;
            auto call_1_2 = EffectAnimRig_LevelNode_getRtClass_0xc1f3f4();
            call_1_1->vfunc_8("EffectAnimRig_LevelNode_Zomboss", call_1_2, &EffectAnimRig_LevelNode_Zomboss_construct_0x7e06c8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570e00));
        }
        return x0;
        // 0x7e0664..0x7e06c8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7e0728 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7e0728..0x7e0730: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7e0770 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EffectAnimRig_LevelNode_Zomboss;
        this->ptr_10 = (&vtable_EffectAnimRig_LevelNode_Zomboss + 368);
        x0 = (int64_t)(this->ptr_250);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_250 = 0;
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x7e0770..0x7e07c0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7e0814 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EffectAnimRig_LevelNode_Zomboss;
        this->ptr_10 = (&vtable_EffectAnimRig_LevelNode_Zomboss + 368);
        x0 = (int64_t)(this->ptr_250);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_250 = 0;
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x7e0814..0x7e086c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x7e0b7c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4e14();
        return sub_7b4560(call_0_1, arg1);
        // 0x7e0b7c..0x7e0ba0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x7e0bc4 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_250);
        if (x0->ptr_250 != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            return sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
        }
        return x0;
        // 0x7e0bc4..0x7e0c3c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x7e08e0 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        EffectAnimRig_LevelNode_vfunc_32_0xc1f51c(this);
        x0 = (int64_t)(this->ptr_250);
        if (x0 != 0) {
            if (((int32_t)(this->u8_258)) != 0) {
                return x0->vfunc_32();
            }
        }
        return x0;
        // 0x7e08e0..0x7e0924: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x7e0924 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        EffectAnimRig_LevelNode_vfunc_33_0xc1f5f8(this);
        x0 = (int64_t)(this->ptr_250);
        if (x0 != 0) {
            if (((int32_t)(this->u8_258)) != 0) {
                return x0->vfunc_33();
            }
        }
        return x0;
        // 0x7e0924..0x7e0968: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x7e0968 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        EffectAnimRig_LevelNode_vfunc_34_0xc1f6f8(this);
        x0 = (int64_t)(this->ptr_250);
        if (x0 != 0) {
            if (((int32_t)(this->u8_258)) != 0) {
                return x0->vfunc_34();
            }
        }
        return x0;
        // 0x7e0968..0x7e09ac: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x7e09ac (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_38 = 0, local_40 = 0, local_4c = 0, local_8 = 0;
        *(__int128*)(&local_4c) = *(__int128*)((char*)(arg1) + 0x14);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_40) = *(__int128*)((char*)(arg1) + 0x8);
        EffectAnimRig_LevelNode_vfunc_35_0xc1f7d4(this, &local_38);
        x0 = (int64_t)(this->ptr_250);
        x21 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        if (x0 != 0) {
            if (((int32_t)(this->u8_258)) != 0) {
                local_8 = (int64_t)((x21 + 16));
                auto vcall_2_1 = x0->vfunc_35(&local_8);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7e09ac..0x7e0a5c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x7e0a5c (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        EffectAnimRig_LevelNode_vfunc_36_0xc1f89c(this);
        x0 = (int64_t)(this->ptr_250);
        if (x0 != 0) {
            if (((int32_t)(this->u8_258)) != 0) {
                return x0->vfunc_36();
            }
        }
        return x0;
        // 0x7e0a5c..0x7e0aa0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x7e0aa0 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x6576697463616e69;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        return;
        // 0x7e0aa0..0x7e0acc: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x7e0acc (48 bytes, 12 instructions)
    // strings: ["transition"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 20;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 28271;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("transition");
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 0;
        return;
        // 0x7e0acc..0x7e0afc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[39] @ 0x7e0afc (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 12;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 25974;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x69746361;
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 0;
        return;
        // 0x7e0afc..0x7e0b24: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x7e0b24 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x6465746165666564;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        return;
        // 0x7e0b24..0x7e0b50: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x7e0b50 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x6465746165666564;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        return;
        // 0x7e0b50..0x7e0b7c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7b4560 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b4560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38a14(x8, arg1, *(int64_t*)((char*)(arg0) + 0x3b8), 0.0f);
        // 0x7b4560..0x7b4624: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x7e0600 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto EffectAnimRig_LevelNode_Zomboss_getRtClass_0x7e0600(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570e00));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570e00) = call_1_1;
            auto call_1_2 = EffectAnimRig_LevelNode_getRtClass_0xc1f3f4();
            call_1_1->vfunc_8("EffectAnimRig_LevelNode_Zomboss", call_1_2, &EffectAnimRig_LevelNode_Zomboss_construct_0x7e06c8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570e00));
        }
        return x0;
        // 0x7e0600..0x7e0664: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7e06c8 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto EffectAnimRig_LevelNode_Zomboss_construct_0x7e06c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(608);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x250) = 0;
        *(int64_t*)(call_0_1) = &vtable_EffectAnimRig_LevelNode_Zomboss;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_EffectAnimRig_LevelNode_Zomboss + 368);
        *(uint8_t*)((char*)(call_0_1) + 0x258) = 0;
        return call_0_1;
        // 0x7e06c8..0x7e0728: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x7e07c0 (84 bytes, 21 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto EffectAnimRig_LevelNode_Zomboss_0x10_vfunc_0_0x7e07c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_EffectAnimRig_LevelNode_Zomboss;
        this->vtable = (&vtable_EffectAnimRig_LevelNode_Zomboss + 368);
        x0 = (int64_t)(this->ptr_240);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_250 = 0;
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x7e07c0..0x7e0814: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7e086c (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto EffectAnimRig_LevelNode_Zomboss_0x10_vfunc_1_0x7e086c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_EffectAnimRig_LevelNode_Zomboss;
        this->vtable = (&vtable_EffectAnimRig_LevelNode_Zomboss + 368);
        x0 = (int64_t)(this->ptr_240);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_250 = 0;
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x7e086c..0x7e08c8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7e0ba0 (36 bytes, 9 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto EffectAnimRig_LevelNode_Zomboss_0x10_vfunc_2_0x7e0ba0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4e14();
        return sub_7b4560(call_0_1, arg1);
        // 0x7e0ba0..0x7e0bc4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (42 slots of 0x239d750) ---
    //   [0] 0x7e0664  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7e0728  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7e0770  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x7e0814  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [19] 0x7e0b7c  own implementation (rendered above); introduced by PopAnimRig
    //   [20] 0xc1fa34  inherited, implemented by EffectAnimRig_LevelNode; introduced by PopAnimRig
    //   [21] 0x9deb38  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x7e0bc4  own implementation (rendered above); introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x7e08e0  own implementation (rendered above); introduced by EffectAnimRig_LevelNode
    //   [33] 0x7e0924  own implementation (rendered above); introduced by EffectAnimRig_LevelNode
    //   [34] 0x7e0968  own implementation (rendered above); introduced by EffectAnimRig_LevelNode
    //   [35] 0x7e09ac  own implementation (rendered above); introduced by EffectAnimRig_LevelNode
    //   [36] 0x7e0a5c  own implementation (rendered above); introduced by EffectAnimRig_LevelNode
    //   [37] 0x7e0aa0  own implementation (rendered above); introduced by EffectAnimRig_LevelNode
    //   [38] 0x7e0acc  own implementation (rendered above); introduced by EffectAnimRig_LevelNode
    //   [39] 0x7e0afc  own implementation (rendered above); introduced by EffectAnimRig_LevelNode
    //   [40] 0x7e0b24  own implementation (rendered above); introduced by EffectAnimRig_LevelNode
    //   [41] 0x7e0b50  own implementation (rendered above); introduced by EffectAnimRig_LevelNode
};
