// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopCap::ServicePlatform::PersistentAdImpl | VTable: 0x24db740 (10 virtual slots) | type_info 0x24db790
// C++ name: PopCap::ServicePlatform::PersistentAdImpl
// Inheritance (RTTI primary bases): PopCap::ServicePlatform::PersistentAdImpl -> PopCap::ServicePlatform::PersistentAd
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PopCap_ServicePlatform_PersistentAdImpl : public PopCap_ServicePlatform_PersistentAd {
public:
    // Member Fields (19 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    uint8_t u8_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    uint8_t u8_90; // +0x90
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0

    // vtable[0] @ 0x14ad50c (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x8));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14ad5b4;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14ad590;
                goto loc_14ad5a0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_14ad590:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_14ad5a0:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_14ad5b4:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14ad50c..0x14ad5bc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14ad5bc (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x20));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x20)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14ad664;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14ad640;
                goto loc_14ad650;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_14ad640:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_14ad650:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_14ad664:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14ad5bc..0x14ad66c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14ad66c (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x38));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x38)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14ad714;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14ad6f0;
                goto loc_14ad700;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_14ad6f0:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_14ad700:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_14ad714:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14ad66c..0x14ad71c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14addc4 (320 bytes, 80 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((this + 0x50)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this + 0x50))) >> 1) : *(int64_t*)((char*)((this + 0x50)) + 0x8));
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x50));
        x9 = (int64_t)(*(uint8_t*)((this + 0x50)));
        x20 = (int64_t)(*(int64_t*)((char*)((this + 0x50)) + 0x8));
        if (v0_1 != 0) {
            local_0 = 0;
            local_10 = 0;
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa8));
            x25 = (int64_t)(*(int64_t*)(*(int64_t*)(*(int64_t*)((char*)(x0) + 0xa8))));
            if ((((int32_t)x9) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x8);
            } else {
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14adee0;
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x60));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_14ade80;
                    goto loc_14ade90;
                }
                auto call_7_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_7_1);
                loc_14ade80:
                memcpy@plt(x22, x21, x20);
                loc_14ade90:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            auto vcall_10_1 = ((auto(*)(...))(x25))(x19, sp);
            x0 = (int64_t)(vcall_10_1);
            if (((local_0) & 1) != 0) {
                auto call_11_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_11_1);
            }
        }
        return x0;
        loc_14adee0:
        throw_length_error_0x5ac64c(sp);
        // 0x14addc4..0x14adf04: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x14adf04 (288 bytes, 72 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((this + 0x78));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(this->ptr_80);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14ae000;
            x21 = (int64_t)(this->ptr_88);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_14adfa4;
                goto loc_14adfb4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_14adfa4:
            memcpy@plt(x22, x21, x20);
            loc_14adfb4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_14ae024(this, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_14ae000:
        throw_length_error_0x5ac64c(sp);
        // 0x14adf04..0x14ae024: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[5] @ 0x14ae128 (432 bytes, 108 instructions)
    // strings: ["Draper App Store View: Product ID: %s, Loaded?: %d"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        local_20 = 0;
        local_10 = 0;
        x8 = (int64_t)((this + 0x90));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(this->ptr_98);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14ae2b4;
            x21 = (int64_t)(this->ptr_a0);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_10 | 1));
                if (x20 != 0) goto loc_14ae1c8;
                goto loc_14ae1d8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_14ae1c8:
            memcpy@plt(x22, x21, x20);
            loc_14ae1d8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_14ae024(this, &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x8 = (int64_t)((this + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x20 = (int64_t)((x8 + 1));
        } else {
            x20 = (int64_t)(this->ptr_60);
        }
        auto vcall_14_1 = ((RtObject*)(this->ptr_a8))->vfunc_2();
        sub_14a5204(&local_8, 2, "Draper App Store View: Product ID: %s, Loaded?: %d", x20, (((int32_t)(vcall_14_1)) & 1));
        x8 = (int64_t)(this->u8_50);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_14ae258;
            goto loc_14ae284;
        }
        if (this->ptr_58 != 0) {
            loc_14ae258:
            auto vcall_18_1 = ((RtObject*)(this->ptr_a8))->vfunc_2();
            if (((vcall_18_1) & 1) != 0) {
                ((RtObject*)(this->ptr_a8))->vfunc_1();
                x0 = 0;
                goto loc_14ae288;
            }
        }
        loc_14ae284:
        x0 = 1;
        loc_14ae288:
        return x0;
        loc_14ae2b4:
        throw_length_error_0x5ac64c(&local_10);
        // 0x14ae128..0x14ae2d8: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // vtable[6] @ 0x14ae2d8 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_PersistentAdImpl;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_b0);
        if (x0->ptr_b0 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14ae334;
        }
        if (((this->u8_90) & 1) == 0) {
            loc_14ae320: // loop header
            if (((this->u8_78) & 1) != 0) goto loc_14ae364;
            loc_14ae328: // loop header
            x20 = (int64_t)(this->ptr_70);
            if (x20 != 0) goto loc_14ae374;
            goto loc_14ae38c;
        }
        loc_14ae354:
        auto call_9_1 = operator_delete@plt(this->ptr_a0);
        x0 = (int64_t)(call_9_1);
        if (((this->u8_78) & 1) == 0) goto loc_14ae328;
        loc_14ae364:
        auto call_10_1 = operator_delete@plt(this->ptr_88);
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)(this->ptr_70);
        if (x20 != 0) {
            loc_14ae374:
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                x9 = (int64_t)(excl_12_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14ae3b8;
        }
        loc_14ae38c:
        if (((this->u8_50) & 1) == 0) {
            loc_14ae394: // loop header
            if (((this->u8_38) & 1) != 0) goto loc_14ae3e8;
            loc_14ae39c: // loop header
            if (((this->u8_20) & 1) != 0) goto loc_14ae3f8;
            loc_14ae3a4: // loop header
            if (((this->u8_8) & 1) != 0) goto loc_14ae408;
            loc_14ae3ac: // loop header
            return x0;
        }
        loc_14ae3d8:
        auto call_20_1 = operator_delete@plt(this->ptr_60);
        x0 = (int64_t)(call_20_1);
        if (((this->u8_38) & 1) == 0) goto loc_14ae39c;
        loc_14ae3e8:
        auto call_21_1 = operator_delete@plt(this->ptr_48);
        x0 = (int64_t)(call_21_1);
        if (((this->u8_20) & 1) == 0) goto loc_14ae3a4;
        loc_14ae3f8:
        auto call_22_1 = operator_delete@plt(this->ptr_30);
        x0 = (int64_t)(call_22_1);
        if (((this->u8_8) & 1) == 0) goto loc_14ae3ac;
        loc_14ae408:
        return operator_delete@plt(this->ptr_18);
        loc_14ae334:
        x20->vfunc_2();
        auto call_8_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_8_2);
        if (((this->u8_90) & 1) == 0) goto loc_14ae320;
        goto loc_14ae354;
        loc_14ae3b8:
        x20->vfunc_2();
        auto call_19_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_19_2);
        if (((this->u8_50) & 1) == 0) goto loc_14ae394;
        goto loc_14ae3d8;
        // 0x14ae2d8..0x14ae418: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x14ae418 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PopCap_ServicePlatform_PersistentAdImpl_vfunc_6_0x14ae2d8(this);
        return operator_delete@plt(this);
        // 0x14ae418..0x14ae43c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x14ad71c (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        *(int64_t*)(sret_x8) = this->ptr_a8;
        *(int64_t*)((char*)(sret_x8) + 0x8) = this->ptr_b0;
        x0 = (int64_t)(this);
        x9 = (int64_t)(this->ptr_b0);
        if (x0->ptr_b0 != 0) {
            x8 = (int64_t)((x9 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x14ad71c..0x14ad748: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x14ad748 (1660 bytes, 415 instructions)
    // strings: ["`cc","TZc","PersistentAdImpl: ","  assetUrl: '","',","  action: '","',","  itemId: '","',","  id: '","',","  trackViewUrl: '","',","  trackActionUrl: '","'","`cc","`cc"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x28 = 0;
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
        x23 = (int64_t)(this);
        x28 = (int64_t)(vtable_for_std_basic_stringstream_char);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = sub_66fbc0(((char*)(&local_20) + 16), "PersistentAdImpl: ", 18, /* sret_x8= */ &local_20);
        std_ios_base_getloc@plt((call_2_1 + *(int64_t*)((char*)(*(int64_t*)(call_2_1)) - 0x18)), /* sret_x8= */ &local_8);
        auto call_2_3 = std_locale_use_facet@plt(&local_8, std_ctype_char_id);
        auto vcall_2_4 = call_2_3->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_8);
        sub_c60adc(call_2_1, ((int32_t)(((int32_t)(vcall_2_4)))));
        sub_6373f4(call_2_1);
        auto call_2_8 = sub_66fbc0(((char*)(&local_20) + 16), "  assetUrl: '", 13);
        auto v2_9 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x8))) & 1) == 0) ? (x23 + 9) : *(int64_t*)((char*)(x23) + 0x18));
        auto v2_10 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x8)) >> 1) : *(int64_t*)((char*)(x23) + 0x10));
        auto call_2_11 = sub_66fbc0(call_2_8, v2_9, v2_10);
        auto call_2_12 = sub_66fbc0(call_2_11, "',", 2);
        std_ios_base_getloc@plt((call_2_12 + *(int64_t*)((char*)(*(int64_t*)(call_2_12)) - 0x18)), /* sret_x8= */ &local_8);
        auto call_2_14 = std_locale_use_facet@plt(&local_8, std_ctype_char_id);
        auto vcall_2_15 = call_2_14->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_8);
        sub_c60adc(call_2_12, ((int32_t)(((int32_t)(vcall_2_15)))));
        sub_6373f4(call_2_12);
        auto call_2_19 = sub_66fbc0(((char*)(&local_20) + 16), "  action: '", 11);
        auto v2_20 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x20))) & 1) == 0) ? (x23 + 33) : *(int64_t*)((char*)(x23) + 0x30));
        auto v2_21 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x20)) >> 1) : *(int64_t*)((char*)(x23) + 0x28));
        auto call_2_22 = sub_66fbc0(call_2_19, v2_20, v2_21);
        auto call_2_23 = sub_66fbc0(call_2_22, "',", 2);
        std_ios_base_getloc@plt((call_2_23 + *(int64_t*)((char*)(*(int64_t*)(call_2_23)) - 0x18)), /* sret_x8= */ &local_8);
        auto call_2_25 = std_locale_use_facet@plt(&local_8, std_ctype_char_id);
        auto vcall_2_26 = call_2_25->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_8);
        sub_c60adc(call_2_23, ((int32_t)(((int32_t)(vcall_2_26)))));
        sub_6373f4(call_2_23);
        auto call_2_30 = sub_66fbc0(((char*)(&local_20) + 16), "  itemId: '", 11);
        auto v2_31 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x50))) & 1) == 0) ? (x23 + 81) : *(int64_t*)((char*)(x23) + 0x60));
        auto v2_32 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x50))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x50)) >> 1) : *(int64_t*)((char*)(x23) + 0x58));
        auto call_2_33 = sub_66fbc0(call_2_30, v2_31, v2_32);
        auto call_2_34 = sub_66fbc0(call_2_33, "',", 2);
        std_ios_base_getloc@plt((call_2_34 + *(int64_t*)((char*)(*(int64_t*)(call_2_34)) - 0x18)), /* sret_x8= */ &local_8);
        auto call_2_36 = std_locale_use_facet@plt(&local_8, std_ctype_char_id);
        auto vcall_2_37 = call_2_36->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_8);
        sub_c60adc(call_2_34, ((int32_t)(((int32_t)(vcall_2_37)))));
        sub_6373f4(call_2_34);
        auto call_2_41 = sub_66fbc0(((char*)(&local_20) + 16), "  id: '", 7);
        auto v2_42 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x38))) & 1) == 0) ? (x23 + 57) : *(int64_t*)((char*)(x23) + 0x48));
        auto v2_43 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x38)) >> 1) : *(int64_t*)((char*)(x23) + 0x40));
        auto call_2_44 = sub_66fbc0(call_2_41, v2_42, v2_43);
        auto call_2_45 = sub_66fbc0(call_2_44, "',", 2);
        std_ios_base_getloc@plt((call_2_45 + *(int64_t*)((char*)(*(int64_t*)(call_2_45)) - 0x18)), /* sret_x8= */ &local_8);
        auto call_2_47 = std_locale_use_facet@plt(&local_8, std_ctype_char_id);
        auto vcall_2_48 = call_2_47->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_8);
        sub_c60adc(call_2_45, ((int32_t)(((int32_t)(vcall_2_48)))));
        sub_6373f4(call_2_45);
        auto call_2_52 = sub_66fbc0(((char*)(&local_20) + 16), "  trackViewUrl: '", 17);
        auto v2_53 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x78))) & 1) == 0) ? (x23 + 121) : *(int64_t*)((char*)(x23) + 0x88));
        auto v2_54 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x78))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x78)) >> 1) : *(int64_t*)((char*)(x23) + 0x80));
        auto call_2_55 = sub_66fbc0(call_2_52, v2_53, v2_54);
        auto call_2_56 = sub_66fbc0(call_2_55, "',", 2);
        std_ios_base_getloc@plt((call_2_56 + *(int64_t*)((char*)(*(int64_t*)(call_2_56)) - 0x18)), /* sret_x8= */ &local_8);
        auto call_2_58 = std_locale_use_facet@plt(&local_8, std_ctype_char_id);
        auto vcall_2_59 = call_2_58->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_8);
        sub_c60adc(call_2_56, ((int32_t)(((int32_t)(vcall_2_59)))));
        sub_6373f4(call_2_56);
        auto call_2_63 = sub_66fbc0(((char*)(&local_20) + 16), "  trackActionUrl: '", 19);
        auto v2_64 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x90))) & 1) == 0) ? (x23 + 145) : *(int64_t*)((char*)(x23) + 0xa0));
        auto v2_65 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x90))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x90)) >> 1) : *(int64_t*)((char*)(x23) + 0x98));
        auto call_2_66 = sub_66fbc0(call_2_63, v2_64, v2_65);
        auto call_2_67 = sub_66fbc0(call_2_66, "'", 1);
        std_ios_base_getloc@plt((call_2_67 + *(int64_t*)((char*)(*(int64_t*)(call_2_67)) - 0x18)), /* sret_x8= */ &local_8);
        auto call_2_69 = std_locale_use_facet@plt(&local_8, std_ctype_char_id);
        auto vcall_2_70 = call_2_69->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_8);
        sub_c60adc(call_2_67, ((int32_t)(((int32_t)(vcall_2_70)))));
        sub_6373f4(call_2_67);
        sub_637518(x22, /* sret_x8= */ sret_x8);
        local_20 = (int64_t)((x28 + 24));
        local_a0 = (int64_t)((x28 + 104));
        local_30 = (int64_t)((x28 + 64));
        local_38 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        local_38 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_4_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x14ad748..0x14addc4: 415 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (9 unwind)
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

    // helper @ 0x14a5204 (176 bytes, 44 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a5204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (2 >= ((int32_t)(x1))) {
            local_e8 = (int64_t)(&local_130);
            *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
            *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
            auto call_1_1 = sub_14a52c8(x0, x1, x2, &local_c0, /* sret_x8= */ &local_e8);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x14a5204..0x14a52b4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14a52c8 (1056 bytes, 264 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a52c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        x26 = (int64_t)(__tp_idr_el0());
        if ((uint64_t)(((int32_t)(x19))) <= (uint64_t)(4)) {
            x22 = (int64_t)(*(int64_t*)((char*)(0x1c480cc) + (((int64_t)(int32_t)(((int32_t)x19))) << 3)));
        } else {
            x22 = (int64_t)("UNKNOWN");
        }
        local_78 = 0;
        local_88 = 0;
        auto call_3_1 = strlen@plt(x22);
        x23 = (int64_t)(call_3_1);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_78 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_78 | 1));
                if (x23 != 0) goto loc_14a537c;
                goto loc_14a538c;
            }
            auto call_7_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_78 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_14a537c:
            memcpy@plt(x24, x22, x23);
            loc_14a538c:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            local_60 = 0;
            local_70 = 0;
            local_60 = 4;
            auto call_9_1 = sub_60fb50(&local_78, (&local_60 | 1), 2);
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_9_1);
            *(int64_t*)(call_9_1) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x10) = 0;
            auto call_9_2 = strlen@plt(arg2);
            auto call_9_3 = sub_60fb50(&local_90, arg2, call_9_2);
            local_c0 = (int64_t)(*(int64_t*)((char*)(call_9_3) + 0x10));
            *(__int128*)(&local_b0) = *(__int128*)(call_9_3);
            *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_9_3) + 0x10) = 0;
            *(int64_t*)(call_9_3) = 0;
            if (((local_90) & 1) == 0) {
                if (((local_60) & 1) != 0) goto loc_14a54f0;
                loc_14a5418: // loop header
                if (((local_78) & 1) != 0) {
                    loc_14a5420: // loop header
                    operator_delete@plt(local_88);
                }
                loc_14a5428: // loop header
                *(__int128*)(&local_40) = *(__int128*)(arg3);
                *(__int128*)(&local_50) = *(__int128*)((char*)(arg3) + 0x10);
                vsnprintf@plt(g_data_0x2597098, 4000, ((((local_b0) & 1) == 0) ? (&local_b0 | 1) : local_c0), &local_40);
                auto call_13_2 = __android_log_print@plt((((uint64_t)(((int32_t)x19)) < (uint64_t)(5)) ? 3 : 0), "PCSP", "%s", g_data_0x2597098);
                x0 = (int64_t)(call_13_2);
                x21 = (int64_t)(local_b0);
                x24 = (int64_t)(g_data_0x2597080);
                x28 = (int64_t)(*(int64_t*)(g_data_0x2597080));
                if (*(int64_t*)((char*)(x24) + 0x8) != *(int64_t*)(x24)) goto loc_14a5504;
                if (((int32_t)((((int32_t)x21) & 1))) != 0) {
                    loc_14a54a8: // loop header
                    auto call_15_1 = operator_delete@plt(local_c0);
                    x0 = (int64_t)(call_15_1);
                }
                loc_14a54b0: // loop header
                return x0;
            }
            operator_delete@plt(local_a0);
            if (((local_60) & 1) == 0) goto loc_14a5418;
            loc_14a54f0:
            operator_delete@plt(local_70);
            if (((local_78) & 1) != 0) goto loc_14a5420;
            goto loc_14a5428;
        }
        throw_length_error_0x5ac64c(&local_78);
        loc_14a5504:
        x25 = 0;
        x26 = 0xaaaaaaaaaaaaaaab;
        x27 = 32;
        loc_14a5520: // loop header
        local_20 = 0;
        local_30 = 0;
        if ((((int32_t)x21) & 1) == 0) {
            local_30 = (int64_t)(local_c0);
            *(__int128*)(&local_20) = *(__int128*)(&local_b0);
        } else {
            x20 = (int64_t)(local_b8);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14a5630;
            x21 = (int64_t)(local_c0);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                if (x20 != 0) goto loc_14a558c;
                goto loc_14a559c;
            }
            auto call_28_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_28_1);
            loc_14a558c:
            memcpy@plt(x22, x21, x20);
            loc_14a559c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_90 = (int64_t)(((int32_t)x19));
        x0 = (int64_t)(*(int64_t*)((char*)(x28) + x27));
        if (x0 != 0) {
            auto vcall_32_1 = x0->vfunc_6(&local_90, &local_20);
            x0 = (int64_t)(vcall_32_1);
            if (((local_20) & 1) != 0) {
                auto call_33_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_33_1);
            }
            x21 = (int64_t)(local_b0);
            x25 = (int64_t)((x25 + 1));
            x27 = (int64_t)((x27 + 48));
            x28 = (int64_t)(*(int64_t*)(x24));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - x28)) >> 4) * x26)) > (uint64_t)(x25)) goto loc_14a5520;
            if (((int32_t)((((int32_t)x21) & 1))) != 0) goto loc_14a54a8;
            goto loc_14a54b0;
        }
        auto call_37_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_37_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_37_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_14a5630:
        throw_length_error_0x5ac64c(&local_20);
        // 0x14a52c8..0x14a56e8: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 59 basic blocks (4 unwind)
    }

    // helper @ 0x14ae024 (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_14ae024(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_PersistentAdImpl_sendTrackingRequest_std_string_0_std_allocator_PopCap_ServicePlatform_PersistentAdImpl_sendTrackingRequest_std_string_0_void_int_std_string_const;
        local_8 = 0;
        local_18 = 0;
        local_20 = (int64_t)((v0_1 + 16));
        ((RtObject*)(this->ptr_68))->vfunc_1(arg1, &local_8, &local_20);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_14ae09c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14ae098;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14ae098:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_14ae09c:
        if (((local_8) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x14ae024..0x14ae128: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x24db740) ---
    //   [0] 0x14ad50c  own implementation (rendered above); introduced by PopCap::ServicePlatform::PersistentAdImpl
    //   [1] 0x14ad5bc  own implementation (rendered above); introduced by PopCap::ServicePlatform::PersistentAdImpl
    //   [2] 0x14ad66c  own implementation (rendered above); introduced by PopCap::ServicePlatform::PersistentAdImpl
    //   [3] 0x14addc4  own implementation (rendered above); introduced by PopCap::ServicePlatform::PersistentAdImpl; deleting destructor (calls operator delete)
    //   [4] 0x14adf04  own implementation (rendered above); introduced by PopCap::ServicePlatform::PersistentAdImpl
    //   [5] 0x14ae128  own implementation (rendered above); introduced by PopCap::ServicePlatform::PersistentAdImpl
    //   [6] 0x14ae2d8  own implementation (rendered above); introduced by PopCap::ServicePlatform::PersistentAdImpl
    //   [7] 0x14ae418  own implementation (rendered above); introduced by PopCap::ServicePlatform::PersistentAdImpl
    //   [8] 0x14ad71c  own implementation (rendered above); introduced by PopCap::ServicePlatform::PersistentAdImpl
    //   [9] 0x14ad748  own implementation (rendered above); introduced by PopCap::ServicePlatform::PersistentAdImpl
};
