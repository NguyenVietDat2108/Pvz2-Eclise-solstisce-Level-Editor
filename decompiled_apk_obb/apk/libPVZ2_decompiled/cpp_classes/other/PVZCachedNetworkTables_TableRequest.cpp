// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZCachedNetworkTables::TableRequest | VTable: 0x2427fd8 (12 virtual slots) | type_info 0x2428060
// C++ name: PVZCachedNetworkTables::TableRequest
// Inheritance (RTTI primary bases): PVZCachedNetworkTables::TableRequest -> PVZCachedNetworkTables::BaseRequest -> Sexy::NetworkServiceListener
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PVZCachedNetworkTables_TableRequest : public PVZCachedNetworkTables_BaseRequest {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0xd1a7d8 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PVZCachedNetworkTables_BaseRequest;
        x0 = (int64_t)(this);
        if (((x0->u8_30) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_40);
            x0 = (int64_t)(call_1_1);
        }
        if (((this->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_28);
        // 0xd1a7d8..0xd1a82c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd1a82c (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PVZCachedNetworkTables_BaseRequest;
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0xd1a82c..0xd1a87c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xd1a87c (884 bytes, 221 instructions)
    // strings: ["$.statusCode","`cc","TZc"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_c8 = 0, local_d8 = 0, local_f0 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(arg2);
        if (x0 == x19) {
            auto call_1_1 = sub_1632aa4(arg2, "$.statusCode", 0xffffffffffffffff);
            if (call_1_1 != -1) {
                auto vcall_2_1 = this->vfunc_9(arg1, arg2, arg3) /* PVZCachedNetworkTables::BaseRequest::vfunc_9 */;
                x0 = (int64_t)(vcall_2_1);
            } else {
                sub_16a1d28(&local_10, 0);
                auto v3_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
                auto v3_3 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
                local_f0 = (int64_t)(v3_2);
                *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, v3_3);
                std_ios_base_init@plt(((char*)(&local_70) + 128), ((char*)(&local_70) + 24));
                double fv3_5 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
                local_70 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
                local_f0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
                *(__int128*)(&local_80) = fv3_5;
                std_locale_locale_ctor@plt(((char*)(&local_70) + 32));
                local_58 = 0;
                *(__int128*)((char*)(&local_70) + 0x48) = 0.0;
                *(__int128*)((char*)(&local_70) + 0x38) = 0.0;
                *(__int128*)((char*)(&local_70) + 0x28) = 0.0;
                local_88 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
                *(__int128*)((char*)(&local_70) + 0x68) = 0.0;
                *(__int128*)((char*)(&local_70) + 0x58) = 0.0;
                local_68 = 0;
                sub_637210(((char*)(&local_70) + 24), &local_58);
                x19 = (int64_t)(((char*)(&local_70) + 128));
                x20 = (int64_t)(((char*)(&local_70) + 32));
                x23 = (int64_t)(((char*)(&local_70) + 24));
                x25 = (int64_t)(vtable_for_std_basic_streambuf_char);
                x26 = (int64_t)(vtable_for_std_basic_stringstream_char);
                x27 = (int64_t)(vtable_for_std_basic_stringbuf_char);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
                auto call_5_1 = sub_1632674(arg2);
                sub_16a1db4(&local_10, ((char*)(&local_70) + 16), call_5_1, /* sret_x8= */ &local_70);
                sub_637518(x23, /* sret_x8= */ &local_58);
                ((auto(*)(...))(this->ptr_70))((this + 72), this, &local_58);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
                this->vfunc_1() /* PVZCachedNetworkTables::TableRequest::vfunc_1 */;
                local_70 = (int64_t)((x26 + 24));
                local_f0 = (int64_t)((x26 + 104));
                local_80 = (int64_t)((x26 + 64));
                local_88 = (int64_t)((x27 + 16));
                if (((local_c8) & 1) != 0) {
                    operator_delete@plt(local_d8);
                }
                local_88 = (int64_t)((x25 + 16));
                std_locale_locale_dtor@plt(x20);
                auto call_9_2 = std_ios_base_ios_base_dtor@plt(x19);
                x0 = (int64_t)(call_9_2);
                if (((local_40) & 1) != 0) goto loc_d1aadc;
                if (((local_28) & 1) != 0) goto loc_d1aaec;
                loc_d1aa9c: // loop header
                if (((local_10) & 1) != 0) {
                    loc_d1aaa4: // loop header
                    auto call_12_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_12_1);
                }
            }
        }
        loc_d1aaac: // loop header
        return x0;
        loc_d1aadc:
        auto call_15_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_15_1);
        if (((local_28) & 1) == 0) goto loc_d1aa9c;
        loc_d1aaec:
        auto call_16_1 = operator_delete@plt(local_38);
        x0 = (int64_t)(call_16_1);
        if (((local_10) & 1) != 0) goto loc_d1aaa4;
        goto loc_d1aaac;
        // 0xd1a87c..0xd1abf0: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 37 basic blocks (5 unwind)
    }

    // vtable[11] @ 0xd1ac20 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        auto vcall_0_1 = ((auto(*)(...))(this->ptr_70))((this + 72), this, sp);
        x0 = (int64_t)(vcall_0_1);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xd1ac20..0xd1acac: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (12 slots of 0x2427fd8) ---
    //   [0] 0xd1a7d8  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest; deleting destructor (calls operator delete)
    //   [1] 0xd1a82c  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest; deleting destructor (calls operator delete)
    //   [2] 0x8665cc  inherited, implemented by PVZCachedNetworkTables::BaseRequest; introduced by PVZCachedNetworkTables::BaseRequest
    //   [3] 0x901ca0  inherited, implemented by PVZCachedNetworkTables::BaseRequest; introduced by PVZCachedNetworkTables::BaseRequest
    //   [4] 0xd1a87c  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest
    //   [5] 0xd1abf0  inherited, implemented by PVZCachedNetworkTables::BaseRequest; introduced by PVZCachedNetworkTables::BaseRequest
    //   [6] 0xd1ac00  inherited, implemented by PVZCachedNetworkTables::BaseRequest; introduced by PVZCachedNetworkTables::BaseRequest
    //   [7] 0x901cac  inherited, implemented by PVZCachedNetworkTables::BaseRequest; introduced by PVZCachedNetworkTables::BaseRequest
    //   [8] 0x901cb0  inherited, implemented by PVZCachedNetworkTables::BaseRequest; introduced by PVZCachedNetworkTables::BaseRequest
    //   [9] 0xd1ac10  inherited, implemented by PVZCachedNetworkTables::BaseRequest; introduced by PVZCachedNetworkTables::BaseRequest
    //   [10] 0x866724  inherited, implemented by PVZCachedNetworkTables::BaseRequest; introduced by PVZCachedNetworkTables::BaseRequest
    //   [11] 0xd1ac20  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest
};
