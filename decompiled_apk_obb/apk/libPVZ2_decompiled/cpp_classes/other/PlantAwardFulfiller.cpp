// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAwardFulfiller | VTable: 0x24cb7c8 (3 virtual slots) | type_info 0x24cb7e0
// C++ name: PlantAwardFulfiller
// Inheritance (RTTI primary bases): PlantAwardFulfiller -> BaseAwardFulfiller -> AwardFulfiller
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAwardFulfiller : public BaseAwardFulfiller {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0x139a848 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_PlantAwardFulfiller;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_58);
        if (x0->ptr_58 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                auto call_4_2 = std_shared_weak_count_release_weak@plt(x20);
                x0 = (int64_t)(call_4_2);
            }
        }
        this->vtable = &vtable_BaseAwardFulfiller;
        if (((this->u8_30) & 1) == 0) {
            if (((this->u8_18) & 1) != 0) goto loc_139a8dc;
            loc_139a8c0: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(this->ptr_40);
        x0 = (int64_t)(call_8_1);
        if (((this->u8_18) & 1) == 0) goto loc_139a8c0;
        loc_139a8dc:
        return operator_delete@plt(this->ptr_28);
        // 0x139a848..0x139a8ec: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x139a8ec (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_PlantAwardFulfiller;
        x20 = (int64_t)(this->ptr_58);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        this->vtable = &vtable_BaseAwardFulfiller;
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x139a8ec..0x139a984: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x139a80c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1242314(this->ptr_8, (this + 24), 2, 0);
        return ((RtObject*)(this->ptr_50))->vfunc_2();
        // 0x139a80c..0x139a848: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c2f44 (420 bytes, 105 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c2f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9));
            x25 = (int64_t)(((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x26 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(((((int64_t)((x23 - x20)) >> 3) * x9) + arg1)) > (uint64_t)(x26)) goto loc_5c30e0;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
                if (x26 == 0) goto loc_5c30d8;
            }
            auto call_4_1 = operator_new@plt(((x26 + (x26 << 1)) << 3));
            x22 = (int64_t)(call_4_1);
            loc_5c2ff4: // loop header
            auto call_5_1 = memset@plt((x22 + (x24 * 24)), 0, ((arg1 + (arg1 << 1)) << 3));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x22 + (x25 * 24)));
            x21 = (int64_t)((x22 + (x24 * 24)));
            x24 = (int64_t)((x22 + (x26 * 24)));
            if (x23 != x20) {
                do {
                    *(int64_t*)((char*)(x21) - 0x8) = *(int64_t*)((char*)(x23) - 0x8);
                    *(__int128*)((char*)(x21) - 0x18) = *(__int128*)((char*)(x23) - 0x18);
                    *(int64_t*)((char*)(x23) - 0x18) = 0;
                    *(int64_t*)((char*)(x23) - 0x10) = 0;
                    *(int64_t*)((char*)(x23) - 0x8) = 0;
                    x21 = (int64_t)((x21 - 24));
                    x23 = (int64_t)((x23 - 24));
                } while (x20 != x23);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x23 != x20) {
                x19 = (int64_t)(x23);
                do {
                    x19 = (int64_t)((x19 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
                        x0 = (int64_t)(call_11_1);
                    }
                    x23 = (int64_t)(x19);
                } while (x20 != x23);
            }
            if (x20 == 0) {
                loc_5c30bc:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        do {
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            x21 = (int64_t)((x21 - 1));
            x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
        } while (x21 != 0);
        goto loc_5c30bc;
        loc_5c30d8:
        x22 = 0;
        goto loc_5c2ff4;
        loc_5c30e0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5c2f44..0x5c30e8: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x11761f0 (48 bytes, 12 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11761f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5ad1ac((arg0 + 8));
        return ((arg0 + 16) != call_0_1);
        // 0x11761f0..0x1176220: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1242314 (544 bytes, 136 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_24 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1182b6c();
        auto call_0_3 = sub_1175f18(call_0_2, arg1);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(call_0_1);
        if (x9 == x8) {
        } else {
            loc_1242380:
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x0)) goto loc_1242374;
        }
        do {
            if (x9 == x8) {
                auto call_5_1 = sub_11761f0(x23, arg1);
                x0 = (int64_t)(call_5_1);
                if (((x0) & 1) != 0) {
                    auto call_6_1 = sub_1175f18(x23, arg1);
                    local_24 = (int64_t)(((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x198))) {
                        *(int32_t*)(x8) = ((int32_t)x0);
                        *(int64_t*)((char*)(arg0) + 0x190) = (x8 + 0x4);
                        if ((((int32_t)x22) & 1) == 0) goto loc_12423e0;
                        goto loc_124249c;
                    }
                    sub_7be730((arg0 + 392), &local_24);
                    if ((((int32_t)x22) & 1) == 0) {
                        loc_12423e0:
                        local_10 = 0;
                        local_0 = 0;
                        x22 = (int64_t)(*(int64_t*)(0x2513070));
                        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                            *(__int128*)(&local_0) = *(__int128*)(arg1);
                        } else {
                            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1242504;
                            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                            if ((uint64_t)(x23) < (uint64_t)(23)) {
                                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                                x25 = (int64_t)((sp | 1));
                                if (x23 != 0) goto loc_1242460;
                                goto loc_1242470;
                            }
                            auto call_16_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                            x25 = (int64_t)(call_16_1);
                            loc_1242460:
                            memcpy@plt(x25, x24, x23);
                            loc_1242470:
                            *(uint8_t*)((char*)(x25) + x23) = 0;
                        }
                        sub_1242c9c(x22, g_data_0x1237e3c, sp, ((int32_t)x20));
                        if (((local_0) & 1) != 0) {
                            operator_delete@plt(local_10);
                        }
                    }
                    loc_124249c:
                    if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                    }
                    sub_9ebcec();
                    auto call_23_2 = sub_1454808(arg0, ((int32_t)x20), arg1);
                    x0 = (int64_t)(call_23_2);
                }
            }
            return x0;
            loc_1242374: // loop header
            x8 = (int64_t)((x8 + 4));
        } while (x9 == x8);
        goto loc_1242380;
        loc_1242504:
        throw_length_error_0x5ac64c(sp);
        // 0x1242314..0x1242534: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x1242c9c (392 bytes, 98 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(vcall_0_1);
        x23 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1242dfc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_1242d54;
                goto loc_1242d64;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_1242d54:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_1242d64:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x21) == *(int64_t*)((char*)(x21) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        x22 = (int64_t)(*(int64_t*)(prev_x21_9));
        if (!cond_9) {
            do {
                auto vcall_10_1 = x22->vfunc_5(sp, (((int32_t)x20) != 0));
                x0 = (int64_t)(vcall_10_1);
                x22 = (int64_t)((x22 + 48));
            } while (x21 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_1242dfc:
        throw_length_error_0x5ac64c(sp);
        // 0x1242c9c..0x1242e24: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x1454808 (328 bytes, 82 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_1453a98();
        auto v0_2 = (((int64_t)((*(int64_t*)((char*)(call_0_1) + 0x50) - *(int64_t*)((call_0_1 + 0x48)))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x50));
        x9 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x50) - *(int64_t*)((call_0_1 + 0x48))));
        x10 = (int64_t)(v0_2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((call_0_1 + 0x48));
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(*(int64_t*)((call_0_1 + 0x48)));
        if ((uint64_t)(x10) <= (uint64_t)(4)) {
            sub_5c2f44(x21, (5 - x10));
        } else {
            if (x9 != 120) {
                x24 = (int64_t)((x23 + 120));
                if (x24 != x8) {
                    x25 = (int64_t)((x8 - 120));
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x60))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x70));
                        }
                        x25 = (int64_t)((x25 - 24));
                    } while (x23 != x25);
                }
                *(int64_t*)((char*)(x22) + 0x50) = x24;
            }
        }
        x0 = (int64_t)(*(int64_t*)(x21));
        x8 = (int64_t)((*(int64_t*)(x21) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24))));
        if ((x0 + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24))) != arg2) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x8, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v10_1);
            x0 = (int64_t)(*(int64_t*)(x21));
        }
        if (x0 != arg2) {
            auto v12_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v12_1);
        }
        if ((uint64_t)(((int32_t)((((int32_t)x20) - 3)))) <= (uint64_t)(1)) {
            x0 = (int64_t)((*(int64_t*)(x21) + 24));
            if (x0 != arg2) {
                auto v15_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v15_1);
            }
        }
        return sub_1453978();
        // 0x1454808..0x1454950: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24cb7c8) ---
    //   [0] 0x139a848  own implementation (rendered above); introduced by BaseAwardFulfiller; deleting destructor (calls operator delete)
    //   [1] 0x139a8ec  own implementation (rendered above); introduced by BaseAwardFulfiller; deleting destructor (calls operator delete)
    //   [2] 0x139a80c  own implementation (rendered above); introduced by BaseAwardFulfiller
};
