// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType18TStdMapManipulatorINSt6__ndk16vectorINS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS7_IS9_EEEEEE | VTable: 0x2393b98 (4 virtual slots) | type_info 0x2393bc0
// C++ name: Reflection::RCustomType::TStdMapManipulator<std::__ndk1::vector<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > > > >
// Inheritance (RTTI primary bases): N10Reflection11RCustomType18TStdMapManipulatorINSt6__ndk16vectorINS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS7_IS9_EEEEEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdMapManipulator_std_ndk1_vector_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_allocator_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x73c004 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x73c004..0x73c008: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x73c008 (1160 bytes, 290 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        x3 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x3);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_73c3f0;
            auto call_2_1 = sub_14feb00(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_73c214;
            local_30 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_73c21c;
            *(int64_t*)(x8) = local_30;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(x22) + 0x18) + 8));
            goto loc_73c22c;
        }
        local_0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        sub_604a58(*(int64_t*)((char*)(arg2) + 0x8), x3);
        x21 = (int64_t)((arg1 + 0x8));
        x28 = (int64_t)(*(int64_t*)(arg1));
        if (x28 != x21) {
            local_8 = (int64_t)((&local_30 | 1));
            do {
                local_38 = 0;
                local_40 = 0;
                local_30 = 0;
                x22 = (int64_t)((x28 + 0x20));
                x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg4)) + 0x58));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(x22);
                } else {
                    x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x28));
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_73c424;
                    x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x30));
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x23 << 1))));
                        if (x23 != 0) goto loc_73c144;
                        goto loc_73c154;
                    }
                    auto call_13_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                    x25 = (int64_t)(call_13_1);
                    loc_73c144:
                    memcpy@plt(x25, x24, x23);
                    loc_73c154:
                    *(uint8_t*)((char*)(x25) + x23) = 0;
                }
                ((auto(*)(...))(x27))(arg4, (x22 + 24), arg2, &local_30);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_19 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x28 = (int64_t)(prev_x8_19);
                    } while (x28 != 0);
                    goto loc_73c1c8;
                }
                x8 = (int64_t)((x28 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x28 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x28) {
                    do {
                        bool cond_22 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_22 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x28 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_22) + 0x10)));
                    } while (cond_22);
                    goto loc_73c1c8;
                }
                x28 = (int64_t)(x9);
                loc_73c1c8:
            } while (x28 != x21);
        }
        *(int64_t*)((char*)(local_0) + 0x10) = (*(int64_t*)((char*)(local_0) + 0x10) - 1);
        local_30 = 255;
        sub_14f8794(*(int64_t*)(local_0), &local_30, 1);
            loc_73c42c:
        x0 = 1;
        loc_73c404:
        return x0;
        loc_73c214:
        x0 = 0;
        loc_73c3f0:
        if (*(int64_t*)((char*)(local_10) + 0x28) != local_48) goto loc_73c42c;
        goto loc_73c404;
        loc_73c21c:
        sub_5b2bb0((x22 + 16), &local_30);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
        loc_73c22c:
        if (*(int64_t*)((char*)(x22) + 0x10) != x8) {
        } else {
        }
        auto call_33_1 = sub_14feb38(x22);
        x23 = (int64_t)(((int32_t)(call_33_1)));
        if (((int32_t)(x23)) != 0) {
            local_8 = (int64_t)((&local_30 | 1));
            do {
                auto call_35_1 = sub_14fc4e0(x22, ((int32_t)x23));
                local_38 = 0;
                local_40 = 0;
                local_30 = 0;
                auto call_35_2 = strlen@plt(call_35_1);
                x24 = (int64_t)(call_35_1);
                x25 = (int64_t)(call_35_2);
                x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg4)) + 0x58));
                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_73c424;
                if ((uint64_t)(x25) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x25 << 1))));
                    if (x25 != 0) goto loc_73c2cc;
                    goto loc_73c2dc;
                }
                auto call_39_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_39_1);
                loc_73c2cc:
                memcpy@plt(x26, x24, x25);
                loc_73c2dc:
                *(uint8_t*)((char*)(x26) + x25) = 0;
                auto call_41_1 = sub_73bc8c(arg1, &local_18, &local_30);
                x24 = (int64_t)(*(int64_t*)(call_41_1));
                x25 = (int64_t)(call_41_1);
                if (x24 == 0) {
                    auto call_42_1 = operator_new@plt(80);
                    local_38 = 0;
                    local_40 = 0;
                    local_30 = 0;
                    *(int64_t*)((char*)(call_42_1) + 0x40) = 0;
                    *(int64_t*)((char*)(call_42_1) + 0x48) = 0;
                    *(int64_t*)(call_42_1) = 0;
                    *(int64_t*)((char*)(call_42_1) + 0x8) = 0;
                    *(__int128*)((char*)(call_42_1) + 0x20) = *(__int128*)(&local_30);
                    *(int64_t*)((char*)(call_42_1) + 0x30) = local_40;
                    *(int64_t*)((char*)(call_42_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_42_1) + 0x10) = local_18;
                    *(int64_t*)(x25) = call_42_1;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    x24 = (int64_t)(call_42_1);
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    } else {
                    }
                    sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                }
                auto call_46_1 = sub_14fc4e0(x22, ((int32_t)x23));
                local_18 = 0;
                local_28 = 0;
                x25 = (int64_t)(call_46_1);
                if (x25 != 0) {
                    auto call_47_1 = strlen@plt(x25);
                    sub_5afa28(&local_18, x25, call_47_1);
                }
                ((auto(*)(...))(x28))(arg4, (x24 + 56), arg2, &local_18);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                auto call_52_1 = sub_14feb94(x22, ((int32_t)x23));
                x23 = (int64_t)(((int32_t)(call_52_1)));
            } while (((int32_t)(x23)) != 0);
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_73c3f0;
        loc_73c424:
        throw_length_error_0x5ac64c(&local_30);
        // 0x73c008..0x73c490: 290 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 69 basic blocks (4 unwind)
    }

    // vtable[3] @ 0x73c490 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg1) + 0x10);
        // 0x73c490..0x73c498: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x73bc8c (280 bytes, 70 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73bc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_73bcd8:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_73bd4c;
                    loc_73bd18: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_73bd5c;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_73bd5c;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_73bd64;
                    goto loc_73bd70;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_73bd18;
            loc_73bd4c:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_73bd80;
            x20 = (int64_t)(x22);
            goto loc_73bcd4;
        }
        *(int64_t*)(arg1) = arg0;
        loc_73bd88:
        return x20;
        loc_73bcd4: // loop header
        x22 = (int64_t)(x8);
        goto loc_73bcd8;
        loc_73bd5c:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_73bd64:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_73bcd4;
        }
        loc_73bd70:
        *(int64_t*)(arg1) = x22;
        goto loc_73bd88;
        loc_73bd80:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_73bd88;
        // 0x73bc8c..0x73bda4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14feb94 (188 bytes, 47 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14feb94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(x0));
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x10 = (int64_t)(((int32_t)x1));
            x11 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            if (*(int64_t*)(x8) == 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            }
            *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x11) + x10))) - 180)))) > (uint64_t)(3));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)x1) + 1));
            x11 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x11) + prev_x10_3))) - 180));
            if (cond_3) goto loc_14fec30;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4db58) + (x11 << 2)) + g_data_0x1c4db58)))))) { // jump table @ 0x1c4db58
                case 0: case 2: goto loc_14febe0;
                case 1: case 3: goto loc_14fec10;
                default: goto loc_14fec30;
            }
            loc_14febe0:
            int64_t prev_x10_5 = x10;
            x10 = (int64_t)(x9);
            x11 = (int64_t)(((int32_t)prev_x10_5));
            if (x10 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            }
            *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)((((int32_t)x1) + ((int32_t)(*(int32_t*)((char*)(x10) + x11)))))) + 5)));
            x10 = (int64_t)((x10 + (((int32_t)((((int32_t)x1) + ((int32_t)(*(int32_t*)((char*)(x10) + x11)))))) + 5)));
            goto loc_14fec28;
        }
        return 0;
        loc_14fec10:
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x10 = (int64_t)((((int32_t)x1) + 5));
        x11 = (int64_t)(x9);
        if (x11 == 0) {
            x11 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        }
        x10 = (int64_t)((x11 + x10));
        loc_14fec28:
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)(*(int32_t*)(x10)));
        x10 = (int64_t)(*(int32_t*)(x10));
        loc_14fec30:
        if (x9 == 0) {
            auto v14_1 = ((*(int64_t*)((char*)(x8) + 0x10) == *(int64_t*)((char*)(x8) + 0x18)) ? 0 : *(int64_t*)((char*)(x8) + 0x10));
            x9 = (int64_t)(v14_1);
        }
        auto v15_1 = ((((int32_t)(*(uint8_t*)((char*)(x9) + ((uint64_t)(uint32_t)(((int32_t)x10)))))) == 255) ? 0 : ((int32_t)x10));
        return v15_1;
        // 0x14feb94..0x14fec50: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2393b98) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType18TStdMapManipulatorINSt6__ndk16vectorINS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS7_IS9_EEEEEE
    //   [1] 0x73c004  own implementation (rendered above); introduced by N10Reflection11RCustomType18TStdMapManipulatorINSt6__ndk16vectorINS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS7_IS9_EEEEEE; deleting destructor (calls operator delete)
    //   [2] 0x73c008  own implementation (rendered above); introduced by N10Reflection11RCustomType18TStdMapManipulatorINSt6__ndk16vectorINS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS7_IS9_EEEEEE; deleting destructor (calls operator delete)
    //   [3] 0x73c490  own implementation (rendered above); introduced by N10Reflection11RCustomType18TStdMapManipulatorINSt6__ndk16vectorINS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS7_IS9_EEEEEE
};
