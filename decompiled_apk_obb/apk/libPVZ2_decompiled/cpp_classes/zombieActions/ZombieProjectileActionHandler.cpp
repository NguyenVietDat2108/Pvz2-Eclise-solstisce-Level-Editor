// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieProjectileActionHandler | VTable: 0x24d9bc8 (20 virtual slots) | type_info 0x24d9c70 | sizeof: 0x28 (40 bytes)
// C++ name: ZombieProjectileActionHandler
// Inheritance (RTTI primary bases): ZombieProjectileActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieProjectileActionHandler : public ZombieActionHandler {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)

    // vtable[0] @ 0x14860a8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieProjectileActionHandler_getRtClass_0x1485ff8(this);
        // 0x14860a8..0x14860ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1486228 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1486228..0x1486230: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1493b40 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1493b40..0x1493b8c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x14872c8 (112 bytes, 28 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "use_action", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_1487320;
        }
        return x0;
        loc_1487320:
        return this->vfunc_19() /* ZombieProjectileActionHandler::vfunc_19 */;
        // 0x14872c8..0x1487338: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x1486f48 (656 bytes, 164 instructions)
    // strings: ["onAnimationDone","onAnimationDone"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        auto call_0_1 = sub_14871d8(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)((call_0_1 + 0xa0)));
        x20 = (int64_t)((call_0_1 + 0xa0));
        if ((((int32_t)(*(uint8_t*)((x0 + 0xa0)))) & 1) == 0) {
            x23 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa8));
        }
        sub_1485d4c(this);
        ZombieAnimRig* props_3_2 = Zombie_GetAnimRig_0x6de754();
        x19 = (int64_t)(props_3_2);
        if (x23 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_thisPtr);
            sub_14d90fc(&local_8, sp);
            std::string sso_10 = "onAnimationDone";
            sub_6fdddc(&local_38, &local_8, &sso_10);
            x19->vfunc_39(x20, 0, &local_38);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            RtWeakPtr_Reset_0x14d9154(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            goto loc_14870ec;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_thisPtr);
        sub_14d90fc(&local_30, &local_28);
        sso_10 = "onAnimationDone";
        sub_6fdddc(&local_90, &local_30, &sso_10);
        x19->vfunc_36(&local_90);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        loc_14870ec:
        auto call_14_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0x1486f48..0x14871d8: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (6 unwind)
    }

    // vtable[17] @ 0x14872c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14872c0..0x14872c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x14872c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14872c4..0x14872c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1487338 (268 bytes, 67 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1485d4c(this);
        auto call_0_2 = sub_14871d8(this);
        sub_c40cb8(call_0_1);
        auto call_0_4 = sub_67a3dc();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_2 + 88));
        sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, call_0_1, (*(float*)((char*)(call_0_1) + 0x18) + (call_0_4 * *(float*)((char*)(call_0_2) + 0x78))), (*(float*)((char*)(call_0_1) + 0x1c) + (call_0_4 * *(float*)((char*)(call_0_2) + 0x7c))), (*(float*)((char*)(call_0_1) + 0x20) + (call_0_4 * *(float*)((char*)(call_0_2) + 0x80))));
        auto call_0_8 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x1487338..0x1487444: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1485ff8 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieProjectileActionHandler_getRtClass_0x1485ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d00));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595d00) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2595cf8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xcf8) = call_2_1;
                auto call_2_2 = GameObject_getRtClass_0x8add74();
                call_2_1->vfunc_8("ZombieActionHandler", call_2_2, &ZombieActionHandler_construct_0x14856c8);
                ZombieActionHandler_registerClass_0x1485754();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcf8));
            }
            ((auto(*)(...))(x22))(x19, "ZombieProjectileActionHandler", x2, &ZombieProjectileActionHandler_construct_0x14860ac);
            ZombieProjectileActionHandler_registerClass_0x1486148();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d00));
        }
        return x0;
        // 0x1485ff8..0x14860a8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14860ac (156 bytes, 39 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto ZombieProjectileActionHandler_construct_0x14860ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieProjectileActionHandler;
        return call_0_1;
        // 0x14860ac..0x1486148: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x1486148 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieProjectileActionHandler_registerClass_0x1486148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("ZombieProjectileActionHandler") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieProjectileActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieProjectileActionHandler_buildSymbols_0x1486230, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1486148..0x1486228: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1486230 (644 bytes, 161 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieProjectileActionHandler_buildSymbols_0x1486230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = ZombieProjectileActionHandler_getRtClass_0x1485ff8(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieProjectileActionHandler_getRtClass_0x1485ff8();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "ZombieActionHandler";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595da8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_14862fc: // loop header
            sso_20 = "onAnimationDone";
            auto vcall_3_1 = arg0->vfunc_7(2, 0);
            std::string sso_8 = "const std::string&";
            auto call_3_2 = sub_709e68(arg0, &sso_8);
            auto call_3_3 = sub_161be6c(arg0, 6, arg1, vcall_3_1, 1, call_3_2);
            auto vcall_3_4 = arg0->vfunc_15(arg1, &sso_20, g_data_0x2595d78, call_3_3, 0);
            x0 = (int64_t)(vcall_3_4);
            return x0;
        }
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x2595da8);
        if (((int32_t)(call_9_1)) == 0) goto loc_14862fc;
        *(int32_t*)((char*)(g_data_0x2595d78) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2595d78) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2595d78) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1487444);
        *(int64_t*)(g_data_0x2595d78) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2595d78) + 0x28) = g_data_0x1494544;
        __cxa_guard_release@plt(g_data_0x2595da8);
        goto loc_14862fc;
        // 0x1486230..0x14864b4: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x14871d8 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_14871d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_definition);
        return x19;
        // 0x14871d8..0x14872c0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x1487444 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1487444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x20) = 1;
        return;
        // 0x1487444..0x1487450: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1494544 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1494544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1494544..0x1494560: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x24d9bc8) ---
    //   [0] 0x14860a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1486228  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa7267c  inherited, implemented by ZombieActionHandler; introduced by Sexy::RtObject
    //   [3] 0x1493b40  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x14872c8  own implementation (rendered above); introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0x1486f48  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0x14872c0  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0x14872c4  own implementation (rendered above); introduced by ZombieActionHandler
    //   [19] 0x1487338  own implementation (rendered above); introduced by ZombieProjectileActionHandler
};
