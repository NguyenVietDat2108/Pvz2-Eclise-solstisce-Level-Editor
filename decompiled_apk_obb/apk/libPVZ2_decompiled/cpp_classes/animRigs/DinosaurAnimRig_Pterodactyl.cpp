// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DinosaurAnimRig_Pterodactyl | VTable: 0x242d608 (38 virtual slots) | type_info 0x242d780 | sizeof: 0x278 (632 bytes)
// C++ name: DinosaurAnimRig_Pterodactyl
// Inheritance (RTTI primary bases): DinosaurAnimRig_Pterodactyl -> CreatureAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x242d748 (offset_to_top -16, 6 slots): 0xd5b850, 0xd5b898, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class DinosaurAnimRig_Pterodactyl : public CreatureAnimRig {
public:
    // Member Fields (28 RtClass / accessed offsets):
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
    int32_t m_state; // +0x24c (CreatureAnimRig :: long)
    void* m_groundTrackName; // +0x250 (CreatureAnimRig :: std::string, default="")
    char* m_groundTrackName_data; // +0x260 (CreatureAnimRig::m_groundTrackName.__data_ :: char*)
    float m_lastGroundTrackOffset; // +0x268 (CreatureAnimRig :: float)
    float m_desiredVelocity; // +0x26c (CreatureAnimRig :: float)
    float m_animRateModifier; // +0x270 (CreatureAnimRig :: float)
    bool m_isCharmed; // +0x274 (DinosaurAnimRig_Pterodactyl :: bool, default=false)

    // vtable[0] @ 0xd5b2b8 (104 bytes, 26 instructions)
    // strings: ["DinosaurAnimRig_Pterodactyl"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584800));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584800) = call_1_1;
            auto call_1_2 = CreatureAnimRig_getRtClass_0x1344bb8();
            call_1_1->vfunc_8("DinosaurAnimRig_Pterodactyl", call_1_2, &DinosaurAnimRig_Pterodactyl_construct_0xd5b320);
            DinosaurAnimRig_Pterodactyl_registerClass_0xd5b388();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584800));
        }
        return x0;
        // 0xd5b2b8..0xd5b320: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd5b468 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd5b468..0xd5b470: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd5b800 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CreatureAnimRig;
        this->ptr_10 = (&vtable_CreatureAnimRig + 336);
        if (((this->m_groundTrackName) & 1) != 0) {
            operator_delete@plt(this->m_groundTrackName_data);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0xd5b800..0xd5b850: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xd5b66c (100 bytes, 25 instructions)
    // strings: ["idle_charmed_offscreen","idle_"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->m_isCharmed)) == 0) ? 5 : 22) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->m_isCharmed)) == 0) ? "idle_" : "idle_charmed_offscreen"), ((((int32_t)(this->m_isCharmed)) == 0) ? 5 : 22));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->m_isCharmed)) == 0) ? 5 : 22)) = 0;
        return call_0_1;
        // 0xd5b66c..0xd5b6d0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd5b250 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto DinosaurAnimRig_Pterodactyl_getRtClass_0xd5b250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584800));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584800) = call_1_1;
            auto call_1_2 = CreatureAnimRig_getRtClass_0x1344bb8();
            call_1_1->vfunc_8("DinosaurAnimRig_Pterodactyl", call_1_2, &DinosaurAnimRig_Pterodactyl_construct_0xd5b320);
            DinosaurAnimRig_Pterodactyl_registerClass_0xd5b388();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584800));
        }
        return x0;
        // 0xd5b250..0xd5b2b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd5b320 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto DinosaurAnimRig_Pterodactyl_construct_0xd5b320(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(632);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_DinosaurAnimRig_Pterodactyl;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_DinosaurAnimRig_Pterodactyl + 336);
        *(uint8_t*)((char*)(call_0_1) + 0x274) = 0;
        return call_0_1;
        // 0xd5b320..0xd5b388: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd5b388 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto DinosaurAnimRig_Pterodactyl_registerClass_0xd5b388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("DinosaurAnimRig_Pterodactyl") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("DinosaurAnimRig_Pterodactyl");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DinosaurAnimRig_Pterodactyl_buildSymbols_0xd5b470, 632, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd5b388..0xd5b468: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd5b470 (508 bytes, 127 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto DinosaurAnimRig_Pterodactyl_buildSymbols_0xd5b470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584800));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584800) = call_1_1;
            auto call_1_2 = CreatureAnimRig_getRtClass_0x1344bb8();
            call_1_1->vfunc_8("DinosaurAnimRig_Pterodactyl", call_1_2, &DinosaurAnimRig_Pterodactyl_construct_0xd5b320);
            DinosaurAnimRig_Pterodactyl_registerClass_0xd5b388();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2584800));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584800));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584800) = call_3_1;
            auto call_3_2 = CreatureAnimRig_getRtClass_0x1344bb8();
            call_3_1->vfunc_8("DinosaurAnimRig_Pterodactyl", call_3_2, &DinosaurAnimRig_Pterodactyl_construct_0xd5b320);
            DinosaurAnimRig_Pterodactyl_registerClass_0xd5b388();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2584800));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "CreatureAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_isCharmed";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 628, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xd5b470..0xd5b66c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xd5b850 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto DinosaurAnimRig_Pterodactyl_0x10_vfunc_0_0xd5b850(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_CreatureAnimRig;
        this->vtable = (&vtable_CreatureAnimRig + 336);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_240) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0xd5b850..0xd5b898: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd5b898 (80 bytes, 20 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto DinosaurAnimRig_Pterodactyl_0x10_vfunc_1_0xd5b898(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_CreatureAnimRig;
        this->vtable = (&vtable_CreatureAnimRig + 336);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_240) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0xd5b898..0xd5b8e8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (38 slots of 0x242d608) ---
    //   [0] 0xd5b2b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd5b468  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc670dc  inherited, implemented by CreatureAnimRig; introduced by Sexy::RtObject
    //   [3] 0xd5b800  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0x1345f8c  inherited, implemented by CreatureAnimRig; introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x1345fd0  inherited, implemented by CreatureAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x1345198  inherited, implemented by CreatureAnimRig; introduced by CreatureAnimRig
    //   [33] 0x134537c  inherited, implemented by CreatureAnimRig; introduced by CreatureAnimRig
    //   [34] 0x13456c4  inherited, implemented by CreatureAnimRig; introduced by CreatureAnimRig
    //   [35] 0xd5b66c  own implementation (rendered above); introduced by CreatureAnimRig
    //   [36] 0x1345f40  inherited, implemented by CreatureAnimRig; introduced by CreatureAnimRig
    //   [37] 0x1345f64  inherited, implemented by CreatureAnimRig; introduced by CreatureAnimRig
};
