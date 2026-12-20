// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EASquaredImpl | VTable: 0x241e260 (32 virtual slots) | type_info 0x241e380
// C++ name: EASquaredImpl
// Inheritance (RTTI primary bases): EASquaredImpl -> EASquared
// Output group: other
// All direct bases: EASquared@+0x0, N4Sexy13LazySingletonI13EASquaredImplEE@+0x8
// Secondary vtable 0x241e370 (offset_to_top -8, 2 slots): 0xc5ebec, 0xc5ec18
#pragma once
#include "../../arm64_intrinsics.h"

class EASquaredImpl : public EASquared {
public:
    // Member Fields (22 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    float f32_10; // +0x10
    uint8_t u8_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    uint8_t u8_48; // +0x48
    uint8_t u8_49; // +0x49
    int64_t ptr_50; // +0x50
    int32_t i32_58; // +0x58
    int32_t i32_5c; // +0x5c
    __int128 u8_68; // +0x68
    int64_t ptr_70; // +0x70
    __int128 u8_74; // +0x74
    int64_t ptr_78; // +0x78
    int32_t i32_80; // +0x80
    int64_t ptr_88; // +0x88
    uint8_t u8_90; // +0x90
    uint8_t u8_91; // +0x91
    uint8_t u8_92; // +0x92

    // vtable[0] @ 0xc5eb34 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = simd_insert_u64(std::bit_cast<double>(&vtable_EASquaredImpl), 1, (&vtable_EASquaredImpl + 288));
        auto call_0_1 = sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(call_0_1);
        if (((this->u8_30) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_40);
            x0 = (int64_t)(call_1_1);
        }
        if (((this->u8_18) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(this->ptr_28);
            x0 = (int64_t)(call_3_1);
        }
        this->ptr_8 = &vtable_Sexy_LazySingleton_EASquaredImpl;
        *(int64_t*)(&g_data_0x256d238) = 0;
        return x0;
        // 0xc5eb34..0xc5ebec: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[1] @ 0xc5ebf4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EASquaredImpl_vfunc_0_0xc5eb34(this);
        return operator_delete@plt(this);
        // 0xc5ebf4..0xc5ec18: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc5ec40 (1408 bytes, 352 instructions) - deleting destructor (calls operator delete)
    // strings: [" ;\\","E","DraperPreloadIronSourceInterstitial"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_48)) == 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x22) + 0xd8) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x21 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_14d8788();
            auto call_3_2 = sub_14d8934(call_3_1, "E");
            local_20 = (int64_t)(((int32_t)(((int32_t)(call_3_2)))));
            auto call_3_3 = sub_14d8788();
            sub_14d89c4(call_3_3, ((int32_t)(((int32_t)(call_3_2)))));
            auto call_3_5 = sub_14d8788();
            auto call_3_6 = sub_14d896c(call_3_5, ((int32_t)(((int32_t)(call_3_2)))));
            local_28 = (int64_t)(call_3_6);
            sub_c5e588(x21, 100, &local_20, /* sret_x8= */ &local_30);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto call_7_3 = sub_14d8788();
            sub_14d89ec(call_7_3, local_20);
            local_28 = (int64_t)(g_data_0x1c48058);
            x24 = (int64_t)(g_data_0x2577118);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(x24), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_c5f0b4;
            loc_c5edcc: // loop header
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2582498));
            x23 = (int64_t)(*(int64_t*)((char*)(&vtable_UserPrefsWrapper) + 0x30));
            if (x8 == 0) {
                auto call_9_1 = operator_new@plt(32);
                *(int64_t*)((char*)(call_9_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
                *(int64_t*)(call_9_1) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
                sub_1663550();
                *(int64_t*)((char*)(x25) + 0x498) = (call_9_1 + 24);
                *(int64_t*)(call_9_1) = &vtable_IronSourceAdProvider;
                *(int64_t*)((char*)(call_9_1) + 0x18) = (&vtable_IronSourceAdProvider + 80);
                x8 = (int64_t)((call_9_1 + 24));
            }
            ((RtObject*)(((x8 == 0) ? 0 : (x8 - 24))))->vfunc_2(/* sret_x8= */ sp);
            auto vcall_10_2 = ((auto(*)(...))(x23))(&vtable_UserPrefsWrapper, sp, 0);
            x22 = (int64_t)(((int32_t)(vcall_10_2)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(x24), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_c5f0d4;
            loc_c5ee68: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x498));
            x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x27) + 0xb0)) + 0x28));
            if (x8 == 0) {
                auto call_14_1 = operator_new@plt(32);
                *(int64_t*)((char*)(call_14_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_14_1) + 0x18) = 0;
                *(int64_t*)(call_14_1) = 0;
                *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
                sub_1663550();
                *(int64_t*)((char*)(x25) + 0x498) = (call_14_1 + 24);
                *(int64_t*)(call_14_1) = &vtable_IronSourceAdProvider;
                *(int64_t*)((char*)(call_14_1) + 0x18) = (&vtable_IronSourceAdProvider + 80);
                x8 = (int64_t)((call_14_1 + 24));
            }
            ((RtObject*)(((x8 == 0) ? 0 : (x8 - 24))))->vfunc_3(/* sret_x8= */ sp);
            auto vcall_15_2 = ((auto(*)(...))(x28))(&vtable_UserPrefsWrapper, sp);
            x23 = (int64_t)(((int32_t)(vcall_15_2)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(x24), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_c5f0f4;
            loc_c5eef8: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x498));
            x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x27) + 0xb0)) + 0x28));
            if (x8 == 0) {
                auto call_19_1 = operator_new@plt(32);
                *(int64_t*)((char*)(call_19_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_19_1) + 0x18) = 0;
                *(int64_t*)(call_19_1) = 0;
                *(int64_t*)((char*)(call_19_1) + 0x8) = 0;
                sub_1663550();
                *(int64_t*)((char*)(x25) + 0x498) = (call_19_1 + 24);
                *(int64_t*)(call_19_1) = &vtable_IronSourceAdProvider;
                *(int64_t*)((char*)(call_19_1) + 0x18) = (&vtable_IronSourceAdProvider + 80);
                x8 = (int64_t)((call_19_1 + 24));
            }
            ((RtObject*)(((x8 == 0) ? 0 : (x8 - 24))))->vfunc_4(/* sret_x8= */ sp);
            auto vcall_20_2 = ((auto(*)(...))(x27))(&vtable_UserPrefsWrapper, sp);
            x24 = (int64_t)(((int32_t)(vcall_20_2)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto vcall_22_1 = this->vfunc_7() /* EASquaredImpl::vfunc_7 */;
            local_30 = (int64_t)(((int32_t)(vcall_22_1)));
            sub_c5e6e0(arg1, /* sret_x8= */ sp);
            sub_1662808(this->ptr_50, sp, *(uint8_t*)((char*)(x21) + 0x79), ((int32_t)x22), (((int32_t)x23) & 1), (((int32_t)x24) & 1), &local_30);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            *(__int128*)((char*)(this->ptr_50) + 0x10) = simd_insert_u64(0.0, 0, g_data_0xc5f1c0);
            *(int64_t*)((char*)(this->ptr_50) + 0x20) = this;
            *(int32_t*)((char*)(this->ptr_50) + 0x28) = 1;
            *(int64_t*)((char*)(this->ptr_50) + 0x30) = g_data_0xc60e10;
            this->u8_48 = 1;
            auto call_24_1 = sub_75c2b8();
            auto call_24_2 = operator_new@plt(48);
            local_10 = (int64_t)(call_24_2);
            *(uint8_t*)((char*)(call_24_2) + 0x22) = 108;
            *(uint16_t*)((char*)(call_24_2) + 0x20) = 24937;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
            *(__int128*)(call_24_2) = *(__int128*)("DraperPreloadIronSourceInterstitial");
            *(__int128*)((char*)(call_24_2) + 0x10) = *(__int128*)((char*)("DraperPreloadIronSourceInterstitial") + 0x10);
            *(uint8_t*)((char*)(call_24_2) + 0x23) = 0;
            auto call_24_3 = sub_75c7c0(call_24_1, sp);
            x0 = (int64_t)(call_24_3);
            x20 = (int64_t)(((int32_t)(call_24_3)));
            if (((local_0) & 1) != 0) {
                auto call_25_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_25_1);
            }
            if ((((int32_t)x20) & 1) != 0) {
                auto call_27_1 = sub_1662e18(this->ptr_50, &local_30);
                x0 = (int64_t)(call_27_1);
            }
        }
        return x0;
        loc_c5f0b4:
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x2577118);
        if (((int32_t)(call_30_1)) == 0) goto loc_c5edcc;
        __cxa_guard_release@plt(g_data_0x2577118);
        goto loc_c5edcc;
        loc_c5f0d4:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x2577118);
        if (((int32_t)(call_32_1)) == 0) goto loc_c5ee68;
        __cxa_guard_release@plt(g_data_0x2577118);
        goto loc_c5ee68;
        loc_c5f0f4:
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x2577118);
        if (((int32_t)(call_34_1)) == 0) goto loc_c5eef8;
        __cxa_guard_release@plt(g_data_0x2577118);
        goto loc_c5eef8;
        // 0xc5ec40..0xc5f1c0: 352 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 52 basic blocks (8 unwind)
    }

    // vtable[3] @ 0xc5f2b8 (272 bytes, 68 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_49)) != 0) {
            auto vcall_1_1 = this->vfunc_31((this + 96), 0) /* EASquaredImpl::vfunc_31 */;
            this->u8_49 = 0;
            x0 = (int64_t)(vcall_1_1);
            loc_c5f2f4: // loop header
            return x0;
        }
        nzcv = arm64_fcmp_nzcv(this->f32_10, 3.4028235e+38f); // 0xc5f314
        s8 = (float)(this->f32_10);
        if (s8 == 3.4028235e+38f) goto loc_c5f2f4;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x18), s8); // 0xc5f35c
        x8 = (int64_t)(this->i32_58);
        if (*(float*)((char*)(x20) + 0x18) < s8) {
            if (((int32_t)x8) < 1) goto loc_c5f2f4;
            this->u8_91 = 0;
            goto loc_c5f380;
        }
        this->u8_91 = 0;
        if (((int32_t)x8) >= 1) {
            loc_c5f380:
            sub_96c79c(*(int64_t*)(0x2513070), 0xd21c60);
            auto call_10_2 = sub_c5f4d0(this, 0);
            this->u8_92 = 0;
            x0 = (int64_t)(call_10_2);
            goto loc_c5f2f4;
        }
        return sub_c5f4d0(this, 1);
        // 0xc5f2b8..0xc5f3c8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xc5f7c4 (956 bytes, 239 instructions)
    // strings: ["[","["]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        x0 = (int64_t)((this + 24));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(arg4);
        x24 = (int64_t)(arg1);
        if (x0 != x24) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x0 = (int64_t)((this + 48));
        if (x0 != arg4) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), v3_1);
        }
        local_50 = 0;
        local_40 = 0;
        x22 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg1);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_c5fb1c;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x25 << 1))));
                x26 = (int64_t)((&local_40 | 1));
                if (x25 != 0) goto loc_c5f8d4;
                goto loc_c5f8e4;
            }
            auto call_10_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_10_1);
            loc_c5f8d4:
            memcpy@plt(x26, x24, x25);
            loc_c5f8e4:
            *(uint8_t*)((char*)(x26) + x25) = 0;
        }
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg4);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_c5fb24;
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x24 << 1))));
                x25 = (int64_t)((&local_20 | 1));
                if (x24 != 0) goto loc_c5f95c;
                goto loc_c5f96c;
            }
            auto call_19_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_19_1);
            loc_c5f95c:
            memcpy@plt(x25, x23, x24);
            loc_c5f96c:
            *(uint8_t*)((char*)(x25) + x24) = 0;
        }
        sub_c5fb80(x22, 0xd21c74, &local_40, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        this->u8_74 = *(__int128*)((char*)(arg3) + 0x14);
        this->u8_68 = *(__int128*)((char*)(arg3) + 0x8);
        this->ptr_88 = *(int64_t*)((char*)(arg3) + 0x28);
        auto vcall_26_1 = this->vfunc_9() /* EASquaredImpl::vfunc_9 */;
        if (((vcall_26_1) & 1) != 0) {
            auto call_27_1 = sub_ce49d4(arg2);
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "[", 11);
            *(__int128*)(&local_90) = simd_insert_u64(0.0, 0, g_data_0xc5fdd4);
            local_88 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_10dd298(call_27_1, &local_8, &local_88, 1);
            x20 = (int64_t)(call_27_1);
            x21 = (int64_t)(&vtable_Sexy_Delegate0);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "[", 12);
            *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0xc5fe04);
            local_58 = (int64_t)((x21 + 16));
            sub_10dd298(x20, &local_8, &local_58, 0);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_10dda78(x20, 1);
            goto loc_c5fae0;
        }
        sub_c5fe40(this);
        loc_c5fae0:
        auto call_33_1 = sub_c5e128(this);
        x0 = (int64_t)(call_33_1);
        return x0;
        loc_c5fb1c:
        throw_length_error_0x5ac64c(&local_40);
        loc_c5fb24:
        throw_length_error_0x5ac64c(&local_20);
        // 0xc5f7c4..0xc5fb80: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 48 basic blocks (3 unwind)
    }

    // vtable[5] @ 0xc5ff8c (652 bytes, 163 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x0 = (int64_t)((this + 24));
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg4);
        x24 = (int64_t)(arg1);
        if (x0 != x24) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x0 = (int64_t)((this + 48));
        if (x0 != arg4) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), v3_1);
        }
        local_30 = 0;
        local_20 = 0;
        x22 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg1);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_c601bc;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x25 << 1))));
                x26 = (int64_t)((&local_20 | 1));
                if (x25 != 0) goto loc_c6009c;
                goto loc_c600ac;
            }
            auto call_10_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_10_1);
            loc_c6009c:
            memcpy@plt(x26, x24, x25);
            loc_c600ac:
            *(uint8_t*)((char*)(x26) + x25) = 0;
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg4);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_c601c4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x24 << 1))));
                x25 = (int64_t)((sp | 1));
                if (x24 != 0) goto loc_c60124;
                goto loc_c60134;
            }
            auto call_19_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_19_1);
            loc_c60124:
            memcpy@plt(x25, x23, x24);
            loc_c60134:
            *(uint8_t*)((char*)(x25) + x24) = 0;
        }
        sub_c5fb80(x22, 0xd21c74, &local_20, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto vcall_26_1 = this->vfunc_31(arg2, (((int32_t)x20) & 1)) /* EASquaredImpl::vfunc_31 */;
        x0 = (int64_t)(vcall_26_1);
        return x0;
        loc_c601bc:
        throw_length_error_0x5ac64c(&local_20);
        loc_c601c4:
        throw_length_error_0x5ac64c(sp);
        // 0xc5ff8c..0xc60218: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // vtable[6] @ 0xc60a78 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_48)) != 0) {
            auto vcall_1_1 = this->vfunc_14() /* EASquaredImpl::vfunc_14 */;
            if (((vcall_1_1) & 1) == 0) goto loc_c60ab4;
        }
        return 0;
        loc_c60ab4:
        return this->vfunc_15() /* EASquaredImpl::vfunc_15 */;
        // 0xc60a78..0xc60acc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xc5e6a0 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1459ed4();
        auto call_0_2 = sub_8c7f38();
        auto call_0_3 = sub_8c7f68();
        auto v0_4 = (((uint64_t)((((int32_t)(((int32_t)(call_0_2)))) & 1)) & ~0x10000ULL) | ((((uint64_t)((((int32_t)(((int32_t)(call_0_1)))) & 1)) & 0x1ULL)) << 16));
        return (((uint64_t)(v0_4) & ~0x100ULL) | ((((uint64_t)((((int32_t)(call_0_3)) & 1)) & 0x1ULL)) << 8));
        // 0xc5e6a0..0xc5e6e0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xc5f250 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_7() /* EASquaredImpl::vfunc_7 */;
        auto call_0_2 = sub_1662d08(this->ptr_50, sp);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xc5f250..0xc5f2b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xc5f77c (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_6() /* EASquaredImpl::vfunc_6 */;
        if (((vcall_0_1) & 1) != 0) {
            auto call_1_1 = sub_108e6e0();
            if (((call_1_1) & 1) != 0) {
                return sub_1662a18(this->ptr_50);
            }
        }
        return 0;
        // 0xc5f77c..0xc5f7c4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[10] @ 0xc60acc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_91;
        // 0xc60acc..0xc60ad4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0xc60ad4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_92;
        // 0xc60ad4..0xc60adc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xc60904 (372 bytes, 93 instructions)
    // strings: ["InstallTooRecent","Uninitialized","UnknownReason","FailedMemoryRequirement","NotConnected","NoInventory"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_48)) != 0) {
            auto vcall_1_1 = this->vfunc_14() /* EASquaredImpl::vfunc_14 */;
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) == 0) goto loc_c6098c;
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(uint8_t*)(sret_x8) = 32;
            *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("InstallTooRecent");
            x8 = (int64_t)((sret_x8 + 17));
            goto loc_c60a68;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)("Uninitialized");
        loc_c6096c: // loop header
        *(uint8_t*)(sret_x8) = 26;
        *(int64_t*)((char*)(sret_x8) + 0x6) = *(int64_t*)((char*)(x8) + 0x5);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)(x8);
        x8 = (int64_t)((sret_x8 + 14));
        loc_c60a68:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_c6098c:
        auto vcall_5_1 = this->vfunc_15() /* EASquaredImpl::vfunc_15 */;
        if (((vcall_5_1) & 1) != 0) {
            auto call_6_1 = sub_108e6e0();
            x0 = (int64_t)(call_6_1);
            if (((x0) & 1) == 0) goto loc_c60a08;
            auto call_7_1 = sub_1662a18(this->ptr_50);
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x0 = (int64_t)(call_7_1);
            if (((x0) & 1) == 0) goto loc_c60a3c;
            x8 = (int64_t)("UnknownReason");
            goto loc_c6096c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_9_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_9_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_9_1) + 0xf) = *(int64_t*)((char*)("FailedMemoryRequirement") + 0xf);
        *(__int128*)(call_9_1) = *(__int128*)("FailedMemoryRequirement");
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)((call_9_1 + 23));
        goto loc_c60a68;
        loc_c60a08:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x64657463;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("NotConnected");
        x8 = (int64_t)((sret_x8 + 13));
        goto loc_c60a68;
        loc_c60a3c:
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 121;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 29295;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("NoInventory");
        x8 = (int64_t)((sret_x8 + 12));
        goto loc_c60a68;
        // 0xc60904..0xc60a78: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xc608fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1662a64(this->ptr_50);
        // 0xc608fc..0xc60904: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xc60680 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_143be5c(sp);
        auto vcall_0_2 = this->vfunc_30() /* EASquaredImpl::vfunc_30 */;
        auto call_0_3 = sub_1061360(((int32_t)(((int32_t)(call_0_1)))), ((int32_t)(vcall_0_2)));
        x0 = (int64_t)(call_0_3);
        return (((int32_t)x0) & 1);
        // 0xc60680..0xc606f8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xc6067c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ce741c(this);
        // 0xc6067c..0xc60680: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xc60710 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c5e3bc();
        return *(int32_t*)((char*)(call_0_1) + 0x2c);
        // 0xc60710..0xc60728: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xc606f8 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c5e3bc();
        return *(int32_t*)((char*)(call_0_1) + 0x30);
        // 0xc606f8..0xc60710: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xc60728 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c5e3bc();
        return *(int32_t*)((char*)(call_0_1) + 0x34);
        // 0xc60728..0xc60740: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0xc60800 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c5e3bc();
        return *(int32_t*)((char*)(call_0_1) + 0x50);
        // 0xc60800..0xc60818: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0xc60818 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c5e3bc();
        return *(int32_t*)((char*)(call_0_1) + 0x54);
        // 0xc60818..0xc60830: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xc60830 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_c5e3bc();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0x60));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x60)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c608dc;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x70));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_c608b8;
                goto loc_c608c8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_c608b8:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_c608c8:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_c608dc:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xc60830..0xc608e4: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[22] @ 0xc608e4 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c5e3bc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0xc608e4..0xc608fc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0xc60740 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c5e3bc();
        return *(int32_t*)((char*)(call_0_1) + 0x38);
        // 0xc60740..0xc60758: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0xc60788 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c5e3bc();
        return *(int32_t*)((char*)(call_0_1) + 0x3c);
        // 0xc60788..0xc607a0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0xc60758 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c5e3bc();
        return *(int32_t*)((char*)(call_0_1) + 0x40);
        // 0xc60758..0xc60770: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0xc607a0 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c5e3bc();
        return *(int32_t*)((char*)(call_0_1) + 0x44);
        // 0xc607a0..0xc607b8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0xc60770 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c5e3bc();
        return *(int32_t*)((char*)(call_0_1) + 0x48);
        // 0xc60770..0xc60788: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0xc607b8 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c5e3bc();
        return *(int32_t*)((char*)(call_0_1) + 0x4c);
        // 0xc607b8..0xc607d0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xc607d0 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c5e3bc();
        return *(int32_t*)((char*)(call_0_1) + 0x58);
        // 0xc607d0..0xc607e8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0xc607e8 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c5e3bc();
        return *(int32_t*)((char*)(call_0_1) + 0x28);
        // 0xc607e8..0xc60800: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0xc60218 (336 bytes, 84 instructions)
    // strings: ["D^"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        this->u8_74 = *(__int128*)((char*)(arg1) + 0x14);
        this->u8_68 = *(__int128*)((char*)(arg1) + 0x8);
        this->u8_90 = ((int32_t)((((int32_t)(arg2)) & 1)));
        this->ptr_88 = *(int64_t*)((char*)(arg1) + 0x28);
        auto vcall_0_1 = this->vfunc_9() /* EASquaredImpl::vfunc_9 */;
        if (((vcall_0_1) & 1) != 0) {
            auto vcall_1_1 = this->vfunc_7() /* EASquaredImpl::vfunc_7 */;
            local_38 = (int64_t)(&vtable_Sexy_Delegate2_int_int);
            local_8 = (int64_t)(&vtable_Sexy_Delegate0);
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xc6037c);
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xc60368);
            auto call_1_2 = sub_1662ab8(this->ptr_50, sp, &local_38, &local_8);
            x0 = (int64_t)(call_1_2);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_96c79c(*(int64_t*)(0x2513070), 0xd21c6c);
                x0 = (int64_t)(call_2_1);
            }
            this->u8_91 = 1;
            goto loc_c6033c;
        }
        auto call_4_1 = sub_c5fe40(this);
        x0 = (int64_t)(call_4_1);
        loc_c6033c:
        return x0;
        // 0xc60218..0xc60368: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x75df8c (460 bytes, 115 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75df8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(x3)) == -1) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            auto vcall_5_1 = x21->vfunc_6(x23, x22, x3, ((int32_t)x20));
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_75e0c0: // loop header
        return arg0;
        // 0x75df8c..0x75e158: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x7da40c (160 bytes, 40 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da40c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_30 = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int32_t*)(arg0) = ((int32_t)(((int32_t)(arg1))));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(arg3));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(arg4));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg5));
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(arg6));
        *(int64_t*)((char*)(arg0) + 0x18) = arg7;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(local_30);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)((arg0 + 0x20));
        if ((x0 + 0x20) != x8) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            auto call_1_2 = sub_5ba964(arg0, (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(x8) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)(((((int32_t)x20) == 0) ? ((int32_t)x21) : ((int32_t)x20))));
        return x0;
        // 0x7da40c..0x7da4ac: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x7da534 (352 bytes, 88 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_30 = 0, local_48 = 0, local_54 = 0;
        arg0->vfunc_11();
        local_48 = 0;
        local_30 = 0;
        auto call_0_2 = operator_new@plt(56);
        local_30 = (int64_t)(call_0_2);
        *(int64_t*)(call_0_2) = &vtable_std_function_func_Sexy_Delegate0_std_allocator_Sexy_Delegate0_void;
        *(int64_t*)((char*)(call_0_2) + 0x8) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(call_0_2) + 0x1c) = *(__int128*)(&local_54);
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)(&local_48);
        x8 = (int64_t)(call_0_2);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xd0))) {
            *(int64_t*)((char*)(x9) + 0x30) = x8;
            *(int64_t*)(x9) = arg1;
            local_30 = 0;
            *(int64_t*)((char*)(arg0) + 0xc8) = (x9 + 64);
            x0 = 0;
        } else {
            sub_7dbee8((arg0 + 192), sp);
            x0 = (int64_t)(local_30);
        }
        if ((sp + 16) != x0) {
            if (x0 == 0) goto loc_7da620;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_7da61c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_7da61c:
        ((auto(*)(...))(x8))(x0);
        loc_7da620:
        *(uint8_t*)((char*)(arg0) + 0xbc) = 1;
        return arg1;
        // 0x7da534..0x7da694: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x7da694 (228 bytes, 57 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = sub_7da534(arg0);
        *(int64_t*)((char*)(call_0_1) + 0x138) = arg3;
        *(int32_t*)((char*)(call_0_1) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8)));
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))) + 1)));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x8 != x22) {
            do {
                if (*(int64_t*)(x22) == x0) goto loc_7da6f0;
                x22 = (int64_t)((x22 + 64));
            } while (x8 != x22);
        }
        x22 = (int64_t)(x8);
        loc_7da6f0:
        if (x8 != x22) {
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
            x20 = (int64_t)((x22 + 16));
            if (x20 != x0) {
                if (x0 == 0) goto loc_7da724;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_7da720;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_7da720:
            auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_9_1);
            loc_7da724:
            *(int64_t*)((char*)(x22) + 0x30) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x8 != 0) {
                if (arg2 == x8) goto loc_7da74c;
                *(int64_t*)((char*)(x22) + 0x30) = x8;
                *(int64_t*)((char*)(arg2) + 0x20) = 0;
                goto loc_7da764;
            }
            *(int64_t*)((char*)(x22) + 0x30) = 0;
        }
        loc_7da764:
        return x0;
        loc_7da74c:
        *(int64_t*)((char*)(x22) + 0x30) = x20;
        auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg2) + 0x20)))->vfunc_3(x20);
        x0 = (int64_t)(vcall_14_1);
        goto loc_7da764;
        // 0x7da694..0x7da778: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7db1b8 (64 bytes, 16 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7db1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_7db1f8();
        sub_12ba628(call_0_1, arg1, arg2);
        return call_0_1;
        // 0x7db1b8..0x7db1f8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x85ff68 (492 bytes, 123 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_85ff68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90)))), (uint32_t)1U); // 0x860014
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            x26 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x8));
            if ((nzcv & 4u) != 0u) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x26) & 74)))), (uint32_t)8U); // 0x860068
            nzcv = (((nzcv & 4u) == 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x26) & 74)))), (uint32_t)(64)) : 0x4u; // 0x860070
            auto vcall_5_1 = x21->vfunc_4(x23, x22, x3, (((nzcv & 4u) != 0u) ? ((int32_t)x20) : ((int32_t)(x20))));
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_8600bc: // loop header
        return arg0;
        // 0x85ff68..0x860154: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x8c7f38 (48 bytes, 12 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c7f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1459ed4();
        sub_12a3de4();
        auto call_0_3 = sub_12a3fb0();
        return (((int32_t)((((int32_t)(((int32_t)(call_0_1)))) & ((int32_t)(call_0_3))))) & 1);
        // 0x8c7f38..0x8c7f68: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8c7f68 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c7f68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_12a3de4();
        return sub_12a3fb0();
        // 0x8c7f68..0x8c7f7c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x947fec (164 bytes, 41 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 520);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 200);
        auto call_0_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_0_1))))), ((float)((int32_t)(((int32_t)(call_0_2))))));
        sub_10dd91c(call_0_3, arg1);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 110);
        sub_10dda84(call_0_3, ((int32_t)(call_0_5)));
        sub_10dec14(call_0_3, 4);
        return call_0_3;
        // 0x947fec..0x948090: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc5d7f4 (1476 bytes, 369 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5d7f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_c = 0;
        local_c = (int64_t)(((int32_t)(arg4)));
        auto call_0_1 = sub_66fbc0((g_data_0x2582370 + 16), "===============================================", 47);
        std_ios_base_getloc@plt((call_0_1 + *(int64_t*)((char*)(*(int64_t*)(call_0_1)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_0_3 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_0_4 = call_0_3->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_0_1, ((int32_t)(((int32_t)(vcall_0_4)))));
        sub_6373f4(call_0_1);
        auto call_0_8 = sub_66fbc0((g_data_0x2582370 + 16), "EA^2 FLOW LOG", 13);
        std_ios_base_getloc@plt((call_0_8 + *(int64_t*)((char*)(*(int64_t*)(call_0_8)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_0_10 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_0_11 = call_0_10->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_0_8, ((int32_t)(((int32_t)(vcall_0_11)))));
        sub_6373f4(call_0_8);
        auto call_0_15 = sub_66fbc0((g_data_0x2582370 + 16), "-----------------------------------------------", 47);
        std_ios_base_getloc@plt((call_0_15 + *(int64_t*)((char*)(*(int64_t*)(call_0_15)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_0_17 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_0_18 = call_0_17->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_0_15, ((int32_t)(((int32_t)(vcall_0_18)))));
        sub_6373f4(call_0_15);
        auto call_0_22 = sub_66fbc0((g_data_0x2582370 + 16), "Is Initialized: ", 16);
        auto call_0_23 = sub_c5ddb8(call_0_22, (((int32_t)(((int32_t)(arg1)))) & 1));
        std_ios_base_getloc@plt((call_0_23 + *(int64_t*)((char*)(*(int64_t*)(call_0_23)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_0_25 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_0_26 = call_0_25->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_0_23, ((int32_t)(((int32_t)(vcall_0_26)))));
        sub_6373f4(call_0_23);
        auto call_0_30 = sub_66fbc0((g_data_0x2582370 + 16), "Show Ad Next Frame: ", 20);
        auto call_0_31 = sub_c5ddb8(call_0_30, (((int32_t)(((int32_t)(arg2)))) & 1));
        std_ios_base_getloc@plt((call_0_31 + *(int64_t*)((char*)(*(int64_t*)(call_0_31)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_0_33 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_0_34 = call_0_33->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_0_31, ((int32_t)(((int32_t)(vcall_0_34)))));
        sub_6373f4(call_0_31);
        auto call_0_38 = sub_66fbc0((g_data_0x2582370 + 16), "Placement: ", 11);
        auto v0_39 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_40 = sub_66fbc0(call_0_38, (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_39);
        std_ios_base_getloc@plt((call_0_40 + *(int64_t*)((char*)(*(int64_t*)(call_0_40)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_0_42 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_0_43 = call_0_42->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_0_40, ((int32_t)(((int32_t)(vcall_0_43)))));
        sub_6373f4(call_0_40);
        auto call_0_47 = sub_66fbc0((g_data_0x2582370 + 16), "-Showing Ads: ", 14);
        auto call_0_48 = sub_c5ddb8(call_0_47, (((int32_t)(((int32_t)(arg6)))) & 1));
        std_ios_base_getloc@plt((call_0_48 + *(int64_t*)((char*)(*(int64_t*)(call_0_48)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_0_50 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_0_51 = call_0_50->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_0_48, ((int32_t)(((int32_t)(vcall_0_51)))));
        sub_6373f4(call_0_48);
        auto call_0_55 = sub_66fbc0((g_data_0x2582370 + 16), "-Suppressing Award Screen: ", 27);
        auto call_0_56 = sub_c5ddb8(call_0_55, (((int32_t)(((int32_t)(arg5)))) & 1));
        std_ios_base_getloc@plt((call_0_56 + *(int64_t*)((char*)(*(int64_t*)(call_0_56)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_0_58 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_0_59 = call_0_58->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_0_56, ((int32_t)(((int32_t)(vcall_0_59)))));
        sub_6373f4(call_0_56);
        auto call_0_63 = sub_66fbc0((g_data_0x2582370 + 16), "-Awarding Ads: ", 15);
        auto call_0_64 = sub_c5ddb8(call_0_63, (((int32_t)(((int32_t)(arg7)))) & 1));
        std_ios_base_getloc@plt((call_0_64 + *(int64_t*)((char*)(*(int64_t*)(call_0_64)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_0_66 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_0_67 = call_0_66->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_0_64, ((int32_t)(((int32_t)(vcall_0_67)))));
        sub_6373f4(call_0_64);
        auto call_0_71 = sub_66fbc0((g_data_0x2582370 + 16), "-Number of Rewards Earned: ", 27);
        auto call_0_72 = sub_85ff68(call_0_71, ((int32_t)(((int32_t)(arg3)))));
        std_ios_base_getloc@plt((call_0_72 + *(int64_t*)((char*)(*(int64_t*)(call_0_72)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_0_74 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_0_75 = call_0_74->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_0_72, ((int32_t)(((int32_t)(vcall_0_75)))));
        sub_6373f4(call_0_72);
        auto call_0_79 = sub_66fbc0((g_data_0x2582370 + 16), "-Number of Videos Watched: ", 27);
        auto call_0_80 = sub_85ff68(call_0_79, local_c);
        std_ios_base_getloc@plt((call_0_80 + *(int64_t*)((char*)(*(int64_t*)(call_0_80)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_0_82 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_0_83 = call_0_82->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_0_80, ((int32_t)(((int32_t)(vcall_0_83)))));
        auto call_0_86 = sub_6373f4(call_0_80);
        x0 = (int64_t)(call_0_86);
        return x0;
        // 0xc5d7f4..0xc5ddb8: 369 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (9 unwind)
    }

    // helper @ 0xc5ddb8 (460 bytes, 115 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5ddb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(x3)) == -1) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            auto vcall_5_1 = x21->vfunc_3(x23, x22, x3, (((int32_t)x20) & 1));
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_c5deec: // loop header
        return arg0;
        // 0xc5ddb8..0xc5df84: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0xc5df84 (420 bytes, 105 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5df84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_66fbc0((g_data_0x2582370 + 16), "-----------------------------------------------", 47);
        std_ios_base_getloc@plt((call_0_1 + *(int64_t*)((char*)(*(int64_t*)(call_0_1)) - 0x18)), /* sret_x8= */ sp);
        auto call_0_3 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_0_4 = call_0_3->vfunc_7(10);
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(call_0_1, ((int32_t)(((int32_t)(vcall_0_4)))));
        sub_6373f4(call_0_1);
        x0 = (int64_t)((g_data_0x2582370 + 16));
        if (((int32_t)(((int32_t)(arg0)))) != 0) {
            auto call_1_1 = sub_66fbc0(x0, "Flow Ended: Canceled", 20);
            std_ios_base_getloc@plt((call_1_1 + *(int64_t*)((char*)(*(int64_t*)(call_1_1)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_3 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_4 = call_1_3->vfunc_7(10);
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)(((int32_t)(vcall_1_4)));
        } else {
            auto call_2_1 = sub_66fbc0(x0, "Flow Ended: Completed", 21);
            std_ios_base_getloc@plt((call_2_1 + *(int64_t*)((char*)(*(int64_t*)(call_2_1)) - 0x18)), /* sret_x8= */ sp);
            auto call_2_3 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_2_4 = call_2_3->vfunc_7(10);
            x19 = (int64_t)(call_2_1);
            x20 = (int64_t)(((int32_t)(vcall_2_4)));
        }
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(x19, ((int32_t)x20));
        auto call_3_3 = sub_6373f4(x19);
        x0 = (int64_t)(call_3_3);
        return x0;
        // 0xc5df84..0xc5e128: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xc5e128 (172 bytes, 43 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c5e128(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        sub_637210((g_data_0x2582370 + 24), sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_c5d7f4((this + 24), this->u8_48, this->u8_49, this->i32_58, this->i32_5c, this->u8_90, this->u8_91);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xc5e128..0xc5e1d4: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc5e1d4 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5e1d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        sub_637210((g_data_0x2582370 + 24), sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_c5d7f4((arg0 + 24), *(uint8_t*)((char*)(arg0) + 0x48), *(uint8_t*)((char*)(arg0) + 0x49), *(int32_t*)((char*)(arg0) + 0x58), *(int32_t*)((char*)(arg0) + 0x5c), *(uint8_t*)((char*)(arg0) + 0x90), *(uint8_t*)((char*)(arg0) + 0x91));
        auto call_2_2 = sub_c5df84(((int32_t)x19));
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xc5e1d4..0xc5e294: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc5e3bc (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c5e3bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_14d8934(call_2_1, "E");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_c5e588(x19, 100, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0xc5e3bc..0xc5e588: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xc5e588 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5e588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xc5e588..0xc5e6a0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xc5e6e0 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5e6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_a0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        local_a0 = (int64_t)(v0_2);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, v0_1);
        std_ios_base_init@plt(((char*)(&local_20) + 128), ((char*)(&local_20) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_20 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_a0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_30) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_20) + 32));
        local_8 = 0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        local_38 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_88) = 0.0;
        *(__int128*)(&local_78) = 0.0;
        local_18 = 0;
        sub_637210(((char*)(&local_20) + 24), &local_8);
        x19 = (int64_t)(((char*)(&local_20) + 128));
        x20 = (int64_t)(((char*)(&local_20) + 32));
        x22 = (int64_t)(((char*)(&local_20) + 24));
        x24 = (int64_t)(vtable_for_std_basic_streambuf_char);
        x26 = (int64_t)(vtable_for_std_basic_stringstream_char);
        x27 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto v2_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_2_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v2_1, 0x811c9dc5);
        sub_75df8c(((char*)(&local_20) + 16), ((int32_t)(call_2_2)), /* sret_x8= */ &local_20);
        sub_637518(x22, /* sret_x8= */ sret_x8);
        local_20 = (int64_t)((x26 + 24));
        local_a0 = (int64_t)((x26 + 104));
        local_30 = (int64_t)((x26 + 64));
        local_38 = (int64_t)((x27 + 16));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        local_38 = (int64_t)((x24 + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_4_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xc5e6e0..0xc5e920: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xc5f4d0 (656 bytes, 164 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c5f4d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        local_20 = 0;
        local_30 = 0;
        x8 = (int64_t)((this + 0x18));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_c5f704;
            x23 = (int64_t)(this->ptr_28);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_c5f588;
                goto loc_c5f598;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_c5f588:
            memcpy@plt(x24, x23, x22);
            loc_c5f598:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((this + 0x30));
        x22 = (int64_t)(this->i32_58);
        x23 = (int64_t)(this->i32_5c);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(this->ptr_38);
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_c5f70c;
            x25 = (int64_t)(this->ptr_40);
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((sp | 1));
                if (x24 != 0) goto loc_c5f618;
                goto loc_c5f628;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_15_1);
            loc_c5f618:
            memcpy@plt(x26, x25, x24);
            loc_c5f628:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        sub_c60410(x21, 0xd21c70, &local_20, ((int32_t)x22), ((int32_t)x23), sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_c5e1d4(this, ((int32_t)x20));
        auto vcall_22_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)))->vfunc_46();
        this->i32_10 = 0x7f7fffff;
        this->u8_90 = 0;
        this->ptr_58 = 0;
        x0 = (int64_t)(vcall_22_2);
        if (this->ptr_78 == 0) {
            if (this->ptr_68 == 0) goto loc_c5f6d0;
        }
        auto vcall_24_1 = ((auto(*)(...))(this->ptr_88))((this + 96), ((int32_t)x20));
        this->ptr_68 = 0;
        this->ptr_70 = 0;
        this->i32_80 = 0;
        this->ptr_78 = 0;
        x0 = (int64_t)(vcall_24_1);
        loc_c5f6d0:
        return x0;
        loc_c5f704:
        throw_length_error_0x5ac64c(&local_20);
        loc_c5f70c:
        throw_length_error_0x5ac64c(sp);
        // 0xc5f4d0..0xc5f760: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // helper @ 0xc5fb80 (596 bytes, 149 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5fb80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_c5fd74;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_c5fc38;
                goto loc_c5fc48;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_c5fc38:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_c5fc48:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg3);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_c5fd7c;
            x21 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_c5fcc0;
                goto loc_c5fcd0;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_15_1);
            loc_c5fcc0:
            auto call_16_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_16_1);
            loc_c5fcd0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_18 = (*(int64_t*)(x20) == *(int64_t*)((char*)(x20) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x20_18 = x20;
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        x21 = (int64_t)(*(int64_t*)(prev_x20_18));
        if (!cond_18) {
            do {
                auto vcall_19_1 = x21->vfunc_5(&local_20, sp);
                x0 = (int64_t)(vcall_19_1);
                x21 = (int64_t)((x21 + 48));
            } while (x20 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_22_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_22_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_24_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_26_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_26_1);
        }
        return x0;
        loc_c5fd74:
        throw_length_error_0x5ac64c(&local_20);
        loc_c5fd7c:
        throw_length_error_0x5ac64c(sp);
        // 0xc5fb80..0xc5fdd4: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 39 basic blocks (2 unwind)
    }

    // helper @ 0xc5fe40 (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c5fe40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 29);
        auto call_0_2 = sub_ce49d4(sp);
        x20 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 11);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xc5fdd4);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x20, sp, &local_18, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_10dda78(x20, 1);
        this->u8_92 = 1;
        auto call_4_2 = sub_96c79c(*(int64_t*)(0x2513070), 0xd21c80);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xc5fe40..0xc5ff8c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xc60410 (620 bytes, 155 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c60410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(vcall_0_1);
        x23 = (int64_t)(arg5);
        x25 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg2);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_c6061c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_20 | 1));
                if (x24 != 0) goto loc_c604d4;
                goto loc_c604e4;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_c604d4:
            auto call_7_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_7_1);
            loc_c604e4:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg5);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_c60624;
            x23 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x24 << 1))));
                x25 = (int64_t)((sp | 1));
                if (x24 != 0) goto loc_c6055c;
                goto loc_c6056c;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_15_1);
            loc_c6055c:
            auto call_16_1 = memcpy@plt(x25, x23, x24);
            x0 = (int64_t)(call_16_1);
            loc_c6056c:
            *(uint8_t*)((char*)(x25) + x24) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_18 = (*(int64_t*)(x22) == *(int64_t*)((char*)(x22) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x22_18 = x22;
        x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        x23 = (int64_t)(*(int64_t*)(prev_x22_18));
        if (!cond_18) {
            do {
                auto vcall_19_1 = x23->vfunc_5(&local_20, ((int32_t)x21), ((int32_t)x20), sp);
                x0 = (int64_t)(vcall_19_1);
                x23 = (int64_t)((x23 + 48));
            } while (x22 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_22_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_22_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_24_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_26_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_26_1);
        }
        return x0;
        loc_c6061c:
        throw_length_error_0x5ac64c(&local_20);
        loc_c60624:
        throw_length_error_0x5ac64c(sp);
        // 0xc60410..0xc6067c: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 39 basic blocks (2 unwind)
    }

    // helper @ 0xc60adc (312 bytes, 78 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c60adc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_8 = 1;
            x0 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x28));
            if (x0 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
                if (x8 != *(int64_t*)((char*)(x0) + 0x38)) {
                    *(int64_t*)((char*)(x0) + 0x30) = (x8 + 1);
                    *(uint8_t*)(x8) = ((int32_t)x20);
                    goto loc_c60b98;
                }
                auto vcall_6_1 = x0->vfunc_13((((int32_t)x20) & 255));
                if (((int32_t)(vcall_6_1)) != -1) goto loc_c60b98;
            }
            std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 1));
        }
        loc_c60b98:
        sub_637354(&local_8);
        loc_c60ba0: // loop header
        return arg0;
        // 0xc60adc..0xc60c14: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xce49d4 (28 bytes, 7 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce49d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_947fec(*(int64_t*)(0x2593760), arg0);
        // 0xce49d4..0xce49f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce741c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_ce741c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xce741c..0xce7424: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd78db4 (704 bytes, 176 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d78db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = 0;
        x24 = -1;
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x25) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x22 != 0) {
                    auto call_6_1 = sub_68ce5c();
                    auto vcall_6_2 = x22->vfunc_4(call_6_1);
                    if (((vcall_6_2) & 1) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x20);
                        if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) == 0) goto loc_d78ffc;
                    }
                }
                if (((int32_t)x21) != 2) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x20);
                        if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) != 2) goto loc_d78fec;
                    }
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto v27_2 = ((((int32_t)x24) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)))) ? ((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) : ((int32_t)x24));
                    x21 = 1;
                    x24 = (int64_t)(v27_2);
                }
                loc_d78fec:
                x20 = (int64_t)((x20 + 8));
            } while (x25 != x20);
        }
        loc_d79004:
        *(int32_t*)(arg1) = ((int32_t)x24);
        return ((int32_t)x21);
        loc_d78ffc:
        x21 = 2;
        x24 = 0;
        goto loc_d79004;
        // 0xd78db4..0xd79074: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (8 unwind)
    }

    // helper @ 0x1061360 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1061360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(arg0)) < ((int32_t)(arg1)));
        // 0x1061360..0x106136c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x108e6e0 (96 bytes, 24 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x25a4618)) + 0x38)))->vfunc_4();
        x19 = 0x25a4618;
        if (((int32_t)(vcall_0_1)) == 2) {
            x0 = 1;
        } else {
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x38)))->vfunc_4();
            x0 = (int64_t)((((int32_t)(vcall_2_1)) == 1));
        }
        return x0;
        // 0x108e6e0..0x108e740: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x10dcf14 (900 bytes, 225 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dcf14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_40 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_a0 = 0, local_b0 = 0;
        auto call_0_1 = sub_5d7904(g_data_0x258a9b8);
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2e4c(arg2, /* sret_x8= */ &local_68);
        sub_7da40c(&local_80, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e8))), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1ec))), ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x4c))), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f4))), 0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        if ((((int32_t)x19) & (1ULL << 6)) != 0) {
            auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 165);
            local_80 = (int64_t)(((int32_t)(call_3_1)));
        }
        if ((((int32_t)x19) & (1ULL << 1)) == 0) {
            if ((((int32_t)x19) & (1ULL << 3)) != 0) goto loc_10dd0b4;
            if ((((int32_t)x19) & (1ULL << 4)) != 0) goto loc_10dd158;
            if ((((int32_t)x19) & (1ULL << 5)) != 0) goto loc_10dd1e0;
            sub_637758(&local_40, g_data_0x258aa08, 3);
            sub_637758(&local_18, g_data_0x258aa30, 3);
            auto call_8_3 = sub_7db1b8(&local_80, &local_40, &local_18);
            x19 = (int64_t)(call_8_3);
            goto loc_10dd070;
        }
        sub_637758(&local_40, g_data_0x258a9b8, 3);
        sub_637758(&local_18, g_data_0x258a9e0, 3);
        auto call_9_3 = sub_7db1b8(&local_80, &local_40, &local_18);
        x19 = (int64_t)(call_9_3);
        loc_10dd070: // loop header
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        return x19;
        loc_10dd0b4:
        auto call_14_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        local_80 = (int64_t)(((int32_t)(call_14_1)));
        local_88 = 0;
        sub_5d7904(g_data_0x258aa80);
        auto call_14_3 = sub_152362c();
        local_84 = (int64_t)(((int32_t)(call_14_3)));
        sub_637758(&local_40, g_data_0x258aa80, 1);
        sub_637758(&local_18, g_data_0x258aaa8, 1);
        auto call_14_6 = sub_7db1b8(&local_80, &local_40, &local_18);
        x19 = (int64_t)(call_14_6);
        if (*(int64_t*)(&g_data_0x2569d98) == 0) {
            auto call_15_1 = operator_new@plt(88);
            sub_119fd68(call_15_1);
        }
        auto call_16_1 = sub_11a2c78();
        x0 = (int64_t)(call_16_1);
        if (((x0) & 1) == 0) goto loc_10dd070;
        sub_10dd748(x0, x19);
        goto loc_10dd070;
        loc_10dd158:
        auto call_18_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        local_80 = (int64_t)(((int32_t)(call_18_1)));
        local_88 = 0;
        sub_5d7904(g_data_0x258aa80);
        auto call_18_3 = sub_152362c();
        local_84 = (int64_t)(((int32_t)(call_18_3)));
        sub_637758(&local_40, g_data_0x258aad0, 1);
        sub_637758(&local_18, g_data_0x258aaf8, 1);
        auto call_18_6 = sub_7db1b8(&local_80, &local_40, &local_18);
        auto call_18_7 = sub_d6e584();
        auto call_18_8 = sub_d78db4(call_18_7, &local_40);
        x0 = (int64_t)(call_18_8);
        x19 = (int64_t)(call_18_6);
        if (((int32_t)(x0)) == 0) goto loc_10dd070;
        sub_10dd748(x0, x19);
        goto loc_10dd070;
        loc_10dd1e0:
        sub_637758(&local_40, g_data_0x258aa58, 3);
        sub_637758(&local_18, g_data_0x258aa58, 3);
        auto call_20_3 = sub_7db1b8(&local_80, &local_40, &local_18);
        x19 = (int64_t)(call_20_3);
        goto loc_10dd070;
        // 0x10dcf14..0x10dd298: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 40 basic blocks (12 unwind)
    }

    // helper @ 0x10dd748 (468 bytes, 117 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_8 = 0;
        sub_5d7904(g_data_0x258ab20);
        auto call_0_2 = sub_1523624();
        sub_5d7904(g_data_0x258ab20, ((float)((int32_t)(((int32_t)(call_0_2))))));
        auto call_0_4 = sub_1523624();
        sub_5d7904(g_data_0x258aa80, ((float)((int32_t)(((int32_t)(call_0_4))))));
        auto call_0_6 = sub_1523624();
        float fv0_7 = (((float)((int32_t)(((int32_t)(call_0_6))))) + ((((float)((int32_t)(((int32_t)(call_0_2))))) * 0.6f) * -0.5f));
        local_58 = (int64_t)(((int32_t)(((int32_t)(fv0_7)))));
        local_5c = (int64_t)(((int32_t)(((int32_t)(((((float)((int32_t)(((int32_t)(call_0_4))))) * 0.6f) * -0.25f))))));
        local_60 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_2))))) * 0.6f))))));
        local_64 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_4))))) * 0.6f))))));
        sub_637758(&local_30, g_data_0x258ab20, 2, fv0_7, ((((float)((int32_t)(((int32_t)(call_0_2))))) * 0.6f) * -0.5f), ((((float)((int32_t)(((int32_t)(call_0_4))))) * 0.6f) * -0.25f));
        sub_12ba664(arg1, &local_30, &local_58);
        auto call_0_10 = operator_new@plt(208);
        sub_1650e44();
        auto call_0_12 = sub_78dc64(*(int64_t*)(0x2575a38));
        local_28 = 0;
        local_18 = 0;
        sub_5b5b84(&local_18, "!", 1);
        sub_153bc90(&local_8, 1);
        auto call_0_15 = sub_16b8ef0(call_0_12, &local_18, 1, 1, &local_8, ((float)((int32_t)(((int32_t)(local_58))))), ((float)((int32_t)(((int32_t)(local_5c))))), ((float)((int32_t)(((int32_t)(local_60))))), ((float)((int32_t)(((int32_t)(local_64))))));
        sub_1650f00(call_0_10, call_0_15);
        x20 = (int64_t)(call_0_10);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto vcall_2_1 = arg1->vfunc_11(x20);
        *(uint8_t*)((char*)(arg1) + 0x65) = 0;
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x10dd748..0x10dd91c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10dda84 (12 bytes, 3 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dda84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x16c) = ((float)((int32_t)(((int32_t)(arg1)))));
        return;
        // 0x10dda84..0x10dda90: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dec14 (8 bytes, 2 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(arg1));
        return;
        // 0x10dec14..0x10dec1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x115bc8c (28 bytes, 7 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115bc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1683f70();
        return call_0_1->vfunc_6();
        // 0x115bc8c..0x115bca8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a2c78 (200 bytes, 50 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a2c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            x20 = (int64_t)(*(int64_t*)(x8));
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (x20 != x21) {
                do {
                    auto call_2_1 = sub_8e8104(x20);
                    if (((call_2_1) & 1) != 0) goto loc_11a2d18;
                    auto call_3_1 = sub_8e80f4(x20);
                    if (((call_3_1) & 1) != 0) goto loc_11a2d18;
                    x20 = (int64_t)((x20 + 40));
                } while (x21 != x20);
            }
        }
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x48));
        if ((((int32_t)(x0)) & (1ULL << 31)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            x0->vfunc_3();
            auto call_8_2 = sub_1245588();
            x0 = (int64_t)(call_8_2);
        }
        if (((int32_t)x0) != 0) {
            auto call_10_1 = sub_11a2b28(arg0, 1);
            x0 = (int64_t)((((int32_t)(call_10_1)) != -1));
        }
        loc_11a2d1c:
        return x0;
        loc_11a2d18:
        x0 = 1;
        goto loc_11a2d1c;
        // 0x11a2c78..0x11a2d40: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x12a3de4 (228 bytes, 57 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a3de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ef28), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_12a3e00: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ef40), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12a3e44;
            loc_12a3e10: // loop header
            return g_data_0x258ef30;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x258ef28);
        if (((int32_t)(call_3_1)) == 0) goto loc_12a3e00;
        __cxa_guard_release@plt(g_data_0x258ef28);
        goto loc_12a3e00;
        loc_12a3e44:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x258ef40);
        if (((int32_t)(call_5_1)) == 0) goto loc_12a3e10;
        if (*(int64_t*)(&g_data_0x256d228) == 0) {
            auto call_7_1 = operator_new@plt(0x180);
            sub_105d5e8(call_7_1);
        }
        auto call_8_1 = sub_105d80c();
        *(int64_t*)(g_data_0x258ef30) = call_8_1;
        *(int64_t*)((char*)(g_data_0x258ef30) + 0x8) = &vtable_TimeWrapper;
        __cxa_guard_release@plt(g_data_0x258ef40);
        goto loc_12a3e10;
        // 0x12a3de4..0x12a3ec8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x12a3fb0 (196 bytes, 49 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a3fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        local_0 = 0;
        local_10 = 0;
        local_0 = 14;
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x20) & 1) != 0) {
            auto call_3_1 = sub_115bc8c(*(int64_t*)(arg0));
            x0 = (int64_t)(call_3_1);
        } else {
            x0 = 0;
        }
        return (((int32_t)x0) & 1);
        // 0x12a3fb0..0x12a4074: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x143be5c (504 bytes, 126 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143be5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577118), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_143be8c: // loop header
            std::string sso_18 = "UdIdCheck";
            local_10 = 0;
            local_0 = 0;
            ((RtObject*)(&vtable_UserPrefsWrapper))->vfunc_2(&sso_18, sp, /* sret_x8= */ &local_30);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x8 = (int64_t)(local_30);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_38) != 0) {
                local_18 = 0;
                auto call_6_1 = sub_14d0ec8((((((int32_t)x8) & 1) == 0) ? (&local_30 | 1) : local_40), &local_18);
                if (((call_6_1) & 1) != 0) {
                    x19 = (int64_t)TimeMgr::GetInstance();
                    auto call_9_1 = sub_111b214(x19);
                    auto v9_2 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(call_9_1)) - ((int32_t)(local_18)))))) * (int64_t)(int32_t)(((int32_t)(0xc22e4507 /* -43.56741f */))));
                    auto v9_3 = ((int32_t)(((int32_t)((((int32_t)(((uint64_t)(v9_2) >> 32))) + ((int32_t)((((int32_t)(call_9_1)) - ((int32_t)(local_18))))))))) >> 16);
                    auto v9_4 = (((int32_t)(v9_3)) + ((uint32_t)(((int32_t)((((int32_t)(((uint64_t)(v9_2) >> 32))) + ((int32_t)((((int32_t)(call_9_1)) - ((int32_t)(local_18))))))))) >> 31));
                    x19 = (int64_t)((((int32_t)(v9_4)) + 1));
                    if (((local_30) & 1) != 0) goto loc_143bfbc;
                    goto loc_143bfc4;
                }
            }
            x19 = 0;
            if (((local_30) & 1) != 0) {
                loc_143bfbc:
                operator_delete@plt(local_40);
            }
            loc_143bfc4:
            return ((int32_t)x19);
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x2577118);
        if (((int32_t)(call_15_1)) == 0) goto loc_143be8c;
        __cxa_guard_release@plt(g_data_0x2577118);
        goto loc_143be8c;
        // 0x143be5c..0x143c054: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x1451544 (988 bytes, 247 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1451544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_18 = 26;
        local_0 = 0;
        local_8 = 0;
        std::string sso_18 = "notdetermined";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        sso_18 = "restricted";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "authorized";
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                sso_18 = "AppTrackingStatus";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_14517f0;
            }
            x0 = (int64_t)(x20);
            loc_14517f0:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_18 = "GlobalSaveData";
                auto vcall_29_1 = x0->vfunc_5(&sso_18, g_data_0x1451928, 360, 0);
                x0 = (int64_t)(vcall_29_1);
            }
        }
        return x0;
        // 0x1451544..0x1451920: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0x1459ed4 (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        return *(uint8_t*)((char*)(call_0_1) + 0x14c);
        // 0x1459ed4..0x1459ef0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14dea08 (324 bytes, 81 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dea08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_14deb28;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_14deab4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_14deab4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_14deac0: // loop header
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
        loc_14deb28:
        x23 = 0;
        goto loc_14deac0;
        // 0x14dea08..0x14deb4c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x14deb4c (272 bytes, 68 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14deb4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x22 = (int64_t)((arg0 + 8));
            loc_14deb84: // loop header
            auto call_3_1 = wcscmp@plt(*(int64_t*)(x21), *(int64_t*)((char*)(x23) + 0x20));
            if ((((int32_t)(call_3_1)) & (1ULL << 31)) == 0) {
                auto call_4_1 = wcscmp@plt(*(int64_t*)((char*)(x23) + 0x20), *(int64_t*)(x21));
                if ((((int32_t)(call_4_1)) & (1ULL << 31)) == 0) goto loc_14debcc;
                x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                x22 = (int64_t)((x23 + 0x8));
                if (x8 != 0) goto loc_14deb80;
                goto loc_14debcc;
            }
            x8 = (int64_t)(*(int64_t*)(x23));
            if (x8 == 0) goto loc_14debdc;
            x22 = (int64_t)(x23);
            x23 = (int64_t)(x8);
            goto loc_14deb84;
        }
        x23 = (int64_t)(arg0);
        loc_14debcc:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_14debd4: // loop header
        } else {
            loc_14debe8:
            auto call_13_1 = operator_new@plt(48);
            *(int32_t*)((char*)(call_13_1) + 0x28) = 0;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
            *(int64_t*)((char*)(call_13_1) + 0x20) = *(int64_t*)(*(int64_t*)(arg3));
            *(int64_t*)(x22) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x21 = (int64_t)(call_13_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x21;
        loc_14deb80: // loop header
        x23 = (int64_t)(x8);
        goto loc_14deb84;
        loc_14debdc:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_14debd4;
        goto loc_14debe8;
        // 0x14deb4c..0x14dec5c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x1662808 (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1662808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2582498));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg5)));
        x24 = (int64_t)(((int32_t)(arg4)));
        x25 = (int64_t)(((int32_t)(arg2)));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(32);
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            sub_1663550();
            *(int64_t*)((char*)(x27) + 0x498) = (call_1_1 + 24);
            *(int64_t*)(call_1_1) = &vtable_IronSourceAdProvider;
            *(int64_t*)((char*)(call_1_1) + 0x18) = (&vtable_IronSourceAdProvider + 80);
            x8 = (int64_t)((call_1_1 + 24));
        }
        auto call_2_1 = sub_1663570(((x8 == 0) ? 0 : (x8 - 24)), (((int32_t)x25) & 1), ((int32_t)x22), (((int32_t)x24) & 1), (((int32_t)x23) & 1));
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x78))) {
            *(int64_t*)(x8) = x0;
            *(int64_t*)((char*)(arg0) + 0x70) = (*(int64_t*)((char*)(arg0) + 0x70) + 8);
            x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x70) + 8));
        } else {
            auto call_4_1 = sub_166313c((arg0 + 104), &local_10);
            x0 = (int64_t)(call_4_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        }
        *(uint8_t*)((char*)(arg0) + 0x83) = ((int32_t)(*(uint8_t*)((char*)(arg6) + 0x2)));
        *(uint16_t*)((char*)(arg0) + 0x81) = ((int32_t)(*(uint16_t*)(arg6)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (x23 != x22) {
            x24 = (int64_t)(g_data_0x16629d4);
            x25 = 1;
            x26 = (int64_t)(g_data_0x1663280);
            x27 = (int64_t)(g_data_0x166329c);
            x28 = (int64_t)(g_data_0x16629f4);
            do {
                auto vcall_7_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_2(arg1, arg6);
                *(__int128*)((char*)(*(int64_t*)(x23)) + 0x80) = simd_insert_u64(0.0, 0, x24);
                *(int64_t*)((char*)(*(int64_t*)(x23)) + 0x90) = arg0;
                *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x98) = ((int32_t)x25);
                *(int64_t*)((char*)(*(int64_t*)(x23)) + 0xa0) = x26;
                *(__int128*)((char*)(*(int64_t*)(x23)) + 0xb8) = simd_insert_u64(0.0, 0, x28);
                *(int64_t*)((char*)(*(int64_t*)(x23)) + 0xc8) = arg0;
                *(int32_t*)((char*)(*(int64_t*)(x23)) + 0xd0) = ((int32_t)x25);
                *(int64_t*)((char*)(*(int64_t*)(x23)) + 0xd8) = x27;
                x0 = (int64_t)(vcall_7_1);
                x23 = (int64_t)((x23 + 0x8));
            } while (x22 != x23);
        }
        *(uint8_t*)((char*)(arg0) + 0x80) = 1;
        return x0;
        // 0x1662808..0x16629d4: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1662a18 (76 bytes, 19 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1662a18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if (x19 != x20) {
            do {
                auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_6();
                x19 = (int64_t)((x19 + 0x8));
                if (((vcall_1_1) & 1) != 0) goto loc_1662a54;
            } while (x20 != x19);
        }
        x0 = 0;
        loc_1662a58:
        return x0;
        loc_1662a54:
        x0 = 1;
        goto loc_1662a58;
        // 0x1662a18..0x1662a64: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1662a64 (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1662a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if (x20 != x21) {
            x19 = 0;
            do {
                auto call_2_1 = sub_1663394(*(int64_t*)(x20));
                x19 = (int64_t)((((int32_t)((((int32_t)(call_2_1)) & (~((int32_t)(((int32_t)(call_2_1))) >> 31))))) + ((int32_t)x19)));
                x20 = (int64_t)((x20 + 0x8));
            } while (x21 != x20);
            goto loc_1662aa4;
        }
        x19 = 0;
        loc_1662aa4:
        return ((int32_t)x19);
        // 0x1662a64..0x1662ab8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1662ab8 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1662ab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_48 = 0, local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        local_10 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x9 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (x24 != *(int64_t*)((char*)(arg0) + 0x70)) {
            local_0 = (int64_t)(x9);
            x19 = (int64_t)(&vtable_Sexy_Delegate2_int_int);
            x23 = (int64_t)(((char*)(&local_18) + 8));
            x26 = (int64_t)((x2 + 8));
            x27 = (int64_t)((x3 + 8));
            x28 = (int64_t)(((char*)(&local_48) + 8));
            do {
                *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)(x26) + 0xc);
                *(__int128*)(x28) = *(__int128*)(x26);
                *(__int128*)((char*)(x23) + 0xc) = *(__int128*)((char*)(x27) + 0xc);
                *(__int128*)(x23) = *(__int128*)(x27);
                local_48 = (int64_t)(x19);
                ((RtObject*)(*(int64_t*)(x24)))->vfunc_3(local_10);
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_6();
                x21 = (int64_t)(x3);
                x22 = (int64_t)(*(int64_t*)(x24));
                x24 = (int64_t)((x24 + 0x8));
                x25 = (int64_t)(x2);
                if (((vcall_2_2) & 1) != 0) goto loc_1662bb4;
                x2 = (int64_t)(x25);
                x3 = (int64_t)(x21);
            } while (local_8 != x24);
            x0 = 0;
            goto loc_1662bc8;
        }
        x0 = 0;
        loc_1662bcc:
        return x0;
        loc_1662bb4:
        sub_16633ac(x22, &local_48, &local_18);
        x0 = 1;
        loc_1662bc8:
        x9 = (int64_t)(local_0);
        goto loc_1662bcc;
        // 0x1662ab8..0x1662c00: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1662d08 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1662d08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x81));
        if (((int32_t)(*(uint8_t*)(arg1))) == ((int32_t)(*(uint8_t*)((x0 + 0x81))))) {
            if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1))) == ((int32_t)(*(uint8_t*)((char*)(x0) + 0x82)))) {
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x2))) == ((int32_t)(*(uint8_t*)((char*)(x0) + 0x83)))) {
                    x0 = 0;
                    goto loc_1662dbc;
                }
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
        x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x70));
        if (x21 != x22) {
            do {
                ((RtObject*)(*(int64_t*)(x21)))->vfunc_3(arg1);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_6();
                if (((vcall_5_2) & 1) == 0) {
                    ((RtObject*)(*(int64_t*)(x21)))->vfunc_7();
                }
                x21 = (int64_t)((x21 + 8));
            } while (x22 != x21);
        }
        *(uint8_t*)((char*)(arg0) + 0x2) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x2)));
        *(uint16_t*)(arg0) = ((int32_t)(*(uint16_t*)(arg1)));
        x0 = 1;
        loc_1662dbc:
        return x0;
        // 0x1662d08..0x1662dcc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1662e18 (132 bytes, 33 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1662e18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if (x20 != x21) {
            do {
                auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_8();
                if (((vcall_1_1) & 1) == 0) goto loc_1662e60;
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
        }
        x0 = 0;
        loc_1662e8c:
        return x0;
        loc_1662e60:
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_3(arg1);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_9();
        x0 = 1;
        goto loc_1662e8c;
        // 0x1662e18..0x1662e9c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x166313c (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166313c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_166325c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_16631e8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_16631e8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_16631f4: // loop header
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
        loc_166325c:
        x23 = 0;
        goto loc_16631f4;
        // 0x166313c..0x1663280: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x16632bc (144 bytes, 36 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16632bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_AdProvider;
        *(int32_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(uint8_t*)((char*)(arg0) + 0xc) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int32_t*)((char*)(arg0) + 0x98) = 0;
        *(uint8_t*)((char*)(arg0) + 0xa8) = 0;
        *(int32_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int32_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int32_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = &vtable_Sexy_Delegate2_int_int;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = &vtable_Sexy_Delegate2_bool_std_string_const;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        return;
        // 0x16632bc..0x166334c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1663394 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1663394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc))) != 0) {
            return *(int32_t*)((char*)(x0) + 0x10);
        }
        return 0;
        // 0x1663394..0x16633ac: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16633ac (60 bytes, 15 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16633ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((char*)(arg0) + 0x2c) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((char*)(arg0) + 0x5c) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(arg0) + 0x50) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg2) + 0x28);
        return arg0->vfunc_10();
        // 0x16633ac..0x16633e8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1663550 (32 bytes, 8 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1663550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0xc) = 0;
        *(int64_t*)(arg0) = &vtable_AdProviderFactory;
        *(uint16_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0x1663550..0x1663570: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1663570 (220 bytes, 55 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1663570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(arg1)) & 1)));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) {
                if ((((int32_t)x1) & 1) == 0) goto loc_16635d4;
            }
            auto vcall_3_1 = arg0->vfunc_5();
            x0 = (int64_t)(vcall_3_1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) != 0) {
                loc_16635bc: // loop header
                *(uint8_t*)((char*)(x0) + 0x8) = 1;
            }
            loc_16635c4: // loop header
            return x0;
        }
        loc_16635d4:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a4620));
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(328);
            memset@plt(call_7_1, 0, 328);
            sub_16632bc(call_7_1);
            *(int64_t*)((char*)(x21) + 0x620) = (call_7_1 + 320);
            *(int64_t*)(call_7_1) = &vtable_AdProviderNullImpl;
            *(int64_t*)((char*)(call_7_1) + 0x140) = (&vtable_AdProviderNullImpl + 128);
            x8 = (int64_t)((call_7_1 + 320));
        }
        x0 = (int64_t)(((x8 == 0) ? 0 : (x8 - 320)));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) != 0) goto loc_16635bc;
        goto loc_16635c4;
        // 0x1663570..0x166364c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x241e260) ---
    //   [0] 0xc5eb34  own implementation (rendered above); introduced by EASquaredImpl; deleting destructor (calls operator delete)
    //   [1] 0xc5ebf4  own implementation (rendered above); introduced by EASquaredImpl; deleting destructor (calls operator delete)
    //   [2] 0xc5ec40  own implementation (rendered above); introduced by EASquaredImpl; deleting destructor (calls operator delete)
    //   [3] 0xc5f2b8  own implementation (rendered above); introduced by EASquaredImpl
    //   [4] 0xc5f7c4  own implementation (rendered above); introduced by EASquaredImpl
    //   [5] 0xc5ff8c  own implementation (rendered above); introduced by EASquaredImpl
    //   [6] 0xc60a78  own implementation (rendered above); introduced by EASquaredImpl
    //   [7] 0xc5e6a0  own implementation (rendered above); introduced by EASquaredImpl
    //   [8] 0xc5f250  own implementation (rendered above); introduced by EASquaredImpl
    //   [9] 0xc5f77c  own implementation (rendered above); introduced by EASquaredImpl
    //   [10] 0xc60acc  own implementation (rendered above); introduced by EASquaredImpl
    //   [11] 0xc60ad4  own implementation (rendered above); introduced by EASquaredImpl
    //   [12] 0xc60904  own implementation (rendered above); introduced by EASquaredImpl
    //   [13] 0xc608fc  own implementation (rendered above); introduced by EASquaredImpl
    //   [14] 0xc60680  own implementation (rendered above); introduced by EASquaredImpl
    //   [15] 0xc6067c  own implementation (rendered above); introduced by EASquaredImpl
    //   [16] 0xc60710  own implementation (rendered above); introduced by EASquaredImpl
    //   [17] 0xc606f8  own implementation (rendered above); introduced by EASquaredImpl
    //   [18] 0xc60728  own implementation (rendered above); introduced by EASquaredImpl
    //   [19] 0xc60800  own implementation (rendered above); introduced by EASquaredImpl
    //   [20] 0xc60818  own implementation (rendered above); introduced by EASquaredImpl
    //   [21] 0xc60830  own implementation (rendered above); introduced by EASquaredImpl
    //   [22] 0xc608e4  own implementation (rendered above); introduced by EASquaredImpl
    //   [23] 0xc60740  own implementation (rendered above); introduced by EASquaredImpl
    //   [24] 0xc60788  own implementation (rendered above); introduced by EASquaredImpl
    //   [25] 0xc60758  own implementation (rendered above); introduced by EASquaredImpl
    //   [26] 0xc607a0  own implementation (rendered above); introduced by EASquaredImpl
    //   [27] 0xc60770  own implementation (rendered above); introduced by EASquaredImpl
    //   [28] 0xc607b8  own implementation (rendered above); introduced by EASquaredImpl
    //   [29] 0xc607d0  own implementation (rendered above); introduced by EASquaredImpl
    //   [30] 0xc607e8  own implementation (rendered above); introduced by EASquaredImpl
    //   [31] 0xc60218  own implementation (rendered above); introduced by EASquaredImpl
};
