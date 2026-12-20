// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN31AdaptorJoustPlayerProfileScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE | VTable: 0x24cad28 (9 virtual slots) | type_info 0x24cad70
// C++ name: std::__ndk1::__function::__func<AdaptorJoustPlayerProfileScreen::ButtonDepress(int)::$_0, std::__ndk1::allocator<AdaptorJoustPlayerProfileScreen::ButtonDepress(int)::$_0>, void (int)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN31AdaptorJoustPlayerProfileScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE -> NSt6__ndk110__function6__baseIFviEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_AdaptorJoustPlayerProfileScreen_ButtonDepress_int_0_std_ndk1_allocator_AdaptorJoustPlayerProfileScreen_ButtonDepress_int_0_void_int : public std_function_base_F_void_int32_t {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0xde2868 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xde2868..0xde286c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1386ae8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1386ae8..0x1386aec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1386aec (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_AdaptorJoustPlayerProfileScreen_ButtonDepress_int_0_std_allocator_AdaptorJoustPlayerProfileScreen_ButtonDepress_int_0_void_int;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x1386aec..0x1386b28: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1386b28 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_AdaptorJoustPlayerProfileScreen_ButtonDepress_int_0_std_allocator_AdaptorJoustPlayerProfileScreen_ButtonDepress_int_0_void_int;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x1386b28..0x1386b44: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1386b44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1386b44..0x1386b48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1386b48 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1386b48..0x1386b4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1386b4c (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x749780);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(this->ptr_8);
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int32_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x22 != x23) {
            do {
                x22->vfunc_5(((int32_t)x21));
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        return sub_1386644(x19);
        // 0x1386b4c..0x1386bf0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1386bf0 (28 bytes, 7 instructions)
    // strings: ["ZN31AdaptorJoustPlayerProfileScreen13ButtonDepressEiE3$_0"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN31AdaptorJoustPlayerProfileScreen13ButtonDepressEiE3$_0") ? (this + 8) : 0);
        return v0_1;
        // 0x1386bf0..0x1386c0c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1386c0c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1386c0c..0x1386c18: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x716cb4 (460 bytes, 115 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_716cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_14d8934(call_2_1, "J");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_716e80(x19, 133, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x716cb4..0x716e80: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x74ad68 (80 bytes, 20 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74ad68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return (x8 + 32);
        // 0x74ad68..0x74adb8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x74edb0 (244 bytes, 61 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74edb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_74eea4(arg0, /* sret_x8= */ sp);
        x20 = (int64_t)(((int32_t)(arg0)));
        if ((((int32_t)(((int32_t)(arg1)))) & 1) == 0) {
            auto call_1_1 = sub_716cb4();
            x8 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x48));
            x9 = (int64_t)((((int32_t)x20) + 1));
            loc_74edfc:
            x10 = (int64_t)(*(int32_t*)(x8));
            x11 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
            if (((int32_t)(x11)) != -1) {
                if (((int32_t)x11) <= ((int32_t)x20)) goto loc_74edf8;
                if (((int32_t)x9) < ((int32_t)x10)) goto loc_74edf8;
                goto loc_74ee24;
            }
            if (((int32_t)x9) != ((int32_t)x10)) goto loc_74edf8;
            loc_74ee24:
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x44))) != 0) {
                sub_5afa28(sp, "IMAGE_UI_JOUST_AVATARS_AVATAR_MYSTERY", 37);
            }
        }
        auto call_10_1 = sub_5b3d24(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_10_1);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_74edf8: // loop header
        x8 = (int64_t)((x8 + 72));
        goto loc_74edfc;
        // 0x74edb0..0x74eea4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x74eea4 (228 bytes, 57 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74eea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_716cb4(arg0);
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x28))) <= ((int32_t)(((int32_t)(arg0))))) ? 1 : (((int32_t)(((int32_t)(arg0)))) + 1));
        sub_14d5764("%d", v0_2, /* sret_x8= */ sp);
        auto v0_4 = (((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x60))) & 1) == 0) ? (call_0_1 + 97) : *(int64_t*)((char*)(call_0_1) + 0x70));
        auto v0_5 = (((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(call_0_1) + 0x60)) >> 1) : *(int64_t*)((char*)(call_0_1) + 0x68));
        auto call_0_6 = sub_757acc(sp, 0, v0_4, v0_5);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_6) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_6);
        *(int64_t*)((char*)(call_0_6) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_6) + 0x10) = 0;
        *(int64_t*)(call_0_6) = 0;
        x0 = (int64_t)(call_0_6);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x74eea4..0x74ef88: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x81cfe4 (296 bytes, 74 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81cfe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_a39dc0();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg2);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 600), &local_10);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg3);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 608), &local_8);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81cfe4..0x81d10c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xa3a864 (336 bytes, 84 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 600), /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_2_1);
                goto loc_a3a8d8;
            }
        }
        x21 = 0;
        loc_a3a8d8:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_63773c(&local_30, x21, *(int32_t*)((char*)(arg0) + 0x250));
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 608));
        sub_63773c(&local_8, x21, *(int32_t*)((char*)(arg0) + 0x250));
        auto call_8_3 = sub_12ba628(x19, &local_30, &local_8);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xa3a864..0xa3a9b4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xa3a9c4 (340 bytes, 85 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a9c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        local_34 = 0;
        local_30 = 0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0xa3a9f4
        *(float*)(&local_2c) = s0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0xa3aa00
        *(float*)(&local_28) = s0;
        auto call_0_1 = sub_6b0520(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 600));
        sub_a3ab1c(arg0, ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x324))), &local_20, &local_2c, &local_28, &local_34, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x248)))->vfunc_52(((int32_t)(*(float*)(&local_34))), ((int32_t)(*(float*)(&local_30))), ((int32_t)(*(float*)(&local_2c))), ((int32_t)(*(float*)(&local_28))), *(float*)(&local_34), *(float*)(&local_30), *(float*)(&local_2c), *(float*)(&local_28));
        auto call_0_7 = sub_6b0520(arg0);
        sub_5b3490((call_0_7 + 560), /* sret_x8= */ &local_10);
        d0 = (double)(simd_add_4s(*(__int128*)(&local_10), *(__int128*)((arg0 + 616)))); // 0xa3aa9c
        *(__int128*)(&local_10) = d0;
        auto v0_9 = (((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 3)))) + ((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))));
        auto v0_10 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)((((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 2)))) + ((int32_t)(std::bit_cast<uint32_t>(d0)))))));
        *(double*)(&local_0) = d0;
        auto call_0_11 = sub_12ba960(*(int64_t*)((char*)(arg0) + 0x248), sp, d0, *(__int128*)((arg0 + 616)));
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0xa3a9c4..0xa3ab18: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1386644 (316 bytes, 79 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1386644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_74ad68(arg0);
        sub_74edb0(*(int32_t*)((char*)(call_0_1) + 0x8), 1, /* sret_x8= */ &local_30);
        std::string sso_18 = "JoustAvatarIconButton";
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
        sub_81cfe4(arg0, &sso_18, &local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x1386644..0x1386780: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24cad28) ---
    //   [0] 0xde2868  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN31AdaptorJoustPlayerProfileScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE
    //   [1] 0x1386ae8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN31AdaptorJoustPlayerProfileScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE; deleting destructor (calls operator delete)
    //   [2] 0x1386aec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN31AdaptorJoustPlayerProfileScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE
    //   [3] 0x1386b28  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN31AdaptorJoustPlayerProfileScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE
    //   [4] 0x1386b44  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN31AdaptorJoustPlayerProfileScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE
    //   [5] 0x1386b48  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN31AdaptorJoustPlayerProfileScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE
    //   [6] 0x1386b4c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN31AdaptorJoustPlayerProfileScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE
    //   [7] 0x1386bf0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN31AdaptorJoustPlayerProfileScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE
    //   [8] 0x1386c0c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN31AdaptorJoustPlayerProfileScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE
};
