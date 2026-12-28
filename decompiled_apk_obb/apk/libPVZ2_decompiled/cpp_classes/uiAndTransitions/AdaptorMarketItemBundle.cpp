// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorMarketItemBundle | VTable: 0x24b8e20 (107 virtual slots) | type_info 0x24b9220 | sizeof: 0x210 (528 bytes)
// C++ name: AdaptorMarketItemBundle
// Inheritance (RTTI primary bases): AdaptorMarketItemBundle -> AdaptorMarketItem -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24b9188 (offset_to_top -184, 9 slots): 0x12aea74, 0x12aeaa8, 0x5afa00, 0x5afa04, 0x12ab6d4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24b91e0 (offset_to_top -192, 4 slots): 0x12aea7c, 0x12aead0, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorMarketItemBundle : public AdaptorMarketItem {
public:
    // Member Fields (6 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int32_t i32_120; // +0x120
    int64_t ptr_168; // +0x168
    uint8_t u8_182; // +0x182
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_200; // +0x200

    // vtable[0] @ 0x12ae77c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorMarketItemBundle_getRtClass_0x12ae6cc(this);
        // 0x12ae77c..0x12ae780: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12ae8cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12ae8cc..0x12ae8d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12ae9d0 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMarketItemBundle + 888)), 1, (&vtable_AdaptorMarketItemBundle + 976));
        this->vtable = &vtable_AdaptorMarketItemBundle;
        this->u8_b8 = fv0_1;
        x20 = (int64_t)(this->ptr_1f8);
        x22 = (int64_t)(this->ptr_200);
        if (x20 != x22) {
            x21 = (int64_t)((this + 504));
            do {
                sub_81c4d8(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            x20 = (int64_t)(*(int64_t*)(x21));
        }
        this->ptr_200 = x20;
        if (x20 != 0) {
            this->ptr_200 = x20;
            operator_delete@plt(x20);
        }
        return AdaptorMarketItem_vfunc_2_0x12a8928(this);
        // 0x12ae9d0..0x12aea74: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x12aea84 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorMarketItemBundle_vfunc_2_0x12ae9d0(this);
        return operator_delete@plt(this);
        // 0x12aea84..0x12aeaa8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x12aed90 (1304 bytes, 326 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 272));
        sub_7e8a38(x20, /* sret_x8= */ &local_50);
        x8 = (int64_t)(this->ptr_168);
        x9 = (int64_t)((this + 360));
        x10 = (int64_t)(((uint64_t)((local_60 - local_58)) >> 6));
        if (x8 != 0) {
            x11 = (int64_t)(x9);
            x12 = (int64_t)(x8);
            do {
                x11 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x12) + 0x1c))) < 14) ? x11 : x12));
                x12 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x12) + 0x1c))) < 14) ? (x12 + 8) : x12)));
            } while (x12 != 0);
            if (x11 != x9) {
                if (((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 15) {
                    x11 = 1;
                    goto loc_12aeee0;
                }
            }
            x11 = (int64_t)(x9);
            x12 = (int64_t)(x8);
            do {
                x11 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x12) + 0x1c))) < 15) ? x11 : x12));
                x12 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x12) + 0x1c))) < 15) ? (x12 + 8) : x12)));
            } while (x12 != 0);
            if (x11 != x9) {
                if (((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 16) goto loc_12aeed4;
            }
        }
        x11 = (int64_t)(x9);
        loc_12aeed4:
        x11 = (int64_t)(((x11 != x9) ? 2 : (2 + 1)));
        loc_12aeee0:
        this->u8_182 = ((int32_t)((((int32_t)x11) < ((int32_t)x10))));
        x12 = (int64_t)(this->i32_120);
        x26 = (int64_t)(((((int32_t)(this->i32_120)) != 3) ? 9 : (9 + 1)));
        x28 = (int64_t)(((((int32_t)x11) < ((int32_t)x10)) ? ((int32_t)x11) : ((int32_t)x10)));
        if (x8 != 0) {
            if (((int32_t)x12) == 3) {
                x10 = (int64_t)(x9);
                x11 = (int64_t)(x8);
                do {
                    x10 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 14) ? x10 : x11));
                    x11 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 14) ? (x11 + 8) : x11)));
                } while (x11 != 0);
                if (x10 != x9) {
                    if (((int32_t)(*(int32_t*)((char*)(x10) + 0x1c))) < 15) {
                        x26 = 11;
                        goto loc_12aef6c;
                    }
                }
                do {
                    x8 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))) < 15) ? (x8 + 8) : x8)));
                } while (x8 != 0);
                x26 = 10;
            }
        }
        loc_12aef6c:
        local_30 = (int64_t)((this + 504));
        x20 = (int64_t)(((int32_t)(x28)));
        x21 = 0;
        x22 = (int64_t)(((char*)(&local_70) + 8));
        x23 = 0;
        x27 = (int64_t)(((char*)(&local_70) + 40));
        do {
            auto call_26_1 = sub_12af33c(x19, ((int32_t)x28), ((int32_t)x21));
            x0 = (int64_t)(call_26_1);
            x24 = (int64_t)(call_26_1);
            if (x0 != 0) {
                if (x21 < x20) {
                    local_70 = (int64_t)(((int32_t)(*(int32_t*)((local_58 + x23)))));
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    x8 = (int64_t)((local_58 + x23));
                    x9 = (int64_t)(((local_58 + x23) + 0x8));
                    x20 = (int64_t)(*(int32_t*)((char*)((local_58 + x23)) + 0x38));
                    if ((((int32_t)(*(uint8_t*)((x8 + 0x8)))) & 1) != 0) goto loc_12af008;
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                    *(__int128*)(x22) = *(__int128*)(x9);
                    goto loc_12af088;
                }
                auto vcall_30_1 = x24->vfunc_44(0);
                x0 = (int64_t)(vcall_30_1);
            }
            loc_12af118:
            bool cond_44 = ((uint64_t)(x21) < (uint64_t)(2));
            x21 = (int64_t)((x21 + 1));
            x23 = (int64_t)((x23 + 64));
        } while (cond_44);
        local_50 = (int64_t)(&vtable_GeneralAwardSet);
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    }
                    x21 = (int64_t)((x20 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                    }
                    x20 = (int64_t)(x21);
                } while (x19 != x20);
                x0 = (int64_t)(local_58);
                goto loc_12af18c;
            }
            x0 = (int64_t)(x19);
            loc_12af18c:
            auto call_54_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_54_1);
        }
        return x0;
        loc_12af008:
        x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_78 = (int64_t)(((int32_t)((x25 << 1))));
                if (x25 != 0) goto loc_12af074;
                goto loc_12af080;
            }
            local_18 = (int64_t)(x1);
            local_20 = (int64_t)(x22);
            auto call_35_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_78 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x1 = (int64_t)(local_18);
            x22 = (int64_t)(local_20);
            x26 = (int64_t)(((int32_t)x26));
            x27 = (int64_t)(call_35_1);
            loc_12af074:
            memcpy@plt(x27, x1, x25);
            loc_12af080:
            *(uint8_t*)((char*)(x27) + x25) = 0;
            loc_12af088:
            *(uint8_t*)((char*)(x27) + 0x4) = 0;
            *(int32_t*)(x27) = 0;
            auto call_38_1 = operator_new@plt(400);
            sub_1440870(call_38_1);
            sub_144139c(call_38_1, x24, &local_70);
            auto call_38_4 = sub_81c3a0(local_48);
            x0 = (int64_t)(call_38_4);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x200));
            if (x8 != *(int64_t*)((char*)(x19) + 0x208)) {
                *(int64_t*)(x8) = local_48;
                *(int64_t*)((char*)(x19) + 0x200) = (*(int64_t*)((char*)(x19) + 0x200) + 8);
                if (((local_78) & 1) != 0) goto loc_12af10c;
                goto loc_12af114;
            }
            auto call_41_1 = sub_5b0148(local_30, &local_48);
            x0 = (int64_t)(call_41_1);
            if (((local_78) & 1) != 0) {
                loc_12af10c:
                auto call_42_1 = operator_delete@plt(local_88);
                x0 = (int64_t)(call_42_1);
            }
            loc_12af114:
            goto loc_12af118;
        }
        throw_length_error_0x5ac64c(x22);
        // 0x12aed90..0x12af2a8: 326 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 80 basic blocks (4 unwind)
    }

    // vtable[101] @ 0x12aeaf8 (664 bytes, 166 instructions)
    // strings: ["bundle","$DESCRIPTION","Unhandled Product"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 272));
        auto call_0_3 = sub_5d8abc(&local_8);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)((this + 272));
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            x20->vfunc_22(/* sret_x8= */ &local_8);
            x20 = (int64_t)(local_8);
            if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_10) == 6) {
                auto call_6_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (&local_8 | 1) : local_18), "bundle", 6);
                x21 = (int64_t)((((int32_t)(call_6_1)) != 0));
                if ((((int32_t)x20) & 1) != 0) goto loc_12aec28;
                goto loc_12aec30;
            }
            x21 = 1;
            if ((((int32_t)x20) & 1) != 0) {
                loc_12aec28:
                operator_delete@plt(local_18);
            }
            loc_12aec30:
            auto call_10_1 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_10_1);
            if (((int32_t)x21) != 0) {
                std::string sso_8 = "$DESCRIPTION";
                auto call_11_1 = sub_5dc6b8(arg1, &local_20, &sso_8);
                x20 = (int64_t)(*(int64_t*)(call_11_1));
                x21 = (int64_t)(call_11_1);
                if (x20 == 0) {
                    auto call_12_1 = operator_new@plt(80);
                    local_8 = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x48) = 0;
                    *(int64_t*)(call_12_1) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
                    *(__int128*)((char*)(call_12_1) + 0x20) = *(__int128*)(&local_8);
                    *(int64_t*)((char*)(call_12_1) + 0x30) = local_18;
                    *(int64_t*)((char*)(call_12_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x10) = local_20;
                    *(int64_t*)(x21) = call_12_1;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    x20 = (int64_t)(call_12_1);
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    } else {
                    }
                    sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                }
                auto call_16_1 = sub_5afa28((x20 + 56), "Unhandled Product", 17);
                x0 = (int64_t)(call_16_1);
                if (((local_8) & 1) != 0) {
                    auto call_17_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_17_1);
                }
            }
        }
        return x0;
        // 0x12aeaf8..0x12aed90: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // vtable[102] @ 0x12afcf0 (404 bytes, 101 instructions)
    // strings: ["BundleTitle"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        std::string sso_28 = "BundleTitle";
        x20 = (int64_t)RtWeakPtr_Resolve((this + 272));
        x20->vfunc_20(/* sret_x8= */ &local_10);
        sub_81c924(this, &sso_28, &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x12afcf0..0x12afe84: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ada84 (24 bytes, 6 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ada84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x5ada84..0x5ada9c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5b0148 (324 bytes, 81 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b0148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_5b0268;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5b01f4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5b01f4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5b0200: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5b0268:
        x23 = 0;
        goto loc_5b0200;
        // 0x5b0148..0x5b028c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7e8458 (380 bytes, 95 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e8458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_48 = 0;
        local_50 = 0;
        arg0->vfunc_22(/* sret_x8= */ sp);
        auto call_0_2 = sub_7e85d4(sp);
        local_18 = (int64_t)(((int32_t)(call_0_2)));
        x20 = (int64_t)(arg0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_2_1 = arg0->vfunc_12();
        local_50 = (int64_t)(((int32_t)(vcall_2_1)));
        arg0->vfunc_23(/* sret_x8= */ sp);
        x20 = (int64_t)(((char*)(&local_18) + 8));
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        auto vcall_5_2 = arg1->vfunc_3(&local_18);
        x0 = (int64_t)(vcall_5_2);
        if (((local_38) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_6_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x7e8458..0x7e85d4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x7e85d4 (692 bytes, 173 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e85d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = 0;
        x8 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x10 = (int64_t)((v0_1 - 3));
        if ((uint64_t)(x10) <= (uint64_t)(10)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1baa53c) + (x10 << 2)) + g_data_0x1baa53c)))))) { // jump table @ 0x1baa53c
                case 0: goto loc_7e861c;
                case 1: goto loc_7e8644;
                case 2: goto loc_7e8690;
                case 3: goto loc_7e86b8;
                case 4: goto loc_7e872c;
                case 5: case 6: goto loc_7e8844;
                case 7: goto loc_7e8770;
                case 8: goto loc_7e8798;
                case 9: goto loc_7e87c0;
                case 10: goto loc_7e881c;
                default: goto loc_7e8844;
            }
            loc_7e861c:
            memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "gem", 3);
            x8 = 12;
            loc_7e8840:
            x0 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)x8) : 0));
        }
        loc_7e8844: // loop header
        return x0;
        loc_7e8644:
        x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
        if (((int32_t)(*(int32_t*)(x8))) != 0x6e696f63) {
            if (((int32_t)(*(int32_t*)(x8))) == 0x746e696d) goto loc_7e8868;
            x8 = 30;
            goto loc_7e8840;
        }
        x0 = 11;
        goto loc_7e8844;
        loc_7e8690:
        memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "plant", 5);
        x8 = 3;
        goto loc_7e8840;
        loc_7e86b8:
        auto call_7_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "bundle", 6);
        x0 = (int64_t)(call_7_1);
        x19 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
        if (((int32_t)(x0)) != 0) {
            auto call_8_1 = memcmp@plt(x19, "pinata", 6);
            if (((int32_t)(call_8_1)) == 0) goto loc_7e8870;
            auto call_9_1 = memcmp@plt(x19, "sprout", 6);
            if (((int32_t)(call_9_1)) == 0) goto loc_7e8880;
            memcmp@plt(x19, "ticket", 6);
            x8 = 27;
            goto loc_7e8840;
        }
        goto loc_7e8844;
        loc_7e872c:
        auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "plantxp", 7);
        x19 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
        if (((int32_t)(call_11_1)) != 0) {
            memcmp@plt(x19, "costume", 7);
            x8 = 17;
            goto loc_7e8840;
        }
        x0 = 24;
        goto loc_7e8844;
        loc_7e8770:
        memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "powerupuse", 10);
        x8 = 13;
        goto loc_7e8840;
        loc_7e8798:
        memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "gameupgrade", 11);
        x8 = 15;
        goto loc_7e8840;
        loc_7e87c0:
        auto call_15_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "eventenergy1", 12);
        x19 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
        if (((int32_t)(call_15_1)) != 0) {
            auto call_16_1 = memcmp@plt(x19, "eventenergy2", 12);
            if (((int32_t)(call_16_1)) == 0) goto loc_7e8878;
            memcmp@plt(x19, "eventenergy3", 12);
            x8 = 33;
            goto loc_7e8840;
        }
        x0 = 31;
        goto loc_7e8844;
        loc_7e881c:
        memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "rvplantrental", 13);
        x8 = 25;
        goto loc_7e8840;
        loc_7e8868:
        x0 = 28;
        goto loc_7e8844;
        loc_7e8870:
        x0 = 23;
        goto loc_7e8844;
        loc_7e8878:
        x0 = 32;
        goto loc_7e8844;
        loc_7e8880:
        x0 = 20;
        goto loc_7e8844;
        // 0x7e85d4..0x7e8888: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x7e8888 (432 bytes, 108 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e8888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_24(/* sret_x8= */ &local_8);
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(arg1);
        if (x19 != x23) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                sub_7e8458(x21, arg1);
                auto call_5_3 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_5_3);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        if (x19 != 0) {
            if (arg1 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_7e898c;
            }
            x0 = (int64_t)(x19);
            loc_7e898c:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x7e8888..0x7e8a38: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x7e8a38 (368 bytes, 92 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e8a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        arg0->vfunc_22(/* sret_x8= */ sp);
        x23 = (int64_t)(local_0);
        if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_8) == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x23) & 1) == 0) ? (sp | 1) : local_10), "bundle", 6);
            x24 = (int64_t)((((int32_t)(call_1_1)) == 0));
            if ((((int32_t)x23) & 1) != 0) goto loc_7e8ae0;
            goto loc_7e8ae8;
        }
        x24 = 0;
        if ((((int32_t)x23) & 1) != 0) {
            loc_7e8ae0:
            operator_delete@plt(local_10);
        }
        loc_7e8ae8:
        if (((int32_t)x24) != 0) {
            auto call_6_1 = sub_7e8888(arg0, sret_x8);
            x0 = (int64_t)(call_6_1);
        } else {
            auto call_7_1 = sub_7e8458(arg0, sret_x8);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x7e8a38..0x7e8ba8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x12a862c (664 bytes, 166 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a862c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMarketItem + 888)), 1, (&vtable_AdaptorMarketItem + 976));
        *(int64_t*)(arg0) = &vtable_AdaptorMarketItem;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 272));
        *(double*)((char*)(arg0) + 0x118) = simd_splat_imm(0xffffffff00000000);
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int32_t*)((char*)(arg0) + 0x180) = 0;
        *(int32_t*)((char*)(arg0) + 0x1e4) = 0;
        *(uint16_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = (arg0 + 360);
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(__int128*)((char*)(arg0) + 0x170) = 0.0;
        *(__int128*)((char*)(arg0) + 0x140) = 0.0;
        *(__int128*)((char*)(arg0) + 0x150) = 0.0;
        *(__int128*)((char*)(arg0) + 0x130) = 0.0;
        *(__int128*)((arg0 + 408)) = 0.0;
        *(__int128*)((arg0 + 392)) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0x1e0) = 0;
        *(__int128*)((char*)(arg0) + 0x1c0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1d0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1b0) = 0.0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 496));
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12a88c4);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1414a20, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12a88d0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1182f44, &local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        sub_14d91c8((arg0 + 496), &local_8);
        auto call_0_9 = RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1e8) = 0;
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x12a862c..0x12a88c4: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x12a88c4 (12 bytes, 3 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a88c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1a9) = 1;
        return;
        // 0x12a88c4..0x12a88d0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a88d0 (12 bytes, 3 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a88d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1a9) = 1;
        return;
        // 0x12a88d0..0x12a88dc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12ab6d4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItem_0xb8_vfunc_4_0x12ab6d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorMarketItem_vfunc_94_0x12ab488((this - 184));
        // 0x12ab6d4..0x12ab6dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12ae6cc (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto AdaptorMarketItemBundle_getRtClass_0x12ae6cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258f5b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258f5b0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258f5a8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x5a8) = call_2_1;
                auto call_2_2 = HotUIAdaptor_getRtClass_0x81bcec();
                call_2_1->vfunc_8("AdaptorMarketItem", call_2_2, &AdaptorMarketItem_construct_0x12a8398);
                AdaptorMarketItem_registerClass_0x12a83d8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5a8));
            }
            ((auto(*)(...))(x22))(x19, "AdaptorMarketItemBundle", x2, &AdaptorMarketItemBundle_construct_0x12ae780);
            AdaptorMarketItemBundle_registerClass_0x12ae7ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258f5b0));
        }
        return x0;
        // 0x12ae6cc..0x12ae77c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12ae780 (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItemBundle_construct_0x12ae780(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(528);
        sub_12a862c();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMarketItemBundle + 888)), 1, (&vtable_AdaptorMarketItemBundle + 976));
        *(int64_t*)((char*)(call_0_1) + 0x208) = 0;
        *(int64_t*)(call_0_1) = &vtable_AdaptorMarketItemBundle;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x1f8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x200) = 0;
        return call_0_1;
        // 0x12ae780..0x12ae7ec: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12ae7ec (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto AdaptorMarketItemBundle_registerClass_0x12ae7ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("AdaptorMarketItemBundle") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorMarketItemBundle");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorMarketItemBundle_buildSymbols_0x12ae8d4, 528, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12ae7ec..0x12ae8cc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12ae8d4 (252 bytes, 63 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto AdaptorMarketItemBundle_buildSymbols_0x12ae8d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_0_1 = arg0->vfunc_11(sp);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_2_2 = AdaptorMarketItemBundle_getRtClass_0x12ae6cc();
        sub_163b0dc(call_2_2, arg1);
        auto call_2_4 = AdaptorMarketItemBundle_getRtClass_0x12ae6cc();
        *(int64_t*)((char*)(arg1) + 0x88) = call_2_4;
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0x12ae8d4..0x12ae9d0: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12aea74 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItemBundle_0xb8_vfunc_0_0x12aea74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorMarketItemBundle_vfunc_2_0x12ae9d0((this - 184));
        // 0x12aea74..0x12aea7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12aea7c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItemBundle_0xc0_vfunc_0_0x12aea7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorMarketItemBundle_vfunc_2_0x12ae9d0((this - 192));
        // 0x12aea7c..0x12aea84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12aeaa8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItemBundle_0xb8_vfunc_1_0x12aeaa8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorMarketItemBundle_vfunc_2_0x12ae9d0((this - 184));
        return operator_delete@plt((this - 184));
        // 0x12aeaa8..0x12aead0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12aead0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItemBundle_0xc0_vfunc_1_0x12aead0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorMarketItemBundle_vfunc_2_0x12ae9d0((this - 192));
        return operator_delete@plt((this - 192));
        // 0x12aead0..0x12aeaf8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12af33c (2484 bytes, 621 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12af33c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_88 = 0, local_a0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        std::string sso_a8 = "BundleItemEntrySingle";
        *(int64_t*)((char*)(&sso_a8) + 0xe) = *(int64_t*)((char*)("BundleItemEntrySingle") + 0xd);
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 0;
        auto call_0_1 = operator_new@plt(24);
        local_d0 = (int64_t)((call_0_1 + 24));
        local_d8 = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = local_b8;
        *(__int128*)(call_0_1) = *(__int128*)(&sso_a8);
        local_c0 = (int64_t)(call_0_1);
        local_c8 = (int64_t)((call_0_1 + 24));
        local_78 = 0;
        local_88 = 0;
        std::string sso_78 = "BundleItemEntry2-1";
        local_78 = 36;
        local_e0 = 0;
        local_e8 = 0;
        std::string sso_90 = "BundleItemEntry2-2";
        auto call_0_2 = operator_new@plt(48);
        local_e8 = (int64_t)((call_0_2 + 48));
        local_d8 = (int64_t)(call_0_2);
        local_e0 = (int64_t)((call_0_2 + 48));
        *(__int128*)(call_0_2) = *(__int128*)(&local_78);
        local_40 = 0;
        std::string sso_48 = "BundleItemEntry3-2";
        local_30 = 0;
        local_30 = 36;
        *(__int128*)((char*)(call_0_2) + 0x18) = *(__int128*)(&sso_90);
        *(__int128*)(&local_10) = *(__int128*)("BundleItemEntry3-1");
        std::string sso_30 = "BundleItemEntry3-1";
        local_48 = 36;
        local_f0 = 0;
        local_f8 = 0;
        local_100 = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = local_88;
        *(int64_t*)((char*)(call_0_2) + 0x28) = local_a0;
        std::string sso_60 = "BundleItemEntry3-3";
        auto call_0_3 = operator_new@plt(72);
        *(__int128*)(call_0_3) = *(__int128*)(&sso_30);
        local_100 = (int64_t)((call_0_3 + 72));
        *(int64_t*)((char*)(call_0_3) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = local_40;
        local_f0 = (int64_t)(call_0_3);
        local_f8 = (int64_t)((call_0_3 + 48));
        *(__int128*)((char*)(call_0_3) + 0x18) = *(__int128*)(&local_48);
        *(int64_t*)((char*)(call_0_3) + 0x28) = local_58;
        *(int64_t*)((char*)(call_0_3) + 0x30) = 0;
        x0 = (int64_t)((call_0_3 + 48));
        x19 = (int64_t)(call_0_3);
        x20 = (int64_t)(this);
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = 12589;
        x26 = (int64_t)(((int32_t)(arg2)));
        x28 = (int64_t)(&sso_a8);
        if (((local_60) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(((char*)(&sso_30) + 48)) + 0x10);
            *(__int128*)(x0) = *(__int128*)(((char*)(&sso_30) + 48));
        } else {
            if ((uint64_t)(x23) > (uint64_t)(-17)) goto loc_12af92c;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x30) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x19 + 49));
                if (x23 != 0) goto loc_12af594;
                goto loc_12af5a4;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x38) = x23;
            *(int64_t*)((char*)(x19) + 0x40) = call_6_1;
            *(int64_t*)((char*)(x19) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(this);
            x25 = (int64_t)(call_6_1);
            x28 = (int64_t)(&sso_a8);
            loc_12af594:
            memcpy@plt(x25, x24, x23);
            loc_12af5a4:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        local_f8 = (int64_t)((local_f8 + 24));
        auto call_9_1 = operator_new@plt(72);
        sub_603560(call_9_1, &local_c0);
        sub_603560((call_9_1 + 24), ((char*)(&local_c0) + 24));
        sub_603560((call_9_1 + 48), ((char*)(&local_c0) + 48), /* sret_x8= */ &local_c0);
        x19 = (int64_t)(call_9_1);
        x21 = (int64_t)(local_f0);
        if (x21 != 0) {
            x8 = (int64_t)(local_f8);
            if (x8 != x21) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x21 != x8);
                x0 = (int64_t)(local_f0);
                goto loc_12af638;
            }
            x0 = (int64_t)(x21);
            loc_12af638:
            local_f8 = (int64_t)(x21);
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(local_d8);
        if (x21 != 0) {
            x8 = (int64_t)(local_e0);
            if (x8 != x21) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x21 != x8);
                x0 = (int64_t)(local_d8);
                goto loc_12af680;
            }
            x0 = (int64_t)(x21);
            loc_12af680:
            local_e0 = (int64_t)(x21);
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(local_c0);
        if (x21 != 0) {
            x8 = (int64_t)(local_c8);
            if (x8 != x21) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x21 != x8);
                x0 = (int64_t)(local_c0);
                goto loc_12af6c8;
            }
            x0 = (int64_t)(x21);
            loc_12af6c8:
            local_c8 = (int64_t)(x21);
            operator_delete@plt(x0);
        }
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        x21 = (int64_t)(((int32_t)(x22)));
        x21 = (int64_t)((x21 - 1));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 36;
        *(uint16_t*)((char*)(x28) + 0x29) = 12589;
        *(__int128*)((char*)(x28) + 0x19) = *(__int128*)(&local_10);
        if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(2)) {
            auto v49_1 = (((int64_t)((*(int64_t*)((char*)((x19 + (x21 * 24))) + 0x8) - *(int64_t*)((x19 + (x21 * 24))))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((x19 + (x21 * 24))));
            x9 = (int64_t)(((int32_t)(x26)));
            if ((uint64_t)(v49_1) > (uint64_t)(x9)) {
                x10 = (int64_t)((x8 + (x9 * 24)));
                if (&local_c0 != x10) {
                    auto v51_1 = (((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) ? (x10 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x8 + (x9 * 24))) + 0x8)) + 0x10));
                    auto v51_2 = (((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x10)) >> 1) : *(int64_t*)((char*)((x8 + (x9 * 24))) + 0x8));
                    sub_5afa28(&local_c0, v51_1, v51_2);
                }
            }
        }
        auto call_52_1 = sub_125bf1c(*(int64_t*)((char*)(x20) + 0xe8), &local_c0);
        x20 = (int64_t)(call_52_1);
        if (x20 != 0) {
            auto call_53_1 = HotUIWidget_getRtClass_0x8b9b80();
            auto vcall_53_2 = x20->vfunc_4(call_53_1);
            x20 = (int64_t)(((((vcall_53_2) & 1) != 0) ? x20 : 0));
        }
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
                goto loc_12af854;
            }
            x0 = (int64_t)(x21);
            loc_12af854:
            *(int64_t*)((char*)(x19) + 0x38) = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                goto loc_12af89c;
            }
            x0 = (int64_t)(x21);
            loc_12af89c:
            *(int64_t*)((char*)(x19) + 0x20) = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(*(int64_t*)(x19));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(*(int64_t*)(x19));
                goto loc_12af8e4;
            }
            x0 = (int64_t)(x21);
            loc_12af8e4:
            *(int64_t*)((char*)(x19) + 0x8) = x21;
            operator_delete@plt(x0);
        }
        operator_delete@plt(x19);
        return x20;
        loc_12af92c:
        throw_length_error_0x5ac64c();
        // 0x12af33c..0x12afcf0: 621 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 200 basic blocks (5 unwind)
    }

    // helper @ 0x12b09dc (28 bytes, 7 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b09dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x12b09dc..0x12b09f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f1db0 (24 bytes, 6 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f1db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x0 != 0) {
            return x0->vfunc_92();
        }
        return x0;
        // 0x13f1db0..0x13f1dc8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f1dc8 (8 bytes, 2 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f1dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_163baac(*(int64_t*)((char*)(arg0) + 0x210));
        // 0x13f1dc8..0x13f1dd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1440870 (448 bytes, 112 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_81c094(arg0);
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(uint8_t*)((char*)(arg0) + 0x15c) = 0;
        *(int32_t*)((char*)(arg0) + 0x158) = 0;
        *(uint8_t*)((char*)(arg0) + 0x168) = 0;
        *(int32_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMultiPurchaseItem + 840)), 1, (&vtable_AdaptorMultiPurchaseItem + 928));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)(arg0) = &vtable_AdaptorMultiPurchaseItem;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1440a30);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1414a20, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1440a34);
        auto call_0_4 = sub_96c3ec(*(int64_t*)(0x2513070), 0x1182f44, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x1440870..0x1440a30: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x1440a30 (4 bytes, 1 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1440bc4(arg0);
        // 0x1440a30..0x1440a34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1440a34 (4 bytes, 1 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1440bc4(arg0);
        // 0x1440a34..0x1440a38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1440bc4 (2008 bytes, 502 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440bc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        std::string sso_50 = "PlantXPProgressBar";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_50);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_3_1 = HotUIProgressBar_getRtClass_0x13f1968();
            auto vcall_3_2 = x20->vfunc_4(call_3_1);
            x0 = (int64_t)(vcall_3_2);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x170));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_1440c84;
                    goto loc_14411f8;
                }
                if (*(int64_t*)((char*)(arg0) + 0x178) != 0) {
                    loc_1440c84:
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                    x22 = (int64_t)((arg0 + 368));
                    if (x21 == 0) {
                        auto call_9_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                        *(int64_t*)((call_9_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x23) + 0x18) = call_9_1;
                        *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
                        *(int64_t*)(call_9_1) = &vtable_ObjectTypeDirectory_PlantType;
                        *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
                        *(int32_t*)((char*)(call_9_1) + 0x3c) = -1;
                        x21 = (int64_t)(call_9_1);
                    }
                    auto call_10_1 = sub_5badac((x21 + 8), x22);
                    x23 = (int64_t)(call_10_1);
                    if ((x21 + 16) != x23) {
                        RtWeakPtr_InitNull_0x14d90dc();
                        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc();
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_50);
                    auto call_13_2 = sub_5ab660(&local_48, &local_50);
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                    if ((((int32_t)(((int32_t)(call_13_2)))) & 1) == 0) {
                        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                        if (x0 == 0) {
                            auto call_15_1 = operator_new@plt(144);
                            sub_147de88(call_15_1);
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                        }
                        auto call_16_1 = sub_147f8f4(x0, x22);
                        if (((call_16_1) & 1) != 0) {
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            if (x0 == 0) {
                                auto call_18_1 = operator_new@plt(144);
                                sub_147de88(call_18_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            }
                            auto call_19_1 = sub_14816f4(x0, x22);
                            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                            x23 = (int64_t)(call_19_1);
                            if (x0 == 0) {
                                auto call_20_1 = operator_new@plt(232);
                                sub_9ea554(call_20_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
                            }
                            auto vcall_21_1 = x0->vfunc_3();
                            auto call_21_2 = sub_12429e8(vcall_21_1, x22);
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            x25 = (int64_t)(((int32_t)(call_21_2)));
                            if (x0 == 0) {
                                auto call_22_1 = operator_new@plt(144);
                                sub_147de88(call_22_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            }
                            auto call_23_1 = sub_147ef5c(x0, x22);
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            x24 = (int64_t)(((int32_t)(call_23_1)));
                            if (x0 == 0) {
                                auto call_24_1 = operator_new@plt(144);
                                sub_147de88(call_24_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            }
                            auto call_25_1 = sub_147ef24(x0, x22);
                            x21 = (int64_t)(((int32_t)(call_25_1)));
                            if ((((int32_t)x25) & 1) == 0) {
                                x25 = (int64_t)RtWeakPtr_Resolve(&local_48);
                                auto call_30_2 = sub_c6df9c(x25);
                                if (((call_30_2) & 1) != 0) {
                                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                    if (x0 == 0) {
                                        auto call_32_1 = operator_new@plt(144);
                                        sub_147de88(call_32_1);
                                        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                    }
                                    auto call_33_1 = sub_147fc70(x0, x22);
                                    x0 = (int64_t)(call_33_1);
                                    goto loc_1440f38;
                                }
                            }
                            if ((((int32_t)((((int32_t)x24) & ((int32_t)x21)))) & 1) != 0) {
                                x22 = (int64_t)(g_data_0x2594ca0);
                                x23 = (int64_t)(g_data_0x2594c50);
                                x25 = 1;
                                s8 = (float)(0.0f);
                                s9 = (float)(0.0f);
                                s10 = (float)(0.0f);
                            } else {
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                if ((((int32_t)x21) & 1) != 0) {
                                    if (x0 == 0) {
                                        auto call_38_1 = operator_new@plt(144);
                                        sub_147de88(call_38_1);
                                        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                    }
                                    auto call_39_1 = sub_1480a84(x0, x22, *(int32_t*)((char*)(x23) + 0xc));
                                    x0 = (int64_t)(call_39_1);
                                    goto loc_1440f38;
                                }
                                if (x0 == 0) {
                                    auto call_41_1 = operator_new@plt(144);
                                    sub_147de88(call_41_1);
                                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                }
                                auto call_42_1 = sub_148144c(x0, x22, *(int32_t*)((char*)(x23) + 0x4));
                                x0 = (int64_t)(call_42_1);
                                loc_1440f38:
                                s8 = (float)(simd_scvtf(*(float*)((char*)(x23) + 0x8))); // 0x1440f44
                                s9 = (float)(((float)((int32_t)x0)));
                                if (((int32_t)x0) >= 1) {
                                    nzcv = arm64_fcmp_nzcv(s9, s8); // 0x1440f4c
                                    s0 = (float)(((s9 < s8) ? s9 : s8)); // 0x1440f50
                                    s10 = (float)((s0 / s9));
                                } else {
                                    s10 = (float)(0.0f);
                                }
                                nzcv = arm64_fcmp_nzcv(s8, s9); // 0x1440f64
                                x25 = 0;
                                if (s8 < s9) {
                                    x22 = (int64_t)(g_data_0x2594ca0);
                                    x23 = (int64_t)(g_data_0x2594c50);
                                } else {
                                    x22 = (int64_t)(g_data_0x2594cc8);
                                    x23 = (int64_t)(g_data_0x2594c78);
                                }
                            }
                            auto call_49_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_GetInstance_0x5b5c70(x23, /* sret_x8= */ &local_30);
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_49_1, &local_30, /* sret_x8= */ &local_50);
                            auto call_49_4 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                            x24 = (int64_t)(call_49_1);
                            if (((call_49_4) & 1) == 0) {
                                auto call_50_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                                auto call_50_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_50_1)));
                                x0 = (int64_t)(call_50_2);
                                if (x0 != 0) {
                                    auto call_51_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                                    x23 = (int64_t)(call_51_1);
                                    goto loc_1440fec;
                                }
                            }
                            x23 = 0;
                            loc_1440fec:
                            RtWeakPtr_Reset_0x14d9154(&local_50);
                            if (x23 != 0) {
                                auto call_54_1 = sub_152282c();
                                auto vcall_54_2 = x23->vfunc_4(call_54_1);
                                x23 = (int64_t)(((((vcall_54_2) & 1) != 0) ? x23 : 0));
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                            auto call_55_2 = HotUIProgressBar_getRtClass_0x13f1968();
                            auto vcall_55_3 = x20->vfunc_4(call_55_2);
                            d0 = (double)(((((int32_t)x25) != 0) ? 1.0 : ((double)(s10)))); // 0x144104c
                            sub_13f1db0(((((vcall_55_3) & 1) != 0) ? x20 : 0), d0, 1.0);
                            sub_13f1dc8(((((vcall_55_3) & 1) != 0) ? x20 : 0), x23, 0);
                            sub_14d5764("%d/%d", ((int32_t)(s8)), ((int32_t)(s9)), /* sret_x8= */ &local_30);
                            sub_14cfa34(&local_30, /* sret_x8= */ &local_50);
                            if (((local_30) & 1) != 0) {
                                operator_delete@plt(local_40);
                            }
                            std::string sso_30 = "PlantXPProgressText";
                            if (((int32_t)x25) != 0) {
                                local_10 = 0;
                                local_18 = 0;
                                local_20 = 0;
                                sub_5b5b84(&local_10, g_data_0x1c48058, 0);
                            } else {
                                if ((((int32_t)x21) & 1) != 0) {
                                    sub_14a2f54("[", /* sret_x8= */ &local_10);
                                } else {
                                    local_10 = 0;
                                    local_18 = 0;
                                    local_20 = 0;
                                    if (((local_50) & 1) == 0) {
                                        local_20 = (int64_t)(local_60);
                                        *(__int128*)(&local_10) = *(__int128*)(&local_50);
                                    } else {
                                        sub_5b5b84(&local_10, local_60, local_58);
                                    }
                                }
                            }
                            sub_81c924(arg0, &sso_30, &local_10);
                            if (((local_10) & 1) != 0) {
                                operator_delete@plt(local_20);
                            }
                            sso_30 = "PlantXPProgressIcon";
                            RtObjectIdMgr_GetInstance_0x5b5c70(x22, /* sret_x8= */ &local_10);
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                            RtWeakPtr_Reset_0x14d9154(&local_10);
                            sub_81ca6c(arg0, &sso_30, &local_8);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                            if (((local_50) & 1) != 0) {
                                operator_delete@plt(local_60);
                            }
                        }
                    }
                    auto call_72_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
                    x0 = (int64_t)(call_72_1);
                }
            }
        }
        loc_14411f8:
        return x0;
        // 0x1440bc4..0x144139c: 502 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 122 basic blocks (24 unwind)
    }

    // helper @ 0x144139c (116 bytes, 29 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_144139c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = arg1;
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)(*(int32_t*)(arg2)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg2 + 0x8));
        if ((x0 + 304) != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x18) : (x8 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x8)) >> 1) : *(int64_t*)((char*)(arg2) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 312), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(int32_t*)((char*)(arg0) + 0x160) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
        *(uint8_t*)((char*)(arg0) + 0x168) = 1;
        *(__int128*)((char*)(arg0) + 0x150) = *(__int128*)((char*)(arg2) + 0x20);
        return *(__int128*)((char*)(arg2) + 0x20);
        // 0x144139c..0x1441410: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14444d0 (28 bytes, 7 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14444d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x14444d0..0x14444ec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (107 slots of 0x24b8e20) ---
    //   [0] 0x12ae77c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12ae8cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12ae9d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12aea84  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x12a8c9c  inherited, implemented by AdaptorMarketItem; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x12a98d0  inherited, implemented by AdaptorMarketItem; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x12ab488  inherited, implemented by AdaptorMarketItem; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x12aba3c  inherited, implemented by AdaptorMarketItem; introduced by HotUIAdaptor
    //   [99] 0x12aed90  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x12ae06c  inherited, implemented by AdaptorMarketItem; introduced by HotUIAdaptor
    //   [101] 0x12aeaf8  own implementation (rendered above); introduced by AdaptorMarketItem
    //   [102] 0x12afcf0  own implementation (rendered above); introduced by AdaptorMarketItem
    //   [103] 0x12aca74  inherited, implemented by AdaptorMarketItem; introduced by AdaptorMarketItem
    //   [104] 0x12ac3d4  inherited, implemented by AdaptorMarketItem; introduced by AdaptorMarketItem
    //   [105] 0x12abf7c  inherited, implemented by AdaptorMarketItem; introduced by AdaptorMarketItem
    //   [106] 0x12ab6dc  inherited, implemented by AdaptorMarketItem; introduced by AdaptorMarketItem
};
