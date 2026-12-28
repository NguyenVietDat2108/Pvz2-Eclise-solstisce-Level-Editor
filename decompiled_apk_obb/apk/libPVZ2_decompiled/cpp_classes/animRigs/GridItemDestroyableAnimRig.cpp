// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemDestroyableAnimRig | VTable: 0x23b4358 (33 virtual slots) | type_info 0x23b44a0 | sizeof: 0x288 (648 bytes)
// C++ name: GridItemDestroyableAnimRig
// Inheritance (RTTI primary bases): GridItemDestroyableAnimRig -> GravestoneAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23b4470 (offset_to_top -16, 6 slots): 0x92a770, 0x92a7c8, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemDestroyableAnimRig : public GravestoneAnimRig {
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
    void* m_customLayerRoot; // +0x250 (GridItemDestroyableAnimRig :: std::string, default="")
    uint64_t m_customLayerRoot_size; // +0x258 (GridItemDestroyableAnimRig::m_customLayerRoot.__size_ :: uint64_t)
    char* m_customLayerRoot_data; // +0x260 (GridItemDestroyableAnimRig::m_customLayerRoot.__data_ :: char*)
    void* m_customUndamagedLayer; // +0x268 (GridItemDestroyableAnimRig :: std::string, default="")
    uint64_t m_customUndamagedLayer_size; // +0x270 (GridItemDestroyableAnimRig::m_customUndamagedLayer.__size_ :: uint64_t)
    char* m_customUndamagedLayer_data; // +0x278 (GridItemDestroyableAnimRig::m_customUndamagedLayer.__data_ :: char*)
    int32_t m_totalDamageStates; // +0x280 (GridItemDestroyableAnimRig :: long, default=1)

    // vtable[0] @ 0x929c64 (104 bytes, 26 instructions)
    // strings: ["GridItemDestroyableAnimRig"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25741a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25741a0) = call_1_1;
            auto call_1_2 = GravestoneAnimRig_getRtClass_0x1496360();
            call_1_1->vfunc_8("GridItemDestroyableAnimRig", call_1_2, &GridItemDestroyableAnimRig_construct_0x929ccc);
            GridItemDestroyableAnimRig_registerClass_0x929d44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25741a0));
        }
        return x0;
        // 0x929c64..0x929ccc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x929e24 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x929e24..0x929e2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x92a6b8 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemDestroyableAnimRig;
        this->ptr_10 = (&vtable_GridItemDestroyableAnimRig + 296);
        if (((this->m_customUndamagedLayer) & 1) != 0) {
            operator_delete@plt(this->m_customUndamagedLayer_data);
        }
        if (((this->m_customLayerRoot) & 1) != 0) {
            operator_delete@plt(this->m_customLayerRoot_data);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x92a6b8..0x92a710: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x92a710 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemDestroyableAnimRig;
        this->ptr_10 = (&vtable_GridItemDestroyableAnimRig + 296);
        if (((this->m_customUndamagedLayer) & 1) != 0) {
            operator_delete@plt(this->m_customUndamagedLayer_data);
        }
        if (((this->m_customLayerRoot) & 1) != 0) {
            operator_delete@plt(this->m_customLayerRoot_data);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x92a710..0x92a770: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x92a134 (820 bytes, 205 instructions)
    // strings: ["damage%i","%i","undamaged"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_98 = 0, local_9f = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->m_totalDamageStates)) >= 1) {
            local_20 = (int64_t)((this + 617));
            local_30 = (int64_t)((this + 593));
            local_10 = (int64_t)((&local_38 | 1));
            local_28 = (int64_t)((&local_50 | 1));
            x25 = 0;
            x26 = (int64_t)(&this->m_customLayerRoot);
            x27 = (int64_t)(&this->m_customUndamagedLayer);
            x28 = (int64_t)(((char*)(&local_68) + 8));
            do {
                local_50 = 0;
                local_58 = 0;
                local_60 = 0;
                x8 = (int64_t)(*(uint8_t*)(x26));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) == 0) goto loc_92a22c;
                    loc_92a1dc: // loop header
                    x8 = (int64_t)(*(uint8_t*)(x27));
                    if (((x8) & 1) != 0) goto loc_92a25c;
                    x9 = (int64_t)(((uint64_t)(x8) >> 1));
                    if (((int32_t)x21) != 0) goto loc_92a264;
                    loc_92a1ec: // loop header
                    if (x9 == 0) goto loc_92a264;
                    if (&local_50 == x27) goto loc_92a31c;
                    sub_5afa28(&local_50, (((((int32_t)x8) & 1) == 0) ? local_20 : this->m_customUndamagedLayer_data), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : this->m_customUndamagedLayer_size));
                    goto loc_92a31c;
                }
                if (this->m_customLayerRoot_size != 0) goto loc_92a1dc;
                loc_92a22c:
                if (((int32_t)x21) != 0) {
                    sub_14d5764("damage%i", ((int32_t)x21), /* sret_x8= */ &local_38);
                    if (((local_50) & 1) == 0) goto loc_92a378;
                    *(uint8_t*)(local_60) = 0;
                    local_58 = 0;
                    goto loc_92a37c;
                }
                local_38 = 0;
                local_38 = 18;
                local_48 = 0;
                *(uint8_t*)((char*)(local_10) + 0x8) = 100;
                *(int64_t*)(local_10) = *(int64_t*)("undamaged");
                loc_92a378:
                local_50 = 0;
                loc_92a37c:
                sub_5c4644(&local_50, 0);
                local_60 = (int64_t)(local_48);
                *(__int128*)(&local_50) = *(__int128*)(&local_38);
                if ((((int32_t)x19) & 1) != 0) goto loc_92a320;
                loc_92a39c:
                auto call_24_1 = sub_9db8d0(this, &local_50, (((int32_t)x21) == ((int32_t)x25)));
                x0 = (int64_t)(call_24_1);
                loc_92a3b0:
                if (((local_50) & 1) != 0) {
                    auto call_26_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_26_1);
                }
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)(this->m_totalDamageStates)));
        }
        return x0;
        loc_92a25c:
        x9 = (int64_t)(this->m_customUndamagedLayer_size);
        if (((int32_t)x21) == 0) goto loc_92a1ec;
        loc_92a264:
        sub_14d5764("%i", ((int32_t)x21), /* sret_x8= */ &local_38);
        auto v14_2 = ((((this->m_customLayerRoot) & 1) == 0) ? ((uint64_t)(this->m_customLayerRoot) >> 1) : this->m_customLayerRoot_size);
        auto call_14_3 = sub_757acc(&local_38, 0, ((((this->m_customLayerRoot) & 1) == 0) ? local_30 : this->m_customLayerRoot_data), v14_2);
        local_9f = (int64_t)(*(int64_t*)((char*)(call_14_3) + 0x8));
        local_98 = (int64_t)(*(int64_t*)((char*)(call_14_3) + 0x1));
        *(int64_t*)(call_14_3) = 0;
        *(int64_t*)((char*)(call_14_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_3) + 0x10) = 0;
        x22 = (int64_t)(*(uint8_t*)(call_14_3));
        if (((local_50) & 1) == 0) {
            local_50 = 0;
        } else {
            *(uint8_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5c4644(&local_50, 0);
        local_50 = (int64_t)(((int32_t)x22));
        local_9f = 0;
        local_98 = 0;
        *(int64_t*)((char*)(local_28) + 0x7) = local_9f;
        *(int64_t*)(local_28) = local_98;
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        loc_92a31c:
        if ((((int32_t)x19) & 1) != 0) {
            loc_92a320: // loop header
            *(int32_t*)((char*)(x28) + 0x18) = 0;
            *(int64_t*)((char*)(x28) + 0x8) = 0;
            *(int64_t*)((char*)(x28) + 0x10) = 0;
            *(int64_t*)(x28) = 0;
            auto call_20_1 = sub_9dbedc(this, &local_50, 0, &local_68);
            x0 = (int64_t)(call_20_1);
            goto loc_92a3b0;
        }
        goto loc_92a39c;
        // 0x92a134..0x92a468: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x929bfc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto GridItemDestroyableAnimRig_getRtClass_0x929bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25741a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25741a0) = call_1_1;
            auto call_1_2 = GravestoneAnimRig_getRtClass_0x1496360();
            call_1_1->vfunc_8("GridItemDestroyableAnimRig", call_1_2, &GridItemDestroyableAnimRig_construct_0x929ccc);
            GridItemDestroyableAnimRig_registerClass_0x929d44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25741a0));
        }
        return x0;
        // 0x929bfc..0x929c64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x929ccc (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto GridItemDestroyableAnimRig_construct_0x929ccc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(648);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x278) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x270) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x268) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_GridItemDestroyableAnimRig;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemDestroyableAnimRig + 296);
        *(int32_t*)((char*)(call_0_1) + 0x280) = 1;
        return call_0_1;
        // 0x929ccc..0x929d44: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x929d44 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto GridItemDestroyableAnimRig_registerClass_0x929d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("GridItemDestroyableAnimRig") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemDestroyableAnimRig");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemDestroyableAnimRig_buildSymbols_0x929e2c, 648, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x929d44..0x929e24: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x929e2c (776 bytes, 194 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto GridItemDestroyableAnimRig_buildSymbols_0x929e2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25741a0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x1a0) = call_1_1;
            auto call_1_2 = GravestoneAnimRig_getRtClass_0x1496360();
            call_1_1->vfunc_8("GridItemDestroyableAnimRig", call_1_2, &GridItemDestroyableAnimRig_construct_0x929ccc);
            GridItemDestroyableAnimRig_registerClass_0x929d44();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1a0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1a0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x1a0) = call_3_1;
            auto call_3_2 = GravestoneAnimRig_getRtClass_0x1496360();
            call_3_1->vfunc_8("GridItemDestroyableAnimRig", call_3_2, &GridItemDestroyableAnimRig_construct_0x929ccc);
            GridItemDestroyableAnimRig_registerClass_0x929d44();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1a0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "GravestoneAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_customLayerRoot";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, sp, 592, vcall_6_3);
        sso_0 = "m_customUndamagedLayer";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 616, vcall_8_2);
        sso_0 = "m_totalDamageStates";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        auto vcall_10_2 = arg0->vfunc_13(arg1, sp, 640, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        return x0;
        // 0x929e2c..0x92a134: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x92a770 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto GridItemDestroyableAnimRig_0x10_vfunc_0_0x92a770(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_GridItemDestroyableAnimRig;
        this->vtable = (&vtable_GridItemDestroyableAnimRig + 296);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_258) & 1) != 0) {
            operator_delete@plt(this->ptr_278);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x92a770..0x92a7c8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x92a7c8 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto GridItemDestroyableAnimRig_0x10_vfunc_1_0x92a7c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_GridItemDestroyableAnimRig;
        this->vtable = (&vtable_GridItemDestroyableAnimRig + 296);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_258) & 1) != 0) {
            operator_delete@plt(this->ptr_278);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x92a7c8..0x92a828: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (33 slots of 0x23b4358) ---
    //   [0] 0x929c64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x929e24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x92a6b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x92a710  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0x9deb38  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x92a134  own implementation (rendered above); introduced by GravestoneAnimRig
};
