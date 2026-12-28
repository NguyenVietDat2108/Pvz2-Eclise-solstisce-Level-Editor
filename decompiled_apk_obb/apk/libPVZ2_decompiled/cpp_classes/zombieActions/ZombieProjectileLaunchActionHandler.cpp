// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieProjectileLaunchActionHandler | VTable: 0x24d9eb8 (21 virtual slots) | type_info 0x24d9f60 | sizeof: 0x38 (56 bytes)
// C++ name: ZombieProjectileLaunchActionHandler
// Inheritance (RTTI primary bases): ZombieProjectileLaunchActionHandler -> ZombieProjectileActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieProjectileLaunchActionHandler : public ZombieProjectileActionHandler {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    double f64_24; // +0x24
    float f32_28; // +0x28
    float f32_2c; // +0x2c

    // vtable[0] @ 0x14874b8 (104 bytes, 26 instructions)
    // strings: ["ZombieProjectileLaunchActionHandler"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595d10) = call_1_1;
            auto call_1_2 = ZombieProjectileActionHandler_getRtClass_0x1485ff8();
            call_1_1->vfunc_8("ZombieProjectileLaunchActionHandler", call_1_2, &ZombieProjectileLaunchActionHandler_construct_0x1487520);
            ZombieProjectileLaunchActionHandler_registerClass_0x1487560();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d10));
        }
        return x0;
        // 0x14874b8..0x1487520: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14876fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14876fc..0x1487704: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1493f24 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieProjectileLaunchActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1493f24..0x1493f8c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1493f8c (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieProjectileLaunchActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1493f8c..0x1493ffc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1488818 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vfunc_20() /* ZombieProjectileLaunchActionHandler::vfunc_20 */;
        auto call_0_2 = sub_14888cc(this);
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc2))) != 0) {
            auto call_1_1 = sub_1485d4c(this);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 48));
            sub_c575ec(call_1_1, sp);
            auto call_1_5 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_1_5);
        }
        return x0;
        // 0x1488818..0x14888cc: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[20] @ 0x14889b4 (372 bytes, 93 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d11 = 0.0, d13 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = sub_1485d4c(this);
        auto call_0_2 = sub_14888cc(this);
        sub_c40cb8(call_0_1);
        auto call_0_4 = sub_67a3dc();
        *(double*)(&local_0) = call_0_4;
        *(__int128*)(&local_10) = this->f64_24;
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_0_2 + 88));
        x20 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0xc4))) == 1) ? 1 : (1 + 1)));
        s8 = (float)(this->f32_2c);
        s9 = (float)(*(float*)((char*)(call_0_2) + 0xbc));
        s10 = (float)(*(float*)((char*)(call_0_2) + 0xb8));
        d11 = (double)(*(double*)((char*)(call_0_1) + 0x18));
        s12 = (float)(*(float*)((char*)(call_0_1) + 0x20));
        d13 = (double)(*(double*)((char*)(call_0_2) + 0x78));
        s14 = (float)(*(float*)((char*)(call_0_2) + 0x80));
        if (((int32_t)(*(uint8_t*)((char*)(call_0_2) + 0xc0))) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (this + 48));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
        }
        double fv3_1 = simd_pack_f32x2((s11 + (s13 * *(float*)(&local_0))), (simd_lane_f32(d11, 1) + (simd_lane_f32(d13, 1) * *(float*)(&local_0))));
        sub_1488b28(this, &local_30, ((int32_t)x20), &local_28, fv3_1, (simd_lane_f32(d11, 1) + (simd_lane_f32(d13, 1) * *(float*)(&local_0))), (s12 + (*(__int128*)(&local_0) * s14)), *(__int128*)(&local_10));
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_3_4 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_3_4);
        return x0;
        // 0x14889b4..0x1488b28: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc575ec (132 bytes, 33 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c575ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x418));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x420)) {
            RtWeakPtr_InitNull_0x14d90dc(x20);
            auto call_1_2 = RtWeakPtr_CopyAssign_0x14d920c(x20, arg1);
            *(int64_t*)((char*)(arg0) + 0x418) = (*(int64_t*)((char*)(arg0) + 0x418) + 8);
            return call_1_2;
        }
        return sub_c18990((arg0 + 1040), arg1);
        // 0xc575ec..0xc57670: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1487444 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1487444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x20) = 1;
        return;
        // 0x1487444..0x1487450: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1487450 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieProjectileLaunchActionHandler_getRtClass_0x1487450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595d10) = call_1_1;
            auto call_1_2 = ZombieProjectileActionHandler_getRtClass_0x1485ff8();
            call_1_1->vfunc_8("ZombieProjectileLaunchActionHandler", call_1_2, &ZombieProjectileLaunchActionHandler_construct_0x1487520);
            ZombieProjectileLaunchActionHandler_registerClass_0x1487560();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d10));
        }
        return x0;
        // 0x1487450..0x14874b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1487520 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto ZombieProjectileLaunchActionHandler_construct_0x1487520(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        sub_1487648();
        return call_0_1;
        // 0x1487520..0x1487560: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1487560 (232 bytes, 58 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieProjectileLaunchActionHandler_registerClass_0x1487560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 114;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25964;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombieProjectileLaunchActionHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieProjectileLaunchActionHandler") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieProjectileLaunchActionHandler_buildSymbols_0x1487704, 56, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1487560..0x1487648: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1487648 (180 bytes, 45 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1487648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x24) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)(arg0) = &vtable_ZombieProjectileLaunchActionHandler;
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        return call_0_4;
        // 0x1487648..0x14876fc: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x1487704 (780 bytes, 195 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieProjectileLaunchActionHandler_buildSymbols_0x1487704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2595d10));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd10) = call_1_1;
            auto call_1_2 = ZombieProjectileActionHandler_getRtClass_0x1485ff8();
            call_1_1->vfunc_8("ZombieProjectileLaunchActionHandler", call_1_2, &ZombieProjectileLaunchActionHandler_construct_0x1487520);
            ZombieProjectileLaunchActionHandler_registerClass_0x1487560();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd10));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd10));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd10) = call_3_1;
            auto call_3_2 = ZombieProjectileActionHandler_getRtClass_0x1485ff8();
            call_3_1->vfunc_8("ZombieProjectileLaunchActionHandler", call_3_2, &ZombieProjectileLaunchActionHandler_construct_0x1487520);
            ZombieProjectileLaunchActionHandler_registerClass_0x1487560();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd10));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595de0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1487858: // loop header
            sso_20 = "onAnimationDone";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            std::string sso_8 = "const std::string&";
            auto call_7_2 = sub_709e68(arg0, &sso_8);
            auto call_7_3 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 1, call_7_2);
            auto vcall_7_4 = arg0->vfunc_15(arg1, &sso_20, g_data_0x2595db0, call_7_3, 0);
            x0 = (int64_t)(vcall_7_4);
            return x0;
        }
        auto call_13_1 = __cxa_guard_acquire@plt(g_data_0x2595de0);
        if (((int32_t)(call_13_1)) == 0) goto loc_1487858;
        *(int32_t*)((char*)(g_data_0x2595db0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2595db0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2595db0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1487444);
        *(int64_t*)(g_data_0x2595db0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2595db0) + 0x28) = g_data_0x1494560;
        __cxa_guard_release@plt(g_data_0x2595de0);
        goto loc_1487858;
        // 0x1487704..0x1487a10: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x14888cc (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_14888cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_definition);
        return x19;
        // 0x14888cc..0x14889b4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x1488b28 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_1488b28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        *(float*)(&local_8) = farg3;
        *(float*)(&local_c) = farg4;
        *(float*)(&local_10) = farg5;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_3 = sub_1485d4c(this);
        auto call_0_4 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, call_0_3, farg0, farg1, farg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_ca2d50(call_0_4, &local_8, farg6, farg7);
        *(int32_t*)((char*)(call_0_4) + 0x24) = ((int32_t)(((int32_t)(arg2))));
        auto call_0_7 = sub_5d8abc(arg3);
        x0 = (int64_t)(call_0_7);
        x21 = (int64_t)(call_0_4);
        if (((x0) & 1) != 0) {
            auto call_1_1 = RtWeakPtr_CopyAssign_0x14d920c((x21 + 304), arg3);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1488b28..0x1488c58: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1494560 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1494560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1494560..0x149457c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x24d9eb8) ---
    //   [0] 0x14874b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x14876fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1493f24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1493f8c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x14872c8  inherited, implemented by ZombieProjectileActionHandler; introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0x1486f48  inherited, implemented by ZombieProjectileActionHandler; introduced by ZombieActionHandler
    //   [17] 0x14872c0  inherited, implemented by ZombieProjectileActionHandler; introduced by ZombieActionHandler
    //   [18] 0x14872c4  inherited, implemented by ZombieProjectileActionHandler; introduced by ZombieActionHandler
    //   [19] 0x1488818  own implementation (rendered above); introduced by ZombieProjectileActionHandler
    //   [20] 0x14889b4  own implementation (rendered above); introduced by ZombieProjectileLaunchActionHandler
};
