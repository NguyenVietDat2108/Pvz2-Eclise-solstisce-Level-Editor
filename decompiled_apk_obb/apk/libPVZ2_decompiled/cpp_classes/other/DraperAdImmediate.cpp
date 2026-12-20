// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperAdImmediate | VTable: 0x238dab0 (8 virtual slots) | type_info 0x238daf0
// C++ name: DraperAdImmediate
// Inheritance (RTTI primary bases): DraperAdImmediate -> PopCap::ServicePlatform::IAd
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DraperAdImmediate : public PopCap_ServicePlatform_IAd {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_80; // +0x80
    int64_t ptr_90; // +0x90
    int64_t ptr_a0; // +0xa0

    // vtable[0] @ 0x6dcfec (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_DraperAdImmediate;
        auto call_0_1 = OnlineImageMgr_vfunc_0_0x1386f38((this + 80));
        x0 = (int64_t)(call_0_1);
        if (((this->u8_38) & 1) == 0) {
            if (((this->u8_20) & 1) != 0) goto loc_6dd048;
            loc_6dd024: // loop header
            if (((this->u8_8) & 1) != 0) goto loc_6dd058;
            loc_6dd02c: // loop header
            return x0;
        }
        auto call_4_1 = operator_delete@plt(this->ptr_48);
        x0 = (int64_t)(call_4_1);
        if (((this->u8_20) & 1) == 0) goto loc_6dd024;
        loc_6dd048:
        auto call_5_1 = operator_delete@plt(this->ptr_30);
        x0 = (int64_t)(call_5_1);
        if (((this->u8_8) & 1) == 0) goto loc_6dd02c;
        loc_6dd058:
        return operator_delete@plt(this->ptr_18);
        // 0x6dcfec..0x6dd068: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6dcf68 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DraperAdImmediate;
        OnlineImageMgr_vfunc_0_0x1386f38((this + 80));
        if (((this->u8_38) & 1) == 0) {
            if (((this->u8_20) & 1) != 0) goto loc_6dcfd0;
            loc_6dcfa0: // loop header
            if (((this->u8_8) & 1) != 0) {
                loc_6dcfa8: // loop header
                operator_delete@plt(this->ptr_18);
            }
            loc_6dcfb0: // loop header
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) == 0) goto loc_6dcfa0;
        loc_6dcfd0:
        operator_delete@plt(this->ptr_30);
        if (((this->u8_8) & 1) != 0) goto loc_6dcfa8;
        goto loc_6dcfb0;
        // 0x6dcf68..0x6dcfe4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6dc510 (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0;
        x21 = (int64_t)(this);
        x22 = (int64_t)(arg1);
        if (x21->ptr_90 == 0) {
            if (this->ptr_80 == 0) goto loc_6dc55c;
        }
        ((auto(*)(...))(this->ptr_a0))((this + 120), this);
        loc_6dc55c:
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((this + 80));
        x20 = (int64_t)((this + 32));
        x21 = (int64_t)((this + 56));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_6dc594;
            auto vcall_5_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_5_1);
            goto loc_6dc5ac;
        }
        local_20 = 0;
        loc_6dc5ac:
        sub_1387010(x19, x20, x21, 0, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_6dc5f0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dc5ec;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dc5ec:
        auto vcall_12_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_12_1);
        loc_6dc5f0:
        return x0;
        loc_6dc594:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_6dc5ac;
        // 0x6dc510..0x6dc654: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x6dc654 (1348 bytes, 337 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_100 = 0, local_30 = 0, local_60 = 0, local_70 = 0, local_90 = 0, local_a0 = 0, local_d0 = 0;
        auto call_0_1 = sub_138774c((this + 80));
        x19 = (int64_t)(this);
        x21 = (int64_t)(arg2);
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x20 = (int64_t)(((char*)(&local_a0) + 16));
            if (x0 == 0) goto loc_6dc6e8;
            if (arg1 == x0) goto loc_6dc6fc;
            auto vcall_3_1 = x0->vfunc_2();
            local_d0 = (int64_t)(vcall_3_1);
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_6dc6f4;
            loc_6dc6c4: // loop header
            if (arg2 == x0) goto loc_6dc71c;
            auto vcall_5_1 = x0->vfunc_2();
            local_100 = (int64_t)(vcall_5_1);
            goto loc_6dc734;
        }
        x19 = 0;
        loc_6dc9b0:
        return ((int32_t)x19);
        loc_6dc6e8:
        local_d0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) goto loc_6dc6c4;
        loc_6dc6f4: // loop header
        local_100 = 0;
        loc_6dc734:
        local_0 = (int64_t)(local_a0);
        x0 = (int64_t)(local_d0);
        x20 = (int64_t)((sp + 16));
        if (x0 != 0) {
            if (((char*)(&local_a0) + 16) == x0) goto loc_6dc78c;
            auto vcall_14_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_14_1);
            x0 = (int64_t)(local_100);
            if (x0 != 0) goto loc_6dc7a8;
            loc_6dc774: // loop header
            local_60 = 0;
            goto loc_6dc7e4;
        }
        local_30 = 0;
        x0 = (int64_t)(local_100);
        if (x0 == 0) {
            goto loc_6dc774;
        }
        loc_6dc7a8:
        if (((char*)(&local_a0) + 64) != x0) {
            auto vcall_20_1 = x0->vfunc_2();
            local_60 = (int64_t)(vcall_20_1);
        } else {
            local_60 = (int64_t)((sp + 64));
            x0->vfunc_3((sp + 64));
        }
        loc_6dc7e4:
        local_90 = 0;
        auto call_22_1 = operator_new@plt(128);
        auto v22_2 = &vtable_std_function_func_DraperAdImmediate_Show_std_function_void_std_function_bool_0_std_allocator_DraperAdImmediate_Show_std_function_void_std_function_bool_0_void_DraperAdWidgetResponse;
        *(int64_t*)(call_22_1) = (v22_2 + 16);
        *(int64_t*)((char*)(call_22_1) + 0x10) = local_0;
        x0 = (int64_t)(local_30);
        x20 = (int64_t)(call_22_1);
        x21 = (int64_t)((call_22_1 + 32));
        if (x0 != 0) {
            if ((sp + 16) == x0) goto loc_6dc858;
            auto vcall_24_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x20) + 0x40) = vcall_24_1;
            x0 = (int64_t)(local_60);
            if (x0 != 0) goto loc_6dc874;
            loc_6dc840: // loop header
            *(int64_t*)((char*)(x20) + 0x70) = 0;
            goto loc_6dc8ac;
        }
        *(int64_t*)((char*)(x20) + 0x40) = 0;
        x0 = (int64_t)(local_60);
        if (x0 == 0) {
            goto loc_6dc840;
        }
        loc_6dc874:
        if ((sp + 64) != x0) {
            auto vcall_30_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x20) + 0x70) = vcall_30_1;
        } else {
            *(int64_t*)((char*)(x20) + 0x70) = (x20 + 80);
            x0->vfunc_3((x20 + 80));
        }
        loc_6dc8ac:
        auto call_32_1 = sub_7fa6d8(this, &local_70);
        x0 = (int64_t)(local_90);
        x19 = (int64_t)(call_32_1);
        if (&local_70 != x0) {
            if (x0 == 0) goto loc_6dc8ec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dc8e8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dc8e8:
        ((auto(*)(...))(x8))(x0);
        loc_6dc8ec:
        x0 = (int64_t)(local_60);
        if ((sp + 64) != x0) {
            if (x0 == 0) goto loc_6dc91c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dc918;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dc918:
        ((auto(*)(...))(x8))(x0);
        loc_6dc91c:
        x0 = (int64_t)(local_30);
        if ((sp + 16) != x0) {
            if (x0 == 0) goto loc_6dc94c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dc948;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dc948:
        ((auto(*)(...))(x8))(x0);
        loc_6dc94c:
        x0 = (int64_t)(local_100);
        if (((char*)(&local_a0) + 64) != x0) {
            if (x0 == 0) goto loc_6dc97c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dc978;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dc978:
        ((auto(*)(...))(x8))(x0);
        loc_6dc97c:
        x0 = (int64_t)(local_d0);
        x19 = (int64_t)((((int32_t)x19) & 1));
        if (((char*)(&local_a0) + 16) != x0) {
            if (x0 == 0) goto loc_6dc9b0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dc9ac;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dc9ac:
        ((auto(*)(...))(x8))(x0);
        goto loc_6dc9b0;
        loc_6dc6fc:
        x0->vfunc_3(x20);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) goto loc_6dc6c4;
        goto loc_6dc6f4;
        loc_6dc71c:
        local_100 = (int64_t)(((char*)(&local_a0) + 64));
        x0->vfunc_3(((char*)(&local_a0) + 64));
        goto loc_6dc734;
        loc_6dc78c:
        x0->vfunc_3(x20);
        x0 = (int64_t)(local_100);
        if (x0 == 0) goto loc_6dc774;
        goto loc_6dc7a8;
        loc_6dc858:
        *(int64_t*)((char*)(x20) + 0x40) = x21;
        x0->vfunc_3(x21);
        x0 = (int64_t)(local_60);
        if (x0 == 0) goto loc_6dc840;
        goto loc_6dc874;
        // 0x6dc654..0x6dcb98: 337 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 103 basic blocks (7 unwind)
    }

    // vtable[4] @ 0x6dcfe4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_138774c((this + 80));
        // 0x6dcfe4..0x6dcfec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x6dcd20 (448 bytes, 112 instructions)
    // strings: [" "," "]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_66f5bc((this + 56), " ", /* sret_x8= */ &local_8);
        auto call_0_2 = sub_60fb50(&local_8, ((((this->u8_8) & 1) == 0) ? (this + 9) : this->ptr_18), ((((this->u8_8) & 1) == 0) ? ((uint64_t)(this->u8_8) >> 1) : this->ptr_10));
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_2);
        *(int64_t*)(call_0_2) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        auto call_0_3 = sub_60fb50(&local_20, " ", 1);
        local_50 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(call_0_3);
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)(call_0_3) = 0;
        auto call_0_4 = sub_60fb50(&local_40, ((((this->u8_20) & 1) == 0) ? (this + 33) : this->ptr_30), ((((this->u8_20) & 1) == 0) ? ((uint64_t)(this->u8_20) >> 1) : this->ptr_28));
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_4) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_4);
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)(call_0_4) = 0;
        x0 = (int64_t)(call_0_4);
        if (((local_40) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_6dce54;
            loc_6dce10: // loop header
            if (((local_8) & 1) != 0) {
                loc_6dce18: // loop header
                auto call_3_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_3_1);
            }
            loc_6dce20: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_6_1);
        if (((local_20) & 1) == 0) goto loc_6dce10;
        loc_6dce54:
        auto call_7_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_7_1);
        if (((local_8) & 1) != 0) goto loc_6dce18;
        goto loc_6dce20;
        // 0x6dcd20..0x6dcee0: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[6] @ 0x6dcb98 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_6dcc40;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_6dcc1c;
                goto loc_6dcc2c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_6dcc1c:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_6dcc2c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_6dcc40:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x6dcb98..0x6dcc48: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6dcc48 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_10 = 0, local_30 = 0, local_c = 0;
        local_c = 0;
        local_30 = 0;
        auto call_0_1 = sub_1387010((this + 80), (this + 32), (this + 56), &local_c, &local_10);
        x0 = (int64_t)(local_30);
        x19 = (int64_t)(call_0_1);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_6dccbc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dccb8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dccb8:
        ((auto(*)(...))(x8))(x0);
        loc_6dccbc:
        return x19;
        // 0x6dcc48..0x6dcd20: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7e69b4 (660 bytes, 165 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e69b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x21 = (int64_t)(arg0);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x20, 44);
        sub_14cfd1c(arg0, /* sret_x8= */ &local_10);
        auto call_2_3 = sub_14d8788();
        auto call_2_4 = sub_14d8934(call_2_3, ((((local_10) & 1) == 0) ? (&local_10 | 4) : x24));
        local_28 = (int64_t)(((int32_t)(call_2_4)));
        auto call_2_5 = sub_14d8788();
        sub_14d89c4(call_2_5, local_28);
        auto call_2_7 = sub_14d8788();
        auto call_2_8 = sub_14d896c(call_2_7, local_28);
        x20 = (int64_t)(call_2_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_14ee610(x20, &local_28, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_4_5) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                sub_14d90ec(sret_x8, &local_8);
                goto loc_7e6b78;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        loc_7e6b78:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_12_2 = sub_14d8788();
        auto call_12_3 = sub_14d89ec(call_12_2, local_28);
        x0 = (int64_t)(call_12_3);
        return x0;
        // 0x7e69b4..0x7e6c48: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x7fa6d8 (712 bytes, 178 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7fa6d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(this);
        if (x0 != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_1_1 = operator_new@plt(0x180);
            sub_7fe5cc(call_1_1, this);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x19 = (int64_t)(call_1_1);
            if (x0 == 0) goto loc_7fa758;
            if (arg1 == x0) goto loc_7fa76c;
            auto vcall_3_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_3_1);
            x0 = (int64_t)(vcall_3_1);
            x20 = (int64_t)((x19 + 336));
            if (x0 != 0) goto loc_7fa790;
            goto loc_7fa760;
        }
        x19 = 0;
        loc_7fa8e8:
        return x0;
        loc_7fa758:
        local_40 = 0;
        x20 = (int64_t)((x19 + 336));
        loc_7fa760: // loop header
        local_70 = 0;
        x21 = (int64_t)(&local_50);
        loc_7fa7cc:
        sub_7ffa1c(&local_50, x20);
        x0 = (int64_t)(local_70);
        if (x21 != x0) {
            if (x0 == 0) goto loc_7fa800;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_7fa7fc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_7fa7fc:
        ((auto(*)(...))(x8))(x0);
        loc_7fa800:
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_7fa82c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_7fa828;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_7fa828:
        ((auto(*)(...))(x8))(x0);
        loc_7fa82c:
        x20 = (int64_t)TimeMgr::GetInstance();
        sub_14d5764("Draper Ad shown at PVZ_RealT %.2f", ((double)(*(float*)((char*)(x20) + 0x18))), /* sret_x8= */ &local_50);
        if (((local_0) & 1) == 0) {
            local_0 = 0;
        } else {
            *(uint8_t*)(local_10) = 0;
            local_8 = 0;
        }
        sub_5c4644(sp, 0);
        local_10 = (int64_t)(local_60);
        *(__int128*)(&local_0) = *(__int128*)(&local_50);
        sub_95889c(*(int64_t*)(0x2593760), x19);
        sub_1687d10(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = 1;
        goto loc_7fa8e8;
        loc_7fa76c:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        x0 = (int64_t)(local_40);
        x20 = (int64_t)((x19 + 336));
        if (x0 == 0) goto loc_7fa760;
        loc_7fa790:
        if (&local_20 != x0) {
            auto vcall_10_1 = x0->vfunc_2();
            local_70 = (int64_t)(vcall_10_1);
            x21 = (int64_t)(&local_50);
        } else {
            x0->vfunc_3(&local_50);
            x21 = (int64_t)(&local_50);
        }
        goto loc_7fa7cc;
        // 0x7fa6d8..0x7fa9a0: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 45 basic blocks (5 unwind)
    }

    // helper @ 0x7fb1dc (712 bytes, 178 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fb1dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        std::string sso_30 = "purchase:";
        local_18 = 0;
        local_28 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0xe0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0xe0))) >> 1) : *(int64_t*)((char*)((arg0 + 0xe0)) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(v0_1);
        x10 = (int64_t)((arg0 + 0xe0));
        x11 = (int64_t)(*(uint8_t*)((arg0 + 0xe0)));
        x19 = (int64_t)(sret_x8);
        if ((uint64_t)(x9) > (uint64_t)(8)) {
            x20 = (int64_t)((x9 - 9));
            x24 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0xf0) : (x10 + 1)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7fb3ec;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_18 | 1));
                if (x20 != 0) goto loc_7fb2ac;
                goto loc_7fb2bc;
            }
            auto call_5_1 = operator_new@plt(((x9 + 7) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x9 + 7) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_5_1);
            loc_7fb2ac:
            memcpy@plt(x21, (x24 + 9), x20);
            loc_7fb2bc:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto call_7_1 = sub_14d1e60(&local_18, 58, /* sret_x8= */ sp);
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x0 = (int64_t)(call_7_1);
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)(x21);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7fb3f8;
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                    x19 = (int64_t)((sret_x8 + 0x1));
                    if (x20 != 0) goto loc_7fb340;
                    goto loc_7fb350;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
                *(int64_t*)((char*)(sret_x8) + 0x10) = call_13_1;
                *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x19 = (int64_t)(call_13_1);
                loc_7fb340:
                auto call_14_1 = memcpy@plt(x19, x21, x20);
                x0 = (int64_t)(call_14_1);
                loc_7fb350:
                *(uint8_t*)((char*)(x19) + x20) = 0;
                if (x21 == 0) goto loc_7fb39c;
            }
            x8 = (int64_t)(local_8);
            if (x8 != x21) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x19);
                } while (x21 != x8);
                x0 = (int64_t)(local_0);
                goto loc_7fb394;
            }
            x0 = (int64_t)(x21);
            loc_7fb394:
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
            loc_7fb39c:
            if (((local_18) & 1) != 0) {
                auto call_25_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_25_1);
            }
            return x0;
        }
        throw_length_error_0x6aab58(&local_18);
        loc_7fb3ec:
        throw_length_error_0x5ac64c(&local_18);
        loc_7fb3f8:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x7fb1dc..0x7fb4a4: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 51 basic blocks (3 unwind)
    }

    // helper @ 0x7fd85c (1272 bytes, 318 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fd85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            x25 = (int64_t)((arg0 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x25);
                x8 = (int64_t)(local_0);
                if (((x8) & 1) != 0) goto loc_7fd934;
                loc_7fd8b8: // loop header
                if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(2)) goto loc_7fd940;
                loc_7fd8c0: // loop header
                x19 = 1;
                goto loc_7fdbec;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7fdc64;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_7fd918;
                goto loc_7fd928;
            }
            auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_9_1);
            loc_7fd918:
            auto call_10_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_10_1);
            loc_7fd928:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x8 = (int64_t)(local_0);
            if (((x8) & 1) == 0) goto loc_7fd8b8;
            loc_7fd934:
            operator_delete@plt(x0);
            if (x20 == 0) goto loc_7fd8c0;
            loc_7fd940:
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(x25);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7fdc6c;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_80 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_80 | 1));
                    if (x20 != 0) goto loc_7fd9b4;
                    goto loc_7fd9c4;
                }
                auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_88 = (int64_t)(x20);
                local_90 = (int64_t)(call_19_1);
                local_80 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_19_1);
                loc_7fd9b4:
                memcpy@plt(x22, x21, x20);
                loc_7fd9c4:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            sub_14d5764("[DRAPER] DoCurrentAdAction triggered at PVZ_RealT %.2f for action '%s'", ((((local_80) & 1) == 0) ? (&local_80 | 1) : local_90), ((double)(*(float*)((char*)(x20) + 0x18))), /* sret_x8= */ &local_68);
            sub_1687d10(&local_68);
            arg0->vfunc_6(/* sret_x8= */ &local_50);
            sub_7fdd54(*(int64_t*)(0x2513070), 0x1045670, &local_50, 0, "DeeplinkAction");
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            if (((local_80) & 1) == 0) {
                local_10 = (int64_t)(local_90);
                *(__int128*)(&local_0) = *(__int128*)(&local_80);
            } else {
                x20 = (int64_t)(local_88);
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7fdc74;
                x21 = (int64_t)(local_90);
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_7fdb00;
                    goto loc_7fdb10;
                }
                auto call_32_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_32_1);
                loc_7fdb00:
                memcpy@plt(x22, x21, x20);
                loc_7fdb10:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            local_28 = 0;
            local_18 = 0;
            x0 = (int64_t)((sp + 24));
            x8 = (int64_t)((arg0 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7fdc7c;
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x20 << 1))));
                    x21 = (int64_t)((x0 + 1));
                    if (x20 != 0) goto loc_7fdb90;
                    goto loc_7fdba0;
                }
                auto call_41_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_41_1);
                loc_7fdb90:
                memcpy@plt(x21, x19, x20);
                loc_7fdba0:
                *(uint8_t*)((char*)(x21) + x20) = 0;
            }
            local_30 = 0;
            local_40 = 0;
            auto call_44_1 = sub_129e428(sp);
            x19 = (int64_t)(((int32_t)(call_44_1)));
            if (((local_30) & 1) != 0) goto loc_7fdc1c;
            if (((local_18) & 1) != 0) goto loc_7fdc2c;
            loc_7fdbcc: // loop header
            if (((local_0) & 1) != 0) goto loc_7fdc3c;
            loc_7fdbd4: // loop header
            if (((local_68) & 1) != 0) goto loc_7fdc4c;
            loc_7fdbdc: // loop header
            if (((local_80) & 1) != 0) {
                loc_7fdbe4: // loop header
                operator_delete@plt(local_90);
            }
        }
        loc_7fdbec: // loop header
        return (((int32_t)x19) & 1);
        loc_7fdc1c:
        operator_delete@plt(local_40);
        if (((local_18) & 1) == 0) goto loc_7fdbcc;
        loc_7fdc2c:
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_7fdbd4;
        loc_7fdc3c:
        operator_delete@plt(local_10);
        if (((local_68) & 1) == 0) goto loc_7fdbdc;
        loc_7fdc4c:
        operator_delete@plt(local_78);
        if (((local_80) & 1) != 0) goto loc_7fdbe4;
        goto loc_7fdbec;
        loc_7fdc64:
        throw_length_error_0x5ac64c(sp);
        loc_7fdc6c:
        throw_length_error_0x5ac64c(&local_80);
        loc_7fdc74:
        throw_length_error_0x5ac64c(sp);
        loc_7fdc7c:
        throw_length_error_0x5ac64c();
        // 0x7fd85c..0x7fdd54: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 84 basic blocks (6 unwind)
    }

    // helper @ 0x7fdd54 (348 bytes, 87 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fdd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(vcall_0_1);
        x25 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7fde8c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((sp | 1));
                if (x24 != 0) goto loc_7fde18;
                goto loc_7fde28;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_7fde18:
            memcpy@plt(x26, x25, x24);
            loc_7fde28:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        auto call_9_1 = sub_7ffb84(arg0, arg1, x23, sp, ((int32_t)x20), arg4);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_7fde8c:
        throw_length_error_0x5ac64c(sp);
        // 0x7fdd54..0x7fdeb0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7fe5cc (5200 bytes, 1300 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fe5cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_28 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        sub_14cbe14(arg0);
        local_8 = (int64_t)((arg0 + 248));
        *(int64_t*)((arg0 + 0xb8)) = (&vtable_DraperAd + 776);
        *(int64_t*)(arg0) = &vtable_DraperAd;
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        local_28 = (int64_t)((arg0 + 216));
        memset@plt((arg0 + 216), 0, 104);
        arg1->vfunc_6(/* sret_x8= */ &local_c8);
        sub_7fdd54(*(int64_t*)(0x2513070), 0x1045670, &local_c8, 0, "AdDisplayed");
        x19 = (int64_t)((arg0 + 0xc0));
        x22 = (int64_t)(&local_e0);
        x23 = 0x2513070;
        x25 = (int64_t)((arg0 + 0xb8));
        x26 = (int64_t)(arg1);
        x28 = (int64_t)((arg0 + 224));
        if (((local_c8) & 1) != 0) {
            operator_delete@plt(local_d8);
        }
        local_e0 = 0;
        local_e8 = 0;
        local_e0 = 18;
        local_f0 = 0;
        *(uint16_t*)((char*)(x22) + 0x9) = 114;
        *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("UI_Draper");
        sub_949798(*(int64_t*)(0x2593760), &local_e0);
        x24 = 0x2593760;
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        *(uint8_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = arg1;
        *(uint8_t*)((char*)(arg0) + 0xd0) = 1;
        local_e8 = 0;
        local_f0 = 0;
        local_e0 = 0;
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_f0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_e0) = *(__int128*)(x8);
            if ((((int32_t)(*(uint8_t*)(x28))) & 1) != 0) goto loc_7fe7bc;
            loc_7fe740: // loop header
            *(uint16_t*)(x28) = 0;
            goto loc_7fe7c8;
        }
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((uint64_t)(x27) < (uint64_t)(-16)) {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x27) < (uint64_t)(23)) {
                local_e0 = (int64_t)(((int32_t)((x27 << 1))));
                x28 = (int64_t)((&local_e0 | 1));
                if (x27 != 0) goto loc_7fe79c;
                goto loc_7fe7ac;
            }
            auto call_11_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
            local_e8 = (int64_t)(x27);
            local_f0 = (int64_t)(call_11_1);
            local_e0 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
            x28 = (int64_t)(call_11_1);
            loc_7fe79c:
            memcpy@plt(x28, x26, x27);
            loc_7fe7ac:
            *(uint8_t*)((char*)(x28) + x27) = 0;
            if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) goto loc_7fe740;
            loc_7fe7bc:
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0xf0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xe8) = 0;
            loc_7fe7c8:
            sub_5c4644(x28, 0);
            *(int64_t*)((char*)(x28) + 0x10) = local_f0;
            *(__int128*)(x28) = *(__int128*)(&local_e0);
            auto call_15_2 = operator_new@plt(712);
            local_e0 = 0;
            local_e8 = 0;
            local_f0 = 0;
            sub_5b5b84(&local_e0, g_data_0x1c48058, 0);
            sub_153bc90(&local_a0, 1);
            auto call_15_5 = sub_78dc64(*(int64_t*)(0x2575a10));
            sub_12b9e5c(call_15_2, 0xfffffffd, arg0, &local_e0, &local_a0, call_15_5);
            *(int64_t*)((char*)(arg0) + 0xc8) = call_15_2;
            x21 = 0x2575a10;
            x26 = (int64_t)(call_15_2);
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
            }
            arg0->vfunc_11(x26);
            auto call_17_2 = operator_new@plt(712);
            local_e0 = 0;
            local_e8 = 0;
            local_f0 = 0;
            sub_5b5b84(&local_e0, g_data_0x1c48058, 0);
            sub_153bc90(&local_a0, 1);
            auto call_17_5 = sub_78dc64(*(int64_t*)(x21));
            sub_12b9e5c(call_17_2, 0xfffffffc, arg0, &local_e0, &local_a0, call_17_5);
            *(int64_t*)(arg0) = call_17_2;
            x26 = (int64_t)(call_17_2);
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
                x26 = (int64_t)(*(int64_t*)(arg0));
            }
            sub_637758(&local_e0, g_data_0x2571400, 1);
            sub_637758(&local_a0, g_data_0x2571428, 1);
            sub_12ba628(x26, &local_e0, &local_a0);
            sub_12ba800(*(int64_t*)(arg0), "Play_UI_Button_Click_Press", "Play_UI_Button_Click_Release");
            arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xc0));
            local_e0 = 0;
            local_e8 = 0;
            local_e0 = 22;
            local_f0 = 0;
            *(int32_t*)((char*)(x22) + 0x9) = 0x4c5255;
            *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("Last Ad URL");
            sub_1687918(&local_e0, x28);
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
            local_f8 = (int64_t)(arg0);
            local_100 = 1;
            *(__int128*)((char*)(x22) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x7fd824);
            local_e0 = (int64_t)(&vtable_Sexy_Delegate0);
            local_108 = (int64_t)(g_data_0x7ffcf8);
            sub_96c3ec(*(int64_t*)(x23), 0x134f07c, &local_e0);
            local_f8 = (int64_t)(arg0);
            local_100 = 1;
            *(__int128*)((char*)(x22) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x7fe11c);
            local_e0 = (int64_t)(&vtable_Sexy_Delegate1_IPVZStoreProduct);
            local_108 = (int64_t)(g_data_0x7ffd14);
            sub_96c4d8(*(int64_t*)(x23), 0x6380f0, &local_e0);
            local_f8 = (int64_t)(arg0);
            local_100 = 1;
            *(__int128*)((char*)(x22) + 0x8) = *(__int128*)(&g_data_0x1b8da10) /* rodata 0x1b8da10: i32x4={328, 0, 1, 0} */;
            local_e0 = (int64_t)(&vtable_Sexy_Delegate0);
            local_108 = (int64_t)(g_data_0x7ffd70);
            sub_96c3ec(*(int64_t*)(x23), 0x125b5b0, &local_e0);
            *(uint16_t*)((char*)(arg0) + 0x140) = 0;
            local_e0 = 0;
            local_e8 = 0;
            local_e0 = 18;
            local_f0 = 0;
            *(uint16_t*)((char*)(x22) + 0x9) = 58;
            *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("purchase:");
            x19 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xe0));
            x21 = (int64_t)(&local_e0);
            if (((x19) & 1) == 0) {
                x0 = (int64_t)((x28 + 1));
                if ((uint64_t)(((int32_t)x19)) > (uint64_t)(17)) goto loc_7fead0;
                if (((uint64_t)(x19) >> 1) != 0) goto loc_7feac8;
                goto loc_7feae8;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
            x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
            if ((uint64_t)(x2) < (uint64_t)(9)) {
                if (x2 == 0) goto loc_7feae8;
                loc_7feac8:
                x23 = -1;
                goto loc_7fead8;
            }
            loc_7fead0:
            x23 = 0;
            loc_7fead8:
            auto call_29_1 = memcmp@plt(x0, (x21 | 1));
            if (((int32_t)(call_29_1)) == 0) {
                if (((int32_t)x23) == 0) goto loc_7febf4;
            }
            loc_7feae8:
            local_e0 = 0;
            local_e8 = 0;
            local_f0 = 0;
            local_e0 = 10;
            *(int32_t*)((char*)(x22) + 0x1) = 0x74666967;
            *(uint16_t*)((char*)(x22) + 0x5) = 58;
            if ((((int32_t)x19) & 1) == 0) {
                x0 = (int64_t)((x28 + 1));
                if ((uint64_t)(((int32_t)x19)) > (uint64_t)(9)) goto loc_7feb40;
                if (((uint64_t)(x19) >> 1) != 0) goto loc_7feb38;
                goto loc_7feb5c;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
            x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
            if ((uint64_t)(x2) < (uint64_t)(5)) {
                if (x2 == 0) goto loc_7feb5c;
                loc_7feb38:
                x19 = -1;
                goto loc_7feb48;
            }
            loc_7feb40:
            x19 = 0;
            loc_7feb48:
            auto call_39_1 = memcmp@plt(x0, (&local_e0 | 1), /* sret_x8= */ &local_e0);
            if (((int32_t)(call_39_1)) == 0) {
                if (((int32_t)x19) == 0) goto loc_7febe4;
            }
            loc_7feb5c:
            auto vcall_41_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x10)))->vfunc_49();
            x0 = (int64_t)(vcall_41_1);
            if (((x0) & 1) != 0) {
                local_e0 = 0;
                local_e8 = 0;
                local_e0 = 18;
                local_f0 = 0;
                *(uint16_t*)((char*)(x22) + 0x9) = 112;
                *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("ratemyapp");
                auto v42_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xe0)) >> 1) : *(int64_t*)((char*)(arg0) + 0xe8));
                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xe0));
                x19 = (int64_t)(v42_1);
                if ((((uint64_t)(x19) < (uint64_t)(9)) ? x19 : 9) != 0) {
                    auto call_43_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0xf0) : (x28 + 1)), (&local_e0 | 1));
                    x0 = (int64_t)(call_43_1);
                    if (((int32_t)(x0)) != 0) goto loc_7ff5f8;
                }
                if ((uint64_t)(x19) >= (uint64_t)(9)) {
                    loc_7febe4:
                    auto call_45_1 = sub_7fd85c(*(int64_t*)(local_28));
                    x0 = (int64_t)(call_45_1);
                }
            }
            loc_7ff5f8:
            return x0;
        }
        throw_length_error_0x5ac64c(&local_e0);
        loc_7febf4:
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        sub_7fb1dc(arg0, /* sret_x8= */ &local_a0);
        sub_7e69b4(&local_a0, /* sret_x8= */ &local_98);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_48_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_98);
        if (((call_48_1) & 1) != 0) {
            x25 = (int64_t)RtWeakPtr_Resolve(&local_98);
            if (x25 != 0) {
                x25 = (int64_t)RtWeakPtr_Resolve(&local_98);
                x25->vfunc_22(/* sret_x8= */ &local_a0);
                if (((local_e0) & 1) == 0) {
                    local_e0 = 0;
                } else {
                    *(uint8_t*)(local_f0) = 0;
                    local_e8 = 0;
                }
                sub_5c4644(&local_e0, 0);
                local_f0 = (int64_t)(local_b0);
                *(__int128*)(&local_e0) = *(__int128*)(&local_a0);
                x25 = (int64_t)RtWeakPtr_Resolve(&local_98);
                x25->vfunc_13(/* sret_x8= */ &local_80);
                sub_14a2e4c(&local_80, /* sret_x8= */ &local_a0);
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                    *(int32_t*)((char*)(x19) + 0x4) = 0;
                    *(uint8_t*)(x19) = 0;
                } else {
                    *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x120)) = 0;
                    *(int64_t*)((char*)(arg0) + 0x118) = 0;
                }
                sub_5b5f6c(x19, 0);
                *(int64_t*)((char*)(x19) + 0x10) = local_b0;
                *(__int128*)(x19) = *(__int128*)(&local_a0);
                local_a0 = 0;
                local_a8 = 0;
                local_b0 = 0;
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                x25 = (int64_t)RtWeakPtr_Resolve(&local_98);
                auto vcall_74_2 = x25->vfunc_12();
                sub_14d2960((((int32_t)(vcall_74_2)) & (~((int32_t)(((int32_t)(vcall_74_2))) >> 31))), /* sret_x8= */ &local_a0);
                x25 = (int64_t)RtWeakPtr_Resolve(&local_98);
                x25->vfunc_22(/* sret_x8= */ &local_80);
                x8 = (int64_t)(local_80);
                if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_88) == 4) {
                    x19 = (int64_t)((((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (&local_80 | 1) : local_90)))) == 0x6e696f63));
                    if ((((int32_t)x8) & 1) != 0) {
                        loc_7fef28: // loop header
                        operator_delete@plt(local_90);
                    }
                    loc_7fef30: // loop header
                    if (((int32_t)x19) == 0) goto loc_7fef8c;
                    local_60 = 0;
                    local_68 = 0;
                    local_70 = 0;
                    sub_5b5b84(&local_60, "[", 21);
                    sub_14a4c04(&local_60, "{", &local_a0, /* sret_x8= */ &local_80);
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) goto loc_7ff09c;
                    *(int32_t*)((char*)(x19) + 0x4) = 0;
                    *(uint8_t*)(x19) = 0;
                    goto loc_7ff0a8;
                }
                x19 = 0;
                if ((((int32_t)x8) & 1) == 0) goto loc_7fef30;
                goto loc_7fef28;
            }
        }
        loc_7ff41c:
        x9 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x9 == 0) {
            auto call_142_1 = operator_new@plt(232);
            sub_9ea554(call_142_1);
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        x8 = (int64_t)(*(int64_t*)(x19));
        int64_t prev_x9_143 = x9;
        x9 = (int64_t)((*(int64_t*)(x19) + 0x38));
        x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(x19) + 0x38)));
        x25 = (int64_t)(*(int64_t*)((char*)(prev_x9_143) + 0xa8));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x38)))) & 1) == 0) {
            local_b0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_a0) = *(__int128*)(x9);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(x8) + 0x40));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_7ff66c;
            x27 = (int64_t)(*(int64_t*)((char*)(x8) + 0x48));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x26 << 1))));
                x28 = (int64_t)((&local_a0 | 1));
                if (x26 != 0) goto loc_7ff4c8;
                goto loc_7ff4d8;
            }
            auto call_149_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
            x28 = (int64_t)(call_149_1);
            loc_7ff4c8:
            memcpy@plt(x28, x27, x26);
            loc_7ff4d8:
            *(uint8_t*)((char*)(x28) + x26) = 0;
            x8 = (int64_t)(*(int64_t*)(x19));
            x9 = (int64_t)((*(int64_t*)(x19) + 0x38));
            x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(x19) + 0x38)));
        }
        local_88 = 0;
        local_90 = 0;
        local_60 = 0;
        local_68 = 0;
        local_80 = 12;
        local_70 = 0;
        if ((((int32_t)x10) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(x9);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x40));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7ff674;
            x26 = (int64_t)(*(int64_t*)((char*)(x8) + 0x48));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x24 << 1))));
                x27 = (int64_t)((&local_60 | 1));
                if (x24 != 0) goto loc_7ff580;
                goto loc_7ff590;
            }
            auto call_158_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x27 = (int64_t)(call_158_1);
            loc_7ff580:
            memcpy@plt(x27, x26, x24);
            loc_7ff590:
            *(uint8_t*)((char*)(x27) + x24) = 0;
        }
        local_40 = 0;
        local_50 = 0;
        sub_118349c(x25, &local_a0, &local_80, &local_e0, &local_60, &local_40);
        if (((local_40) & 1) == 0) {
            if (((local_60) & 1) != 0) goto loc_7ff63c;
            loc_7ff5c8: // loop header
            if (((local_80) & 1) != 0) goto loc_7ff64c;
            loc_7ff5d0: // loop header
            if (((local_a0) & 1) != 0) {
                loc_7ff5d8: // loop header
                operator_delete@plt(local_b0);
            }
            loc_7ff5e0: // loop header
            auto call_166_1 = RtWeakPtr_Reset_0x14d9154(&local_98);
            x0 = (int64_t)(call_166_1);
            if (((local_e0) & 1) != 0) {
                auto call_167_1 = operator_delete@plt(local_f0);
                x0 = (int64_t)(call_167_1);
            }
            goto loc_7ff5f8;
        }
        operator_delete@plt(local_50);
        if (((local_60) & 1) == 0) goto loc_7ff5c8;
        loc_7ff63c:
        operator_delete@plt(local_70);
        if (((local_80) & 1) == 0) goto loc_7ff5d0;
        loc_7ff64c:
        operator_delete@plt(local_90);
        if (((local_a0) & 1) != 0) goto loc_7ff5d8;
        goto loc_7ff5e0;
        loc_7fef8c:
        x25 = (int64_t)RtWeakPtr_Resolve(&local_98);
        x25->vfunc_22(/* sret_x8= */ &local_80);
        x19 = (int64_t)(local_80);
        if (((((x19) & 1) == 0) ? ((uint64_t)(x19) >> 1) : local_88) == 3) {
            auto call_91_1 = memcmp@plt((((((int32_t)x19) & 1) == 0) ? (&local_80 | 1) : local_90), "gem", 3);
            x21 = (int64_t)((((int32_t)(call_91_1)) == 0));
            if ((((int32_t)x19) & 1) != 0) {
                loc_7ff044: // loop header
                operator_delete@plt(local_90);
            }
            loc_7ff04c: // loop header
            if (((int32_t)x21) == 0) goto loc_7ff104;
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            sub_5b5b84(&local_60, "[", 20);
            sub_14a4c04(&local_60, "{", &local_a0, /* sret_x8= */ &local_80);
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) goto loc_7ff0c4;
            *(int32_t*)((char*)(x19) + 0x4) = 0;
            *(uint8_t*)(x19) = 0;
            goto loc_7ff0d0;
        }
        x21 = 0;
        if ((((int32_t)x19) & 1) == 0) goto loc_7ff04c;
        goto loc_7ff044;
        loc_7ff09c:
        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x138)) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        loc_7ff0a8:
        sub_5b5f6c(x19, 0);
        loc_7ff0dc:
        *(int64_t*)((char*)(x19) + 0x10) = local_90;
        *(__int128*)(x19) = *(__int128*)(&local_80);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        loc_7ff104:
        x25 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        if (x25 == 0) {
            auto call_105_1 = operator_new@plt(40);
            sub_109f36c(call_105_1);
            x25 = (int64_t)(*(int64_t*)((char*)(x19) + 0x570));
        }
        x26 = (int64_t)RtWeakPtr_Resolve(&local_98);
        x26->vfunc_22(/* sret_x8= */ &local_80);
        x26 = (int64_t)RtWeakPtr_Resolve(&local_98);
        x26->vfunc_23(/* sret_x8= */ &local_60);
        x26 = (int64_t)RtWeakPtr_Resolve(&local_98);
        auto vcall_118_2 = x26->vfunc_12();
        sub_1098dac(x25, &local_80, &local_60, ((int32_t)(vcall_118_2)));
        sub_1064884(/* sret_x8= */ &local_58);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_122_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_58);
        if (((call_122_1) & 1) != 0) {
            x25 = (int64_t)RtWeakPtr_Resolve(&local_58);
            if (x25 != 0) {
                auto call_128_1 = sub_5ab660(&local_58, &local_98);
                if (((call_128_1) & 1) != 0) {
                    sub_5ba964(local_8, g_data_0x1c48058, 0);
                } else {
                    x25 = (int64_t)RtWeakPtr_Resolve(&local_58);
                    x25->vfunc_13(/* sret_x8= */ &local_60);
                    sub_14a2e4c(&local_60, /* sret_x8= */ &local_80);
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                        *(int32_t*)((char*)(x19) + 0x4) = 0;
                        *(uint8_t*)(x19) = 0;
                    } else {
                        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x108)) = 0;
                        *(int64_t*)((char*)(arg0) + 0x100) = 0;
                    }
                    sub_5b5f6c(x19, 0);
                    *(int64_t*)((char*)(x19) + 0x10) = local_90;
                    *(__int128*)(x19) = *(__int128*)(&local_80);
                    local_80 = 0;
                    local_88 = 0;
                    local_90 = 0;
                    if (((local_60) & 1) != 0) {
                        operator_delete@plt(local_70);
                    }
                }
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        goto loc_7ff41c;
        loc_7ff0c4:
        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x138)) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        loc_7ff0d0:
        sub_5b5f6c(x19, 0);
        goto loc_7ff0dc;
        loc_7ff66c:
        throw_length_error_0x5ac64c(&local_a0);
        loc_7ff674:
        throw_length_error_0x5ac64c(&local_60);
        // 0x7fe5cc..0x7ffa1c: 1300 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 47 stack-frame save/restore/adjust; 287 basic blocks (48 unwind)
    }

    // helper @ 0x7ffa1c (360 bytes, 90 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ffa1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_7ffaa8;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_7ffb54;
            }
            if (*(int64_t*)((char*)(arg1) + 0x20) != arg1) {
                x0->vfunc_3(arg1);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = arg0;
                sp->vfunc_3(arg1);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(arg1) + 0x20) = arg1;
        }
        loc_7ffb54:
        return x0;
        loc_7ffaa8:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_7ffb54;
        // 0x7ffa1c..0x7ffb84: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x95889c (160 bytes, 40 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95889c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xcb8) = arg1;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_23(arg1);
        arg1->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x71c), *(int32_t*)((char*)(arg0) + 0x720));
        arg1->vfunc_44(1);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(arg1);
        return sub_12c7110(*(int64_t*)((char*)(arg0) + 0x9b8));
        // 0x95889c..0x95893c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd24354 (360 bytes, 90 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d24354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_d243e0;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_d2448c;
            }
            if (*(int64_t*)((char*)(arg1) + 0x20) != arg1) {
                x0->vfunc_3(arg1);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = arg0;
                sp->vfunc_3(arg1);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(arg1) + 0x20) = arg1;
        }
        loc_d2448c:
        return x0;
        loc_d243e0:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_d2448c;
        // 0xd24354..0xd244bc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1064884 (4 bytes, 1 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1064884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1064888(arg0);
        // 0x1064884..0x1064888: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1098dac (1248 bytes, 312 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1098dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x20))) != 0) {
            sub_109f888(arg0);
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x27) {
            local_18 = (int64_t)((arg1 + 1));
            local_4 = (int64_t)(((int32_t)x19));
            local_8 = (int64_t)((arg2 + 1));
            local_10 = (int64_t)((&local_20 | 1));
            x19 = (int64_t)((&local_38 | 1));
            do {
                sub_11a4fec(x22, /* sret_x8= */ &local_58);
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
                x28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
                if (x24 == x28) {
                } else {
                    do {
                        sub_1064884(x24, /* sret_x8= */ &local_50);
                        auto call_8_2 = sub_5d8abc(&local_50);
                        if (((call_8_2) & 1) != 0) {
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            x25->vfunc_22(/* sret_x8= */ &local_38);
                            auto v13_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                            x2 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                            x8 = (int64_t)((((int32_t)(local_38)) & 1));
                            x9 = (int64_t)(v13_3);
                            x10 = (int64_t)(((uint64_t)(local_38) >> 1));
                            x11 = (int64_t)(*(uint8_t*)(arg1));
                            if (x2 == x9) {
                                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_18 : *(int64_t*)((char*)(arg1) + 0x10)));
                                if (((int32_t)x8) != 0) goto loc_1098f70;
                                if (x2 == 0) goto loc_1098f88;
                                x10 = (int64_t)((-x10));
                                x11 = (int64_t)(x19);
                                loc_1098f38: // loop header
                                if (((int32_t)(*(uint8_t*)(x11))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                    x1 = (int64_t)((x1 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                    x11 = (int64_t)((x11 + 1));
                                    if (x10 != 0) goto loc_1098f38;
                                    goto loc_1098f88;
                                }
                            }
                            if (x9 != 0) {
                                x25 = 0;
                                if (((int32_t)x8) != 0) goto loc_1099124;
                                loc_1098f68: // loop header
                                if ((((int32_t)x25) & 1) == 0) goto loc_109913c;
                                goto loc_1099130;
                            }
                            loc_1098f88:
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            x25->vfunc_23(/* sret_x8= */ &local_20);
                            auto v31_3 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                            x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                            x8 = (int64_t)(local_20);
                            x9 = (int64_t)(((uint64_t)(local_20) >> 1));
                            x10 = (int64_t)(*(uint8_t*)(arg2));
                            if (x2 != v31_3) goto loc_1098e44;
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_8 : *(int64_t*)((char*)(arg2) + 0x10)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x2 == 0) goto loc_1099084;
                                x8 = (int64_t)((-x9));
                                x9 = (int64_t)(local_10);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1098e44;
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                } while (x8 != 0);
                                goto loc_1099084;
                            }
                            if (x2 != 0) {
                                auto call_39_1 = memcmp@plt();
                                if (((int32_t)(call_39_1)) != 0) goto loc_1098e44;
                            }
                            loc_1099084:
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            auto vcall_44_2 = x25->vfunc_12();
                            if (((int32_t)(vcall_44_2)) != ((int32_t)(local_4))) goto loc_1098e44;
                            auto call_45_1 = sub_1064de0(x24, &local_58);
                            x25 = (int64_t)(((int32_t)(call_45_1)));
                            if (((local_20) & 1) != 0) {
                                loc_1099110:
                                operator_delete@plt(local_30);
                            }
                            loc_1099118:
                            if (((int32_t)((((int32_t)(local_38)) & 1))) == 0) goto loc_1098f68;
                            loc_1099124:
                            operator_delete@plt(local_48);
                            if ((((int32_t)x25) & 1) != 0) {
                                loc_1099130:
                                x23 = (int64_t)(x24);
                                x25 = 0;
                                goto loc_1099140;
                            }
                        }
                        loc_109913c:
                        x25 = 1;
                        loc_1099140:
                        RtWeakPtr_Reset_0x14d9154(&local_50);
                        if ((((int32_t)x25) & 1) == 0) goto loc_1099180;
                        x24 = (int64_t)((x24 + 176));
                    } while (x24 != x28);
                }
                x24 = 0;
                if (((local_58) & 1) != 0) {
                    loc_1099164: // loop header
                    operator_delete@plt(local_68);
                }
                loc_109916c: // loop header
                if (((int32_t)x24) != 0) goto loc_1099198;
                x22 = (int64_t)((x22 + 136));
            } while (x22 != x27);
        }
        x23 = (int64_t)(g_data_0x2589eb8);
        loc_1099198:
        return x23;
        loc_1098e44: // loop header
        x25 = 0;
        if (((local_20) & 1) == 0) {
            goto loc_1099118;
        }
        goto loc_1099110;
        loc_1098f70:
        if (x2 != 0) {
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) != 0) {
                operator_delete@plt(local_48);
                goto loc_109913c;
            }
        }
        goto loc_1098f88;
        loc_1099180:
        x24 = 1;
        if (((local_58) & 1) != 0) goto loc_1099164;
        goto loc_109916c;
        // 0x1098dac..0x109928c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 84 basic blocks (7 unwind)
    }

    // helper @ 0x109f36c (396 bytes, 99 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109f36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x2571570) = arg0;
        *(int64_t*)(arg0) = &vtable_MarketScheduleSystem;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x20) = 1;
        auto call_0_1 = sub_1683f70(arg0);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_bool);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x109f4f8);
        call_0_1->vfunc_4(&local_38);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x109f564);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x111ae8c, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x109f36c..0x109f4f8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x118349c (1248 bytes, 312 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118349c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_a0 = 0;
        x22 = (int64_t)(arg5);
        x23 = (int64_t)(arg4);
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) == 0) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x6380f8);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x19 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_2_1));
                x27 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
                if (x21 != x27) {
                    do {
                        x21->vfunc_5(0);
                        x21 = (int64_t)((x21 + 48));
                    } while (x27 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                }
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x19);
                }
            }
            *(uint8_t*)((char*)(arg0) + 0xba) = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0xba) = 1;
        auto v8_1 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 24);
        auto v8_2 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 64);
        local_30 = (int64_t)(v8_1);
        local_a0 = (int64_t)(v8_2);
        std_ios_base_init@plt(((char*)(&local_30) + 112), (&local_30 | 8));
        double fv8_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_ostringstream_char + 24)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_a0 = (int64_t)((vtable_for_std_basic_ostringstream_char + 64));
        *(__int128*)(&local_30) = fv8_4;
        std_locale_locale_ctor@plt(((char*)(&local_30) + 16));
        local_18 = 0;
        local_20 = 0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        local_38 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_88) = 0.0;
        *(__int128*)(&local_78) = 0.0;
        local_28 = 0;
        sub_637210((&local_30 | 8), &local_18);
        x19 = (int64_t)(((char*)(&local_30) + 112));
        x21 = (int64_t)(((char*)(&local_30) + 16));
        x27 = (int64_t)((&local_30 | 8));
        x28 = (int64_t)(vtable_for_std_basic_ostringstream_char);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        gettimeofday@plt(&local_18, 0);
        auto v10_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_20) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        sub_84ffb8(&local_30, ((local_18 * 1000) + ((uint64_t)(v10_2) >> 4)));
        sub_637518(x27, /* sret_x8= */ &local_18);
        x27 = (int64_t)((arg0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
            *(uint16_t*)(x27) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x20)) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
        }
        sub_5c4644(x27, 0);
        *(int64_t*)((char*)(x27) + 0x10) = local_28;
        *(__int128*)(x27) = *(__int128*)(&local_18);
        x0 = (int64_t)((arg0 + 40));
        if (x0 != arg1) {
            auto v14_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v14_1);
        }
        x0 = (int64_t)((arg0 + 64));
        if (x0 != arg2) {
            auto v16_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v16_1);
        }
        x0 = (int64_t)((arg0 + 88));
        if (x0 != arg3) {
            auto v18_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v18_1);
        }
        x0 = (int64_t)((arg0 + 112));
        if (x0 != arg4) {
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), v20_1);
        }
        x0 = (int64_t)((arg0 + 136));
        if (x0 != arg5) {
            auto v22_1 = (((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg5)) >> 1) : *(int64_t*)((char*)(arg5) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg5))) & 1) != 0) ? *(int64_t*)((char*)(arg5) + 0x10) : (arg5 + 1)), v22_1);
        }
        *(uint16_t*)((char*)(arg0) + 0xb8) = 0;
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256b650));
        if (x22 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) != 0) goto loc_11837dc;
            goto loc_11837e4;
        }
        auto call_26_1 = operator_new@plt(64);
        *(int64_t*)((char*)(x23) + 0x650) = call_26_1;
        *(int64_t*)((char*)(call_26_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_26_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_26_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_26_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_26_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_26_1) + 0x18) = 0;
        *(int64_t*)(call_26_1) = &vtable_PlayerSegmentationFilter;
        *(uint8_t*)((char*)(call_26_1) + 0x8) = 1;
        x22 = (int64_t)(call_26_1);
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) != 0) {
            loc_11837dc:
            sub_778c0c(x22);
        }
        loc_11837e4:
        sub_603560(&local_18, (x22 + 16));
        x23 = (int64_t)((arg0 + 0xa0));
        x24 = (int64_t)(*(int64_t*)((arg0 + 0xa0)));
        if (*(int64_t*)(x23) != 0) {
            x8 = (int64_t)(*(int64_t*)((arg0 + 0xa8)));
            x22 = (int64_t)((arg0 + 0xa8));
            if (x8 == x24) goto loc_118383c;
            x25 = (int64_t)(x8);
            do {
                x25 = (int64_t)((x25 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x25);
            } while (x24 != x8);
            x0 = (int64_t)(*(int64_t*)(x23));
            goto loc_1183840;
        }
        x22 = (int64_t)((arg0 + 168));
        loc_1183850:
        *(int64_t*)((char*)(arg0) + 0xa0) = local_18;
        *(int64_t*)(x22) = local_20;
        *(int64_t*)((char*)(arg0) + 0xb0) = local_28;
        local_30 = (int64_t)((x28 + 24));
        local_a0 = (int64_t)((x28 + 64));
        local_38 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        local_38 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x21);
        auto call_40_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_40_2);
        return x0;
        loc_118383c:
        x0 = (int64_t)(x24);
        loc_1183840:
        *(int64_t*)(x22) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(x23) = 0;
        *(int64_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)((char*)(x23) + 0x10) = 0;
        goto loc_1183850;
        // 0x118349c..0x118397c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (3 unwind)
    }

    // helper @ 0x12ba800 (96 bytes, 24 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = strlen@plt(arg1);
        sub_5afa28((arg0 + 656), arg1, call_0_1);
        auto call_0_3 = strlen@plt(arg2);
        return sub_5afa28((arg0 + 680), arg2, call_0_3);
        // 0x12ba800..0x12ba860: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1387010 (956 bytes, 239 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_8 = 0, local_80 = 0;
        auto call_0_1 = sub_1387c20((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)((arg0 + 8));
        x24 = (int64_t)(arg3);
        if ((arg0 + 16) != x0) {
            if (arg3 != 0) {
                *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x8c)));
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x78));
            goto loc_1387348;
        }
        auto v4_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v4_1 != 0) {
            local_60 = (int64_t)(&vtable_OnlineImageInfo);
            local_80 = 0;
            auto call_5_1 = sub_1387d30(x23, &local_10, arg1);
            x8 = (int64_t)(*(int64_t*)(call_5_1));
            x24 = (int64_t)(call_5_1);
            if (x8 == 0) {
                sub_1387e48(x23, g_data_0x1c3a6b1, &local_8, sp, /* sret_x8= */ &local_18);
                *(int64_t*)(local_18) = 0;
                *(int64_t*)((char*)(local_18) + 0x8) = 0;
                *(int64_t*)((char*)(local_18) + 0x10) = local_10;
                *(int64_t*)(x24) = local_18;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x23)));
                if (x8 != 0) {
                    *(int64_t*)(x23) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
                x8 = (int64_t)(local_18);
            }
            sub_13873cc((x8 + 64), &local_60);
            OnlineImageInfo_vfunc_0_0xcb4dc8(&local_60);
            auto call_9_3 = sub_1387d30(x23, &local_18, arg1);
            x24 = (int64_t)(call_9_3);
            x26 = (int64_t)(*(int64_t*)(call_9_3));
            if (*(int64_t*)(x24) == 0) {
                sub_1387e48(x23, g_data_0x1c3a6b1, &local_10, &local_8, /* sret_x8= */ &local_60);
                *(int64_t*)(local_60) = 0;
                *(int64_t*)((char*)(local_60) + 0x8) = 0;
                *(int64_t*)((char*)(local_60) + 0x10) = local_18;
                *(int64_t*)(x24) = local_60;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x23)));
                if (x8 != 0) {
                    *(int64_t*)(x23) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            }
            x0 = (int64_t)((x26 + 72));
            if (x0 != arg1) {
                auto v14_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v14_1);
            }
            *(int32_t*)(&g_data_0x2592298) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x2592298))) + 1)));
            *(int32_t*)((char*)(x26) + 0x88) = ((int32_t)(*(int32_t*)(&g_data_0x2592298)));
            x0 = (int64_t)((x26 + 96));
            if (x0 != arg2) {
                auto v16_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v16_1);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
            if (x0 != 0) {
                if (arg4 == x0) goto loc_1387270;
                auto vcall_19_1 = x0->vfunc_2();
                local_50 = (int64_t)(vcall_19_1);
                x0 = (int64_t)(vcall_19_1);
                x21 = (int64_t)((x26 + 160));
                if (x0 != 0) goto loc_1387294;
                goto loc_1387264;
            }
            local_50 = 0;
            x21 = (int64_t)((x26 + 160));
            loc_1387264: // loop header
            local_80 = 0;
            x23 = (int64_t)(&local_60);
            loc_13872d0:
            sub_d24354(&local_60, x21);
            x0 = (int64_t)(local_80);
            x22 = (int64_t)((x26 + 64));
            if (x23 != x0) {
                if (x0 == 0) goto loc_1387308;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1387304;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1387304:
            ((auto(*)(...))(x8))(x0);
            loc_1387308:
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_1387334;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1387330;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1387330:
            ((auto(*)(...))(x8))(x0);
            loc_1387334:
            sub_1387504(arg0, arg1, x22);
        }
        x0 = 0;
        loc_1387348:
        return x0;
        loc_1387270:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(local_50);
        x21 = (int64_t)((x26 + 160));
        if (x0 == 0) goto loc_1387264;
        loc_1387294:
        if (&local_30 != x0) {
            auto vcall_25_1 = x0->vfunc_2();
            local_80 = (int64_t)(vcall_25_1);
            x23 = (int64_t)(&local_60);
        } else {
            x0->vfunc_3(&local_60);
            x23 = (int64_t)(&local_60);
        }
        goto loc_13872d0;
        // 0x1387010..0x13873cc: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 47 basic blocks (2 unwind)
    }

    // helper @ 0x13873cc (312 bytes, 78 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13873cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0;
        x20 = (int64_t)(arg1);
        if (arg0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 8), v1_1, v1_2);
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? (arg1 + 33) : *(int64_t*)((char*)(arg1) + 0x30));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
            sub_5afa28((arg0 + 32), v1_4, v1_5);
        }
        *(__int128*)((char*)(arg0) + 0x42) = *(__int128*)((char*)(arg1) + 0x42);
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)((char*)(arg1) + 0x38);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
        x21 = (int64_t)((arg0 + 96));
        if (x0 != 0) {
            if ((arg1 + 96) == x0) goto loc_1387488;
            auto vcall_4_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_4_1);
            goto loc_13874a0;
        }
        local_20 = 0;
        loc_13874a0:
        sub_d24354(sp, x21);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_13874d8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13874d4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13874d4:
        ((auto(*)(...))(x8))(x0);
        loc_13874d8:
        return arg0;
        loc_1387488:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_13874a0;
        // 0x13873cc..0x1387504: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1387504 (584 bytes, 146 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_50 = 0, local_78 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x50))) != 0) {
            *(uint8_t*)((char*)(arg2) + 0x50) = 0;
            sub_1631fd8(&local_20);
            sub_16335e8(&local_20, *(int64_t*)(0x25a0428));
            sub_1633500(&local_20, "url", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) != 0) {
                sub_1633598(&local_20, "timeout", *(int32_t*)((char*)(arg0) + 0x24));
            }
            sub_16322c8(&local_20);
            auto call_3_2 = sub_1535d3c();
            sub_15371cc(call_3_2, &local_20, arg0, *(int32_t*)((char*)(arg2) + 0x48));
            local_10 = 0;
            local_0 = 0;
            x8 = (int64_t)((arg2 + 0x20));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13876d4;
                x19 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_138763c;
                    goto loc_138764c;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_9_1);
                loc_138763c:
                memcpy@plt(x22, x19, x21);
                loc_138764c:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            sub_7fdd54(x20, 0x1045670, sp, 0, "ImageRequested");
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_18_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_13876d4:
        throw_length_error_0x5ac64c(sp);
        // 0x1387504..0x138774c: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0x138774c (128 bytes, 32 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138774c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x8 = (int64_t)((arg0 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_138775c: // loop header
        if (x9 != x8) {
            if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x91))) == 0) {
                if (*(int64_t*)((char*)(x9) + 0x78) == 0) {
                    return 0;
                }
            }
            x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            if (x10 != 0) {
                do {
                    x9 = (int64_t)(x10);
                    x10 = (int64_t)(*(int64_t*)(x10));
                } while (*(int64_t*)(x9) != 0);
                goto loc_138775c;
            }
            x10 = (int64_t)((x9 + 0x10));
            x11 = (int64_t)(*(int64_t*)((x9 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x10)) == x9) goto loc_1387758;
            do {
                bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                x9 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
            } while (cond_9);
            goto loc_138775c;
        }
        return 1;
        loc_1387758: // loop header
        x9 = (int64_t)(x11);
        goto loc_138775c;
        // 0x138774c..0x13877cc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1387c20 (272 bytes, 68 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_1387ca8;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_1387ca8:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1387d14;
                        goto loc_1387d18;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_1387d18:
                    return x20;
                }
            }
        }
        loc_1387d14:
        x20 = (int64_t)(arg0);
        goto loc_1387d18;
        // 0x1387c20..0x1387d30: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1387d30 (280 bytes, 70 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_1387d7c:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1387df0;
                    loc_1387dbc: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_1387e00;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_1387e00;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1387e08;
                    goto loc_1387e14;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_1387dbc;
            loc_1387df0:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_1387e24;
            x20 = (int64_t)(x22);
            goto loc_1387d78;
        }
        *(int64_t*)(arg1) = arg0;
        loc_1387e2c:
        return x20;
        loc_1387d78: // loop header
        x22 = (int64_t)(x8);
        goto loc_1387d7c;
        loc_1387e00:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_1387e08:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_1387d78;
        }
        loc_1387e14:
        *(int64_t*)(arg1) = x22;
        goto loc_1387e2c;
        loc_1387e24:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_1387e2c;
        // 0x1387d30..0x1387e48: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1387e48 (288 bytes, 72 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(208);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1387f4c;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 33));
                if (x21 != 0) goto loc_1387ef0;
                goto loc_1387f00;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x21;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_1387ef0:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_1387f00:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((char*)(x20) + 0x78) = 0;
        *(int64_t*)((char*)(x20) + 0x80) = 0;
        *(int64_t*)((char*)(x20) + 0x68) = 0;
        *(int64_t*)((char*)(x20) + 0x70) = 0;
        *(int64_t*)((char*)(x20) + 0x58) = 0;
        *(int64_t*)((char*)(x20) + 0x60) = 0;
        *(int64_t*)((char*)(x20) + 0x48) = 0;
        *(int64_t*)((char*)(x20) + 0x50) = 0;
        *(int32_t*)((char*)(x20) + 0x8c) = 0;
        *(int64_t*)((char*)(x20) + 0xc0) = 0;
        *(uint16_t*)((char*)(x20) + 0x90) = 1;
        *(int64_t*)((char*)(x20) + 0x40) = &vtable_OnlineImageInfo;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return x0;
        loc_1387f4c:
        throw_length_error_0x5ac64c();
        // 0x1387e48..0x1387f68: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x238dab0) ---
    //   [0] 0x6dcfec  own implementation (rendered above); introduced by DraperAdImmediate; deleting destructor (calls operator delete)
    //   [1] 0x6dcf68  own implementation (rendered above); introduced by DraperAdImmediate; deleting destructor (calls operator delete)
    //   [2] 0x6dc510  own implementation (rendered above); introduced by DraperAdImmediate
    //   [3] 0x6dc654  own implementation (rendered above); introduced by DraperAdImmediate; deleting destructor (calls operator delete)
    //   [4] 0x6dcfe4  own implementation (rendered above); introduced by DraperAdImmediate
    //   [5] 0x6dcd20  own implementation (rendered above); introduced by DraperAdImmediate
    //   [6] 0x6dcb98  own implementation (rendered above); introduced by DraperAdImmediate
    //   [7] 0x6dcc48  own implementation (rendered above); introduced by DraperAdImmediate
};
