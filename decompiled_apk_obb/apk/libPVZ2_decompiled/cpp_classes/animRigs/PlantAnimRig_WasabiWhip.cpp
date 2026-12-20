// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_WasabiWhip | VTable: 0x246a908 (68 virtual slots) | type_info 0x246ab70
// C++ name: PlantAnimRig_WasabiWhip
// Inheritance (RTTI primary bases): PlantAnimRig_WasabiWhip -> PlantIdleAwareAnimRig -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x246ab38 (offset_to_top -16, 6 slots): 0x101e68c, 0x101e694, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_WasabiWhip : public PlantIdleAwareAnimRig {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_24c; // +0x24c

    // vtable[0] @ 0xf2de14 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_WasabiWhip"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25873f8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25873f8) = call_1_1;
            auto call_1_2 = sub_8246cc();
            call_1_1->vfunc_8("PlantAnimRig_WasabiWhip", call_1_2, g_data_0xf2de7c);
            sub_f2df2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25873f8));
        }
        return x0;
        // 0xf2de14..0xf2de7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf2e00c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf2e00c..0xf2e014: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101e668 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantIdleAwareAnimRig_vfunc_2_0x824c10(this);
        return operator_delete@plt(this);
        // 0x101e668..0x101e68c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xf2e1a0 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        PlantIdleAwareAnimRig_vfunc_21_0x824b54(this);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_2 = operator_new@plt(12);
        local_10 = (int64_t)((call_0_2 + 12));
        *(double*)(call_0_2) = simd_splat_imm(0x2300000023);
        *(int32_t*)((char*)(call_0_2) + 0x8) = 1;
        local_0 = (int64_t)(call_0_2);
        local_8 = (int64_t)((call_0_2 + 12));
        sub_5fabd4((this + 1064), sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_1_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xf2e1a0..0xf2e254: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[33] @ 0xf2e254 (76 bytes, 19 instructions)
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = PlantIdleAwareAnimRig_vfunc_33_0x824b58(this);
        if (((call_0_1) & 1) != 0) {
            if (((int32_t)(this->i32_24c)) != 1) {
                *(double*)((this + 588)) = 5e-324;
            }
            x0 = 1;
            goto loc_f2e294;
        }
        x0 = 0;
        loc_f2e294:
        return x0;
        // 0xf2e254..0xf2e2a0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fabd4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fabd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5faca8(arg0, /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x22 = (int64_t)((arg0 + 0x18));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
        if (*(int64_t*)(x22) != 0) {
            x8 = (int64_t)(*(int64_t*)((arg0 + 0x20)));
            x21 = (int64_t)((arg0 + 0x20));
            if (x8 == x23) goto loc_5fac50;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5fac54;
        }
        x21 = (int64_t)((arg0 + 32));
        loc_5fac64:
        *(int64_t*)((char*)(arg0) + 0x18) = local_0;
        *(int64_t*)(x21) = local_8;
        *(int64_t*)((char*)(arg0) + 0x28) = local_10;
        return x0;
        loc_5fac50:
        x0 = (int64_t)(x23);
        loc_5fac54:
        *(int64_t*)(x21) = x23;
        auto call_9_1 = operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(call_9_1);
        goto loc_5fac64;
        // 0x5fabd4..0x5faca8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x5faca8 (716 bytes, 179 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5faca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(arg1) + 0x8) != *(int64_t*)(arg1)) {
            x21 = (int64_t)("idle");
            x22 = (int64_t)("idle%d");
            x28 = 0;
            do {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                if (x28 != 0) {
                    sub_14d5764(x22, (((int32_t)x28) + 1), /* sret_x8= */ &local_30);
                    if (((local_10) & 1) != 0) goto loc_5fad50;
                    local_10 = 0;
                    goto loc_5fad5c;
                }
                auto call_5_1 = sub_5afa28(&local_10, x21, 4);
                x0 = (int64_t)(call_5_1);
                loc_5fad78:
                local_30 = 0;
                local_38 = 0;
                local_40 = 0;
                if (((local_10) & 1) == 0) {
                    local_40 = (int64_t)(local_20);
                    *(__int128*)(&local_30) = *(__int128*)(&local_10);
                } else {
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_5faec0;
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x23 << 1))));
                        if (x23 != 0) goto loc_5fade8;
                        goto loc_5fadf8;
                    }
                    auto call_14_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                    x25 = (int64_t)(call_14_1);
                    loc_5fade8:
                    auto call_15_1 = memcpy@plt(x25, x24, x23);
                    x0 = (int64_t)(call_15_1);
                    loc_5fadf8:
                    *(uint8_t*)((char*)(x25) + x23) = 0;
                }
                local_48 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg1)) + (x28 << 2)))));
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_40;
                    *(__int128*)(x8) = *(__int128*)(&local_30);
                    local_38 = 0;
                    local_40 = 0;
                    local_30 = 0;
                    *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 32);
                    if (((local_10) & 1) != 0) goto loc_5fae70;
                    goto loc_5fae78;
                }
                auto call_20_1 = sub_5fb808(sret_x8, &local_30);
                x0 = (int64_t)(call_20_1);
                if (((local_30) & 1) != 0) {
                    auto call_21_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_21_1);
                }
                if (((local_10) & 1) != 0) {
                    loc_5fae70:
                    auto call_23_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_23_1);
                }
                loc_5fae78:
                x28 = (int64_t)((x28 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2)) > (uint64_t)(x28));
        }
        return x0;
        loc_5fad50:
        *(uint8_t*)(local_20) = 0;
        local_18 = 0;
        loc_5fad5c:
        auto call_7_1 = sub_5c4644(&local_10, 0);
        local_20 = (int64_t)(local_40);
        *(__int128*)(&local_10) = *(__int128*)(&local_30);
        x0 = (int64_t)(call_7_1);
        goto loc_5fad78;
        loc_5faec0:
        throw_length_error_0x5ac64c(&local_30);
        // 0x5faca8..0x5faf74: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 49 basic blocks (4 unwind)
    }

    // helper @ 0x5fb808 (432 bytes, 108 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fb808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)(x8) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x22 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x22 == 0) goto loc_5fb994;
                if (((uint64_t)(x22) >> 59) == 0) goto loc_5fb8ac;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x22 = 0x7ffffffffffffff;
            loc_5fb8ac:
            auto call_6_1 = operator_new@plt((x22 << 5));
            x0 = (int64_t)(call_6_1);
            loc_5fb8b4: // loop header
            *(int64_t*)((char*)((x0 + (x21 << 5))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)((x0 + (x21 << 5))) = *(__int128*)(arg1);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            *(int32_t*)((char*)((x0 + (x21 << 5))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((x0 + (x22 << 5)));
            x10 = (int64_t)(((x0 + (x21 << 5)) + 32));
            x11 = (int64_t)((x0 + (x21 << 5)));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x8) {
                x11 = (int64_t)((x11 - 8));
                x12 = (int64_t)(((x21 - 1) - ((uint64_t)(((x13 - 32) - x8)) >> 5)));
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x13) - 0x10);
                    *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x13) - 0x20);
                    *(int64_t*)((char*)(x13) - 0x18) = 0;
                    *(int64_t*)((char*)(x13) - 0x10) = 0;
                    *(int64_t*)((char*)(x13) - 0x20) = 0;
                    *(int32_t*)(x11) = ((int32_t)(*(int32_t*)((char*)(x13) - 0x8)));
                    x11 = (int64_t)((x11 - 0x20));
                    x13 = (int64_t)((x13 - 32));
                } while (x8 != x13);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)((x0 + (x12 << 5)));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_5fb93c;
            }
            x20 = (int64_t)(x8);
            loc_5fb93c:
            *(int64_t*)(arg0) = x11;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x8 != x20) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                        x0 = (int64_t)(call_15_1);
                    }
                    x8 = (int64_t)(x19);
                } while (x20 != x8);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5fb994:
        x0 = 0;
        goto loc_5fb8b4;
        // 0x5fb808..0x5fb9b8: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x8246cc (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8246cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a38));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2571a38) = call_1_1;
            auto call_1_2 = sub_5c47c0();
            call_1_1->vfunc_8("PlantIdleAwareAnimRig", call_1_2, g_data_0x82479c);
            sub_824834();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a38));
        }
        return x0;
        // 0x8246cc..0x824734: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x824834 (200 bytes, 50 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_824834(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantIdleAwareAnimRig";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x824904, 1136, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x824834..0x8248fc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf2df2c (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f2df2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_WasabiWhip") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_WasabiWhip");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf2e014, 1136, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf2df2c..0xf2e00c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x246a908) ---
    //   [0] 0xf2de14  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf2e00c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x824c10  inherited, implemented by PlantIdleAwareAnimRig; introduced by Sexy::RtObject
    //   [3] 0x101e668  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [19] 0x5c84f4  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0xf2e1a0  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x5c7744  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x5c72ac  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x5c59d4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [33] 0xf2e254  own implementation (rendered above); introduced by PlantAnimRig
    //   [34] 0x5c5d50  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [35] 0x5c6270  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [36] 0x5c6558  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [37] 0x5c66d0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [38] 0x5c6724  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [39] 0x5c6814  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [40] 0x5c68e0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [41] 0x5c6b7c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [42] 0x5c6c6c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [43] 0x5c6d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [44] 0x5c69dc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [45] 0x5c6aac  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [46] 0x5c6e40  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [47] 0x5c8d28  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [48] 0x5c8d34  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [49] 0x5c7124  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [50] 0x5c720c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [51] 0x5c78f0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [52] 0x5c6e4c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [53] 0x5c6f2c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [54] 0x5c6fe8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [55] 0x5c8d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [56] 0x5c8df8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [57] 0x5c8e20  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [58] 0x5c8e54  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [59] 0x5c8e84  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [60] 0x5c8eb4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [61] 0x5c8ee4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [62] 0x5c8f0c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [63] 0x5c8f3c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [64] 0x5c8f64  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [65] 0x5c8f9c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [66] 0x5c8fcc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [67] 0x5c8ff8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
};
