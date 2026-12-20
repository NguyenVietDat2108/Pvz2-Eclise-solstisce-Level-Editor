// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopCap::ServicePlatform::TrackedAd | VTable: 0x24db2d0 (7 virtual slots) | type_info 0x24db310
// C++ name: PopCap::ServicePlatform::TrackedAd
// Inheritance (RTTI primary bases): PopCap::ServicePlatform::TrackedAd -> PopCap::ServicePlatform::IAd
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PopCap_ServicePlatform_TrackedAd : public PopCap_ServicePlatform_IAd {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0x14a9ac0 (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_TrackedAd;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_50);
        if (x0->ptr_50 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14a9b1c;
        }
        if (((this->u8_30) & 1) == 0) {
            loc_14a9b08: // loop header
            if (((this->u8_18) & 1) != 0) goto loc_14a9b4c;
            loc_14a9b10: // loop header
            x19 = (int64_t)(this->ptr_10);
            if (x19 != 0) goto loc_14a9b5c;
            goto loc_14a9b74;
        }
        loc_14a9b3c:
        auto call_9_1 = operator_delete@plt(this->ptr_40);
        x0 = (int64_t)(call_9_1);
        if (((this->u8_18) & 1) == 0) goto loc_14a9b10;
        loc_14a9b4c:
        auto call_10_1 = operator_delete@plt(this->ptr_28);
        x0 = (int64_t)(call_10_1);
        x19 = (int64_t)(this->ptr_10);
        if (x19 != 0) {
            loc_14a9b5c:
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                x9 = (int64_t)(excl_12_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14a9b80;
        }
        loc_14a9b74:
        return x0;
        loc_14a9b1c:
        x20->vfunc_2();
        auto call_8_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_8_2);
        if (((this->u8_30) & 1) == 0) goto loc_14a9b08;
        goto loc_14a9b3c;
        loc_14a9b80:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x14a9ac0..0x14a9ba0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14a9ba0 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_TrackedAd;
        x20 = (int64_t)(this->ptr_50);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14a9bfc;
        }
        if (((this->u8_30) & 1) == 0) {
            loc_14a9be8: // loop header
            if (((this->u8_18) & 1) != 0) goto loc_14a9c2c;
            loc_14a9bf0: // loop header
            x20 = (int64_t)(this->ptr_10);
            if (x20 != 0) goto loc_14a9c3c;
            goto loc_14a9c6c;
        }
        loc_14a9c1c:
        operator_delete@plt(this->ptr_40);
        if (((this->u8_18) & 1) == 0) goto loc_14a9bf0;
        loc_14a9c2c:
        operator_delete@plt(this->ptr_28);
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            loc_14a9c3c:
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                x9 = (int64_t)(excl_12_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        loc_14a9c6c:
        return operator_delete@plt(this);
        loc_14a9bfc:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (((this->u8_30) & 1) == 0) goto loc_14a9be8;
        goto loc_14a9c1c;
        // 0x14a9ba0..0x14a9c7c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14a8b14 (288 bytes, 72 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(this->ptr_8);
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_8)) + 0x10));
        if (x0 != 0) {
            if (x1 == x0) goto loc_14a8b78;
            auto vcall_2_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_14a8b90;
        }
        local_20 = 0;
        loc_14a8b90:
        ((auto(*)(...))(x23))(x20, sp, (((int32_t)x21) & 1), (((int32_t)x19) & 1));
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_14a8bd0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14a8bcc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14a8bcc:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_14a8bd0:
        return x0;
        loc_14a8b78:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_14a8b90;
        // 0x14a8b14..0x14a8c34: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x14a8c34 (2444 bytes, 611 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_120 = 0, local_140 = 0, local_160 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_80 = 0, local_a0 = 0, local_b0 = 0, local_d0 = 0, local_e0 = 0, local_m20 = 0, local_m40 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m80 = 0, local_ma0 = 0;
        local_40 = 0;
        local_30 = 0;
        x8 = (int64_t)((this + 0x30));
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x8);
            x19 = (int64_t)(this->ptr_50);
            x28 = (int64_t)(this->ptr_48);
            if (x19 != 0) goto loc_14a8d0c;
            goto loc_14a8d20;
        }
        x19 = (int64_t)(this->ptr_38);
        if ((uint64_t)(x19) < (uint64_t)(-16)) {
            x23 = (int64_t)(this->ptr_40);
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x19 << 1))));
                x24 = (int64_t)((&local_30 | 1));
                if (x19 != 0) goto loc_14a8cf0;
                goto loc_14a8d00;
            }
            auto call_7_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_14a8cf0:
            memcpy@plt(x24, x23, x19);
            loc_14a8d00:
            *(uint8_t*)((char*)(x24) + x19) = 0;
            x19 = (int64_t)(this->ptr_50);
            x28 = (int64_t)(this->ptr_48);
            if (x19 != 0) {
                loc_14a8d0c:
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 + 1);
                } while (0 != 0);
            }
            loc_14a8d20:
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 != 0) {
                if (arg1 == x0) goto loc_14a8d4c;
                auto vcall_14_1 = x0->vfunc_2();
                local_m80 = (int64_t)(vcall_14_1);
                goto loc_14a8d64;
            }
            local_m80 = 0;
            loc_14a8d64:
            local_m70 = 0;
            local_m68 = 0;
            local_m60 = 0;
            x22 = (int64_t)(((char*)(&local_ma0) + 48));
            if (((local_30) & 1) == 0) {
                *(int64_t*)((char*)(x22) + 0x10) = local_40;
                *(__int128*)(x22) = *(__int128*)(&local_30);
                local_m58 = (int64_t)(x28);
                local_m50 = (int64_t)(x19);
                if (x19 != 0) goto loc_14a8e00;
                goto loc_14a8e14;
            }
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_14a9300;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_m70 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((x22 + 1));
                if (x23 != 0) goto loc_14a8de4;
                goto loc_14a8df4;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_m68 = (int64_t)(x23);
            local_m60 = (int64_t)(call_24_1);
            local_m70 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_24_1);
            loc_14a8de4:
            memcpy@plt(x25, x24, x23);
            loc_14a8df4:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            local_m58 = (int64_t)(x28);
            local_m50 = (int64_t)(x19);
            if (x19 != 0) {
                loc_14a8e00:
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_28_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_28_1 + 1);
                } while (0 != 0);
            }
            loc_14a8e14:
            local_m20 = 0;
            auto call_29_1 = operator_new@plt(112);
            auto v29_2 = &vtable_std_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_0_std_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_0_void;
            *(int64_t*)(call_29_1) = (v29_2 + 16);
            x0 = (int64_t)(local_m80);
            x1 = (int64_t)((call_29_1 + 0x10));
            x23 = (int64_t)(call_29_1);
            if (x0 != 0) {
                if (&local_ma0 == x0) goto loc_14a8e68;
                auto vcall_31_1 = x0->vfunc_2();
                *(int64_t*)((char*)(x23) + 0x30) = vcall_31_1;
                goto loc_14a8e78;
            }
            *(int64_t*)((char*)(x23) + 0x30) = 0;
            loc_14a8e78:
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)(x22) = 0;
            *(__int128*)((char*)(x23) + 0x40) = *(__int128*)(x22);
            *(int64_t*)(((char*)(&local_ma0) + 72)) = 0;
            *(int64_t*)((char*)(((char*)(&local_ma0) + 72)) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x50) = *(int64_t*)((char*)(x22) + 0x10);
            *(__int128*)((char*)(x23) + 0x58) = *(__int128*)((char*)(&local_e0) + 0xd8);
            local_m20 = (int64_t)(x23);
            x0 = (int64_t)(local_m80);
            x26 = (int64_t)(&local_e0);
            if (&local_ma0 != x0) {
                if (x0 == 0) goto loc_14a8ed8;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14a8ed4;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14a8ed4:
            ((auto(*)(...))(x8))(x0);
            loc_14a8ed8:
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 != 0) {
                if (arg2 == x0) goto loc_14a8f04;
                auto vcall_41_1 = x0->vfunc_2();
                local_100 = (int64_t)(vcall_41_1);
                goto loc_14a8f1c;
            }
            local_100 = 0;
            loc_14a8f1c:
            x27 = (int64_t)(&local_e0);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_46_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_46_1 + 1);
                } while (0 != 0);
            }
            local_120 = 0;
            x21 = (int64_t)((x27 + 64));
            if (((local_30) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = local_40;
                *(__int128*)(x21) = *(__int128*)(&local_30);
            } else {
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14a9308;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_120 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((x21 + 1));
                    if (x22 != 0) goto loc_14a8fb0;
                    goto loc_14a8fc0;
                }
                auto call_53_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_120 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_53_1);
                loc_14a8fb0:
                memcpy@plt(x24, x23, x22);
                loc_14a8fc0:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            local_160 = 0;
            auto call_56_1 = operator_new@plt(112);
            auto v56_2 = &vtable_std_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_1_std_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_1_bool;
            *(int64_t*)(call_56_1) = (v56_2 + 16);
            x0 = (int64_t)(local_100);
            x1 = (int64_t)((call_56_1 + 0x10));
            x22 = (int64_t)(call_56_1);
            if (x0 != 0) {
                if (&local_e0 == x0) goto loc_14a9018;
                auto vcall_58_1 = x0->vfunc_2();
                *(int64_t*)((char*)(x22) + 0x30) = vcall_58_1;
                goto loc_14a9028;
            }
            *(int64_t*)((char*)(x22) + 0x30) = 0;
            loc_14a9028:
            *(int64_t*)((x27 + 48)) = 0;
            *(int64_t*)((char*)((x27 + 48)) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            *(int64_t*)((char*)(x22) + 0x60) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)((char*)(x22) + 0x40) = *(__int128*)((char*)(x26) + 0x30);
            *(__int128*)((char*)(x22) + 0x50) = *(__int128*)(x21);
            x0 = (int64_t)(local_100);
            if (&local_e0 != x0) {
                if (x0 == 0) goto loc_14a907c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14a9078;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14a9078:
            ((auto(*)(...))(x8))(x0);
            loc_14a907c:
            x0 = (int64_t)(local_m20);
            x21 = (int64_t)(this->ptr_8);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_8)) + 0x18));
            if (x0 != 0) {
                if (&local_m40 == x0) goto loc_14a90cc;
                auto vcall_68_1 = x0->vfunc_2();
                local_d0 = (int64_t)(vcall_68_1);
                x0 = (int64_t)(local_160);
                if (x0 != 0) goto loc_14a90ec;
                loc_14a90b4: // loop header
                local_a0 = 0;
                goto loc_14a9124;
            }
            local_d0 = 0;
            x0 = (int64_t)(local_160);
            if (x0 == 0) {
                goto loc_14a90b4;
            }
            loc_14a90ec:
            if (&local_140 != x0) {
                auto vcall_74_1 = x0->vfunc_2();
                local_a0 = (int64_t)(vcall_74_1);
            } else {
                local_a0 = (int64_t)(&local_80);
                x0->vfunc_3(&local_80);
            }
            loc_14a9124:
            auto vcall_76_1 = ((auto(*)(...))(x22))(x21, &local_b0, &local_80);
            x0 = (int64_t)(local_a0);
            x21 = (int64_t)(((int32_t)(vcall_76_1)));
            if (&local_80 != x0) {
                if (x0 == 0) goto loc_14a9164;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14a9160;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14a9160:
            ((auto(*)(...))(x8))(x0);
            loc_14a9164:
            x0 = (int64_t)(local_d0);
            if (&local_b0 != x0) {
                if (x0 == 0) goto loc_14a9190;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14a918c;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14a918c:
            ((auto(*)(...))(x8))(x0);
            loc_14a9190:
            if ((((int32_t)x21) & 1) != 0) {
                local_28 = 0;
                local_18 = 0;
                auto v87_1 = &vtable_std_function_func_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_2_std_allocator_PopCap_ServicePlatform_TrackedAd_Show_std_function_void_std_function_bool_2_void_int_std_string_const;
                local_50 = (int64_t)((v87_1 + 16));
                ((RtObject*)(this->ptr_48))->vfunc_1((this + 24), &local_18, &local_50);
                x0 = (int64_t)(local_70);
                if (&local_50 == x0) goto loc_14a91f4;
                if (x0 == 0) goto loc_14a9200;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14a91fc;
            }
            x20 = 0;
            loc_14a9214:
            x0 = (int64_t)(local_160);
            if (&local_140 != x0) {
                if (x0 == 0) goto loc_14a9240;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14a923c;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14a923c:
            ((auto(*)(...))(x8))(x0);
            loc_14a9240:
            x0 = (int64_t)(local_m20);
            if (&local_m40 != x0) {
                if (x0 == 0) goto loc_14a926c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14a9268;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14a9268:
            ((auto(*)(...))(x8))(x0);
            loc_14a926c:
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_108_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_108_1 - 1);
                    x9 = (int64_t)(excl_108_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_14a92d0;
            }
            if (((local_30) & 1) != 0) {
                loc_14a9290: // loop header
                operator_delete@plt(local_40);
            }
            loc_14a9298: // loop header
            return ((int32_t)x20);
        }
        throw_length_error_0x5ac64c(&local_30);
        loc_14a8d4c:
        local_m80 = (int64_t)(&local_ma0);
        x0->vfunc_3(&local_ma0);
        goto loc_14a8d64;
        loc_14a8e68:
        *(int64_t*)((char*)(x23) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_14a8e78;
        loc_14a8f04:
        local_100 = (int64_t)(&local_e0);
        x0->vfunc_3(&local_e0);
        goto loc_14a8f1c;
        loc_14a9018:
        *(int64_t*)((char*)(x22) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_14a9028;
        loc_14a90cc:
        local_d0 = (int64_t)(&local_b0);
        x0->vfunc_3(&local_b0);
        x0 = (int64_t)(local_160);
        if (x0 == 0) goto loc_14a90b4;
        goto loc_14a90ec;
        loc_14a91f4:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14a91fc:
        ((auto(*)(...))(x8))(x0);
        loc_14a9200:
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x20 = 1;
        goto loc_14a9214;
        loc_14a92d0:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (((local_30) & 1) != 0) goto loc_14a9290;
        goto loc_14a9298;
        loc_14a9300:
        throw_length_error_0x5ac64c(x22);
        loc_14a9308:
        throw_length_error_0x5ac64c(x21);
        // 0x14a8c34..0x14a95c0: 611 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 189 basic blocks (12 unwind)
    }

    // vtable[4] @ 0x14a9ab0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_8))->vfunc_4();
        // 0x14a9ab0..0x14a9ac0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14a95c0 (1264 bytes, 316 instructions)
    // strings: ["`cc","TZc","TrackedAd: ","  mTrackViewUrl: '","',","  mTrackClickUrl: '","',","  mWrappedAd: { "," }","`cc","`cc"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_b0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        local_b0 = (int64_t)(v0_2);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, v0_1);
        std_ios_base_init@plt(((char*)(&local_30) + 128), ((char*)(&local_30) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_30 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_b0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_40) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_30) + 32));
        local_10 = 0;
        local_18 = 0;
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_98) = 0.0;
        *(__int128*)(&local_88) = 0.0;
        local_20 = 0;
        sub_637210(((char*)(&local_30) + 24), &local_10);
        x19 = (int64_t)(((char*)(&local_30) + 128));
        x20 = (int64_t)(((char*)(&local_30) + 32));
        x22 = (int64_t)(((char*)(&local_30) + 24));
        x23 = (int64_t)(this);
        x28 = (int64_t)(vtable_for_std_basic_stringstream_char);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = sub_66fbc0(((char*)(&local_30) + 16), "TrackedAd: ", 11, /* sret_x8= */ &local_30);
        std_ios_base_getloc@plt((call_2_1 + *(int64_t*)((char*)(*(int64_t*)(call_2_1)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_2_3 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_2_4 = call_2_3->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_2_1, ((int32_t)(((int32_t)(vcall_2_4)))));
        sub_6373f4(call_2_1);
        auto call_2_8 = sub_66fbc0(((char*)(&local_30) + 16), "  mTrackViewUrl: '", 18);
        auto v2_9 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x18))) & 1) == 0) ? (x23 + 25) : *(int64_t*)((char*)(x23) + 0x28));
        auto v2_10 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x18)) >> 1) : *(int64_t*)((char*)(x23) + 0x20));
        auto call_2_11 = sub_66fbc0(call_2_8, v2_9, v2_10);
        auto call_2_12 = sub_66fbc0(call_2_11, "',", 2);
        std_ios_base_getloc@plt((call_2_12 + *(int64_t*)((char*)(*(int64_t*)(call_2_12)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_2_14 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_2_15 = call_2_14->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_2_12, ((int32_t)(((int32_t)(vcall_2_15)))));
        sub_6373f4(call_2_12);
        auto call_2_19 = sub_66fbc0(((char*)(&local_30) + 16), "  mTrackClickUrl: '", 19);
        auto v2_20 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x30))) & 1) == 0) ? (x23 + 49) : *(int64_t*)((char*)(x23) + 0x40));
        auto v2_21 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x30)) >> 1) : *(int64_t*)((char*)(x23) + 0x38));
        auto call_2_22 = sub_66fbc0(call_2_19, v2_20, v2_21);
        auto call_2_23 = sub_66fbc0(call_2_22, "',", 2);
        std_ios_base_getloc@plt((call_2_23 + *(int64_t*)((char*)(*(int64_t*)(call_2_23)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_2_25 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_2_26 = call_2_25->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_2_23, ((int32_t)(((int32_t)(vcall_2_26)))));
        sub_6373f4(call_2_23);
        auto call_2_30 = sub_66fbc0(((char*)(&local_30) + 16), "  mWrappedAd: { ", 16);
        ((RtObject*)(*(int64_t*)((char*)(x23) + 0x8)))->vfunc_5(/* sret_x8= */ &local_10);
        auto call_2_32 = sub_66fbc0(call_2_30, ((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        auto call_2_33 = sub_66fbc0(call_2_32, " }", 2);
        std_ios_base_getloc@plt((call_2_33 + *(int64_t*)((char*)(*(int64_t*)(call_2_33)) - 0x18)), /* sret_x8= */ &local_28);
        auto call_2_35 = std_locale_use_facet@plt(&local_28, std_ctype_char_id);
        auto vcall_2_36 = call_2_35->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_28);
        sub_c60adc(call_2_33, ((int32_t)(((int32_t)(vcall_2_36)))));
        sub_6373f4(call_2_33);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_637518(x22, /* sret_x8= */ sret_x8);
        local_30 = (int64_t)((x28 + 24));
        local_b0 = (int64_t)((x28 + 104));
        local_40 = (int64_t)((x28 + 64));
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        local_48 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_6_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x14a95c0..0x14a9ab0: 316 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (7 unwind)
    }

    // vtable[6] @ 0x14a9c7c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_8))->vfunc_6();
        // 0x14a9c7c..0x14a9c8c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc60adc (312 bytes, 78 instructions, role=helper_d1, classCallers=11)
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

    // --- Complete Virtual Slot Table (7 slots of 0x24db2d0) ---
    //   [0] 0x14a9ac0  own implementation (rendered above); introduced by PopCap::ServicePlatform::TrackedAd; deleting destructor (calls operator delete)
    //   [1] 0x14a9ba0  own implementation (rendered above); introduced by PopCap::ServicePlatform::TrackedAd; deleting destructor (calls operator delete)
    //   [2] 0x14a8b14  own implementation (rendered above); introduced by PopCap::ServicePlatform::TrackedAd
    //   [3] 0x14a8c34  own implementation (rendered above); introduced by PopCap::ServicePlatform::TrackedAd; deleting destructor (calls operator delete)
    //   [4] 0x14a9ab0  own implementation (rendered above); introduced by PopCap::ServicePlatform::TrackedAd
    //   [5] 0x14a95c0  own implementation (rendered above); introduced by PopCap::ServicePlatform::TrackedAd
    //   [6] 0x14a9c7c  own implementation (rendered above); introduced by PopCap::ServicePlatform::TrackedAd
};
