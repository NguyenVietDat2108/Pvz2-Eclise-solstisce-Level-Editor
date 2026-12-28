// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperAdDriver | VTable: 0x2488d28 (8 virtual slots) | type_info 0x2488d90
// C++ name: DraperAdDriver
// Inheritance (RTTI primary bases): DraperAdDriver -> PopCap::ServicePlatform::DraperMarketingDriver
// Output group: other
// All direct bases: PopCap::ServicePlatform::DraperMarketingDriver@+0x0, NSt6__ndk123enable_shared_from_thisI14DraperAdDriverEE@+0x8
#pragma once
#include "../../arm64_intrinsics.h"

class DraperAdDriver : public PopCap_ServicePlatform_DraperMarketingDriver {
public:
    // Member Fields (16 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    __int128 u8_20; // +0x20
    float f32_24; // +0x24
    float f32_28; // +0x28
    __int128 u8_2c; // +0x2c
    float f32_30; // +0x30
    float f32_34; // +0x34
    float f32_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_78; // +0x78
    __int128 u8_80; // +0x80
    __int128 u8_8c; // +0x8c
    int64_t ptr_a0; // +0xa0

    // vtable[0] @ 0x105117c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            return std_shared_weak_count_release_weak@plt();
        }
        return x0;
        // 0x105117c..0x105118c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x105118c (44 bytes, 11 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (this->ptr_10 != 0) {
            std_shared_weak_count_release_weak@plt();
        }
        return operator_delete@plt(this);
        // 0x105118c..0x10511b8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10511b8 (876 bytes, 219 instructions) - deleting destructor (calls operator delete)
    // strings: ["map::at:  key not found","map::at:  key not found","map::at:  key not found"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_7c = 0, local_8 = 0;
        local_38 = 0;
        local_48 = 0;
        local_38 = 10;
        auto call_0_1 = sub_5dc6b8(arg1, &local_68, &local_38);
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(call_0_1));
        if (x23 != 0) {
            local_30 = 0;
            local_20 = 12;
            auto call_1_1 = sub_5dc6b8(arg1, &local_68, &local_20);
            x24 = (int64_t)(*(int64_t*)(call_1_1));
            if (x24 == 0) goto loc_10513cc;
            local_8 = 0;
            local_18 = 0;
            local_8 = 4;
            auto call_2_1 = sub_5dc6b8(arg1, &local_68, &local_8);
            x25 = (int64_t)(*(int64_t*)(call_2_1));
            if (x25 == 0) goto loc_105140c;
            auto call_3_1 = operator_new@plt(192);
            *(int64_t*)((char*)(call_3_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
            *(int64_t*)(call_3_1) = &vtable_std_shared_ptr_emplace_DraperAdImmediate_std_allocator_DraperAdImmediate;
            *(__int128*)(&local_7c) = this->u8_2c;
            local_68 = (int64_t)(&vtable_Sexy_Delegate1_DraperAdImmediate_const);
            *(__int128*)(&local_70) = this->u8_20;
            sub_6dc250((call_3_1 + 24), (x23 + 56), (x24 + 56), (x25 + 56), &local_68);
            auto call_3_3 = sub_1051560(&local_50, (call_3_1 + 24), (call_3_1 + 24));
            local_50 = 0;
            *(__int128*)(sret_x8) = *(__int128*)(&local_50);
            x0 = (int64_t)(call_3_3);
            if (((local_8) & 1) == 0) {
                if (((local_20) & 1) != 0) goto loc_1051378;
                loc_105132c: // loop header
                if (((local_38) & 1) != 0) {
                    loc_1051334: // loop header
                    auto call_6_1 = operator_delete@plt(local_48);
                    x0 = (int64_t)(call_6_1);
                }
                loc_105133c: // loop header
                return x0;
            }
            auto call_9_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_9_1);
            if (((local_20) & 1) == 0) goto loc_105132c;
            loc_1051378:
            auto call_10_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_10_1);
            if (((local_38) & 1) != 0) goto loc_1051334;
            goto loc_105133c;
        }
        auto call_12_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_12_1, "map::at:  key not found");
        *(int64_t*)(call_12_1) = (vtable_for_St12out_of_range + 16);
        __cxa_throw@plt(call_12_1, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
        loc_10513cc:
        auto call_13_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_13_1, "map::at:  key not found");
        *(int64_t*)(call_13_1) = (vtable_for_St12out_of_range + 16);
        __cxa_throw@plt(call_13_1, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
        loc_105140c:
        auto call_14_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_14_1, "map::at:  key not found");
        *(int64_t*)(call_14_1) = (vtable_for_St12out_of_range + 16);
        __cxa_throw@plt(call_14_1, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
        // 0x10511b8..0x1051524: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // vtable[3] @ 0x1051524 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 12;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 29285;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x70617264;
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 0;
        return;
        // 0x1051524..0x105154c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x105154c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x105154c..0x1051550: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1051550 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1051550..0x1051558: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1051558 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1051558..0x105155c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x105155c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x105155c..0x1051560: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6dc250 (704 bytes, 176 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto sub_6dc250(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        this->vtable = &vtable_DraperAdImmediate;
        *(int64_t*)((this + 0x8)) = 0;
        this->ptr_10 = 0;
        this->ptr_18 = 0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((this + 0x8));
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            this->ptr_10 = *(int64_t*)((char*)(x2) + 0x10);
            this->vtable = *(__int128*)(x2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6dc480;
            x25 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                this->vtable = ((int32_t)((x22 << 1)));
                x26 = (int64_t)((this + 0x1));
                if (x22 != 0) goto loc_6dc300;
                goto loc_6dc310;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            this->ptr_10 = x22;
            this->ptr_18 = call_6_1;
            this->ptr_8 = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_6_1);
            loc_6dc300:
            memcpy@plt(x26, x25, x22);
            loc_6dc310:
            *(uint8_t*)((char*)(x26) + x22) = 0;
        }
        *(int64_t*)((this + 0x20)) = 0;
        *(int64_t*)((char*)((this + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((this + 0x20)) + 0x10) = 0;
        x22 = (int64_t)((this + 0x20));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg1);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_6dc488;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x25 << 1)));
                x26 = (int64_t)((x22 + 0x1));
                if (x25 != 0) goto loc_6dc388;
                goto loc_6dc398;
            }
            auto call_15_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            this->ptr_28 = x25;
            this->ptr_30 = call_15_1;
            this->ptr_20 = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_15_1);
            loc_6dc388:
            memcpy@plt(x26, x24, x25);
            loc_6dc398:
            *(uint8_t*)((char*)(x26) + x25) = 0;
        }
        *(int64_t*)((this + 0x38)) = 0;
        *(int64_t*)((char*)((this + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((this + 0x38)) + 0x10) = 0;
        x24 = (int64_t)((this + 0x38));
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(x24) = *(__int128*)(arg3);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_6dc490;
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x26 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_6dc410;
                goto loc_6dc420;
            }
            auto call_24_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            this->ptr_40 = x25;
            this->ptr_48 = call_24_1;
            this->ptr_38 = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_24_1);
            loc_6dc410:
            memcpy@plt(x26, x23, x25);
            loc_6dc420:
            *(uint8_t*)((char*)(x26) + x25) = 0;
        }
        auto call_27_1 = sub_1386d34((this + 80));
        this->ptr_78 = &vtable_Sexy_DelegateBase;
        this->u8_8c = *(__int128*)((char*)(arg4) + 0x14);
        this->ptr_78 = &vtable_Sexy_Delegate1_DraperAdImmediate_const;
        this->u8_80 = *(__int128*)((char*)(arg4) + 0x8);
        this->ptr_a0 = *(int64_t*)((char*)(arg4) + 0x28);
        return call_27_1;
        loc_6dc480:
        throw_length_error_0x5ac64c(this);
        loc_6dc488:
        throw_length_error_0x5ac64c(x22);
        loc_6dc490:
        throw_length_error_0x5ac64c(x24);
        // 0x6dc250..0x6dc510: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 41 basic blocks (3 unwind)
    }

    // helper @ 0xcb4d64 (100 bytes, 25 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb4d64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_cb4d64(arg0, *(int64_t*)(arg1));
            sub_cb4d64(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            OnlineImageInfo_vfunc_0_0xcb4dc8((arg1 + 64));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0xcb4d64..0xcb4dc8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1051560 (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1051560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x1051560..0x105158c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1386d34 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1386d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(arg0) = &vtable_OnlineImageMgr;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x10);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1386e14);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x134f07c, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1386d34..0x1386e14: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1386e14 (284 bytes, 71 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1386e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 16));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != (x0 + 16)) {
            x21 = 0x2599998;
            do {
                if (*(int64_t*)((char*)(x22) + 0x80) != 0) {
                    sub_16a27cc(&local_8);
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x78));
                    if (x0 != 0) {
                        x0->vfunc_3();
                    }
                    auto vcall_5_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x10)))->vfunc_81(&local_8, 1, 0, 0);
                    *(int64_t*)((char*)(x22) + 0x78) = vcall_5_1;
                    auto call_5_2 = ImageLib_Image_vfunc_0_0x16a2858(&local_8);
                    x0 = (int64_t)(call_5_2);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_7 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x22 = (int64_t)(prev_x8_7);
                    } while (x22 != 0);
                    goto loc_1386eec;
                }
                x8 = (int64_t)((x22 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                    do {
                        bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_10 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_10) + 0x10)));
                    } while (cond_10);
                    goto loc_1386eec;
                }
                x22 = (int64_t)(x9);
                loc_1386eec:
            } while (x22 != x20);
        }
        return x0;
        // 0x1386e14..0x1386f30: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1387c04 (28 bytes, 7 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1387c04..0x1387c20: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16a27cc (132 bytes, 33 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a27cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_ImageLib_Image;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        auto v0_1 = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))))));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)));
        auto v0_2 = (((int64_t)((uint64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))))) << 32)) >> 30);
        auto v0_3 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(v0_1) * (unsigned __int128)(uint64_t)(4)) >> 64))) ? v0_2 : (~0));
        auto call_0_4 = operator_new_array@plt(v0_3);
        *(int64_t*)((char*)(arg0) + 0x10) = call_0_4;
        auto v0_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)))))) << 2);
        auto call_0_6 = memcpy@plt(call_0_4, *(int64_t*)((char*)(arg1) + 0x10), ((int32_t)(v0_5)));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
        return call_0_6;
        // 0x16a27cc..0x16a2850: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x2488d28) ---
    //   [0] 0x105117c  own implementation (rendered above); introduced by DraperAdDriver
    //   [1] 0x105118c  own implementation (rendered above); introduced by DraperAdDriver; deleting destructor (calls operator delete)
    //   [2] 0x10511b8  own implementation (rendered above); introduced by DraperAdDriver; deleting destructor (calls operator delete)
    //   [3] 0x1051524  own implementation (rendered above); introduced by DraperAdDriver
    //   [4] 0x105154c  own implementation (rendered above); introduced by DraperAdDriver
    //   [5] 0x1051550  own implementation (rendered above); introduced by DraperAdDriver
    //   [6] 0x1051558  own implementation (rendered above); introduced by DraperAdDriver
    //   [7] 0x105155c  own implementation (rendered above); introduced by DraperAdDriver
};
