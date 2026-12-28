// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperAdDoubleClick | VTable: 0x2428f20 (7 virtual slots) | type_info 0x2428f60
// C++ name: DraperAdDoubleClick
// Inheritance (RTTI primary bases): DraperAdDoubleClick -> PopCap::ServicePlatform::IAd
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DraperAdDoubleClick : public PopCap_ServicePlatform_IAd {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_70; // +0x70
    int64_t ptr_a0; // +0xa0
    int64_t ptr_d0; // +0xd0
    uint8_t u8_e0; // +0xe0

    // vtable[0] @ 0xd24230 (248 bytes, 62 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_DraperAdDoubleClick;
        x0 = (int64_t)(this->ptr_d0);
        if ((this + 176) != x0) {
            if (x0 == 0) goto loc_d2427c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_d24278;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_d24278:
        ((auto(*)(...))(x8))(x0);
        loc_d2427c:
        x0 = (int64_t)(this->ptr_a0);
        if ((this + 128) != x0) {
            if (x0 == 0) goto loc_d242a8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_d242a4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_d242a4:
        ((auto(*)(...))(x8))(x0);
        loc_d242a8:
        x0 = (int64_t)(this->ptr_70);
        if ((this + 80) != x0) {
            if (x0 == 0) goto loc_d242d4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_d242d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_d242d0:
        auto vcall_14_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_14_1);
        loc_d242d4:
        if (((this->u8_38) & 1) == 0) {
            if (((this->u8_20) & 1) != 0) goto loc_d24308;
            loc_d242e4: // loop header
            if (((this->u8_8) & 1) != 0) goto loc_d24318;
            loc_d242ec: // loop header
            return x0;
        }
        auto call_19_1 = operator_delete@plt(this->ptr_48);
        x0 = (int64_t)(call_19_1);
        if (((this->u8_20) & 1) == 0) goto loc_d242e4;
        loc_d24308:
        auto call_20_1 = operator_delete@plt(this->ptr_30);
        x0 = (int64_t)(call_20_1);
        if (((this->u8_8) & 1) == 0) goto loc_d242ec;
        loc_d24318:
        return operator_delete@plt(this->ptr_18);
        // 0xd24230..0xd24328: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd24328 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DraperAdDoubleClick_vfunc_0_0xd24230(this);
        return operator_delete@plt(this);
        // 0xd24328..0xd2434c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd238f0 (628 bytes, 157 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_30 = 0, local_c = 0;
        x20 = (int64_t)(arg1);
        if (((int32_t)(this->u8_e0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2582490));
            if (x8 == 0) {
                operator_new@plt(136);
                sub_1662704();
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x490));
            }
            *(int64_t*)((char*)(x8) + 0x50) = this;
            *(int32_t*)((char*)(x8) + 0x58) = 1;
            *(int64_t*)((char*)(x8) + 0x60) = g_data_0xd244bc;
            *(__int128*)((char*)(x8) + 0x40) = simd_insert_u64(0.0, 0, g_data_0xd23be8);
            this->u8_e0 = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x21 = (int64_t)((this + 176));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_d239a4;
            auto vcall_6_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_6_1);
            goto loc_d239bc;
        }
        local_30 = 0;
        loc_d239bc:
        sub_d24354(&local_10, x21);
        x0 = (int64_t)(local_30);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_d239f4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_d239f0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_d239f0:
        auto vcall_13_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_13_1);
        loc_d239f4:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2582490));
        if (x8 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x80))) != 0) goto loc_d23a28;
            goto loc_d23b04;
        }
        operator_new@plt(136);
        auto call_17_2 = sub_1662704();
        x0 = (int64_t)(call_17_2);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x21) + 0x490)) + 0x80))) != 0) {
            loc_d23a28:
            auto call_18_1 = sub_c5e294();
            auto vcall_18_2 = call_18_1->vfunc_7();
            local_10 = (int64_t)(((int32_t)(vcall_18_2)));
            if (*(int64_t*)((char*)(x21) + 0x490) != 0) {
                auto call_19_1 = sub_1662dcc();
                if (((call_19_1) & 1) == 0) goto loc_d23a98;
                loc_d23a58: // loop header
                x0 = (int64_t)(this->ptr_d0);
                if (x0 == 0) goto loc_d23b04;
                local_c = 1;
                auto vcall_21_1 = x0->vfunc_6(&local_c);
                x0 = (int64_t)(vcall_21_1);
                goto loc_d23b04;
            }
            operator_new@plt(136);
            sub_1662704();
            auto call_22_3 = sub_1662dcc(*(int64_t*)((char*)(x21) + 0x490));
            if (((call_22_3) & 1) != 0) goto loc_d23a58;
            loc_d23a98:
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x490));
            if (x0 == 0) {
                operator_new@plt(136);
                sub_1662704();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x490));
            }
            auto call_25_1 = sub_1662e18(x0, &local_10);
            x0 = (int64_t)(call_25_1);
            if (((x0) & 1) == 0) {
                if (*(int64_t*)((char*)(x21) + 0x490) == 0) {
                    operator_new@plt(136);
                    sub_1662704();
                }
                auto call_28_1 = sub_1662dcc();
                x0 = (int64_t)(call_28_1);
                x8 = (int64_t)(this->ptr_d0);
                if (x8 != 0) {
                    local_c = (int64_t)(((int32_t)((((int32_t)x0) & 1))));
                    auto vcall_29_1 = x8->vfunc_6(&local_c);
                    x0 = (int64_t)(vcall_29_1);
                }
            }
        }
        loc_d23b04:
        return x0;
        loc_d239a4:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        goto loc_d239bc;
        // 0xd238f0..0xd23b64: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (3 unwind)
    }

    // vtable[3] @ 0xd23c48 (608 bytes, 152 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_30 = 0, local_38 = 0, local_60 = 0, local_8 = 0, local_80 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x20 = (int64_t)(arg2);
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_d23ca0;
            auto vcall_2_1 = x8->vfunc_2();
            local_80 = (int64_t)(vcall_2_1);
            goto loc_d23cbc;
        }
        local_80 = 0;
        loc_d23cbc:
        sub_6dc0c8(&local_60, (this + 80));
        x0 = (int64_t)(local_80);
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_d23cf4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_d23cf0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_d23cf0:
        ((auto(*)(...))(x8))(x0);
        loc_d23cf4:
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_d23d20;
            auto vcall_12_1 = x0->vfunc_2();
            local_80 = (int64_t)(vcall_12_1);
            goto loc_d23d38;
        }
        local_80 = 0;
        loc_d23d38:
        sub_d244f8(&local_60, (this + 128));
        x0 = (int64_t)(local_80);
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_d23d70;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_d23d6c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_d23d6c:
        ((auto(*)(...))(x8))(x0);
        loc_d23d70:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2582490));
        if (x8 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x80))) == 0) goto loc_d23e54;
            loc_d23d84: // loop header
            auto call_22_1 = sub_c5e294();
            auto vcall_22_2 = call_22_1->vfunc_7();
            local_60 = (int64_t)(((int32_t)(vcall_22_2)));
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x490));
            if (x0 == 0) {
                auto call_23_1 = operator_new@plt(136);
                sub_1662704(call_23_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x490));
            }
            *(__int128*)(&local_8) = simd_insert_u64(0.0, 0, g_data_0xd23fa4);
            *(__int128*)(&local_38) = simd_insert_u64(0.0, 0, g_data_0xd23ea8);
            local_30 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_24_1 = sub_1662ed8(x0, &local_60, &local_30, sp);
            x0 = (int64_t)(call_24_1);
            goto loc_d23e58;
        }
        auto call_25_1 = operator_new@plt(136);
        sub_1662704(call_25_1);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x22) + 0x490)) + 0x80))) != 0) goto loc_d23d84;
        loc_d23e54:
        x0 = 0;
        loc_d23e58:
        return (((int32_t)x0) & 1);
        loc_d23ca0:
        local_80 = (int64_t)(&local_60);
        x8->vfunc_3(&local_60);
        goto loc_d23cbc;
        loc_d23d20:
        local_80 = (int64_t)(&local_60);
        x0->vfunc_3(&local_60);
        goto loc_d23d38;
        // 0xd23c48..0xd23ea8: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[4] @ 0xd2434c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xd2434c..0xd24354: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xd23fc0 (448 bytes, 112 instructions)
    // strings: [" "," "]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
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
            if (((local_20) & 1) != 0) goto loc_d240f4;
            loc_d240b0: // loop header
            if (((local_8) & 1) != 0) {
                loc_d240b8: // loop header
                auto call_3_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_3_1);
            }
            loc_d240c0: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_6_1);
        if (((local_20) & 1) == 0) goto loc_d240b0;
        loc_d240f4:
        auto call_7_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_7_1);
        if (((local_8) & 1) != 0) goto loc_d240b8;
        goto loc_d240c0;
        // 0xd23fc0..0xd24180: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[6] @ 0xd24180 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d24228;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_d24204;
                goto loc_d24214;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_d24204:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_d24214:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_d24228:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xd24180..0xd24230: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd23be8 (96 bytes, 24 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d23be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            local_4 = (int64_t)(((int32_t)((((int32_t)x1) & 1))));
            auto vcall_1_1 = x0->vfunc_6(&local_4);
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0xd23be8..0xd23c48: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd23ea8 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d23ea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_6();
            x0 = (int64_t)(vcall_1_1);
        }
        if (((int32_t)(*(uint8_t*)(&g_data_0x2583a78))) != 0) {
            if (*(int64_t*)(&g_data_0x2582490) != 0) {
                auto call_4_1 = sub_1662dcc();
                x0 = (int64_t)(call_4_1);
                if (((x0) & 1) == 0) goto loc_d23f1c;
                goto loc_d23f60;
            }
            operator_new@plt(136);
            sub_1662704();
            auto call_6_3 = sub_1662dcc(*(int64_t*)((char*)(x21) + 0x490));
            x0 = (int64_t)(call_6_3);
            if (((x0) & 1) == 0) {
                loc_d23f1c:
                auto call_7_1 = sub_c5e294();
                auto vcall_7_2 = call_7_1->vfunc_7();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x490));
                if (x0 == 0) {
                    operator_new@plt(136);
                    sub_1662704();
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x490));
                }
                auto call_9_1 = sub_1662e18(x0, sp);
                x0 = (int64_t)(call_9_1);
            }
        }
        loc_d23f60:
        return x0;
        // 0xd23ea8..0xd23fa4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xd23fa4 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d23fa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (x0 != 0) {
            return x0->vfunc_6();
        }
        return x0;
        // 0xd23fa4..0xd23fbc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd24354 (360 bytes, 90 instructions, role=helper_d1, classCallers=11)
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

    // helper @ 0xd244bc (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d244bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0, (((int32_t)x1) & 1));
        // 0xd244bc..0xd244dc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd244dc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d244dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xd244dc..0xd244f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd244f8 (360 bytes, 90 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d244f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_d24584;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_d24630;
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
        loc_d24630:
        return x0;
        loc_d24584:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_d24630;
        // 0xd244f8..0xd24660: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1662dcc (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1662dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if (x19 != x20) {
            do {
                auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_8();
                x19 = (int64_t)((x19 + 0x8));
                if (((vcall_1_1) & 1) != 0) goto loc_1662e08;
            } while (x20 != x19);
        }
        x0 = 0;
        loc_1662e0c:
        return x0;
        loc_1662e08:
        x0 = 1;
        goto loc_1662e0c;
        // 0x1662dcc..0x1662e18: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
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

    // helper @ 0x1662ed8 (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1662ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_48 = 0, local_8 = 0;
        local_10 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x9 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if (x24 != x25) {
            local_8 = (int64_t)(x9);
            x19 = (int64_t)(&vtable_Sexy_Delegate0);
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
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_8();
                x20 = (int64_t)(x3);
                x21 = (int64_t)(x2);
                x22 = (int64_t)(*(int64_t*)(x24));
                x24 = (int64_t)((x24 + 0x8));
                if (((vcall_2_2) & 1) != 0) goto loc_1662fc4;
                x2 = (int64_t)(x21);
                x3 = (int64_t)(x20);
            } while (x25 != x24);
            x0 = 0;
            goto loc_1662fd8;
        }
        x0 = 0;
        loc_1662fdc:
        return x0;
        loc_1662fc4:
        sub_1663438(x22, &local_48, &local_18);
        x0 = 1;
        loc_1662fd8:
        x9 = (int64_t)(local_8);
        goto loc_1662fdc;
        // 0x1662ed8..0x1663010: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1663438 (68 bytes, 17 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1663438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((char*)(arg0) + 0xf4) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0xe8) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x108) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 292)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((arg0 + 280)) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x138) = *(int64_t*)((char*)(arg2) + 0x28);
        return arg0->vfunc_11();
        // 0x1663438..0x166347c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x2428f20) ---
    //   [0] 0xd24230  own implementation (rendered above); introduced by DraperAdDoubleClick; deleting destructor (calls operator delete)
    //   [1] 0xd24328  own implementation (rendered above); introduced by DraperAdDoubleClick; deleting destructor (calls operator delete)
    //   [2] 0xd238f0  own implementation (rendered above); introduced by DraperAdDoubleClick; deleting destructor (calls operator delete)
    //   [3] 0xd23c48  own implementation (rendered above); introduced by DraperAdDoubleClick; deleting destructor (calls operator delete)
    //   [4] 0xd2434c  own implementation (rendered above); introduced by DraperAdDoubleClick
    //   [5] 0xd23fc0  own implementation (rendered above); introduced by DraperAdDoubleClick
    //   [6] 0xd24180  own implementation (rendered above); introduced by DraperAdDoubleClick
};
