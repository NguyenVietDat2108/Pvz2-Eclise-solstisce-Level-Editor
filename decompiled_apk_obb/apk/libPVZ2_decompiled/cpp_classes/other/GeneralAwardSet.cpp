// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GeneralAwardSet | VTable: 0x239f070 (11 virtual slots) | type_info 0x239f0d0 | sizeof: 0x20 (32 bytes)
// C++ name: GeneralAwardSet
// Inheritance (RTTI primary bases): GeneralAwardSet -> AwardSet
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GeneralAwardSet : public AwardSet {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t Awards; // +0x8 (GeneralAwardSet :: std::vector<AwardEntry>)
    int64_t Awards_end; // +0x10 (GeneralAwardSet::Awards.__end_ :: int64_t)
    int64_t Awards_cap; // +0x18 (GeneralAwardSet::Awards.__end_cap_ :: int64_t)

    // vtable[0] @ 0x7efbf0 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_GeneralAwardSet;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->Awards);
        if (x0->Awards != 0) {
            x21 = (int64_t)(this->Awards_end);
            if (x21 == x20) goto loc_7efc70;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                }
                x22 = (int64_t)((x21 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(this->Awards);
            goto loc_7efc74;
        }
        return x0;
        loc_7efc70:
        x0 = (int64_t)(x20);
        loc_7efc74:
        this->Awards_end = x20;
        return operator_delete@plt(x0);
        // 0x7efbf0..0x7efc88: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7f0d44 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_GeneralAwardSet;
        x20 = (int64_t)(this->Awards);
        if (x20 != 0) {
            x21 = (int64_t)(this->Awards_end);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x22 = (int64_t)((x21 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->Awards);
                goto loc_7f0db8;
            }
            x0 = (int64_t)(x20);
            loc_7f0db8:
            this->Awards_end = x20;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x7f0d44..0x7f0dd4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7f02c8 (516 bytes, 129 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        local_8 = (int64_t)(((int32_t)(arg1)));
        local_20 = 0;
        local_10 = 0;
        x0 = (int64_t)(((char*)(&local_8) + 8));
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg4);
        x27 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x18));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7f0488;
            x23 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x22 != 0) goto loc_7f0384;
                goto loc_7f0394;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_7f0384:
            memcpy@plt(x24, x23, x22);
            loc_7f0394:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_8) + 32));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg4);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7f048c;
            x21 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x22 != 0) goto loc_7f0410;
                goto loc_7f0420;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_15_1);
            loc_7f0410:
            memcpy@plt(x23, x21, x22);
            loc_7f0420:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        auto vcall_18_1 = ((auto(*)(...))(x27))(this, &local_8);
        x0 = (int64_t)(vcall_18_1);
        if (((local_28) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_19_1);
        }
        if (((local_10) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_7f0488:
        throw_length_error_0x5ac64c();
        loc_7f048c:
        throw_length_error_0x5ac64c();
        // 0x7f02c8..0x7f04cc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x7f00e4 (484 bytes, 121 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x21 = (int64_t)((this + 0x8));
        x22 = (int64_t)(*(int64_t*)((char*)((this + 0x8)) + 0x8));
        x23 = (int64_t)(*(int64_t*)((this + 0x8)));
        if (*(int64_t*)((char*)(x21) + 0x8) != *(int64_t*)(x21)) {
            x24 = (int64_t)((arg1 + 0x9));
            x25 = (int64_t)(*(int32_t*)(arg1));
            x26 = (int64_t)((arg1 + 33));
            do {
                if (((int32_t)(*(int32_t*)(x23))) == ((int32_t)x25)) {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x8))) >> 1) : *(int64_t*)((char*)((x23 + 0x8)) + 0x8));
                    auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
                    x2 = (int64_t)(v3_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + 0x8))) >> 1));
                    x9 = (int64_t)(*(uint8_t*)((x23 + 0x8)));
                    x10 = (int64_t)((x23 + 0x8));
                    x11 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x8));
                    if (x2 == v3_2) {
                        x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x18)));
                        if ((((int32_t)x9) & 1) == 0) {
                            if (x2 == 0) goto loc_7f01b8;
                            x9 = 0;
                            do {
                                if (((int32_t)(*(uint8_t*)((char*)((x23 + x9)) + 0x9))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_7f0240;
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != x9);
                            goto loc_7f01b8;
                        }
                        if (x2 != 0) {
                            auto call_11_1 = memcmp@plt();
                            if (((int32_t)(call_11_1)) != 0) goto loc_7f0240;
                        }
                        loc_7f01b8:
                        auto v12_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                        auto v12_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
                        x2 = (int64_t)(v12_1);
                        x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1));
                        x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                        x10 = (int64_t)((x23 + 0x20));
                        x11 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x20));
                        if (x2 == v12_2) {
                            x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x10 + 1)));
                            x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x30)));
                            if ((((int32_t)x9) & 1) == 0) {
                                if (x2 == 0) goto loc_7f0250;
                                x9 = 0;
                                do {
                                    if (((int32_t)(*(uint8_t*)((char*)((x23 + x9)) + 0x21))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_7f0240;
                                    x9 = (int64_t)((x9 + 1));
                                } while (x8 != x9);
                                goto loc_7f0250;
                            }
                            if (x2 == 0) goto loc_7f0250;
                            auto call_20_1 = memcmp@plt();
                            x0 = (int64_t)(call_20_1);
                            if (((int32_t)(x0)) == 0) goto loc_7f0250;
                        }
                    }
                }
                loc_7f0240:
                x23 = (int64_t)((x23 + 64));
            } while (x23 != x22);
        }
        loc_7f026c:
        if (x22 != this->Awards_cap) {
            auto call_26_1 = sub_5ba788(x22, arg1);
            this->Awards_end = (this->Awards_end + 64);
            x0 = (int64_t)(call_26_1);
            loc_7f0290:
            return x0;
        }
        return sub_7f0dd4(this, arg1);
        loc_7f0250:
        if (x23 != x22) {
            *(int32_t*)((char*)(x23) + 0x38) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x38))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38))))));
            goto loc_7f0290;
        }
        goto loc_7f026c;
        // 0x7f00e4..0x7f02c8: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x7eff94 (336 bytes, 84 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto vcall_0_1 = arg1->vfunc_8();
        auto call_0_2 = sub_7de3f8(sp, vcall_0_1);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(this);
        if (x19 != x22) {
            do {
                auto vcall_1_1 = this->vfunc_3(x19) /* GeneralAwardSet::vfunc_3 */;
                x0 = (int64_t)(vcall_1_1);
                x19 = (int64_t)((x19 + 64));
            } while (x22 != x19);
        }
        if (x19 != 0) {
            if (this != x19) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    }
                    x22 = (int64_t)((x20 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                    }
                    x20 = (int64_t)(x22);
                } while (x19 != x20);
                x0 = (int64_t)(local_0);
                goto loc_7f0050;
            }
            x0 = (int64_t)(x19);
            loc_7f0050:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x7eff94..0x7f00e4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // vtable[5] @ 0x7f04cc (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->Awards);
        x21 = (int64_t)(this->Awards_end);
        if (x0->Awards_end != x0->Awards) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                    auto call_2_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    x0 = (int64_t)(call_2_1);
                }
                x22 = (int64_t)((x21 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                    auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    x0 = (int64_t)(call_4_1);
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
        }
        this->Awards_end = x20;
        return x0;
        // 0x7f04cc..0x7f0530: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x7f0530 (1064 bytes, 266 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_3c = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        local_3c = (int64_t)(((int32_t)(arg2)));
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->Awards_end);
        x28 = (int64_t)(this->Awards);
        if (x0->Awards != x0->Awards_end) {
            do {
                local_a8 = 0;
                local_b0 = 0;
                local_a0 = 0;
                x8 = (int64_t)((x28 + 0x8));
                x22 = (int64_t)(*(int32_t*)(x28));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_b0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_a0) = *(__int128*)(x8);
                } else {
                    x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_7f0894;
                    x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        local_a0 = (int64_t)(((int32_t)((x23 << 1))));
                        if (x23 != 0) goto loc_7f0658;
                        goto loc_7f0668;
                    }
                    auto call_12_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    local_a8 = (int64_t)(x23);
                    local_b0 = (int64_t)(call_12_1);
                    local_a0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                    x25 = (int64_t)(call_12_1);
                    x26 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
                    loc_7f0658:
                    memcpy@plt(x25, x24, x23);
                    loc_7f0668:
                    *(uint8_t*)((char*)(x25) + x23) = 0;
                }
                local_90 = 0;
                local_80 = 0;
                x8 = (int64_t)((x28 + 0x20));
                x23 = (int64_t)(*(int32_t*)((char*)(x28) + 0x38));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_80) = *(__int128*)(x8);
                } else {
                    x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x28));
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7f088c;
                    x25 = (int64_t)(*(int64_t*)((char*)(x28) + 0x30));
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        local_80 = (int64_t)(((int32_t)((x24 << 1))));
                        if (x24 != 0) goto loc_7f06e4;
                        goto loc_7f06f4;
                    }
                    auto call_21_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    local_80 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                    x26 = (int64_t)(call_21_1);
                    loc_7f06e4:
                    memcpy@plt(x26, x25, x24);
                    loc_7f06f4:
                    *(uint8_t*)((char*)(x26) + x24) = 0;
                }
                local_70 = 0;
                local_60 = 0;
                if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                    local_70 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                    *(__int128*)(&local_60) = *(__int128*)(arg3);
                } else {
                    x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7f08a4;
                    x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        local_60 = (int64_t)(((int32_t)((x24 << 1))));
                        if (x24 != 0) goto loc_7f0768;
                        goto loc_7f0778;
                    }
                    auto call_30_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    local_60 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                    x26 = (int64_t)(call_30_1);
                    loc_7f0768:
                    memcpy@plt(x26, x25, x24);
                    loc_7f0778:
                    *(uint8_t*)((char*)(x26) + x24) = 0;
                }
                local_50 = 0;
                local_40 = 0;
                if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
                    local_50 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
                    *(__int128*)(&local_40) = *(__int128*)(arg4);
                } else {
                    x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7f089c;
                    x25 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        local_40 = (int64_t)(((int32_t)((x24 << 1))));
                        if (x24 != 0) goto loc_7f07ec;
                        goto loc_7f07fc;
                    }
                    auto call_39_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    local_40 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                    x26 = (int64_t)(call_39_1);
                    loc_7f07ec:
                    memcpy@plt(x26, x25, x24);
                    loc_7f07fc:
                    *(uint8_t*)((char*)(x26) + x24) = 0;
                }
                auto call_42_1 = sub_5ea29c(((int32_t)x22), &local_a0, ((int32_t)x23), &local_80, local_3c, 0, &local_60);
                x0 = (int64_t)(call_42_1);
                if (((local_40) & 1) != 0) goto loc_7f05ac;
                if (((local_60) & 1) != 0) goto loc_7f05bc;
                loc_7f0834:
                if (((local_80) & 1) != 0) goto loc_7f05cc;
                loc_7f083c:
                if (((local_a0) & 1) != 0) {
                    loc_7f0844:
                    auto call_46_1 = operator_delete@plt(local_b0);
                    x0 = (int64_t)(call_46_1);
                }
                loc_7f084c:
                x28 = (int64_t)((x28 + 64));
            } while (x21 != x28);
        }
        return x0;
        loc_7f05ac: // loop header
        auto call_2_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_2_1);
        if (((local_60) & 1) != 0) {
            loc_7f05bc: // loop header
            auto call_3_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_3_1);
            if (((local_80) & 1) == 0) goto loc_7f083c;
            loc_7f05cc: // loop header
            auto call_4_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_4_1);
            if (((local_a0) & 1) != 0) goto loc_7f0844;
            goto loc_7f084c;
        }
        goto loc_7f0834;
        loc_7f088c:
        throw_length_error_0x5ac64c(&local_80);
        loc_7f0894:
        throw_length_error_0x5ac64c(&local_a0);
        loc_7f089c:
        throw_length_error_0x5ac64c(&local_40);
        loc_7f08a4:
        throw_length_error_0x5ac64c(&local_60);
        // 0x7f0530..0x7f0958: 266 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 72 basic blocks (4 unwind)
    }

    // vtable[7] @ 0x7f0958 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x19 = (int64_t)(this->Awards);
        x20 = (int64_t)(this->Awards_end);
        x21 = (int64_t)(((int64_t)((this->Awards_end - this->Awards)) >> 6));
        if ((x19_end - x19) >= 1) {
            x23 = (int64_t)(((x21 < 0x1ffffffffffffff) ? x21 : 0x1ffffffffffffff));
            x24 = (int64_t)(std_nothrow);
            do {
                auto call_2_1 = _ZnwmRKSt9nothrow_t@plt((x23 << 6), x24);
                x22 = (int64_t)(call_2_1);
                if (x22 != 0) goto loc_7f09d4;
                x23 = (int64_t)(((uint64_t)(x23) >> 1));
            } while (x23 != 0);
            x22 = 0;
            goto loc_7f09d4;
        }
        x22 = 0;
        x23 = 0;
        loc_7f09d4:
        auto call_6_1 = sub_7f0fd8(x19, x20, sp, x21, x22, x23);
        x0 = (int64_t)(call_6_1);
        if (x22 != 0) {
            auto call_7_1 = operator_delete@plt(x22);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x7f0958..0x7f0a44: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[8] @ 0x7f0a44 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return &this->Awards;
        // 0x7f0a44..0x7f0a4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x7f0a4c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->Awards);
        x9 = (int64_t)(this->Awards_end);
        if (x8 != x8_end) {
            x0 = 0;
            do {
                if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)x1)) {
                    x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x38))) + ((int32_t)x0)));
                }
                x8 = (int64_t)((x8 + 64));
            } while (x9 != x8);
            return x0;
        }
        return 0;
        // 0x7f0a4c..0x7f0a88: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x7f0a88 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        x8 = (int64_t)(this->Awards);
        x9 = (int64_t)(this->Awards_end);
        if (x8_end == x8) {
            return 1;
        }
        if (x8 != x9) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x38))) >= 1) {
                    return 0;
                }
                x8 = (int64_t)((x8 + 64));
            } while (x9 != x8);
            return 1;
        }
        return 1;
        // 0x7f0a88..0x7f0ad4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5e9cc8 (36 bytes, 9 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e9cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(32)) {
            return *(int64_t*)((char*)(0x1b8fd07) + (((int64_t)(int32_t)(((int32_t)x0))) << 3));
        }
        return "unknown";
        // 0x5e9cc8..0x5e9cec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5ea29c (780 bytes, 195 instructions, role=helper_d1, classCallers=26)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ea29c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0;
        sub_5ea5a8(&local_48, ((int32_t)(((int32_t)(arg0)))), arg1, ((int32_t)(((int32_t)(arg2)))), arg3);
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((sp + 8));
        x19 = (int64_t)(arg7);
        x21 = (int64_t)(arg6);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg6) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg6);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_5ea4e8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_5ea370;
                goto loc_5ea380;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_5ea370:
            memcpy@plt(x22, x21, x20);
            loc_5ea380:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)((sp + 32));
        if ((((int32_t)(*(uint8_t*)(arg7))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg7) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg7);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg7) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_5ea4ec;
            x19 = (int64_t)(*(int64_t*)((char*)(arg7) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_5ea3fc;
                goto loc_5ea40c;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_15_1);
            loc_5ea3fc:
            memcpy@plt(x21, x19, x20);
            loc_5ea40c:
            *(uint8_t*)((char*)(x21) + x20) = 0;
        }
        sub_d5ef10(&local_48, sp, /* sret_x8= */ &local_38);
        if (((local_20) & 1) == 0) {
            if (((local_8) & 1) != 0) goto loc_5ea4c0;
            loc_5ea430: // loop header
            if (((local_68) & 1) != 0) goto loc_5ea4d0;
            loc_5ea438: // loop header
            if (((local_50) & 1) != 0) {
                loc_5ea440: // loop header
                operator_delete@plt(local_60);
            }
            loc_5ea448: // loop header
            auto call_23_1 = sub_d0ccc8(local_38);
            x0 = (int64_t)(call_23_1);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                    x9 = (int64_t)(excl_25_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_27_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_27_2);
                }
            }
            return x0;
        }
        operator_delete@plt(local_30);
        if (((local_8) & 1) == 0) goto loc_5ea430;
        loc_5ea4c0:
        operator_delete@plt(local_18);
        if (((local_68) & 1) == 0) goto loc_5ea438;
        loc_5ea4d0:
        operator_delete@plt(local_78);
        if (((local_50) & 1) != 0) goto loc_5ea440;
        goto loc_5ea448;
        loc_5ea4e8:
        throw_length_error_0x5ac64c();
        loc_5ea4ec:
        throw_length_error_0x5ac64c();
        // 0x5ea29c..0x5ea5a8: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (3 unwind)
    }

    // helper @ 0x5ea5a8 (380 bytes, 95 instructions, role=helper_d2, classCallers=710)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ea5a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(arg4);
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x2);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_5ea6f8;
            x24 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_5ea644;
                goto loc_5ea654;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_5ea644:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_5ea654:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x23 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg4);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_5ea700;
            x22 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_5ea6c8;
                goto loc_5ea6d8;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x24;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_5ea6c8:
            auto call_16_1 = memcpy@plt(x23, x22, x24);
            x0 = (int64_t)(call_16_1);
            loc_5ea6d8:
            *(uint8_t*)((char*)(x23) + x24) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)x20);
        return x0;
        loc_5ea6f8:
        throw_length_error_0x5ac64c(arg0);
        loc_5ea700:
        throw_length_error_0x5ac64c(x23);
        // 0x5ea5a8..0x5ea724: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x5eafdc (20 bytes, 5 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5eafdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(0x1c5f055) + (((int64_t)(int32_t)(((int32_t)((((int32_t)(arg0)) + 1))))) << 3));
        // 0x5eafdc..0x5eaff0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6bd704 (6152 bytes, 1538 instructions, role=register, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto QuestPrerequisites_registerClass_0x6bd704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_1f = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 14;
        local_19 = 0x7972616d697250;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        std::string sso_18 = "Secondary";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x63697045;
        local_1d = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        x20 = 0x63697045;
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 18;
        local_21 = 100;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                sso_18 = "QuestPriority";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_6bd9a4;
            }
            x0 = (int64_t)(x22);
            loc_6bd9a4:
            operator_delete@plt(x0);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 14;
        local_19 = 0x636972656e6547;
        local_30 = 31;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 116;
        local_28 = 0;
        local_19 = 0x70796745;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "EgyptElder";
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 25972;
        local_19 = 0x61726950;
        local_1f = 0;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "PirateElder";
        local_30 = 4;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 31087;
        local_19 = 0x62776f43;
        local_1f = 0;
        local_30 = 5;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "CowboyElder";
        local_30 = 6;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 25970;
        local_19 = 0x75747546;
        local_1f = 0;
        local_30 = 7;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "FutureElder";
        local_30 = 8;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x6b726144;
        local_1d = 0;
        local_30 = 9;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "DarkElder";
        local_30 = 10;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 104;
        local_28 = 0;
        local_19 = 0x63616542;
        local_30 = 11;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "BeachElder";
        local_30 = 12;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 25959;
        local_19 = (int64_t)(((int32_t)(0x41656349 /* 14.33674f */)));
        local_1f = 0;
        local_30 = 13;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "IceAgeElder";
        local_30 = 14;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x7974694374736f4c;
        local_21 = 0;
        local_30 = 15;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "LostCityElder";
        local_30 = 16;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x7365697468676945;
        local_21 = 0;
        local_30 = 17;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "EightiesElder";
        local_30 = 18;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x6f6e6944;
        local_1d = 0;
        local_30 = 19;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "DinoElder";
        local_30 = 20;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 28274;
        local_19 = 0x65646f4d;
        local_1f = 0;
        local_30 = 21;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "ModernElder";
        local_30 = 22;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "UnlockWorld";
        local_30 = 23;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "PremiumPlant";
        local_30 = 24;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = (int64_t)(((int32_t)x20));
        local_1d = 0;
        local_30 = 25;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 18;
        local_28 = 0;
        local_21 = 100;
        local_30 = 26;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x6c6169726f747554;
        local_21 = 0;
        local_30 = 27;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "DailyPinataHunt";
        local_30 = 28;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x79636e6572727543;
        local_21 = 0;
        local_30 = 29;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "DailyActivities";
        local_30 = 30;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_149_1 = sub_1624024();
        if (call_149_1 != 0) {
            auto call_150_1 = sub_162413c();
            x0 = (int64_t)(call_150_1);
            if (x0 != 0) {
                sso_18 = "QuestSlot";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_6bea64;
            }
            x0 = (int64_t)(x20);
            loc_6bea64:
            operator_delete@plt(x0);
        }
        auto call_162_1 = sub_1624024();
        if (call_162_1 != 0) {
            auto call_163_1 = sub_162413c();
            x0 = (int64_t)(call_163_1);
            if (x0 != 0) {
                sso_18 = "PlantPrerequisite";
                x0->vfunc_5(&sso_18, &PlantPrerequisite_buildSymbols_0x6bef14, 40, 0);
            }
        }
        auto call_166_1 = sub_1624024();
        if (call_166_1 != 0) {
            auto call_167_1 = sub_162413c();
            x0 = (int64_t)(call_167_1);
            if (x0 != 0) {
                sso_18 = "CurrencyPrerequisite";
                x0->vfunc_5(&sso_18, &CurrencyPrerequisite_buildSymbols_0x6bf1b0, 12, 0);
            }
        }
        auto call_170_1 = sub_1624024();
        if (call_170_1 != 0) {
            auto call_171_1 = sub_162413c();
            x0 = (int64_t)(call_171_1);
            if (x0 != 0) {
                sso_18 = "InstallPrerequisite";
                x0->vfunc_5(&sso_18, &InstallPrerequisite_buildSymbols_0x6bf354, 8, 0);
            }
        }
        auto call_174_1 = sub_1624024();
        if (call_174_1 != 0) {
            auto call_175_1 = sub_162413c();
            x0 = (int64_t)(call_175_1);
            if (x0 != 0) {
                sso_18 = "QuestPrerequisites";
                x0->vfunc_5(&sso_18, &QuestPrerequisites_buildSymbols_0x6bf48c, 120, 0);
            }
        }
        auto call_178_1 = sub_1624024();
        if (call_178_1 != 0) {
            auto call_179_1 = sub_162413c();
            x0 = (int64_t)(call_179_1);
            if (x0 != 0) {
                sso_18 = "AwardEntry";
                x0->vfunc_5(&sso_18, &AwardEntry_buildSymbols_0x6bf9b4, 64, 0);
            }
        }
        auto call_182_1 = sub_1624024();
        if (call_182_1 != 0) {
            auto call_183_1 = sub_162413c();
            x0 = (int64_t)(call_183_1);
            if (x0 != 0) {
                sso_18 = "GeneralAwardSet";
                x0->vfunc_5(&sso_18, &GeneralAwardSet_buildSymbols_0x6bfbc4, 32, 0);
            }
        }
        auto call_186_1 = sub_1624024();
        x0 = (int64_t)(call_186_1);
        if (x0 != 0) {
            auto call_187_1 = sub_162413c();
            x0 = (int64_t)(call_187_1);
            if (x0 != 0) {
                sso_18 = "QuestData";
                auto vcall_188_1 = x0->vfunc_5(&sso_18, &QuestData_buildSymbols_0x6bfd0c, 416, 0);
                x0 = (int64_t)(vcall_188_1);
            }
        }
        return x0;
        // 0x6bd704..0x6bef0c: 1538 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 261 basic blocks (42 unwind)
    }

    // helper @ 0x6bef14 (668 bytes, 167 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto PlantPrerequisite_buildSymbols_0x6bef14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_10 = 0;
        local_1 = 0x656d614e;
        local_5 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x6e774f7473754d;
        auto vcall_2_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x766f6241;
        local_5 = 101;
        auto vcall_4_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 25, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x6e756f43;
        local_5 = 116;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 28, vcall_6_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x6576654c;
        local_5 = 108;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 32, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x6bef14..0x6bf1b0: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x6bf1b0 (420 bytes, 105 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto CurrencyPrerequisite_buildSymbols_0x6bf1b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_10 = 0;
        local_1 = 0x736d6547;
        local_5 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x6e696f43;
        local_5 = 115;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x766f6241;
        local_5 = 101;
        auto vcall_4_1 = arg0->vfunc_7(3, 1);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x6bf1b0..0x6bf354: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x6bf354 (312 bytes, 78 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto InstallPrerequisite_buildSymbols_0x6bf354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_10 = 0;
        local_1 = 0x73796144;
        local_5 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x766f6241;
        local_5 = 101;
        auto vcall_2_1 = arg0->vfunc_7(3, 1);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x6bf354..0x6bf48c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x6bf48c (1320 bytes, 330 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto QuestPrerequisites_buildSymbols_0x6bf48c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        std::string sso_40 = "QuestUniqueIDs";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        auto call_0_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 0, call_0_2);
        x22 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "SpineLevelCompletions";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(int64_t*)((char*)(call_4_1) + 0x10) = x22;
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_4_1) = *(__int128*)(&local_0);
        auto call_4_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 24, call_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "PlayerSegments";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_8_1);
        *(int64_t*)((char*)(call_8_1) + 0x10) = x22;
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_8_1) = *(__int128*)(&local_0);
        auto call_8_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 48, call_8_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "PlantOwnership";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_12_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xe) = *(__int128*)((char*)("std::vector<PlantPrerequisite>") + 0xe);
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<PlantPrerequisite>");
        *(uint8_t*)((char*)(call_12_1) + 0x1e) = 0;
        auto call_12_2 = sub_6ca728(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 72, call_12_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "CurrencyOwnership";
        local_20 = 0;
        local_28 = 0;
        local_20 = 40;
        local_40 = 34;
        std::string sso_20 = "CurrencyPrerequisite";
        auto call_16_1 = sub_161b22c(arg0, &sso_20);
        arg0->vfunc_13(arg1, &local_40, 96, call_16_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "InstallDays";
        local_40 = 22;
        local_50 = 0;
        sso_20 = "InstallPrerequisite";
        auto call_20_1 = sub_161b22c(arg0, &sso_20);
        arg0->vfunc_13(arg1, &local_40, 108, call_20_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "SpenderPrerequisite";
        auto vcall_24_1 = arg0->vfunc_7(3, 1);
        auto vcall_24_2 = arg0->vfunc_13(arg1, &sso_40, 116, vcall_24_1);
        x0 = (int64_t)(vcall_24_2);
        return x0;
        // 0x6bf48c..0x6bf9b4: 330 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (9 unwind)
    }

    // helper @ 0x6bf9b4 (528 bytes, 132 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto AwardEntry_buildSymbols_0x6bf9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_8 = 0;
        local_8 = 18;
        local_30 = 0;
        local_21 = 0x65707954;
        local_25 = 0;
        std::string sso_8 = "AwardType";
        auto call_0_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 0, call_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x65707954627553;
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &local_20, 8, vcall_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_25 = 29806;
        local_21 = 0x756f6d41;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_20, 56, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_20) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x6bf9b4..0x6bfbc4: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x6bfbc4 (328 bytes, 82 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto GeneralAwardSet_buildSymbols_0x6bfbc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        local_30 = 0;
        local_20 = 12;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0xf) = *(int64_t*)((char*)("std::vector<AwardEntry>") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<AwardEntry>");
        *(uint8_t*)((char*)(call_0_1) + 0x17) = 0;
        auto call_0_2 = sub_6cac68(arg0, sp);
        auto vcall_0_3 = arg0->vfunc_13(arg1, &local_20, 8, call_0_2);
        x0 = (int64_t)(vcall_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x6bfbc4..0x6bfd0c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x6ca728 (212 bytes, 53 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6ca728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantPrerequisite;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6ca728..0x6ca7fc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6cac68 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cac68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_AwardEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6cac68..0x6cad3c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x7eb17c (68 bytes, 17 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7eb17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        auto call_0_1 = sub_5ba788((arg0 + 16));
        *(int64_t*)(arg0) = &vtable_PlantXPAwardFulfiller;
        return call_0_1;
        // 0x7eb17c..0x7eb1c0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7f0d2c (24 bytes, 6 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f0d2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(arg0)) == 33) ? 2 : ((int32_t)((((int32_t)(arg0)) == 32))));
        // 0x7f0d2c..0x7f0d44: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7f0dd4 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7f0dd4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)((((int64_t)((this->Awards - this->vtable)) >> 6) + 1));
        x9 = (int64_t)(this->vtable);
        x19 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((this->Awards - this->vtable)) >> 6));
        if (((uint64_t)(x8) >> 58) == 0) {
            x9 = (int64_t)((this->Awards_end - x9));
            if ((uint64_t)(((int64_t)(x9) >> 6)) <= (uint64_t)(0x1fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 5)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 5)));
                if (x25 == 0) goto loc_7f0f9c;
                if (((uint64_t)(x25) >> 58) == 0) goto loc_7f0e80;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3ffffffffffffff;
            loc_7f0e80:
            auto call_6_1 = operator_new@plt((x25 << 6));
            x20 = (int64_t)(call_6_1);
            loc_7f0e8c: // loop header
            auto call_7_1 = sub_5ba788((x20 + (x24 << 6)), arg1);
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)((x20 + (x25 << 6)));
            x9 = (int64_t)(((x20 + (x24 << 6)) + 64));
            x10 = (int64_t)(this->Awards);
            x22 = (int64_t)((x20 + (x24 << 6)));
            x23 = (int64_t)(this->vtable);
            if (x10 != x23) {
                x11 = (int64_t)(((x24 - 1) - ((uint64_t)(((x10 - 64) - x23)) >> 6)));
                x12 = (int64_t)(((x20 + (x24 << 6)) - 32));
                do {
                    *(int32_t*)((char*)(x12) - 0x20) = ((int32_t)(*(int32_t*)((x10 - 0x40))));
                    *(int64_t*)((char*)(x12) - 0x8) = *(int64_t*)((char*)((x10 - 0x40)) + 0x18);
                    *(__int128*)((char*)(x12) - 0x18) = *(__int128*)((char*)((x10 - 0x40)) + 0x8);
                    *(int64_t*)((char*)((x10 - 0x40)) + 0x8) = 0;
                    *(int64_t*)((char*)((x10 - 0x40)) + 0x10) = 0;
                    *(int64_t*)((char*)((x10 - 0x40)) + 0x18) = 0;
                    *(int64_t*)((char*)(x12) + 0x10) = *(int64_t*)((char*)((x10 - 0x40)) + 0x30);
                    *(__int128*)(x12) = *(__int128*)((char*)((x10 - 0x40)) + 0x20);
                    *(int64_t*)((char*)((x10 - 0x40)) + 0x28) = 0;
                    *(int64_t*)((char*)((x10 - 0x40)) + 0x30) = 0;
                    *(int64_t*)((char*)((x10 - 0x40)) + 0x20) = 0;
                    *(int32_t*)((char*)(x12) + 0x18) = ((int32_t)(*(int32_t*)((char*)((x10 - 0x40)) + 0x38)));
                    x10 = (int64_t)((x10 - 0x40));
                    x12 = (int64_t)((x12 - 64));
                } while (x23 != x10);
                x21 = (int64_t)(this->vtable);
                x22 = (int64_t)((x20 + (x11 << 6)));
                x23 = (int64_t)(this->Awards);
                goto loc_7f0f24;
            }
            x21 = (int64_t)(x23);
            loc_7f0f24:
            this->vtable = x22;
            this->Awards = x9;
            this->Awards_end = x8;
            if (x23 != x21) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x20))) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x10));
                        x0 = (int64_t)(call_14_1);
                    }
                    x19 = (int64_t)((x23 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x38))) & 1) != 0) {
                        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x28));
                        x0 = (int64_t)(call_16_1);
                    }
                    x23 = (int64_t)(x19);
                } while (x21 != x23);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(this);
        loc_7f0f9c:
        x20 = 0;
        goto loc_7f0e8c;
        // 0x7f0dd4..0x7f0fd8: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x7f0fd8 (2152 bytes, 538 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f0fd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_0 = 0, local_14 = 0, local_18 = 0, local_1f = 0, local_28 = 0, local_2f = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(arg4);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(arg5);
        x25 = (int64_t)(arg2);
        if ((uint64_t)(x19) < (uint64_t)(2)) {
            loc_7f1024: // loop header
            return x0;
        }
        if ((nzcv & 4u) != 0u) {
            x24 = (int64_t)((arg1 - 0x40));
            x28 = (int64_t)(*(int32_t*)(arg0));
            if (((int32_t)(*(int32_t*)(x24))) >= ((int32_t)(x28))) goto loc_7f1024;
            local_2f = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            local_28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x9));
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            local_14 = (int64_t)(((int32_t)(*(uint8_t*)((arg0 + 0x20)))));
            local_1f = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            local_18 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x21));
            *(int64_t*)((arg0 + 0x20)) = 0;
            local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
            local_0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))));
            *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)((char*)(arg1) - 0x40)));
            *(uint16_t*)((arg0 + 0x8)) = 0;
            sub_5c4644((arg0 + 0x8), 0);
            *(int64_t*)((char*)((arg0 + 0x8)) + 0x10) = *(int64_t*)((char*)((arg1 - 56)) + 0x10);
            *(__int128*)((arg0 + 0x8)) = *(__int128*)((arg1 - 56));
            *(int64_t*)((char*)((arg1 - 56)) + 0x8) = 0;
            *(int64_t*)((char*)((arg1 - 56)) + 0x10) = 0;
            *(int64_t*)((arg1 - 56)) = 0;
            x19 = (int64_t)((arg0 + 0x20));
            x20 = (int64_t)((arg1 - 56));
            x25 = (int64_t)(*(uint8_t*)((arg0 + 0x8)));
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) goto loc_7f15dc;
            *(uint16_t*)(x19) = 0;
            goto loc_7f15e8;
        }
        if (arg3 > 0) {
            x0 = (int64_t)(arg0);
            x1 = (int64_t)((arg0 + (((uint64_t)(arg3) >> 1) << 6)));
            x2 = (int64_t)(arg2);
            x3 = (int64_t)(((uint64_t)(arg3) >> 1));
            x4 = (int64_t)(arg4);
            x24 = (int64_t)(((uint64_t)(arg3) >> 1));
            x26 = (int64_t)((arg0 + (((uint64_t)(arg3) >> 1) << 6)));
            if (arg3 <= arg5) goto loc_7f1388;
            sub_7f0fd8(x0, x1, x2, x3, x4, arg5);
            sub_7f0fd8(x26, arg1, arg2, (arg3 - x24), arg4, arg5);
            auto call_9_3 = sub_7f1e58(arg0, x26, arg1, arg2, x24, (arg3 - x24), arg4);
            x0 = (int64_t)(call_9_3);
            goto loc_7f1024;
        }
        if (arg0 == arg1) goto loc_7f1024;
        x8 = (int64_t)((arg0 + 64));
        if (x8 == arg1) goto loc_7f1024;
        x23 = (int64_t)(arg0);
        x26 = 0;
        do {
            local_2f = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            local_28 = (int64_t)(*(int64_t*)((char*)(x8) + 0x9));
            *(int64_t*)((char*)(x23) + 0x48) = 0;
            *(int64_t*)((char*)(x23) + 0x50) = 0;
            *(int64_t*)((char*)(x23) + 0x58) = 0;
            local_1f = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
            local_8 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x23) + 0x60))));
            local_18 = (int64_t)(*(int64_t*)((char*)(x8) + 0x21));
            *(int64_t*)((char*)(x23) + 0x70) = 0;
            local_14 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x78))));
            *(int64_t*)((char*)(x23) + 0x60) = 0;
            *(int64_t*)((char*)(x23) + 0x68) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x70));
            int64_t prev_x23_13 = x23;
            x23 = (int64_t)(x8);
            x24 = (int64_t)(*(int64_t*)((char*)(prev_x23_13) + 0x58));
            x25 = (int64_t)(*(int32_t*)(x8));
            x28 = (int64_t)(*(uint8_t*)((char*)(prev_x23_13) + 0x48));
            if (x23 != arg0) {
                x20 = (int64_t)(x26);
                do {
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + x20));
                    if (((int32_t)x25) >= ((int32_t)(x9))) goto loc_7f12d8;
                    *(int32_t*)((char*)(((arg0 + x20) + 0x48)) - 0x8) = ((int32_t)x9);
                    x8 = (int64_t)((arg0 + x20));
                    x19 = (int64_t)(((arg0 + x20) + 0x48));
                    if ((((int32_t)(*(uint8_t*)((x8 + 0x48)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x8) + 0x49) = 0;
                        *(uint8_t*)(x19) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x8) + 0x58)) = 0;
                        *(int64_t*)((char*)(x8) + 0x50) = 0;
                    }
                    sub_5c4644(x19, 0);
                    *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)((arg0 + x20)) + 0x18);
                    *(__int128*)(x19) = *(__int128*)((char*)((arg0 + x20)) + 0x8);
                    *(int64_t*)((char*)((arg0 + x20)) + 0x8) = 0;
                    *(int64_t*)((char*)((arg0 + x20)) + 0x18) = 0;
                    *(int64_t*)((char*)(((arg0 + x20) + 0x60)) - 0x50) = 0;
                    x8 = (int64_t)((arg0 + x20));
                    x19 = (int64_t)(((arg0 + x20) + 0x60));
                    if ((((int32_t)(*(uint8_t*)((x8 + 0x60)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x8) + 0x61) = 0;
                        *(uint8_t*)(x19) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x8) + 0x70)) = 0;
                        *(int64_t*)((char*)(x8) + 0x68) = 0;
                    }
                    sub_5c4644(x19, 0);
                    *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)((arg0 + x20)) + 0x30);
                    *(__int128*)(x19) = *(__int128*)((char*)((arg0 + x20)) + 0x20);
                    *(int64_t*)((char*)((arg0 + x20)) + 0x20) = 0;
                    *(int64_t*)((char*)((arg0 + x20)) + 0x28) = 0;
                    *(int64_t*)((char*)((arg0 + x20)) + 0x30) = 0;
                    *(int32_t*)((char*)((arg0 + x20)) + 0x78) = ((int32_t)(*(int32_t*)((char*)((arg0 + x20)) + 0x38)));
                    x20 = (int64_t)((x20 - 64));
                } while (x20 != -64);
                x19 = (int64_t)(arg0);
                goto loc_7f12e0;
            }
            x19 = (int64_t)(arg0);
            loc_7f12e4:
            *(int32_t*)(x19) = ((int32_t)x25);
            x0 = (int64_t)((x19 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                *(uint16_t*)(x0) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x18)) = 0;
                *(int64_t*)((char*)(x19) + 0x10) = 0;
            }
            sub_5c4644(x0, 0);
            *(uint8_t*)((char*)(x19) + 0x8) = ((int32_t)x28);
            *(int64_t*)((char*)(x19) + 0x10) = local_2f;
            *(int64_t*)((char*)(x19) + 0x18) = x24;
            *(int64_t*)((char*)(x19) + 0x9) = local_28;
            local_2f = 0;
            local_28 = 0;
            x0 = (int64_t)((x19 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                *(uint16_t*)(x0) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x30)) = 0;
                *(int64_t*)((char*)(x19) + 0x28) = 0;
            }
            auto call_33_1 = sub_5c4644(x0, 0);
            *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)(local_8));
            *(int64_t*)((char*)(x19) + 0x28) = local_1f;
            *(int64_t*)((char*)(x19) + 0x30) = x20;
            *(int64_t*)((char*)(x19) + 0x21) = local_18;
            *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)(local_14));
            x0 = (int64_t)(call_33_1);
            x8 = (int64_t)((x23 + 64));
            x26 = (int64_t)((x26 + 64));
        } while (x8 != arg1);
        goto loc_7f1024;
        loc_7f12d8:
        x19 = (int64_t)(((arg0 + x20) + 64));
        loc_7f12e0:
        goto loc_7f12e4;
        loc_7f1388:
        sub_7f1840();
        auto call_35_2 = sub_7f1840(x26, arg1, arg2, (arg3 - x24), (arg4 + (x24 << 6)));
        x0 = (int64_t)(call_35_2);
        x22 = (int64_t)((arg0 + 56));
        x23 = (int64_t)((arg4 + (x24 << 6)));
        int64_t prev_x24_35 = x24;
        x24 = (int64_t)((arg4 + (arg3 << 6)));
        x25 = (int64_t)((arg4 + (prev_x24_35 << 6)));
        x26 = (int64_t)(arg4);
        loc_7f13b8: // loop header
        if (x25 != x24) {
            x8 = (int64_t)(*(int32_t*)(x25));
            x9 = (int64_t)(*(int32_t*)(x26));
            x21 = (int64_t)(x22);
            if (((int32_t)(x8)) < ((int32_t)(x9))) {
                *(int32_t*)((char*)((x21 - 0x30)) - 0x8) = ((int32_t)x8);
                x21 = (int64_t)((x21 - 0x30));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_7f13fc;
                *(uint16_t*)((char*)(x22) - 0x30) = 0;
                goto loc_7f1408;
            }
            *(int32_t*)((char*)((x21 - 0x30)) - 0x8) = ((int32_t)x9);
            x21 = (int64_t)((x21 - 0x30));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                *(uint16_t*)((char*)(x22) - 0x30) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x22) - 0x20)) = 0;
                *(int64_t*)((char*)(x22) - 0x28) = 0;
            }
            sub_5c4644(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((x26 + 8)) + 0x10);
            *(__int128*)(x21) = *(__int128*)((x26 + 8));
            *(int64_t*)((char*)((x26 + 8)) + 0x8) = 0;
            *(int64_t*)((char*)((x26 + 8)) + 0x10) = 0;
            *(int64_t*)((x26 + 8)) = 0;
            x21 = (int64_t)((x22 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                *(uint16_t*)((char*)(x22) - 0x18) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x22) - 0x8)) = 0;
                *(int64_t*)((char*)(x22) - 0x10) = 0;
            }
            auto call_51_1 = sub_5c4644(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((x26 + 32)) + 0x10);
            *(__int128*)(x21) = *(__int128*)((x26 + 32));
            *(int64_t*)((char*)((x26 + 32)) + 0x8) = 0;
            *(int64_t*)((char*)((x26 + 32)) + 0x10) = 0;
            *(int64_t*)((x26 + 32)) = 0;
            x0 = (int64_t)(call_51_1);
            x8 = (int64_t)(*(int32_t*)((char*)(x26) + 0x38));
            x26 = (int64_t)((x26 + 64));
            loc_7f1508:
            *(int32_t*)(x22) = ((int32_t)x8);
            x22 = (int64_t)((x22 + 64));
            if (x26 != x23) goto loc_7f13b8;
            if (x25 == x24) goto loc_7f1780;
            x23 = 0;
            do {
                *(int32_t*)((char*)((x22 + x23)) - 0x38) = ((int32_t)(*(int32_t*)((x25 + x23))));
                x8 = (int64_t)((x22 + x23));
                x21 = (int64_t)(((x22 + x23) - 0x30));
                x26 = (int64_t)((x25 + x23));
                if ((((int32_t)(*(uint8_t*)((x8 - 0x30)))) & 1) == 0) {
                    *(uint16_t*)((char*)(x8) - 0x30) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x8) - 0x20)) = 0;
                    *(int64_t*)((char*)(x8) - 0x28) = 0;
                }
                sub_5c4644(x21, 0);
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x26) + 0x18);
                *(__int128*)(x21) = *(__int128*)((char*)(x26) + 0x8);
                *(int64_t*)((char*)(x26) + 0x10) = 0;
                *(int64_t*)((char*)(x26) + 0x18) = 0;
                *(int64_t*)((char*)(x26) + 0x8) = 0;
                x8 = (int64_t)((x22 + x23));
                x21 = (int64_t)(((x22 + x23) - 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                    *(uint16_t*)((char*)(x8) - 0x18) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x8) - 0x8)) = 0;
                    *(int64_t*)((char*)(x8) - 0x10) = 0;
                }
                auto call_61_1 = sub_5c4644(x21, 0);
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x26) + 0x30);
                *(__int128*)(x21) = *(__int128*)((char*)(x26) + 0x20);
                *(int64_t*)((char*)(x26) + 0x28) = 0;
                *(int64_t*)((char*)(x26) + 0x30) = 0;
                *(int64_t*)((char*)(x26) + 0x20) = 0;
                *(int32_t*)((char*)(x22) + x23) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x38)));
                x0 = (int64_t)(call_61_1);
                x23 = (int64_t)((x23 + 64));
            } while ((x26 + 64) != x24);
            goto loc_7f1780;
        }
        if (x26 != x23) {
            x24 = 0;
            do {
                *(int32_t*)((char*)(((x22 + x24) - 0x30)) - 0x8) = ((int32_t)(*(int32_t*)((x26 + x24))));
                x8 = (int64_t)((x22 + x24));
                x21 = (int64_t)(((x22 + x24) - 0x30));
                x25 = (int64_t)((x26 + x24));
                if ((((int32_t)(*(uint8_t*)((x8 - 0x30)))) & 1) == 0) {
                    *(uint8_t*)((char*)(x8) - 0x2f) = 0;
                    *(uint8_t*)(x21) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x8) - 0x20)) = 0;
                    *(int64_t*)((char*)(x8) - 0x28) = 0;
                }
                sub_5c4644(x21, 0);
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x25) + 0x18);
                *(__int128*)(x21) = *(__int128*)((char*)(x25) + 0x8);
                *(int64_t*)((char*)(x25) + 0x10) = 0;
                *(int64_t*)((char*)(x25) + 0x18) = 0;
                *(int64_t*)((char*)(x25) + 0x8) = 0;
                x8 = (int64_t)((x22 + x24));
                x21 = (int64_t)(((x22 + x24) - 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                    *(uint8_t*)((char*)(x8) - 0x17) = 0;
                    *(uint8_t*)(x21) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x8) - 0x8)) = 0;
                    *(int64_t*)((char*)(x8) - 0x10) = 0;
                }
                auto call_79_1 = sub_5c4644(x21, 0);
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x25) + 0x30);
                *(__int128*)(x21) = *(__int128*)((char*)(x25) + 0x20);
                *(int64_t*)((char*)(x25) + 0x28) = 0;
                *(int64_t*)((char*)(x25) + 0x30) = 0;
                *(int64_t*)((char*)(x25) + 0x20) = 0;
                *(int32_t*)((char*)(x22) + x24) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x38)));
                x0 = (int64_t)(call_79_1);
                x24 = (int64_t)((x24 + 64));
            } while ((x25 + 64) != x23);
        }
        loc_7f1780:
        if (arg3 == 0) goto loc_7f1024;
        if (arg4 == 0) goto loc_7f1024;
        x20 = (int64_t)((arg4 + 24));
        do {
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) {
                auto call_84_1 = operator_delete@plt(*(int64_t*)((char*)(x20) + 0x18));
                x0 = (int64_t)(call_84_1);
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x10))) & 1) != 0) {
                auto call_86_1 = operator_delete@plt(*(int64_t*)(x20));
                x0 = (int64_t)(call_86_1);
            }
            x19 = (int64_t)((x19 - 1));
            x20 = (int64_t)((x20 + 64));
        } while (x19 != 0);
        goto loc_7f1024;
        loc_7f13fc:
        *(uint8_t*)(*(int64_t*)((char*)(x22) - 0x20)) = 0;
        *(int64_t*)((char*)(x22) - 0x28) = 0;
        loc_7f1408:
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((x25 + 8)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((x25 + 8));
        *(int64_t*)((char*)((x25 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x25 + 8)) + 0x10) = 0;
        *(int64_t*)((x25 + 8)) = 0;
        x21 = (int64_t)((x22 - 0x18));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)((char*)(x22) - 0x18) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x22) - 0x8)) = 0;
            *(int64_t*)((char*)(x22) - 0x10) = 0;
        }
        auto call_49_1 = sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((x25 + 32)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((x25 + 32));
        *(int64_t*)((char*)((x25 + 32)) + 0x8) = 0;
        *(int64_t*)((char*)((x25 + 32)) + 0x10) = 0;
        *(int64_t*)((x25 + 32)) = 0;
        x0 = (int64_t)(call_49_1);
        x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x38));
        x25 = (int64_t)((x25 + 64));
        goto loc_7f1508;
        loc_7f15dc:
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x30)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        loc_7f15e8:
        sub_5c4644(x19, 0);
        *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)((arg1 - 32)) + 0x10);
        *(__int128*)(x19) = *(__int128*)((arg1 - 32));
        *(int64_t*)((char*)((arg1 - 32)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 - 32)) + 0x10) = 0;
        *(int64_t*)((arg1 - 32)) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) - 0x8)));
        *(int32_t*)((char*)(arg1) - 0x40) = ((int32_t)x28);
        x23 = (int64_t)((arg1 - 32));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) - 0x38))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) - 0x28)) = 0;
            *(int64_t*)((char*)(arg1) - 0x30) = 0;
        }
        sub_5c4644(x20, 0);
        *(uint8_t*)((char*)(arg1) - 0x38) = ((int32_t)x25);
        *(int64_t*)((char*)(x24) + 0x10) = local_2f;
        *(int64_t*)((char*)(x24) + 0x9) = local_28;
        *(int64_t*)((char*)(arg1) - 0x28) = x26;
        local_2f = 0;
        local_28 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) - 0x20))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) - 0x10)) = 0;
            *(int64_t*)((char*)(arg1) - 0x18) = 0;
        }
        auto call_70_1 = sub_5c4644(x23, 0);
        *(uint8_t*)((char*)(arg1) - 0x20) = ((int32_t)(local_14));
        *(int64_t*)((char*)(x24) + 0x28) = local_1f;
        *(int64_t*)((char*)(x24) + 0x21) = local_18;
        *(int64_t*)((char*)(arg1) - 0x10) = local_8;
        *(int32_t*)((char*)(arg1) - 0x8) = ((int32_t)(local_0));
        x0 = (int64_t)(call_70_1);
        goto loc_7f1024;
        // 0x7f0fd8..0x7f1840: 538 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 97 basic blocks (1 unwind)
    }

    // helper @ 0x7f1840 (1560 bytes, 390 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f1840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg4);
        x21 = (int64_t)(arg0);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(arg3);
        if (x24 != 0) {
            if (arg3 != 2) {
                if (arg3 != 1) goto loc_7f1954;
                *(int32_t*)(arg4) = ((int32_t)(*(int32_t*)(arg0)));
                *(int64_t*)((char*)(arg4) + 0x18) = *(int64_t*)((char*)(arg0) + 0x18);
                *(__int128*)((char*)(arg4) + 0x8) = *(__int128*)((char*)(arg0) + 0x8);
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                *(int64_t*)((char*)(arg0) + 0x18) = 0;
                *(int64_t*)((char*)(arg4) + 0x30) = *(int64_t*)((char*)(arg0) + 0x30);
                *(__int128*)((char*)(arg4) + 0x20) = *(__int128*)((char*)(arg0) + 0x20);
                *(int64_t*)((char*)(arg0) + 0x28) = 0;
                *(int64_t*)((char*)(arg0) + 0x30) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                *(int32_t*)((char*)(arg4) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)));
                goto loc_7f1c64;
            }
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) - 0x40));
            x9 = (int64_t)(*(int32_t*)(arg0));
            if (((int32_t)(x8)) < ((int32_t)(x9))) {
                *(int32_t*)(arg4) = ((int32_t)x8);
                *(int64_t*)((char*)(arg4) + 0x18) = *(int64_t*)((char*)(arg1) - 0x28);
                *(__int128*)((char*)(arg4) + 0x8) = *(__int128*)((char*)(arg1) - 0x38);
                *(int64_t*)((char*)(arg1) - 0x30) = 0;
                *(int64_t*)((char*)(arg1) - 0x28) = 0;
                *(int64_t*)((char*)(arg1) - 0x38) = 0;
                *(int64_t*)((char*)(arg4) + 0x30) = *(int64_t*)((char*)(arg1) - 0x10);
                *(__int128*)((char*)(arg4) + 0x20) = *(__int128*)((char*)(arg1) - 0x20);
                *(int64_t*)((char*)(arg1) - 0x18) = 0;
                *(int64_t*)((char*)(arg1) - 0x10) = 0;
                *(int64_t*)((char*)(arg1) - 0x20) = 0;
                *(int32_t*)((char*)(arg4) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) - 0x8)));
                *(int32_t*)((char*)(arg4) + 0x40) = ((int32_t)(*(int32_t*)(arg0)));
                *(int64_t*)((char*)(arg4) + 0x58) = *(int64_t*)((char*)(arg0) + 0x18);
                *(__int128*)((char*)(arg4) + 0x48) = *(__int128*)((char*)(arg0) + 0x8);
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                *(int64_t*)((char*)(arg0) + 0x18) = 0;
                *(int64_t*)((char*)(arg4) + 0x70) = *(int64_t*)((char*)(arg0) + 0x30);
                *(__int128*)((char*)(arg4) + 0x60) = *(__int128*)((char*)(arg0) + 0x20);
                *(int64_t*)((char*)(arg0) + 0x28) = 0;
                *(int64_t*)((char*)(arg0) + 0x30) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x38));
            } else {
                *(int32_t*)(arg4) = ((int32_t)x9);
                *(int64_t*)((char*)(arg4) + 0x18) = *(int64_t*)((char*)(arg0) + 0x18);
                *(__int128*)((char*)(arg4) + 0x8) = *(__int128*)((char*)(arg0) + 0x8);
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                *(int64_t*)((char*)(arg0) + 0x18) = 0;
                *(int64_t*)((char*)(arg4) + 0x30) = *(int64_t*)((char*)(arg0) + 0x30);
                *(__int128*)((char*)(arg4) + 0x20) = *(__int128*)((char*)(arg0) + 0x20);
                *(int64_t*)((char*)(arg0) + 0x28) = 0;
                *(int64_t*)((char*)(arg0) + 0x30) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                *(int32_t*)((char*)(arg4) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)));
                *(int32_t*)((char*)(arg4) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) - 0x40)));
                *(int64_t*)((char*)(arg4) + 0x58) = *(int64_t*)((char*)(arg1) - 0x28);
                *(__int128*)((char*)(arg4) + 0x48) = *(__int128*)((char*)(arg1) - 0x38);
                *(int64_t*)((char*)(arg1) - 0x30) = 0;
                *(int64_t*)((char*)(arg1) - 0x28) = 0;
                *(int64_t*)((char*)(arg1) - 0x38) = 0;
                *(int64_t*)((char*)(arg4) + 0x70) = *(int64_t*)((char*)(arg1) - 0x10);
                *(__int128*)((char*)(arg4) + 0x60) = *(__int128*)((char*)(arg1) - 0x20);
                *(int64_t*)((char*)(arg1) - 0x18) = 0;
                *(int64_t*)((char*)(arg1) - 0x10) = 0;
                *(int64_t*)((char*)(arg1) - 0x20) = 0;
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) - 0x8));
            }
            *(int32_t*)((char*)(arg4) + 0x78) = ((int32_t)x8);
        }
        loc_7f1c64: // loop header
        return x0;
        loc_7f1954:
        if (arg3 <= 8) {
            if (arg0 != arg1) {
                *(int32_t*)(arg4) = ((int32_t)(*(int32_t*)(arg0)));
                *(int64_t*)((char*)(arg4) + 0x18) = *(int64_t*)((char*)(arg0) + 0x18);
                *(__int128*)((char*)(arg4) + 0x8) = *(__int128*)((char*)(arg0) + 0x8);
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                *(int64_t*)((char*)(arg0) + 0x18) = 0;
                *(int64_t*)((char*)(arg4) + 0x30) = *(int64_t*)((char*)(arg0) + 0x30);
                *(__int128*)((char*)(arg4) + 0x20) = *(__int128*)((char*)(arg0) + 0x20);
                *(int64_t*)((char*)(arg0) + 0x28) = 0;
                *(int64_t*)((char*)(arg0) + 0x30) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                *(int32_t*)((char*)(arg4) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)));
                x9 = (int64_t)((arg0 + 64));
                if (x9 != arg1) {
                    x8 = (int64_t)(arg4);
                    x24 = 0;
                    x25 = (int64_t)((arg4 + 8));
                    x26 = (int64_t)(arg4);
                    do {
                        bool cond_10 = (((int32_t)(*(int32_t*)(x9))) >= ((int32_t)(*(int32_t*)(x26))));
                        int64_t prev_x9_10 = x9;
                        x9 = (int64_t)(*(int32_t*)(x26));
                        x10 = (int64_t)(*(int32_t*)(prev_x9_10));
                        x26 = (int64_t)((x26 + 0x40));
                        x27 = (int64_t)(prev_x9_10);
                        if (!cond_10) {
                            *(int32_t*)((char*)(x8) + 0x40) = ((int32_t)x9);
                            *(int64_t*)((char*)(x8) + 0x8) = 0;
                            *(int64_t*)((char*)(x8) + 0x10) = 0;
                            *(int64_t*)((char*)(x8) + 0x58) = *(int64_t*)((char*)(x8) + 0x18);
                            *(__int128*)((char*)(x8) + 0x48) = *(__int128*)((char*)(x8) + 0x8);
                            *(int64_t*)((char*)(x8) + 0x18) = 0;
                            *(int64_t*)((char*)(x8) + 0x20) = 0;
                            *(int64_t*)((char*)(x8) + 0x70) = *(int64_t*)((char*)(x8) + 0x30);
                            *(int64_t*)((char*)(x8) + 0x28) = 0;
                            *(int64_t*)((char*)(x8) + 0x30) = 0;
                            *(__int128*)((char*)(x8) + 0x60) = *(__int128*)((char*)(x8) + 0x20);
                            *(int32_t*)((char*)(x8) + 0x78) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x38)));
                            if (x8 != arg4) {
                                x23 = (int64_t)(x24);
                                do {
                                    x8 = (int64_t)(*(int32_t*)((char*)((arg4 + x23)) - 0x40));
                                    x22 = (int64_t)((arg4 + x23));
                                    if (((int32_t)(*(int32_t*)(x27))) >= ((int32_t)(x8))) goto loc_7f1b2c;
                                    *(int32_t*)((char*)(arg4) + x23) = ((int32_t)x8);
                                    x22 = (int64_t)((x22 + 0x8));
                                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                                        *(uint8_t*)((char*)((arg4 + x23)) + 0x9) = 0;
                                        *(uint8_t*)(x22) = 0;
                                    } else {
                                        *(uint8_t*)(*(int64_t*)((char*)((arg4 + x23)) + 0x18)) = 0;
                                        *(int64_t*)((char*)((arg4 + x23)) + 0x10) = 0;
                                    }
                                    sub_5c4644(x22, 0);
                                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg4 + x23)) - 0x28);
                                    *(__int128*)(x22) = *(__int128*)((char*)((arg4 + x23)) - 0x38);
                                    *(int64_t*)((char*)((arg4 + x23)) - 0x38) = 0;
                                    *(int64_t*)((char*)((arg4 + x23)) - 0x28) = 0;
                                    *(int64_t*)((char*)(((arg4 + x23) + 0x20)) - 0x50) = 0;
                                    x8 = (int64_t)((arg4 + x23));
                                    x22 = (int64_t)(((arg4 + x23) + 0x20));
                                    if ((((int32_t)(*(uint8_t*)((x8 + 0x20)))) & 1) == 0) {
                                        *(uint8_t*)((char*)(x8) + 0x21) = 0;
                                        *(uint8_t*)(x22) = 0;
                                    } else {
                                        *(uint8_t*)(*(int64_t*)((char*)(x8) + 0x30)) = 0;
                                        *(int64_t*)((char*)(x8) + 0x28) = 0;
                                    }
                                    sub_5c4644(x22, 0);
                                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg4 + x23)) - 0x10);
                                    *(__int128*)(x22) = *(__int128*)((char*)((arg4 + x23)) - 0x20);
                                    *(int64_t*)((char*)((arg4 + x23)) - 0x20) = 0;
                                    *(int64_t*)((char*)((arg4 + x23)) - 0x18) = 0;
                                    *(int64_t*)((char*)((arg4 + x23)) - 0x10) = 0;
                                    *(int32_t*)((char*)((arg4 + x23)) + 0x38) = ((int32_t)(*(int32_t*)((char*)((arg4 + x23)) - 0x8)));
                                    x23 = (int64_t)((x23 - 64));
                                } while (x23 != 0);
                            }
                            x22 = (int64_t)(arg4);
                            x23 = (int64_t)(x25);
                            goto loc_7f1b30;
                        }
                        *(int32_t*)((char*)(x8) + 0x40) = ((int32_t)x10);
                        *(int64_t*)((char*)(x8) + 0x58) = *(int64_t*)((char*)(x21) + 0x58);
                        *(__int128*)((char*)(x8) + 0x48) = *(__int128*)((char*)(x21) + 0x48);
                        *(int64_t*)((char*)(x21) + 0x50) = 0;
                        *(int64_t*)((char*)(x21) + 0x58) = 0;
                        *(int64_t*)((char*)(x21) + 0x48) = 0;
                        *(int64_t*)((char*)(x8) + 0x70) = *(int64_t*)((char*)(x21) + 0x70);
                        *(__int128*)((char*)(x8) + 0x60) = *(__int128*)((char*)(x21) + 0x60);
                        *(int64_t*)((char*)(x21) + 0x68) = 0;
                        *(int64_t*)((char*)(x21) + 0x70) = 0;
                        *(int64_t*)((char*)(x21) + 0x60) = 0;
                        *(int32_t*)((char*)(x8) + 0x78) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x78)));
                        loc_7f1bcc:
                        x8 = (int64_t)(x26);
                        x9 = (int64_t)((x27 + 64));
                        x21 = (int64_t)(x27);
                        x24 = (int64_t)((x24 + 64));
                    } while (x9 != arg1);
                }
            }
            goto loc_7f1c64;
        }
        sub_7f0fd8(arg0, (arg0 + (((uint64_t)(arg3) >> 1) << 6)), arg2, ((uint64_t)(arg3) >> 1), arg4, ((uint64_t)(arg3) >> 1));
        auto call_36_2 = sub_7f0fd8((arg0 + (((uint64_t)(arg3) >> 1) << 6)), arg1, arg2, (arg3 - ((uint64_t)(arg3) >> 1)), (arg4 + (((uint64_t)(arg3) >> 1) << 6)), (arg3 - ((uint64_t)(arg3) >> 1)));
        x0 = (int64_t)(call_36_2);
        x22 = (int64_t)((arg0 + (((uint64_t)(arg3) >> 1) << 6)));
        if (((uint64_t)(arg3) >> 1) != 0) {
            x8 = (int64_t)(x22);
            do {
                if (x8 == arg1) goto loc_7f1de0;
                x9 = (int64_t)(*(int32_t*)(x8));
                x10 = (int64_t)(*(int32_t*)(x21));
                if (((int32_t)(x9)) < ((int32_t)(x10))) {
                    *(int32_t*)(x19) = ((int32_t)x9);
                    *(int64_t*)((char*)(x19) + 0x18) = *(int64_t*)((char*)(x8) + 0x18);
                    *(__int128*)((char*)(x19) + 0x8) = *(__int128*)((char*)(x8) + 0x8);
                    *(int64_t*)((char*)(x8) + 0x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)((char*)(x8) + 0x18) = 0;
                    *(int64_t*)((char*)(x19) + 0x30) = *(int64_t*)((char*)(x8) + 0x30);
                    *(__int128*)((char*)(x19) + 0x20) = *(__int128*)((char*)(x8) + 0x20);
                    *(int64_t*)((char*)(x8) + 0x28) = 0;
                    *(int64_t*)((char*)(x8) + 0x30) = 0;
                    *(int64_t*)((char*)(x8) + 0x20) = 0;
                    int64_t prev_x8_40 = x8;
                    x8 = (int64_t)((x8 + 64));
                    x9 = (int64_t)(prev_x8_40);
                } else {
                    *(int32_t*)(x19) = ((int32_t)x10);
                    *(int64_t*)((char*)(x19) + 0x18) = *(int64_t*)((char*)(x21) + 0x18);
                    *(__int128*)((char*)(x19) + 0x8) = *(__int128*)((char*)(x21) + 0x8);
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)((char*)(x21) + 0x18) = 0;
                    *(int64_t*)((char*)(x19) + 0x30) = *(int64_t*)((char*)(x21) + 0x30);
                    *(__int128*)((char*)(x19) + 0x20) = *(__int128*)((char*)(x21) + 0x20);
                    *(int64_t*)((char*)(x21) + 0x28) = 0;
                    *(int64_t*)((char*)(x21) + 0x30) = 0;
                    *(int64_t*)((char*)(x21) + 0x20) = 0;
                    x9 = (int64_t)(x21);
                    x21 = (int64_t)((x21 + 64));
                }
                *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x38)));
                x19 = (int64_t)((x19 + 64));
            } while (x21 != x22);
            goto loc_7f1d84;
        }
        x8 = (int64_t)(x22);
        loc_7f1d84:
        if (x8 == arg1) goto loc_7f1c64;
        do {
            *(int32_t*)(x19) = ((int32_t)(*(int32_t*)(x8)));
            *(int64_t*)((char*)(x19) + 0x18) = *(int64_t*)((char*)(x8) + 0x18);
            *(__int128*)((char*)(x19) + 0x8) = *(__int128*)((char*)(x8) + 0x8);
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)((char*)(x8) + 0x18) = 0;
            *(int64_t*)((char*)(x19) + 0x30) = *(int64_t*)((char*)(x8) + 0x30);
            *(__int128*)((char*)(x19) + 0x20) = *(__int128*)((char*)(x8) + 0x20);
            *(int64_t*)((char*)(x8) + 0x28) = 0;
            *(int64_t*)((char*)(x8) + 0x30) = 0;
            *(int64_t*)((char*)(x8) + 0x20) = 0;
            *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x38)));
            x8 = (int64_t)((x8 + 64));
            x19 = (int64_t)((x19 + 64));
        } while (x8 != arg1);
        goto loc_7f1c64;
        loc_7f1b2c:
        x23 = (int64_t)((x22 + 8));
        loc_7f1b30:
        *(int32_t*)(x22) = ((int32_t)(*(int32_t*)(x27)));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x21 + 72)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((x21 + 72));
        *(int64_t*)((char*)((x21 + 72)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 72)) + 0x10) = 0;
        *(int64_t*)((x21 + 72)) = 0;
        x23 = (int64_t)((x22 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x30)) = 0;
            *(int64_t*)((char*)(x22) + 0x28) = 0;
        }
        auto call_30_1 = sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x21 + 96)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((x21 + 96));
        *(int64_t*)((char*)((x21 + 96)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 96)) + 0x10) = 0;
        *(int64_t*)((x21 + 96)) = 0;
        *(int32_t*)((char*)(x22) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x78)));
        x0 = (int64_t)(call_30_1);
        goto loc_7f1bcc;
        loc_7f1de0:
        if (x21 == x22) goto loc_7f1c64;
        x8 = 0;
        do {
            *(int32_t*)((x19 + x8)) = ((int32_t)(*(int32_t*)((x21 + x8))));
            *(int64_t*)((char*)((x19 + x8)) + 0x18) = *(int64_t*)((char*)((x21 + x8)) + 0x18);
            *(__int128*)((char*)((x19 + x8)) + 0x8) = *(__int128*)((char*)((x21 + x8)) + 0x8);
            *(int64_t*)((char*)((x21 + x8)) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + x8)) + 0x10) = 0;
            *(int64_t*)((char*)((x21 + x8)) + 0x18) = 0;
            *(int64_t*)((char*)((x19 + x8)) + 0x30) = *(int64_t*)((char*)((x21 + x8)) + 0x30);
            *(__int128*)((char*)((x19 + x8)) + 0x20) = *(__int128*)((char*)((x21 + x8)) + 0x20);
            *(int64_t*)((char*)((x21 + x8)) + 0x28) = 0;
            *(int64_t*)((char*)((x21 + x8)) + 0x30) = 0;
            *(int64_t*)((char*)((x21 + x8)) + 0x20) = 0;
            *(int32_t*)((char*)((x19 + x8)) + 0x38) = ((int32_t)(*(int32_t*)((char*)((x21 + x8)) + 0x38)));
            bool cond_50 = (((x21 + x8) + 64) != x22);
            x8 = (int64_t)((x8 + 64));
        } while (cond_50);
        goto loc_7f1c64;
        // 0x7f1840..0x7f1e58: 390 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (1 unwind)
    }

    // helper @ 0x7f1e58 (2504 bytes, 626 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f1e58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_2f = 0, local_38 = 0, local_3f = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x6 = (int64_t)(arg6);
        x7 = (int64_t)(arg7);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg4);
        x25 = (int64_t)(arg5);
        x27 = (int64_t)(__tp_idr_el0());
        if (x25 != 0) {
            local_20 = (int64_t)(x6);
            loc_7f1e9c: // loop header
            if (x25 > x7) {
                if (x22 > x7) {
                    if (x22 == 0) goto loc_7f27ac;
                    x8 = (int64_t)(*(int32_t*)(x21));
                    x23 = (int64_t)((-x22));
                    loc_7f1eb8: // loop header
                    x28 = (int64_t)(*(int32_t*)(x20));
                    if (((int32_t)x8) >= ((int32_t)(x28))) {
                        x20 = (int64_t)((x20 + 64));
                        x23 = (int64_t)((x23 + 1));
                        if (x23 != 0) goto loc_7f1eb8;
                        goto loc_7f27ac;
                    }
                    x8 = (int64_t)((-x23));
                    if (x8 < x25) {
                        x9 = (int64_t)((x21 - x20));
                        x26 = (int64_t)((x21 + (((int64_t)(((x25 >= 0) ? x25 : (x25 + 1))) >> 1) << 6)));
                        x28 = (int64_t)(((int64_t)(((x25 >= 0) ? x25 : (x25 + 1))) >> 1));
                        if (x9 == 0) goto loc_7f1f94;
                        x8 = (int64_t)(*(int32_t*)(x26));
                        x9 = (int64_t)(((int64_t)(x9) >> 6));
                        x27 = (int64_t)(x20);
                        do {
                            auto v12_1 = ((((int32_t)x8) < ((int32_t)(*(int32_t*)((x27 + (((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1) << 6)))))) ? ((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1) : ((x9 - 1) - ((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1)));
                            auto v12_2 = ((((int32_t)x8) < ((int32_t)(*(int32_t*)((x27 + (((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1) << 6)))))) ? x27 : ((x27 + (((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1) << 6)) + 0x40));
                            x9 = (int64_t)(v12_1);
                            x27 = (int64_t)(v12_2);
                        } while (x9 != 0);
                        goto loc_7f1f98;
                    }
                    if (x23 == -1) goto loc_7f2488;
                    x9 = (int64_t)((x2 - x21));
                    x19 = (int64_t)(((int64_t)(((x8 >= 0) ? x8 : (x8 + 1))) >> 1));
                    x27 = (int64_t)((x20 + (((int64_t)(((x8 >= 0) ? x8 : (x8 + 1))) >> 1) << 6)));
                    if (x9 != 0) {
                        x8 = (int64_t)(*(int32_t*)(x27));
                        x9 = (int64_t)(((int64_t)(x9) >> 6));
                        x26 = (int64_t)(x21);
                        do {
                            auto v17_1 = ((((int32_t)(*(int32_t*)((x26 + (((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1) << 6))))) < ((int32_t)x8)) ? ((x9 - 1) - ((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1)) : ((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1));
                            auto v17_2 = ((((int32_t)(*(int32_t*)((x26 + (((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1) << 6))))) < ((int32_t)x8)) ? ((x26 + (((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1) << 6)) + 0x40) : x26);
                            x9 = (int64_t)(v17_1);
                            x26 = (int64_t)(v17_2);
                        } while (x9 != 0);
                        goto loc_7f1fa8;
                    }
                    x26 = (int64_t)(x21);
                    loc_7f1fa8:
                    x28 = (int64_t)(((int64_t)((x26 - x21)) >> 6));
                    loc_7f1fb0:
                    local_18 = (int64_t)(x3);
                    x22 = (int64_t)(((-x19) - x23));
                    x24 = (int64_t)((x25 - x28));
                    if (x27 != x21) {
                        if (x21 == x26) goto loc_7f2004;
                        local_8 = (int64_t)(x2);
                        auto call_25_1 = sub_7f2820(x27, x21, x26);
                        x2 = (int64_t)(local_8);
                        x3 = (int64_t)(local_18);
                        x21 = (int64_t)(call_25_1);
                        goto loc_7f2008;
                    }
                    x21 = (int64_t)(x26);
                    loc_7f2008:
                    if ((x19 + x28) < ((x25 + ((-x28) - x19)) - x23)) {
                        auto call_29_1 = sub_7f1e58(x20, x27, x21, x3, x19, x28);
                        x0 = (int64_t)(call_29_1);
                        x20 = (int64_t)(x21);
                        x23 = (int64_t)(x7);
                    } else {
                        auto call_30_1 = sub_7f1e58(x21, x26, x2, x3, x22, x24);
                        x0 = (int64_t)(call_30_1);
                        x2 = (int64_t)(x21);
                        x22 = (int64_t)(x19);
                        x23 = (int64_t)(x7);
                        x24 = (int64_t)(x28);
                        x26 = (int64_t)(x27);
                    }
                    x6 = (int64_t)(local_20);
                    x7 = (int64_t)(x23);
                    x21 = (int64_t)(x26);
                    x25 = (int64_t)(x24);
                    if (x25 != 0) goto loc_7f1e9c;
                    goto loc_7f27ac;
                }
            }
            if (x22 > x25) {
                x9 = (int64_t)((x2 - x21));
                if (x9 == 0) goto loc_7f27ac;
                x8 = 0;
                x9 = (int64_t)(((uint64_t)((x9 - 64)) >> 6));
                do {
                    *(int32_t*)((x6 + x8)) = ((int32_t)(*(int32_t*)((x21 + x8))));
                    *(int64_t*)((char*)((x6 + x8)) + 0x18) = *(int64_t*)((char*)((x21 + x8)) + 0x18);
                    *(__int128*)((char*)((x6 + x8)) + 0x8) = *(__int128*)((char*)((x21 + x8)) + 0x8);
                    *(int64_t*)((char*)((x21 + x8)) + 0x8) = 0;
                    *(int64_t*)((char*)((x21 + x8)) + 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x8)) + 0x18) = 0;
                    *(int64_t*)((char*)((x6 + x8)) + 0x30) = *(int64_t*)((char*)((x21 + x8)) + 0x30);
                    *(__int128*)((char*)((x6 + x8)) + 0x20) = *(__int128*)((char*)((x21 + x8)) + 0x20);
                    *(int64_t*)((char*)((x21 + x8)) + 0x28) = 0;
                    *(int64_t*)((char*)((x21 + x8)) + 0x30) = 0;
                    *(int64_t*)((char*)((x21 + x8)) + 0x20) = 0;
                    *(int32_t*)((char*)((x6 + x8)) + 0x38) = ((int32_t)(*(int32_t*)((char*)((x21 + x8)) + 0x38)));
                    bool cond_36 = (((x21 + x8) + 64) != x2);
                    x8 = (int64_t)((x8 + 64));
                } while (cond_36);
                x8 = (int64_t)(((x9 + 1) << 6));
                x23 = (int64_t)((x9 + 1));
                if (x8 == 0) goto loc_7f2778;
                x22 = (int64_t)((x2 - 32));
                x24 = (int64_t)((x6 + x8));
                do {
                    if (x21 == x20) goto loc_7f25e4;
                    x8 = (int64_t)(*(int32_t*)((x21 - 0x40)));
                    x9 = (int64_t)(*(int32_t*)((x24 - 0x40)));
                    x19 = (int64_t)(x22);
                    x25 = (int64_t)((x21 - 0x40));
                    x26 = (int64_t)((x24 - 0x40));
                    if (((int32_t)(x8)) < ((int32_t)(x9))) {
                        *(int32_t*)((char*)((x19 - 0x18)) - 0x8) = ((int32_t)x9);
                        x19 = (int64_t)((x19 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) goto loc_7f2168;
                        *(uint16_t*)((char*)(x22) - 0x18) = 0;
                        goto loc_7f2174;
                    }
                    *(int32_t*)((char*)((x19 - 0x18)) - 0x8) = ((int32_t)x8);
                    x19 = (int64_t)((x19 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                        *(uint16_t*)((char*)(x22) - 0x18) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x22) - 0x8)) = 0;
                        *(int64_t*)((char*)(x22) - 0x10) = 0;
                    }
                    sub_5c4644(x19, 0);
                    *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)((x21 - 56)) + 0x10);
                    *(__int128*)(x19) = *(__int128*)((x21 - 56));
                    *(int64_t*)((char*)((x21 - 56)) + 0x8) = 0;
                    *(int64_t*)((char*)((x21 - 56)) + 0x10) = 0;
                    *(int64_t*)((x21 - 56)) = 0;
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                        *(uint16_t*)(x22) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x10)) = 0;
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                    }
                    auto call_54_1 = sub_5c4644(x22, 0);
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x21 - 32)) + 0x10);
                    *(__int128*)(x22) = *(__int128*)((x21 - 32));
                    *(int64_t*)((char*)((x21 - 32)) + 0x8) = 0;
                    *(int64_t*)((char*)((x21 - 32)) + 0x10) = 0;
                    *(int64_t*)((x21 - 32)) = 0;
                    x0 = (int64_t)(call_54_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) - 0x8));
                    x21 = (int64_t)(x25);
                    loc_7f226c:
                    *(int32_t*)((char*)(x22) + 0x18) = ((int32_t)x8);
                    x6 = (int64_t)(local_20);
                    x22 = (int64_t)((x22 - 64));
                } while (x24 != x6);
                goto loc_7f2778;
            }
            if (x20 != x21) {
                x8 = 0;
                x9 = (int64_t)(((uint64_t)(((x21 - x20) - 64)) >> 6));
                do {
                    *(int32_t*)((x6 + x8)) = ((int32_t)(*(int32_t*)((x20 + x8))));
                    *(int64_t*)((char*)((x6 + x8)) + 0x18) = *(int64_t*)((char*)((x20 + x8)) + 0x18);
                    *(__int128*)((char*)((x6 + x8)) + 0x8) = *(__int128*)((char*)((x20 + x8)) + 0x8);
                    *(int64_t*)((char*)((x20 + x8)) + 0x8) = 0;
                    *(int64_t*)((char*)((x20 + x8)) + 0x10) = 0;
                    *(int64_t*)((char*)((x20 + x8)) + 0x18) = 0;
                    *(int64_t*)((char*)((x6 + x8)) + 0x30) = *(int64_t*)((char*)((x20 + x8)) + 0x30);
                    *(__int128*)((char*)((x6 + x8)) + 0x20) = *(__int128*)((char*)((x20 + x8)) + 0x20);
                    *(int64_t*)((char*)((x20 + x8)) + 0x28) = 0;
                    *(int64_t*)((char*)((x20 + x8)) + 0x30) = 0;
                    *(int64_t*)((char*)((x20 + x8)) + 0x20) = 0;
                    *(int32_t*)((char*)((x6 + x8)) + 0x38) = ((int32_t)(*(int32_t*)((char*)((x20 + x8)) + 0x38)));
                    bool cond_59 = (((x20 + x8) + 64) != x21);
                    x8 = (int64_t)((x8 + 64));
                } while (cond_59);
                x8 = (int64_t)(((x9 + 1) << 6));
                x23 = (int64_t)((x9 + 1));
                if (x8 != 0) {
                    x22 = (int64_t)((x6 + x8));
                    x24 = (int64_t)(x6);
                    loc_7f2308: // loop header
                    if (x21 != x2) {
                        x8 = (int64_t)(*(int32_t*)(x21));
                        x9 = (int64_t)(*(int32_t*)(x24));
                        if (((int32_t)(x8)) < ((int32_t)(x9))) {
                            *(int32_t*)(x20) = ((int32_t)x8);
                            x19 = (int64_t)((x20 + 0x8));
                            if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) goto loc_7f2358;
                            *(uint16_t*)(x19) = 0;
                            x25 = (int64_t)(x2);
                            goto loc_7f2368;
                        }
                        *(int32_t*)(x20) = ((int32_t)x9);
                        x19 = (int64_t)((x20 + 0x8));
                        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                            *(uint16_t*)(x19) = 0;
                            x25 = (int64_t)(x2);
                        } else {
                            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x18)) = 0;
                            *(int64_t*)((char*)(x20) + 0x10) = 0;
                            x25 = (int64_t)(x2);
                        }
                        sub_5c4644(x19, 0);
                        *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)((x24 + 8)) + 0x10);
                        *(__int128*)(x19) = *(__int128*)((x24 + 8));
                        *(int64_t*)((char*)((x24 + 8)) + 0x8) = 0;
                        *(int64_t*)((char*)((x24 + 8)) + 0x10) = 0;
                        *(int64_t*)((x24 + 8)) = 0;
                        x19 = (int64_t)((x20 + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                            *(uint16_t*)(x19) = 0;
                        } else {
                            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x30)) = 0;
                            *(int64_t*)((char*)(x20) + 0x28) = 0;
                        }
                        auto call_77_1 = sub_5c4644(x19, 0);
                        *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)((x24 + 32)) + 0x10);
                        *(__int128*)(x19) = *(__int128*)((x24 + 32));
                        *(int64_t*)((char*)((x24 + 32)) + 0x8) = 0;
                        *(int64_t*)((char*)((x24 + 32)) + 0x10) = 0;
                        *(int64_t*)((x24 + 32)) = 0;
                        x0 = (int64_t)(call_77_1);
                        x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x38));
                        x24 = (int64_t)((x24 + 64));
                        loc_7f246c:
                        *(int32_t*)((char*)(x20) + 0x38) = ((int32_t)x8);
                        x2 = (int64_t)(x25);
                        x6 = (int64_t)(local_20);
                        x20 = (int64_t)((x20 + 64));
                        if (x24 != x22) goto loc_7f2308;
                        goto loc_7f2778;
                    }
                    x21 = 0;
                    do {
                        *(int32_t*)((x20 + x21)) = ((int32_t)(*(int32_t*)((x24 + x21))));
                        x8 = (int64_t)((x20 + x21));
                        x19 = (int64_t)(((x20 + x21) + 0x8));
                        x25 = (int64_t)((x24 + x21));
                        if ((((int32_t)(*(uint8_t*)((x8 + 0x8)))) & 1) == 0) {
                            *(uint8_t*)((char*)(x8) + 0x9) = 0;
                            *(uint8_t*)(x19) = 0;
                        } else {
                            *(uint8_t*)(*(int64_t*)((char*)(x8) + 0x18)) = 0;
                            *(int64_t*)((char*)(x8) + 0x10) = 0;
                        }
                        sub_5c4644(x19, 0);
                        *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(x25) + 0x18);
                        *(__int128*)(x19) = *(__int128*)((char*)(x25) + 0x8);
                        *(int64_t*)((char*)(x25) + 0x10) = 0;
                        *(int64_t*)((char*)(x25) + 0x18) = 0;
                        *(int64_t*)((char*)(x25) + 0x8) = 0;
                        x8 = (int64_t)((x20 + x21));
                        x19 = (int64_t)(((x20 + x21) + 0x20));
                        if ((((int32_t)(*(uint8_t*)((x8 + 0x20)))) & 1) == 0) {
                            *(uint8_t*)((char*)(x8) + 0x21) = 0;
                            *(uint8_t*)(x19) = 0;
                        } else {
                            *(uint8_t*)(*(int64_t*)((char*)(x8) + 0x30)) = 0;
                            *(int64_t*)((char*)(x8) + 0x28) = 0;
                        }
                        auto call_106_1 = sub_5c4644(x19, 0);
                        *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(x25) + 0x30);
                        *(__int128*)(x19) = *(__int128*)((char*)(x25) + 0x20);
                        *(int64_t*)((char*)(x25) + 0x28) = 0;
                        *(int64_t*)((char*)(x25) + 0x30) = 0;
                        *(int64_t*)((char*)(x25) + 0x20) = 0;
                        *(int32_t*)((char*)((x20 + x21)) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x38)));
                        x0 = (int64_t)(call_106_1);
                        x6 = (int64_t)(local_20);
                        x21 = (int64_t)((x21 + 64));
                    } while ((x25 + 64) != x22);
                }
                loc_7f2778:
                if (x6 != 0) {
                    x19 = (int64_t)((x6 + 24));
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x8))) & 1) != 0) {
                            auto call_110_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x18));
                            x0 = (int64_t)(call_110_1);
                        }
                        if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x10))) & 1) != 0) {
                            auto call_112_1 = operator_delete@plt(*(int64_t*)(x19));
                            x0 = (int64_t)(call_112_1);
                        }
                        x19 = (int64_t)((x19 + 64));
                        x23 = (int64_t)((x23 - 1));
                    } while (x23 != 0);
                }
            }
        }
        loc_7f27ac:
        return x0;
        loc_7f1f94:
        x27 = (int64_t)(x20);
        loc_7f1f98:
        x19 = (int64_t)(((int64_t)((x27 - x20)) >> 6));
        goto loc_7f1fb0;
        loc_7f2004:
        x21 = (int64_t)(x27);
        goto loc_7f2008;
        loc_7f2168:
        *(uint8_t*)(*(int64_t*)((char*)(x22) - 0x8)) = 0;
        *(int64_t*)((char*)(x22) - 0x10) = 0;
        loc_7f2174:
        sub_5c4644(x19, 0);
        *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)((x24 - 56)) + 0x10);
        *(__int128*)(x19) = *(__int128*)((x24 - 56));
        *(int64_t*)((char*)((x24 - 56)) + 0x8) = 0;
        *(int64_t*)((char*)((x24 - 56)) + 0x10) = 0;
        *(int64_t*)((x24 - 56)) = 0;
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
        }
        auto call_52_1 = sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x24 - 32)) + 0x10);
        *(__int128*)(x22) = *(__int128*)((x24 - 32));
        *(int64_t*)((char*)((x24 - 32)) + 0x8) = 0;
        *(int64_t*)((char*)((x24 - 32)) + 0x10) = 0;
        *(int64_t*)((x24 - 32)) = 0;
        x0 = (int64_t)(call_52_1);
        x8 = (int64_t)(*(int32_t*)((char*)(x24) - 0x8));
        x24 = (int64_t)(x26);
        goto loc_7f226c;
        loc_7f2358:
        *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x18)) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        x25 = (int64_t)(x2);
        loc_7f2368:
        sub_5c4644(x19, 0);
        *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)((x21 + 8)) + 0x10);
        *(__int128*)(x19) = *(__int128*)((x21 + 8));
        *(int64_t*)((char*)((x21 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 8)) + 0x10) = 0;
        *(int64_t*)((x21 + 8)) = 0;
        x19 = (int64_t)((x20 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
            *(uint16_t*)(x19) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x30)) = 0;
            *(int64_t*)((char*)(x20) + 0x28) = 0;
        }
        auto call_75_1 = sub_5c4644(x19, 0);
        *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)((x21 + 32)) + 0x10);
        *(__int128*)(x19) = *(__int128*)((x21 + 32));
        *(int64_t*)((char*)((x21 + 32)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 32)) + 0x10) = 0;
        *(int64_t*)((x21 + 32)) = 0;
        x0 = (int64_t)(call_75_1);
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x38));
        x21 = (int64_t)((x21 + 64));
        goto loc_7f246c;
        loc_7f2488:
        local_3f = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        local_38 = (int64_t)(*(int64_t*)((char*)(x20) + 0x9));
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        *(int64_t*)((char*)(x20) + 0x18) = 0;
        *(int64_t*)((x20 + 0x8)) = 0;
        local_20 = (int64_t)(((int32_t)(*(uint8_t*)((x20 + 0x20)))));
        local_2f = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        local_28 = (int64_t)(*(int64_t*)((char*)(x20) + 0x21));
        *(int64_t*)((char*)(x20) + 0x28) = 0;
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        *(int64_t*)((x20 + 0x20)) = 0;
        *(int32_t*)(x20) = ((int32_t)(*(int32_t*)(x21)));
        *(uint16_t*)((x20 + 0x8)) = 0;
        sub_5c4644((x20 + 0x8), 0);
        *(int64_t*)((char*)((x20 + 0x8)) + 0x10) = *(int64_t*)((char*)((x21 + 0x8)) + 0x10);
        *(__int128*)((x20 + 0x8)) = *(__int128*)((x21 + 0x8));
        *(int64_t*)((char*)((x21 + 0x8)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 0x8)) + 0x10) = 0;
        *(int64_t*)((x21 + 0x8)) = 0;
        x19 = (int64_t)((x21 + 0x8));
        x22 = (int64_t)((x20 + 0x20));
        x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        x25 = (int64_t)(*(int32_t*)((char*)(x20) + 0x38));
        x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        x27 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x30)) = 0;
            *(int64_t*)((char*)(x20) + 0x28) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x21 + 32)) + 0x10);
        *(__int128*)(x22) = *(__int128*)((x21 + 32));
        *(int64_t*)((char*)((x21 + 32)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 32)) + 0x10) = 0;
        *(int64_t*)((x21 + 32)) = 0;
        *(int32_t*)((char*)(x20) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x38)));
        *(int32_t*)(x21) = ((int32_t)x28);
        x23 = (int64_t)((x21 + 32));
        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) {
            *(uint16_t*)(x19) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
        }
        sub_5c4644(x19, 0);
        *(uint8_t*)((char*)(x21) + 0x8) = ((int32_t)x27);
        *(int64_t*)((char*)(x21) + 0x10) = local_3f;
        *(int64_t*)((char*)(x21) + 0x18) = x24;
        *(int64_t*)((char*)(x21) + 0x9) = local_38;
        local_3f = 0;
        local_38 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x30)) = 0;
            *(int64_t*)((char*)(x21) + 0x28) = 0;
        }
        auto call_89_1 = sub_5c4644(x23, 0);
        *(uint8_t*)((char*)(x21) + 0x20) = ((int32_t)(local_20));
        *(int64_t*)((char*)(x21) + 0x28) = local_2f;
        *(int64_t*)((char*)(x21) + 0x30) = x26;
        *(int32_t*)((char*)(x21) + 0x38) = ((int32_t)x25);
        *(int64_t*)((char*)(x21) + 0x21) = local_28;
        x0 = (int64_t)(call_89_1);
        goto loc_7f27ac;
        loc_7f25e4:
        x20 = 0;
        x21 = (int64_t)((x6 - x24));
        do {
            *(int32_t*)((char*)(((x22 + x20) - 0x18)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x24 + x20)) - 0x40)));
            x8 = (int64_t)((x22 + x20));
            x19 = (int64_t)(((x22 + x20) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                *(uint8_t*)((char*)(x8) - 0x17) = 0;
                *(uint8_t*)(x19) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x8) - 0x8)) = 0;
                *(int64_t*)((char*)(x8) - 0x10) = 0;
            }
            sub_5c4644(x19, 0);
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)((x24 + x20)) - 0x28);
            *(__int128*)(x19) = *(__int128*)((char*)((x24 + x20)) - 0x38);
            *(int64_t*)((char*)((x24 + x20)) - 0x30) = 0;
            *(int64_t*)((char*)((x24 + x20)) - 0x28) = 0;
            *(int64_t*)((char*)((x24 + x20)) - 0x38) = 0;
            x19 = (int64_t)((x22 + x20));
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                *(uint16_t*)((char*)(x22) + x20) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x10)) = 0;
                *(int64_t*)((char*)(x19) + 0x8) = 0;
            }
            auto call_97_1 = sub_5c4644(x19, 0);
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)((x24 + x20)) - 0x10);
            *(__int128*)(x19) = *(__int128*)((char*)((x24 + x20)) - 0x20);
            *(int64_t*)((char*)((x24 + x20)) - 0x18) = 0;
            *(int64_t*)((char*)((x24 + x20)) - 0x10) = 0;
            *(int64_t*)((char*)((x24 + x20)) - 0x20) = 0;
            *(int32_t*)((char*)((x22 + x20)) + 0x18) = ((int32_t)(*(int32_t*)((char*)((x24 + x20)) - 0x8)));
            x0 = (int64_t)(call_97_1);
            x6 = (int64_t)(local_20);
            x20 = (int64_t)((x20 - 64));
        } while (x21 != x20);
        goto loc_7f2778;
        // 0x7f1e58..0x7f2820: 626 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 117 basic blocks (0 unwind)
    }

    // helper @ 0x7f2820 (1016 bytes, 254 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f2820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_14 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3f = 0, local_48 = 0, local_4f = 0;
        local_18 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        loc_7f286c: // loop header
        local_4f = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        local_48 = (int64_t)(*(int64_t*)((char*)(x21) + 0x9));
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)((char*)(x21) + 0x18) = 0;
        *(int64_t*)((x21 + 0x8)) = 0;
        local_24 = (int64_t)(((int32_t)(*(uint8_t*)((x21 + 0x20)))));
        local_3f = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
        local_38 = (int64_t)(*(int64_t*)((char*)(x21) + 0x21));
        *(int64_t*)((char*)(x21) + 0x28) = 0;
        *(int64_t*)((char*)(x21) + 0x30) = 0;
        *(int64_t*)((x21 + 0x20)) = 0;
        *(uint8_t*)((char*)(x21) + 0x9) = 0;
        *(int32_t*)(x21) = ((int32_t)(*(int32_t*)(x22)));
        *(uint8_t*)((x21 + 0x8)) = 0;
        sub_5c4644((x21 + 0x8), 0);
        *(int64_t*)((char*)((x21 + 0x8)) + 0x10) = *(int64_t*)((char*)((x22 + 0x8)) + 0x10);
        *(__int128*)((x21 + 0x8)) = *(__int128*)((x22 + 0x8));
        *(int64_t*)((char*)((x22 + 0x8)) + 0x8) = 0;
        *(int64_t*)((char*)((x22 + 0x8)) + 0x10) = 0;
        *(int64_t*)((x22 + 0x8)) = 0;
        x19 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
        x20 = (int64_t)((x22 + 0x8));
        x23 = (int64_t)((x21 + 0x20));
        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
        x26 = (int64_t)(*(int32_t*)(x21));
        x27 = (int64_t)(*(int32_t*)((char*)(x21) + 0x38));
        x28 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x30)) = 0;
            *(int64_t*)((char*)(x21) + 0x28) = 0;
        }
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x22 + 32)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((x22 + 32));
        *(int64_t*)((char*)((x22 + 32)) + 0x8) = 0;
        *(int64_t*)((char*)((x22 + 32)) + 0x10) = 0;
        *(int64_t*)((x22 + 32)) = 0;
        *(int32_t*)((char*)(x21) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x38)));
        *(int32_t*)(x22) = ((int32_t)x26);
        x24 = (int64_t)((x22 + 32));
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        sub_5c4644(x20, 0);
        *(uint8_t*)((char*)(x22) + 0x8) = ((int32_t)x19);
        *(int64_t*)((char*)(x22) + 0x10) = local_4f;
        *(int64_t*)((char*)(x22) + 0x18) = x28;
        *(int64_t*)((char*)(x22) + 0x9) = local_48;
        local_4f = 0;
        local_48 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) {
            *(uint16_t*)(x24) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x30)) = 0;
            *(int64_t*)((char*)(x22) + 0x28) = 0;
        }
        sub_5c4644(x24, 0);
        *(uint8_t*)((char*)(x22) + 0x20) = ((int32_t)(local_24));
        *(int64_t*)((char*)(x22) + 0x28) = local_3f;
        *(int64_t*)((char*)(x22) + 0x30) = x25;
        *(int32_t*)((char*)(x22) + 0x38) = ((int32_t)x27);
        *(int64_t*)((char*)(x22) + 0x21) = local_38;
        x20 = (int64_t)((x21 + 64));
        x22 = (int64_t)((local_38 + 64));
        if (x22 != local_18) {
            x21 = (int64_t)(x20);
            if (x21 != x26) goto loc_7f286c;
            goto loc_7f2864;
        }
        if (x20 != x26) {
            x24 = (int64_t)((x21 + 128));
            loc_7f2a0c:
            local_4f = (int64_t)(*(int64_t*)((char*)(x24) - 0x30));
            local_48 = (int64_t)(*(int64_t*)((char*)(x24) - 0x37));
            *(int64_t*)((char*)(x24) - 0x30) = 0;
            *(int64_t*)((x24 - 0x38)) = 0;
            local_24 = (int64_t)(((int32_t)(*(uint8_t*)((x24 - 0x20)))));
            local_3f = (int64_t)(*(int64_t*)((char*)((x24 - 0x20)) + 0x8));
            local_38 = (int64_t)(*(int64_t*)((char*)((x24 - 0x20)) + 0x1));
            *(int64_t*)((char*)((x24 - 0x20)) - 0x8) = 0;
            *(int64_t*)((x24 - 0x20)) = 0;
            *(int64_t*)((char*)((x24 - 0x20)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 - 0x20)) + 0x10) = 0;
            local_14 = (int64_t)(((int32_t)(*(int32_t*)((char*)((x24 - 0x20)) + 0x18))));
            *(uint8_t*)((char*)(x24) - 0x37) = 0;
            *(int32_t*)((char*)(x24) - 0x40) = ((int32_t)(*(int32_t*)(x26)));
            *(uint8_t*)((x24 - 0x38)) = 0;
            sub_5c4644((x24 - 0x38), 0);
            *(int64_t*)((char*)((x24 - 0x38)) + 0x10) = *(int64_t*)((char*)((x26 + 0x8)) + 0x10);
            *(__int128*)((x24 - 0x38)) = *(__int128*)((x26 + 0x8));
            *(int64_t*)((char*)((x26 + 0x8)) + 0x8) = 0;
            *(int64_t*)((char*)((x26 + 0x8)) + 0x10) = 0;
            *(int64_t*)((x26 + 0x8)) = 0;
            x19 = (int64_t)(*(uint8_t*)((x24 - 0x38)));
            x21 = (int64_t)((x26 + 0x8));
            x22 = (int64_t)((x24 - 0x20));
            x25 = (int64_t)(*(int64_t*)((char*)((x24 - 0x20)) + 0x10));
            x27 = (int64_t)(*(int64_t*)((char*)((x24 - 0x20)) - 0x8));
            x28 = (int64_t)(*(int32_t*)((char*)(x24) - 0x40));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)((char*)(x24) - 0x20) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x24) - 0x10)) = 0;
                *(int64_t*)((char*)(x24) - 0x18) = 0;
            }
            sub_5c4644(x22, 0);
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x26 + 32)) + 0x10);
            *(__int128*)(x22) = *(__int128*)((x26 + 32));
            *(int64_t*)((char*)((x26 + 32)) + 0x8) = 0;
            *(int64_t*)((char*)((x26 + 32)) + 0x10) = 0;
            *(int64_t*)((x26 + 32)) = 0;
            *(int32_t*)((char*)(x24) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x38)));
            *(int32_t*)(x26) = ((int32_t)x28);
            x23 = (int64_t)((x26 + 32));
            if ((((int32_t)(*(uint8_t*)((char*)(x26) + 0x8))) & 1) == 0) {
                *(uint16_t*)(x21) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x26) + 0x18)) = 0;
                *(int64_t*)((char*)(x26) + 0x10) = 0;
            }
            sub_5c4644(x21, 0);
            *(uint8_t*)((char*)(x26) + 0x8) = ((int32_t)x19);
            *(int64_t*)((char*)(x26) + 0x10) = local_4f;
            *(int64_t*)((char*)(x26) + 0x18) = x27;
            *(int64_t*)((char*)(x26) + 0x9) = local_48;
            local_4f = 0;
            local_48 = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x26) + 0x20))) & 1) == 0) {
                *(uint16_t*)(x23) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x26) + 0x30)) = 0;
                *(int64_t*)((char*)(x26) + 0x28) = 0;
            }
            sub_5c4644(x23, 0);
            *(uint8_t*)((char*)(x26) + 0x20) = ((int32_t)(local_24));
            *(int64_t*)((char*)(x26) + 0x28) = local_3f;
            *(int64_t*)((char*)(x26) + 0x30) = x25;
            *(int64_t*)((char*)(x26) + 0x21) = local_38;
            *(int32_t*)((char*)(x26) + 0x38) = ((int32_t)(local_14));
            x8 = (int64_t)(local_28);
            x26 = (int64_t)((local_30 + 64));
            if (x26 != local_18) {
                if (x24 != x8) goto loc_7f2a08;
                x8 = (int64_t)(x26);
                x9 = (int64_t)(&local_28);
                goto loc_7f2bb0;
            }
            if (x24 != x8) {
                x9 = (int64_t)(&local_30);
                loc_7f2bb0:
                *(int64_t*)(x9) = x8;
                goto loc_7f2a08;
            }
        }
        return x20;
        loc_7f2864: // loop header
        x21 = (int64_t)(x20);
        goto loc_7f286c;
        loc_7f2a08: // loop header
        x24 = (int64_t)((x24 + 64));
        goto loc_7f2a0c;
        // 0x7f2820..0x7f2c18: 254 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // helper @ 0xd0cc04 (76 bytes, 19 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0cc04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x20)) {
            *(int64_t*)(x8) = *(int64_t*)(x1);
            *(int64_t*)((char*)(x8) + 0x8) = *(int64_t*)((char*)(x1) + 0x8);
            x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if (x9 != 0) {
                x8 = (int64_t)((x9 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 + 1);
                } while (0 != 0);
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            }
            *(int64_t*)((char*)(x0) + 0x18) = (x8 + 16);
            return x0;
        }
        return sub_d0cd1c((x0 + 16));
        // 0xd0cc04..0xd0cc50: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xd0cc50 (120 bytes, 30 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0cc50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg1));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)(x0) = x9;
        *(int64_t*)((char*)(x0) + 0x8) = x8;
        x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_d0cca8;
        }
        return x0;
        loc_d0cca8:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0xd0cc50..0xd0ccc8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xd0ccc8 (84 bytes, 21 instructions, role=helper_d2, classCallers=711)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0ccc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_2();
            x0 = (int64_t)(vcall_1_1);
        }
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x19) {
            do {
                auto vcall_3_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_2();
                x0 = (int64_t)(vcall_3_1);
                x20 = (int64_t)((x20 + 0x10));
            } while (x19 != x20);
        }
        return x0;
        // 0xd0ccc8..0xd0cd1c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd0cd1c (468 bytes, 117 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0cd1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_d0cecc;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_d0cdc4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_d0cdc4:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_d0cdcc: // loop header
            *(int64_t*)((x0 + (x23 << 4))) = *(int64_t*)(arg1);
            *(int64_t*)((char*)((x0 + (x23 << 4))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)((x0 + (x23 << 4)));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 + 1);
                } while (0 != 0);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x0 + (x24 << 4)));
            x10 = (int64_t)((x9 + 16));
            if (x22 != x19) {
                x9 = (int64_t)(((x23 - 1) - ((uint64_t)(((x22 - 16) - x19)) >> 4)));
                x11 = (int64_t)((x0 + ((x23 - 1) << 4)));
                do {
                    *(__int128*)(x11) = *(__int128*)((x22 - 0x10));
                    *(int64_t*)((x22 - 0x10)) = 0;
                    *(int64_t*)((char*)((x22 - 0x10)) + 0x8) = 0;
                    x11 = (int64_t)((x11 - 0x10));
                    x22 = (int64_t)((x22 - 0x10));
                } while (x19 != x22);
                x9 = (int64_t)((x0 + (x9 << 4)));
                x19 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x22 != x19) {
                loc_d0ce4c: // loop header
                bool cond_16 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                x22 = (int64_t)((x22 - 16));
                if (!cond_16) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_18_1 - 1);
                        x9 = (int64_t)(excl_18_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_d0ce7c;
                }
                if (x22 != x19) goto loc_d0ce4c;
            }
            loc_d0ce9c:
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d0ce7c:
        x20->vfunc_2();
        auto call_22_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_22_2);
        if (x22 != x19) goto loc_d0ce4c;
        goto loc_d0ce9c;
        loc_d0cecc:
        x0 = 0;
        goto loc_d0cdcc;
        // 0xd0cd1c..0xd0cef0: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0xd5ef10 (3932 bytes, 983 instructions, role=helper_d2, classCallers=26)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5ef10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(arg1);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        auto call_2_2 = operator_new@plt(64);
        *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
        *(int64_t*)((call_2_2 + 0x18)) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x30) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x38) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x20) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x28) = 0;
        *(int64_t*)(call_2_2) = &vtable_std_shared_ptr_emplace_AwardGranter_std_allocator_AwardGranter;
        local_b0 = (int64_t)((call_2_2 + 0x18));
        local_b8 = (int64_t)(call_2_2);
        sub_d631c0(&local_b0, (call_2_2 + 0x18), (call_2_2 + 0x18));
        x8 = (int64_t)(*(int32_t*)(arg0));
        x22 = (int64_t)(vcall_2_1);
        if (((int32_t)(x8)) != 24) {
            if (((int32_t)x8) != 23) {
                if (((int32_t)x8) != 6) goto loc_d5f618;
                auto call_5_1 = operator_new@plt(32);
                *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
                *(int64_t*)(call_5_1) = &vtable_std_shared_ptr_emplace_MapGadgetAwardFulfiller_std_allocator_MapGadgetAwardFulfiller;
                *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
                *(int64_t*)((call_5_1 + 0x18)) = &vtable_MapGadgetAwardFulfiller;
                local_d0 = (int64_t)((call_5_1 + 0x18));
                local_d8 = (int64_t)(call_5_1);
                sub_d634a8(&local_d0, (call_5_1 + 0x18), (call_5_1 + 0x18));
                local_d0 = 0;
                local_d8 = 0;
                *(__int128*)(&local_a0) = *(__int128*)(&local_d0);
                sub_d0cc50(x22, &local_a0);
                if (x22 != 0) {
                    x8 = (int64_t)((x22 + 8));
                    do {
                        uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                        x9 = (int64_t)(excl_7_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x22->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x22);
                    }
                }
                x22 = (int64_t)(local_d8);
                if (x22 != 0) {
                    x8 = (int64_t)((x22 + 8));
                    do {
                        uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                        x9 = (int64_t)(excl_12_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x22->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x22);
                    }
                }
                auto call_15_1 = operator_new@plt(80);
                *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x10) = 0;
                *(int64_t*)(call_15_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
                sub_1324770((call_15_1 + 24), 0x133d460, *(int32_t*)(arg1), (arg0 + 8), *(int32_t*)((char*)(arg0) + 0x38));
                local_d0 = (int64_t)((call_15_1 + 24));
                local_d8 = (int64_t)(call_15_1);
                sub_d64be8(&local_d0, (call_15_1 + 24), (call_15_1 + 24));
                *(__int128*)(&local_90) = *(__int128*)(&local_d0);
                auto call_15_4 = sub_d0cc04(x22, &local_90);
                x0 = (int64_t)(call_15_4);
                if (x22 == 0) goto loc_d5f6ac;
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                    x9 = (int64_t)(excl_17_1);
                } while (0 != 0);
                goto loc_d5f690;
            }
            auto call_19_1 = operator_new@plt(56);
            *(int64_t*)((char*)(call_19_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x10) = 0;
            *(int64_t*)(call_19_1) = &vtable_std_shared_ptr_emplace_MetaAwardFulfiller_std_allocator_MetaAwardFulfiller;
            *(int64_t*)((call_19_1 + 0x18)) = &vtable_MetaAwardFulfiller;
            *(int64_t*)((char*)(call_19_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x20) = 0;
            local_50 = (int64_t)((call_19_1 + 0x18));
            local_58 = (int64_t)(call_19_1);
            sub_d63610(&local_50, (call_19_1 + 0x18), (call_19_1 + 0x18));
            sub_dce460(&local_20, (arg1 + 32), /* sret_x8= */ &local_d0);
            auto call_19_4 = GeneralAwardSet_vfunc_8_0x7f0a44(&local_d0);
            x22 = (int64_t)(*(int64_t*)(call_19_4));
            x24 = (int64_t)(*(int64_t*)((char*)(call_19_4) + 0x8));
            if (x22 != x24) {
                do {
                    sub_d5ef10(x22, arg1, /* sret_x8= */ &local_20);
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    if (x8 != *(int64_t*)((char*)(x23) + 0x18)) {
                        *(int64_t*)(x8) = local_20;
                        *(int64_t*)((char*)(x8) + 0x8) = local_28;
                        x9 = (int64_t)(local_28);
                        if (x9 != 0) {
                            x8 = (int64_t)((x9 + 8));
                            do {
                                uint64_t excl_23_1 = *(volatile uint64_t*)(x8);
                                *(volatile uint64_t*)(x8) = (excl_23_1 + 1);
                            } while (0 != 0);
                            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        *(int64_t*)((char*)(x23) + 0x10) = (x8 + 16);
                        if (x23 != 0) goto loc_d5f208;
                        goto loc_d5f238;
                    }
                    sub_d62fec((x23 + 8), &local_20);
                    if (x23 != 0) {
                        loc_d5f208:
                        x8 = (int64_t)((x23 + 8));
                        do {
                            uint64_t excl_29_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_29_1 - 1);
                            x9 = (int64_t)(excl_29_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x23->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x23);
                        }
                    }
                    loc_d5f238:
                    x22 = (int64_t)((x22 + 64));
                } while (x22 != x24);
            }
            local_20 = 12;
            local_28 = 0;
            local_30 = 0;
            auto call_33_1 = operator_new@plt(80);
            *(int64_t*)((char*)(call_33_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x10) = 0;
            *(int64_t*)(call_33_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
            sub_1324770((call_33_1 + 24), 0x133d460, *(int32_t*)(arg1), &local_20, *(int32_t*)((char*)(arg0) + 0x38));
            sub_d64be8(&local_c0, (call_33_1 + 24), (call_33_1 + 24));
            *(__int128*)(&local_40) = *(__int128*)(&local_c0);
            sub_d0cc04(x22, &local_40);
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_35_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_35_1 - 1);
                    x9 = (int64_t)(excl_35_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x22->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x22);
                }
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_10 = (int64_t)(local_50);
            x0 = (int64_t)(local_b0);
            x8 = (int64_t)(local_58);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_42_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_42_1 + 1);
                } while (0 != 0);
            }
            auto call_43_1 = sub_d0cc50(x0, &local_10);
            x0 = (int64_t)(call_43_1);
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                loc_d5f354: // loop header
                uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_45_1 - 1);
                x9 = (int64_t)(excl_45_1);
                if (0 != 0) goto loc_d5f354;
                if (x9 == 0) {
                    x22->vfunc_2();
                    auto call_47_2 = std_shared_weak_count_release_weak@plt(x22);
                    x0 = (int64_t)(call_47_2);
                }
            }
            local_d0 = (int64_t)(&vtable_GeneralAwardSet);
            x22 = (int64_t)(local_d8);
            if (x22 == 0) goto loc_d5f674;
            x23 = (int64_t)(local_e0);
            if (x23 == x22) goto loc_d5f668;
            loc_d5f3a4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x23) - 0x10));
            }
            x24 = (int64_t)((x23 - 64));
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x23) - 0x28));
            }
            x23 = (int64_t)(x24);
            if (x22 != x23) goto loc_d5f3a4;
            x0 = (int64_t)(local_d8);
            goto loc_d5f66c;
        }
        auto call_56_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_56_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_56_1) + 0x10) = 0;
        *(int64_t*)(call_56_1) = &vtable_std_shared_ptr_emplace_PlantXPAwardFulfiller_std_allocator_PlantXPAwardFulfiller;
        sub_7eb17c((call_56_1 + 24), arg0);
        local_d0 = (int64_t)((call_56_1 + 24));
        local_d8 = (int64_t)(call_56_1);
        sub_d6350c(&local_d0, (call_56_1 + 24), (call_56_1 + 24));
        local_d0 = 0;
        local_d8 = 0;
        *(__int128*)(&local_80) = *(__int128*)(&local_d0);
        sub_d0cc50(x22, &local_80);
        x23 = (int64_t)(call_56_1);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d5f448: // loop header
            uint64_t excl_58_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_58_1 - 1);
            x9 = (int64_t)(excl_58_1);
            if (0 != 0) goto loc_d5f448;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_d8);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d5f480: // loop header
            uint64_t excl_63_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_63_1 - 1);
            x9 = (int64_t)(excl_63_1);
            if (0 != 0) goto loc_d5f480;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        local_d0 = 0;
        local_d8 = 0;
        local_d0 = 14;
        local_e0 = 0;
        auto call_66_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_66_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_66_1) + 0x10) = 0;
        *(int64_t*)(call_66_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_66_1 + 24), 0x133d460, *(int32_t*)(arg1), &local_d0, *(int32_t*)((arg0 + 56)));
        sub_d64be8(&local_20, (call_66_1 + 24), (call_66_1 + 24));
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        sub_d0cc04(x23, &local_70);
        x22 = (int64_t)((arg0 + 56));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d5f54c: // loop header
            uint64_t excl_68_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_68_1 - 1);
            x9 = (int64_t)(excl_68_1);
            if (0 != 0) goto loc_d5f54c;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        local_20 = 0xa25d24;
        auto call_73_1 = sub_5e9cc8(*(int32_t*)(arg1));
        local_c0 = (int64_t)(call_73_1);
        if (((int32_t)(*(int32_t*)(arg1))) == 12) {
            auto v74_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? (arg1 + 9) : *(int64_t*)((char*)(arg1) + 0x18));
            local_c0 = (int64_t)(v74_1);
        }
        sub_d64ccc(&local_20, &local_c0, (arg0 + 8), x22, (arg1 + 32), /* sret_x8= */ &local_d0);
        *(__int128*)(&local_60) = *(__int128*)(&local_d0);
        auto call_75_2 = sub_d0cc04(x23, &local_60);
        x0 = (int64_t)(call_75_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d5f604: // loop header
            uint64_t excl_77_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_77_1 - 1);
            x9 = (int64_t)(excl_77_1);
            if (0 != 0) goto loc_d5f604;
            loc_d5f690:
            if (x9 == 0) {
                x22->vfunc_2();
                auto call_90_2 = std_shared_weak_count_release_weak@plt(x22);
                x0 = (int64_t)(call_90_2);
            }
        }
        loc_d5f6ac:
        if (((int32_t)(*(int32_t*)(arg1))) == 10) {
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 0;
            x8 = (int64_t)((arg1 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_e0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_d0) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d5f9c8;
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_d0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((&local_d0 | 1));
                    if (x22 != 0) goto loc_d5f730;
                    goto loc_d5f740;
                }
                auto call_98_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_d8 = (int64_t)(x22);
                local_e0 = (int64_t)(call_98_1);
                local_d0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_98_1);
                loc_d5f730:
                memcpy@plt(x23, x21, x22);
                loc_d5f740:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            auto call_101_1 = sub_5eafdc(*(int32_t*)(arg0));
            *(int64_t*)(((char*)(&local_d0) + 24)) = 0;
            *(int64_t*)((char*)(((char*)(&local_d0) + 24)) + 0x8) = 0;
            *(int64_t*)((char*)(((char*)(&local_d0) + 24)) + 0x10) = 0;
            auto call_101_2 = strlen@plt(call_101_1, /* sret_x8= */ &local_d0);
            x21 = (int64_t)(call_101_1);
            x22 = (int64_t)(call_101_2);
            x23 = (int64_t)(((char*)(&local_d0) + 24));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d5f9c0;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_e8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((x23 + 1));
                if (x22 != 0) goto loc_d5f7b0;
                goto loc_d5f7c0;
            }
            auto call_105_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_f8 = (int64_t)(call_105_1);
            local_e8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_105_1);
            loc_d5f7b0:
            memcpy@plt(x23, x21, x22);
            loc_d5f7c0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            local_108 = 0;
            local_110 = 0;
            local_100 = 0;
            x0 = (int64_t)(((char*)(&local_d0) + 48));
            x8 = (int64_t)((arg0 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d5f9d0;
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_100 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_d5f840;
                    goto loc_d5f850;
                }
                auto call_113_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_108 = (int64_t)(x21);
                local_110 = (int64_t)(call_113_1);
                local_100 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_113_1);
                loc_d5f840:
                memcpy@plt(x23, x22, x21);
                loc_d5f850:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_116_1 = operator_new@plt(120);
            *(int64_t*)((char*)(call_116_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_116_1) + 0x10) = 0;
            *(int64_t*)(call_116_1) = &vtable_std_shared_ptr_emplace_EpicQuestRewardedBroadcaster_std_allocator_EpicQuestRewardedBroadcaster;
            sub_1324c70((call_116_1 + 24), 0x133d464, &local_d0);
            sub_d63970(&local_20, (call_116_1 + 24), (call_116_1 + 24));
            local_20 = 0;
            local_28 = 0;
            *(__int128*)(&local_0) = *(__int128*)(&local_20);
            auto call_116_4 = sub_d0cc04(arg0, sp);
            x0 = (int64_t)(call_116_4);
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                loc_d5f8d0: // loop header
                uint64_t excl_118_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_118_1 - 1);
                x9 = (int64_t)(excl_118_1);
                if (0 != 0) goto loc_d5f8d0;
                if (x9 == 0) {
                    arg0->vfunc_2();
                    auto call_120_2 = std_shared_weak_count_release_weak@plt(arg0);
                    x0 = (int64_t)(call_120_2);
                }
            }
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                loc_d5f908: // loop header
                uint64_t excl_123_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_123_1 - 1);
                x9 = (int64_t)(excl_123_1);
                if (0 != 0) goto loc_d5f908;
                if (x9 == 0) goto loc_d5f978;
            }
            if (((local_100) & 1) != 0) goto loc_d5f998;
            loc_d5f924: // loop header
            if (((local_e8) & 1) != 0) goto loc_d5f9a8;
            loc_d5f92c: // loop header
            if (((local_d0) & 1) != 0) {
                loc_d5f934: // loop header
                auto call_128_1 = operator_delete@plt(local_e0);
                x0 = (int64_t)(call_128_1);
            }
        }
        loc_d5f93c: // loop header
        local_b0 = 0;
        local_b8 = 0;
        *(__int128*)(sret_x8) = *(__int128*)(&local_b0);
        loc_d5f948:
        return x0;
        loc_d5f618:
        auto call_79_1 = sub_d5fff0(x22, arg0, arg1, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_79_1);
        if (sret_x8 != 0) {
            x8 = (int64_t)((sret_x8 + 8));
            loc_d5f638: // loop header
            uint64_t excl_81_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_81_1 - 1);
            x9 = (int64_t)(excl_81_1);
            if (0 != 0) goto loc_d5f638;
            if (x9 == 0) {
                sret_x8->vfunc_2();
                auto call_83_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                x0 = (int64_t)(call_83_2);
            }
        }
        goto loc_d5f948;
        loc_d5f668:
        x0 = (int64_t)(x22);
        loc_d5f66c:
        local_e0 = (int64_t)(x22);
        auto call_85_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_85_1);
        loc_d5f674:
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d5f680: // loop header
            uint64_t excl_88_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_88_1 - 1);
            x9 = (int64_t)(excl_88_1);
            if (0 != 0) goto loc_d5f680;
            goto loc_d5f690;
        }
        goto loc_d5f6ac;
        loc_d5f978:
        arg0->vfunc_2();
        auto call_132_2 = std_shared_weak_count_release_weak@plt(arg0);
        x0 = (int64_t)(call_132_2);
        if (((local_100) & 1) == 0) goto loc_d5f924;
        loc_d5f998:
        auto call_133_1 = operator_delete@plt(local_110);
        x0 = (int64_t)(call_133_1);
        if (((local_e8) & 1) == 0) goto loc_d5f92c;
        loc_d5f9a8:
        auto call_134_1 = operator_delete@plt(local_f8);
        x0 = (int64_t)(call_134_1);
        if (((local_d0) & 1) != 0) goto loc_d5f934;
        goto loc_d5f93c;
        loc_d5f9c0:
        throw_length_error_0x5ac64c(x23);
        loc_d5f9c8:
        throw_length_error_0x5ac64c(&local_d0);
        loc_d5f9d0:
        throw_length_error_0x5ac64c();
        // 0xd5ef10..0xd5fe6c: 983 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 54 stack-frame save/restore/adjust; 255 basic blocks (25 unwind)
    }

    // helper @ 0xd5fff0 (12172 bytes, 3043 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5fff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_140 = 0, local_150 = 0, local_160 = 0, local_170 = 0, local_180 = 0, local_190 = 0, local_1a0 = 0, local_1b0 = 0, local_1c0 = 0, local_1d0 = 0, local_1e0 = 0, local_1f0 = 0, local_20 = 0, local_200 = 0, local_210 = 0, local_220 = 0, local_230 = 0, local_240 = 0, local_250 = 0, local_260 = 0, local_270 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_m20 = 0, local_m28 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m88 = 0, local_m90 = 0, local_m98 = 0, local_ma0 = 0, local_ma8 = 0, local_mb0 = 0;
        local_m78 = (int64_t)(arg0);
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x18)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_std_shared_ptr_emplace_AwardGranter_std_allocator_AwardGranter;
        *(int64_t*)(sret_x8) = (call_0_1 + 0x18);
        *(int64_t*)((char*)(sret_x8) + 0x8) = call_0_1;
        sub_d631c0(sret_x8, (call_0_1 + 0x18), (call_0_1 + 0x18));
        x0 = (int64_t)(*(int32_t*)(arg1));
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg1))) - 3));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 3)))) <= (uint64_t)(31)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf0d08) + (x8 << 2)) + g_data_0x1bf0d08)))))) { // jump table @ 0x1bf0d08
                case 0: goto loc_d6112c;
                case 1: case 3: case 4: case 5: case 6: case 7: case 13: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: goto loc_d61e7c;
                case 2: goto loc_d609ac;
                case 8: goto loc_d612a0;
                case 9: goto loc_d60edc;
                case 10: goto loc_d605dc;
                case 11: goto loc_d60b0c;
                case 12: goto loc_d614f0;
                case 14: goto loc_d61650;
                case 17: goto loc_d619b0;
                case 24: goto loc_d61760;
                case 25: goto loc_d6038c;
                case 26: goto loc_d60c8c;
                case 27: goto loc_d6075c;
                case 28: case 29: case 30: goto loc_d60090;
                case 31: goto loc_d61c14;
                default: goto loc_d61e7c;
            }
            loc_d6112c:
            sub_104053c((arg1 + 8), /* sret_x8= */ &local_30);
            sub_d63cc4(&local_m78, arg1, &local_30, /* sret_x8= */ &local_m60);
            local_m60 = 0;
            local_m58 = 0;
            *(__int128*)(&local_260) = *(__int128*)(&local_m60);
            sub_d0cc50(*(int64_t*)(sret_x8), &local_260);
            x22 = (int64_t)((arg1 + 8));
            x23 = (int64_t)(*(int64_t*)(sret_x8));
            if (x23 != 0) {
                x8 = (int64_t)((x23 + 8));
                do {
                    uint64_t excl_169_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_169_1 - 1);
                    x9 = (int64_t)(excl_169_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x23->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x23);
                }
            }
            x23 = (int64_t)(local_m58);
            if (x23 != 0) {
                x8 = (int64_t)((x23 + 8));
                do {
                    uint64_t excl_174_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_174_1 - 1);
                    x9 = (int64_t)(excl_174_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x23->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x23);
                }
            }
            auto call_177_1 = operator_new@plt(80);
            *(int64_t*)((char*)(call_177_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_177_1) + 0x10) = 0;
            *(int64_t*)(call_177_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
            sub_1324770((call_177_1 + 24), 0x133d460, *(int32_t*)(arg2), x22, *(int32_t*)((char*)(arg1) + 0x38));
            local_m60 = (int64_t)((call_177_1 + 24));
            local_m58 = (int64_t)(call_177_1);
            sub_d64be8(&local_m60, (call_177_1 + 24), (call_177_1 + 24));
            *(__int128*)(&local_250) = *(__int128*)(&local_m60);
            auto call_177_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_250);
            x0 = (int64_t)(call_177_4);
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_179_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_179_1 - 1);
                    x9 = (int64_t)(excl_179_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x22->vfunc_2();
                    auto call_181_2 = std_shared_weak_count_release_weak@plt(x22);
                    x0 = (int64_t)(call_181_2);
                }
            }
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_184_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_184_1 - 1);
                    x9 = (int64_t)(excl_184_1);
                } while (0 != 0);
                loc_d61e60:
                if (x9 == 0) {
                    x22->vfunc_2();
                    auto call_304_2 = std_shared_weak_count_release_weak@plt(x22);
                    x0 = (int64_t)(call_304_2);
                }
            }
        }
        loc_d61e7c: // loop header
        if (((int32_t)(*(int32_t*)(arg2))) == 10) {
            local_m58 = 0;
            local_m50 = 0;
            local_m60 = 0;
            x8 = (int64_t)((arg2 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_m50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_m60) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d622f0;
                x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_m60 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((&local_m60 | 1));
                    if (x22 != 0) goto loc_d61f00;
                    goto loc_d61f10;
                }
                auto call_312_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_m58 = (int64_t)(x22);
                local_m50 = (int64_t)(call_312_1);
                local_m60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_312_1);
                loc_d61f00:
                memcpy@plt(x23, x21, x22);
                loc_d61f10:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            auto call_315_1 = sub_5eafdc(*(int32_t*)(arg1));
            *(int64_t*)(((char*)(&local_m60) + 24)) = 0;
            *(int64_t*)((char*)(((char*)(&local_m60) + 24)) + 0x8) = 0;
            *(int64_t*)((char*)(((char*)(&local_m60) + 24)) + 0x10) = 0;
            auto call_315_2 = strlen@plt(call_315_1, /* sret_x8= */ &local_m60);
            x21 = (int64_t)(call_315_1);
            x22 = (int64_t)(call_315_2);
            x23 = (int64_t)(((char*)(&local_m60) + 24));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d622e8;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_m48 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((x23 + 1));
                if (x22 != 0) goto loc_d61f80;
                goto loc_d61f90;
            }
            auto call_319_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_m40 = (int64_t)(x22);
            local_m38 = (int64_t)(call_319_1);
            local_m48 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_319_1);
            loc_d61f80:
            memcpy@plt(x23, x21, x22);
            loc_d61f90:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            local_m28 = 0;
            local_m20 = 0;
            local_m30 = 0;
            x0 = (int64_t)(((char*)(&local_m60) + 48));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d622f8;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_m30 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_d62010;
                    goto loc_d62020;
                }
                auto call_327_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_m28 = (int64_t)(x21);
                local_m20 = (int64_t)(call_327_1);
                local_m30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_327_1);
                loc_d62010:
                memcpy@plt(x23, x22, x21);
                loc_d62020:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_330_1 = operator_new@plt(120);
            *(int64_t*)((char*)(call_330_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_330_1) + 0x10) = 0;
            *(int64_t*)(call_330_1) = &vtable_std_shared_ptr_emplace_EpicQuestRewardedBroadcaster_std_allocator_EpicQuestRewardedBroadcaster;
            sub_1324c70((call_330_1 + 24), 0x133d464, &local_m60);
            sub_d63970(&local_30, (call_330_1 + 24), (call_330_1 + 24));
            local_30 = 0;
            *(__int128*)(&local_10) = *(__int128*)(&local_30);
            auto call_330_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_10);
            x0 = (int64_t)(call_330_4);
            if (sret_x8 != 0) {
                x8 = (int64_t)((sret_x8 + 8));
                do {
                    uint64_t excl_332_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_332_1 - 1);
                    x9 = (int64_t)(excl_332_1);
                } while (0 != 0);
                if (x9 == 0) {
                    sret_x8->vfunc_2();
                    auto call_334_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                    x0 = (int64_t)(call_334_2);
                }
            }
            if (sret_x8 != 0) {
                x8 = (int64_t)((sret_x8 + 8));
                do {
                    uint64_t excl_337_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_337_1 - 1);
                    x9 = (int64_t)(excl_337_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_d6213c;
            }
            if (((local_m30) & 1) != 0) goto loc_d6215c;
            loc_d620f4: // loop header
            if (((local_m48) & 1) != 0) goto loc_d6216c;
            loc_d620fc: // loop header
            if (((local_m60) & 1) != 0) {
                loc_d62104: // loop header
                auto call_342_1 = operator_delete@plt(local_m50);
                x0 = (int64_t)(call_342_1);
            }
        }
        loc_d6210c: // loop header
        return x0;
        loc_d60090:
        auto call_2_1 = sub_7f0d2c();
        auto call_2_2 = operator_new@plt(104);
        *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
        *(int64_t*)(call_2_2) = &vtable_std_shared_ptr_emplace_EventEnergyAwardFulfiller_std_allocator_EventEnergyAwardFulfiller;
        *(int64_t*)((call_2_2 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)((call_2_2 + 0x18)) + 0x8) = local_m78;
        sub_5ba788(((call_2_2 + 0x18) + 16), arg1);
        local_m60 = (int64_t)((call_2_2 + 0x18));
        local_m58 = (int64_t)(call_2_2);
        *(int64_t*)((char*)(call_2_2) + 0x18) = &vtable_EventEnergyAwardFulfiller;
        sub_d64ae4(&local_m60, (call_2_2 + 0x18), (call_2_2 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_60);
        x22 = (int64_t)(((int32_t)(call_2_1)));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        x23 = (int64_t)(local_m58);
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                x9 = (int64_t)(excl_9_1);
            } while (0 != 0);
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        sub_14d5764("event energy %d track %d", *(int32_t*)((char*)(arg1) + 0x38), (((int32_t)x22) + 1), /* sret_x8= */ &local_m60);
        auto call_12_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_12_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_12_2) + 0x10) = 0;
        *(int64_t*)(call_12_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_12_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((char*)(arg1) + 0x38));
        sub_d64be8(&local_30, (call_12_2 + 24), (call_12_2 + 24));
        *(__int128*)(&local_50) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_50);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d60220: // loop header
            uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
            x9 = (int64_t)(excl_14_1);
            if (0 != 0) goto loc_d60220;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        sub_5ba788(&local_m60, arg1);
        sub_14d5764("%d", ((int32_t)x22), /* sret_x8= */ &local_30);
        x22 = (int64_t)(((char*)(&local_m60) + 8));
        if (((local_m58) & 1) == 0) {
            local_m58 = 0;
        } else {
            *(uint8_t*)(local_m48) = 0;
            local_m50 = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_40;
        *(__int128*)(x22) = *(__int128*)(&local_30);
        local_m68 = 0xa25d10;
        auto call_22_2 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m70 = (int64_t)(call_22_2);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v23_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m70 = (int64_t)(v23_1);
        }
        sub_d64ccc(&local_m68, &local_m70, x22, ((char*)(&local_m60) + 56), (arg2 + 32), /* sret_x8= */ &local_30);
        *(__int128*)(&local_20) = *(__int128*)(&local_30);
        auto call_24_2 = sub_d0cc04(x23, &local_20);
        x0 = (int64_t)(call_24_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d6033c: // loop header
            uint64_t excl_26_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_26_1 - 1);
            x9 = (int64_t)(excl_26_1);
            if (0 != 0) goto loc_d6033c;
            if (x9 == 0) {
                x22->vfunc_2();
                auto call_28_2 = std_shared_weak_count_release_weak@plt(x22);
                x0 = (int64_t)(call_28_2);
            }
        }
        if (((local_m40) & 1) != 0) {
            auto call_30_1 = operator_delete@plt(local_m30);
            x0 = (int64_t)(call_30_1);
        }
        if (((local_m58) & 1) != 0) {
            auto call_32_1 = operator_delete@plt(local_m48);
            x0 = (int64_t)(call_32_1);
        }
        goto loc_d61e7c;
        loc_d6038c:
        auto call_33_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_33_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_33_1) + 0x10) = 0;
        *(int64_t*)(call_33_1) = &vtable_std_shared_ptr_emplace_MintsAwardFulfiller_std_allocator_MintsAwardFulfiller;
        *(int64_t*)((call_33_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_33_1) + 0x20) = x22;
        sub_5ba788((call_33_1 + 40), arg1);
        local_m60 = (int64_t)((call_33_1 + 0x18));
        local_m58 = (int64_t)(call_33_1);
        *(int64_t*)((char*)(call_33_1) + 0x18) = &vtable_MintsAwardFulfiller;
        sub_d646d4(&local_m60, (call_33_1 + 0x18), (call_33_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_120) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_120);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d6041c: // loop header
            uint64_t excl_35_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_35_1 - 1);
            x9 = (int64_t)(excl_35_1);
            if (0 != 0) goto loc_d6041c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60454: // loop header
            uint64_t excl_40_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_40_1 - 1);
            x9 = (int64_t)(excl_40_1);
            if (0 != 0) goto loc_d60454;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("mints %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_43_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_43_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_43_2) + 0x10) = 0;
        *(int64_t*)(call_43_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_43_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_43_2 + 24), (call_43_2 + 24));
        *(__int128*)(&local_110) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_110);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d60510: // loop header
            uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_45_1 - 1);
            x9 = (int64_t)(excl_45_1);
            if (0 != 0) goto loc_d60510;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d04;
        auto call_50_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_50_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v51_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v51_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_100) = *(__int128*)(&local_m60);
        auto call_52_2 = sub_d0cc04(x23, &local_100);
        x0 = (int64_t)(call_52_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d605c8: // loop header
            uint64_t excl_54_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_54_1 - 1);
            x9 = (int64_t)(excl_54_1);
            if (0 != 0) goto loc_d605c8;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d605dc:
        auto call_56_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_56_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_56_1) + 0x10) = 0;
        *(int64_t*)(call_56_1) = &vtable_std_shared_ptr_emplace_PowerUpAwardFulfiller_std_allocator_PowerUpAwardFulfiller;
        *(int64_t*)((call_56_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_56_1) + 0x20) = x22;
        sub_5ba788((call_56_1 + 40), arg1);
        local_m60 = (int64_t)((call_56_1 + 0x18));
        local_m58 = (int64_t)(call_56_1);
        *(int64_t*)((char*)(call_56_1) + 0x18) = &vtable_PowerUpAwardFulfiller;
        sub_d641c0(&local_m60, (call_56_1 + 0x18), (call_56_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_1e0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_1e0);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d6066c: // loop header
            uint64_t excl_58_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_58_1 - 1);
            x9 = (int64_t)(excl_58_1);
            if (0 != 0) goto loc_d6066c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d606a4: // loop header
            uint64_t excl_63_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_63_1 - 1);
            x9 = (int64_t)(excl_63_1);
            if (0 != 0) goto loc_d606a4;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto call_66_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_66_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_66_1) + 0x10) = 0;
        *(int64_t*)(call_66_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_66_1 + 24), 0x133d460, *(int32_t*)(arg2), (arg1 + 8), *(int32_t*)((char*)(arg1) + 0x38));
        local_m60 = (int64_t)((call_66_1 + 24));
        local_m58 = (int64_t)(call_66_1);
        sub_d64be8(&local_m60, (call_66_1 + 24), (call_66_1 + 24));
        *(__int128*)(&local_1d0) = *(__int128*)(&local_m60);
        auto call_66_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_1d0);
        x0 = (int64_t)(call_66_4);
        x22 = (int64_t)(*(int64_t*)(sret_x8));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60748: // loop header
            uint64_t excl_68_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_68_1 - 1);
            x9 = (int64_t)(excl_68_1);
            if (0 != 0) goto loc_d60748;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d6075c:
        auto call_70_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_70_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_70_1) + 0x10) = 0;
        *(int64_t*)(call_70_1) = &vtable_std_shared_ptr_emplace_PennyFuelAwardFulfiller_std_allocator_PennyFuelAwardFulfiller;
        *(int64_t*)((call_70_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_70_1) + 0x20) = x22;
        sub_5ba788((call_70_1 + 40), arg1);
        local_m60 = (int64_t)((call_70_1 + 0x18));
        local_m58 = (int64_t)(call_70_1);
        *(int64_t*)((char*)(call_70_1) + 0x18) = &vtable_PennyFuelAwardFulfiller;
        sub_d648dc(&local_m60, (call_70_1 + 0x18), (call_70_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_c0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_c0);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d607ec: // loop header
            uint64_t excl_72_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_72_1 - 1);
            x9 = (int64_t)(excl_72_1);
            if (0 != 0) goto loc_d607ec;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60824: // loop header
            uint64_t excl_77_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_77_1 - 1);
            x9 = (int64_t)(excl_77_1);
            if (0 != 0) goto loc_d60824;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("penny fuel %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_80_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_80_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_80_2) + 0x10) = 0;
        *(int64_t*)(call_80_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_80_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_80_2 + 24), (call_80_2 + 24));
        *(__int128*)(&local_b0) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_b0);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d608e0: // loop header
            uint64_t excl_82_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_82_1 - 1);
            x9 = (int64_t)(excl_82_1);
            if (0 != 0) goto loc_d608e0;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d0c;
        auto call_87_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_87_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v88_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v88_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_a0) = *(__int128*)(&local_m60);
        auto call_89_2 = sub_d0cc04(x23, &local_a0);
        x0 = (int64_t)(call_89_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60998: // loop header
            uint64_t excl_91_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_91_1 - 1);
            x9 = (int64_t)(excl_91_1);
            if (0 != 0) goto loc_d60998;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d609ac:
        auto call_93_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_93_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_93_1) + 0x10) = 0;
        *(int64_t*)(call_93_1) = &vtable_std_shared_ptr_emplace_UpgradeAwardFulfiller_std_allocator_UpgradeAwardFulfiller;
        sub_113a814((call_93_1 + 24), x22, arg1);
        local_m60 = (int64_t)((call_93_1 + 24));
        local_m58 = (int64_t)(call_93_1);
        sub_d63abc(&local_m60, (call_93_1 + 24), (call_93_1 + 24));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_m90) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_m90);
        x22 = (int64_t)(local_m88);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60a1c: // loop header
            uint64_t excl_95_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_95_1 - 1);
            x9 = (int64_t)(excl_95_1);
            if (0 != 0) goto loc_d60a1c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60a54: // loop header
            uint64_t excl_100_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_100_1 - 1);
            x9 = (int64_t)(excl_100_1);
            if (0 != 0) goto loc_d60a54;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto call_103_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_103_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_103_1) + 0x10) = 0;
        *(int64_t*)(call_103_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_103_1 + 24), 0x133d460, *(int32_t*)(arg2), (arg1 + 8), *(int32_t*)((char*)(arg1) + 0x38));
        local_m60 = (int64_t)((call_103_1 + 24));
        local_m58 = (int64_t)(call_103_1);
        sub_d64be8(&local_m60, (call_103_1 + 24), (call_103_1 + 24));
        *(__int128*)(&local_ma0) = *(__int128*)(&local_m60);
        auto call_103_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_ma0);
        x0 = (int64_t)(call_103_4);
        x22 = (int64_t)(local_m98);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60af8: // loop header
            uint64_t excl_105_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_105_1 - 1);
            x9 = (int64_t)(excl_105_1);
            if (0 != 0) goto loc_d60af8;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d60b0c:
        auto call_107_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_107_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_107_1) + 0x10) = 0;
        *(int64_t*)(call_107_1) = &vtable_std_shared_ptr_emplace_KeyAwardFulfiller_std_allocator_KeyAwardFulfiller;
        *(int64_t*)((call_107_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_107_1) + 0x20) = x22;
        sub_5ba788((call_107_1 + 40), arg1);
        local_m60 = (int64_t)((call_107_1 + 0x18));
        local_m58 = (int64_t)(call_107_1);
        *(int64_t*)((char*)(call_107_1) + 0x18) = &vtable_KeyAwardFulfiller;
        sub_d642c4(&local_m60, (call_107_1 + 0x18), (call_107_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_1c0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_1c0);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60b9c: // loop header
            uint64_t excl_109_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_109_1 - 1);
            x9 = (int64_t)(excl_109_1);
            if (0 != 0) goto loc_d60b9c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60bd4: // loop header
            uint64_t excl_114_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_114_1 - 1);
            x9 = (int64_t)(excl_114_1);
            if (0 != 0) goto loc_d60bd4;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto call_117_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_117_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_117_1) + 0x10) = 0;
        *(int64_t*)(call_117_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_117_1 + 24), 0x133d460, *(int32_t*)(arg2), (arg1 + 8), *(int32_t*)((char*)(arg1) + 0x38));
        local_m60 = (int64_t)((call_117_1 + 24));
        local_m58 = (int64_t)(call_117_1);
        sub_d64be8(&local_m60, (call_117_1 + 24), (call_117_1 + 24));
        *(__int128*)(&local_1b0) = *(__int128*)(&local_m60);
        auto call_117_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_1b0);
        x0 = (int64_t)(call_117_4);
        x22 = (int64_t)(*(int64_t*)(sret_x8));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60c78: // loop header
            uint64_t excl_119_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_119_1 - 1);
            x9 = (int64_t)(excl_119_1);
            if (0 != 0) goto loc_d60c78;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d60c8c:
        auto call_121_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_121_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_121_1) + 0x10) = 0;
        *(int64_t*)(call_121_1) = &vtable_std_shared_ptr_emplace_SeasonCrownsAwardFulfiller_std_allocator_SeasonCrownsAwardFulfiller;
        *(int64_t*)((call_121_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_121_1) + 0x20) = x22;
        sub_5ba788((call_121_1 + 40), arg1);
        local_m60 = (int64_t)((call_121_1 + 0x18));
        local_m58 = (int64_t)(call_121_1);
        *(int64_t*)((char*)(call_121_1) + 0x18) = &vtable_SeasonCrownsAwardFulfiller;
        sub_d647d8(&local_m60, (call_121_1 + 0x18), (call_121_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_f0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_f0);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60d1c: // loop header
            uint64_t excl_123_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_123_1 - 1);
            x9 = (int64_t)(excl_123_1);
            if (0 != 0) goto loc_d60d1c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60d54: // loop header
            uint64_t excl_128_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_128_1 - 1);
            x9 = (int64_t)(excl_128_1);
            if (0 != 0) goto loc_d60d54;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("season progress %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_131_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_131_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_131_2) + 0x10) = 0;
        *(int64_t*)(call_131_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_131_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_131_2 + 24), (call_131_2 + 24));
        *(__int128*)(&local_e0) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_e0);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d60e10: // loop header
            uint64_t excl_133_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_133_1 - 1);
            x9 = (int64_t)(excl_133_1);
            if (0 != 0) goto loc_d60e10;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d08;
        auto call_138_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_138_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v139_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v139_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_d0) = *(__int128*)(&local_m60);
        auto call_140_2 = sub_d0cc04(x23, &local_d0);
        x0 = (int64_t)(call_140_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60ec8: // loop header
            uint64_t excl_142_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_142_1 - 1);
            x9 = (int64_t)(excl_142_1);
            if (0 != 0) goto loc_d60ec8;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d60edc:
        auto call_144_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_144_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_144_1) + 0x10) = 0;
        *(int64_t*)(call_144_1) = &vtable_std_shared_ptr_emplace_GemsAwardFulfiller_std_allocator_GemsAwardFulfiller;
        *(int64_t*)((call_144_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_144_1) + 0x20) = x22;
        sub_5ba788((call_144_1 + 40), arg1);
        local_m60 = (int64_t)((call_144_1 + 0x18));
        local_m58 = (int64_t)(call_144_1);
        *(int64_t*)((char*)(call_144_1) + 0x18) = &vtable_GemsAwardFulfiller;
        sub_d640bc(&local_m60, (call_144_1 + 0x18), (call_144_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_210) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_210);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60f6c: // loop header
            uint64_t excl_146_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_146_1 - 1);
            x9 = (int64_t)(excl_146_1);
            if (0 != 0) goto loc_d60f6c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60fa4: // loop header
            uint64_t excl_151_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_151_1 - 1);
            x9 = (int64_t)(excl_151_1);
            if (0 != 0) goto loc_d60fa4;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("gems %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_154_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_154_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_154_2) + 0x10) = 0;
        *(int64_t*)(call_154_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_154_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_154_2 + 24), (call_154_2 + 24));
        *(__int128*)(&local_200) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_200);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d61060: // loop header
            uint64_t excl_156_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_156_1 - 1);
            x9 = (int64_t)(excl_156_1);
            if (0 != 0) goto loc_d61060;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d00;
        auto call_161_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_161_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v162_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v162_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_1f0) = *(__int128*)(&local_m60);
        auto call_163_2 = sub_d0cc04(x23, &local_1f0);
        x0 = (int64_t)(call_163_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61118: // loop header
            uint64_t excl_165_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_165_1 - 1);
            x9 = (int64_t)(excl_165_1);
            if (0 != 0) goto loc_d61118;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d612a0:
        auto call_186_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_186_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_186_1) + 0x10) = 0;
        *(int64_t*)(call_186_1) = &vtable_std_shared_ptr_emplace_CoinsAwardFulfiller_std_allocator_CoinsAwardFulfiller;
        *(int64_t*)((call_186_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_186_1) + 0x20) = x22;
        sub_5ba788((call_186_1 + 40), arg1);
        local_m60 = (int64_t)((call_186_1 + 0x18));
        local_m58 = (int64_t)(call_186_1);
        *(int64_t*)((char*)(call_186_1) + 0x18) = &vtable_CoinsAwardFulfiller;
        sub_d63fb8(&local_m60, (call_186_1 + 0x18), (call_186_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_240) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_240);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61330: // loop header
            uint64_t excl_188_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_188_1 - 1);
            x9 = (int64_t)(excl_188_1);
            if (0 != 0) goto loc_d61330;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61368: // loop header
            uint64_t excl_193_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_193_1 - 1);
            x9 = (int64_t)(excl_193_1);
            if (0 != 0) goto loc_d61368;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("coins %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_196_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_196_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_196_2) + 0x10) = 0;
        *(int64_t*)(call_196_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_196_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_196_2 + 24), (call_196_2 + 24));
        *(__int128*)(&local_230) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_230);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d61424: // loop header
            uint64_t excl_198_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_198_1 - 1);
            x9 = (int64_t)(excl_198_1);
            if (0 != 0) goto loc_d61424;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25cfc;
        auto call_203_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_203_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v204_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v204_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_220) = *(__int128*)(&local_m60);
        auto call_205_2 = sub_d0cc04(x23, &local_220);
        x0 = (int64_t)(call_205_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d614dc: // loop header
            uint64_t excl_207_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_207_1 - 1);
            x9 = (int64_t)(excl_207_1);
            if (0 != 0) goto loc_d614dc;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d614f0:
        auto call_209_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_209_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_209_1) + 0x10) = 0;
        *(int64_t*)(call_209_1) = &vtable_std_shared_ptr_emplace_GameFeatureAwardFulfiller_std_allocator_GameFeatureAwardFulfiller;
        sub_113a5ec((call_209_1 + 24), x22, arg1);
        local_m60 = (int64_t)((call_209_1 + 24));
        local_m58 = (int64_t)(call_209_1);
        sub_d63bc0(&local_m60, (call_209_1 + 24), (call_209_1 + 24));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_mb0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_mb0);
        x22 = (int64_t)(local_ma8);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61560: // loop header
            uint64_t excl_211_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_211_1 - 1);
            x9 = (int64_t)(excl_211_1);
            if (0 != 0) goto loc_d61560;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61598: // loop header
            uint64_t excl_216_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_216_1 - 1);
            x9 = (int64_t)(excl_216_1);
            if (0 != 0) goto loc_d61598;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto call_219_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_219_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_219_1) + 0x10) = 0;
        *(int64_t*)(call_219_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_219_1 + 24), 0x133d460, *(int32_t*)(arg2), (arg1 + 8), *(int32_t*)((char*)(arg1) + 0x38));
        local_m60 = (int64_t)((call_219_1 + 24));
        local_m58 = (int64_t)(call_219_1);
        sub_d64be8(&local_m60, (call_219_1 + 24), (call_219_1 + 24));
        *(__int128*)(&local_270) = *(__int128*)(&local_m60);
        auto call_219_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_270);
        x0 = (int64_t)(call_219_4);
        x22 = (int64_t)(*(int64_t*)(sret_x8));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d6163c: // loop header
            uint64_t excl_221_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_221_1 - 1);
            x9 = (int64_t)(excl_221_1);
            if (0 != 0) goto loc_d6163c;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d61650:
        auto call_223_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_223_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_223_1) + 0x10) = 0;
        *(int64_t*)(call_223_1) = &vtable_std_shared_ptr_emplace_CostumeAwardFulfiller_std_allocator_CostumeAwardFulfiller;
        *(int64_t*)((call_223_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_223_1) + 0x20) = x22;
        sub_5ba788((call_223_1 + 40), arg1);
        local_m60 = (int64_t)((call_223_1 + 0x18));
        local_m58 = (int64_t)(call_223_1);
        *(int64_t*)((char*)(call_223_1) + 0x18) = &vtable_CostumeAwardFulfiller;
        sub_d643c8(&local_m60, (call_223_1 + 0x18), (call_223_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_1a0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_1a0);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d616e0: // loop header
            uint64_t excl_225_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_225_1 - 1);
            x9 = (int64_t)(excl_225_1);
            if (0 != 0) goto loc_d616e0;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61718: // loop header
            uint64_t excl_230_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_230_1 - 1);
            x9 = (int64_t)(excl_230_1);
            if (0 != 0) goto loc_d61718;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        local_m60 = -1;
        x22 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            x0 = (int64_t)((x22 + 1));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        }
        sub_14d0ec8(x0, &local_m60);
        auto call_350_2 = sub_14a0984(local_m60);
        if (call_350_2 != 0) {
            sub_14a00d4(/* sret_x8= */ &local_m60);
        } else {
            local_m58 = 0;
            local_m50 = 0;
            local_m60 = 0;
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                local_m50 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                *(__int128*)(&local_m60) = *(__int128*)(x22);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d622fc;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_m60 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_m60 | 1));
                    if (x22 != 0) goto loc_d62218;
                    goto loc_d62228;
                }
                auto call_358_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_m58 = (int64_t)(x22);
                local_m50 = (int64_t)(call_358_1);
                local_m60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_358_1);
                loc_d62218:
                memcpy@plt(x24, x23, x22);
                loc_d62228:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
        }
        auto call_361_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_361_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_361_1) + 0x10) = 0;
        *(int64_t*)(call_361_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_361_1 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((char*)(arg1) + 0x38));
        sub_d64be8(&local_30, (call_361_1 + 24), (call_361_1 + 24));
        *(__int128*)(&local_190) = *(__int128*)(&local_30);
        auto call_361_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_190);
        x0 = (int64_t)(call_361_4);
        x22 = (int64_t)(*(int64_t*)(sret_x8));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d622a4: // loop header
            uint64_t excl_363_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_363_1 - 1);
            x9 = (int64_t)(excl_363_1);
            if (0 != 0) goto loc_d622a4;
            if (x9 == 0) {
                x22->vfunc_2();
                auto call_365_2 = std_shared_weak_count_release_weak@plt(x22);
                x0 = (int64_t)(call_365_2);
            }
        }
        if (((local_m60) & 1) == 0) goto loc_d61e7c;
        auto call_367_1 = operator_delete@plt(local_m50);
        x0 = (int64_t)(call_367_1);
        goto loc_d61e7c;
        loc_d61760:
        auto call_235_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_235_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_235_1) + 0x10) = 0;
        *(int64_t*)(call_235_1) = &vtable_std_shared_ptr_emplace_TicketsAwardFulfiller_std_allocator_TicketsAwardFulfiller;
        *(int64_t*)((call_235_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_235_1) + 0x20) = x22;
        sub_5ba788((call_235_1 + 40), arg1);
        local_m60 = (int64_t)((call_235_1 + 0x18));
        local_m58 = (int64_t)(call_235_1);
        *(int64_t*)((char*)(call_235_1) + 0x18) = &vtable_TicketsAwardFulfiller;
        sub_d645d0(&local_m60, (call_235_1 + 0x18), (call_235_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_150) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_150);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d617f0: // loop header
            uint64_t excl_237_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_237_1 - 1);
            x9 = (int64_t)(excl_237_1);
            if (0 != 0) goto loc_d617f0;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61828: // loop header
            uint64_t excl_242_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_242_1 - 1);
            x9 = (int64_t)(excl_242_1);
            if (0 != 0) goto loc_d61828;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("tickets %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_245_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_245_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_245_2) + 0x10) = 0;
        *(int64_t*)(call_245_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_245_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_245_2 + 24), (call_245_2 + 24));
        *(__int128*)(&local_140) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_140);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d618e4: // loop header
            uint64_t excl_247_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_247_1 - 1);
            x9 = (int64_t)(excl_247_1);
            if (0 != 0) goto loc_d618e4;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d1c;
        auto call_252_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_252_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v253_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v253_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_130) = *(__int128*)(&local_m60);
        auto call_254_2 = sub_d0cc04(x23, &local_130);
        x0 = (int64_t)(call_254_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d6199c: // loop header
            uint64_t excl_256_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_256_1 - 1);
            x9 = (int64_t)(excl_256_1);
            if (0 != 0) goto loc_d6199c;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d619b0:
        auto call_258_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_258_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_258_1) + 0x10) = 0;
        *(int64_t*)(call_258_1) = &vtable_std_shared_ptr_emplace_SproutsAwardFulfiller_std_allocator_SproutsAwardFulfiller;
        *(int64_t*)((call_258_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_258_1) + 0x20) = x22;
        sub_5ba788((call_258_1 + 40), arg1);
        local_m60 = (int64_t)((call_258_1 + 0x18));
        local_m58 = (int64_t)(call_258_1);
        *(int64_t*)((char*)(call_258_1) + 0x18) = &vtable_SproutsAwardFulfiller;
        sub_d644cc(&local_m60, (call_258_1 + 0x18), (call_258_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_180) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_180);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61a40: // loop header
            uint64_t excl_260_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_260_1 - 1);
            x9 = (int64_t)(excl_260_1);
            if (0 != 0) goto loc_d61a40;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        x24 = (int64_t)(&local_m60);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61a7c: // loop header
            uint64_t excl_265_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_265_1 - 1);
            x9 = (int64_t)(excl_265_1);
            if (0 != 0) goto loc_d61a7c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        local_m60 = 12;
        local_m58 = 0;
        local_m50 = 0;
        *(uint16_t*)((char*)(x24) + 0x5) = 29813;
        *(int32_t*)((char*)(x24) + 0x1) = 0x6f727073;
        auto call_268_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_268_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_268_1) + 0x10) = 0;
        *(int64_t*)(call_268_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_268_1 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 56)));
        sub_d64be8(&local_30, (call_268_1 + 24), (call_268_1 + 24));
        *(__int128*)(&local_170) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_170);
        x22 = (int64_t)((arg1 + 56));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d61b48: // loop header
            uint64_t excl_270_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_270_1 - 1);
            x9 = (int64_t)(excl_270_1);
            if (0 != 0) goto loc_d61b48;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d20;
        auto call_275_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_275_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v276_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v276_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_160) = *(__int128*)(&local_m60);
        auto call_277_2 = sub_d0cc04(x23, &local_160);
        x0 = (int64_t)(call_277_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61c00: // loop header
            uint64_t excl_279_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_279_1 - 1);
            x9 = (int64_t)(excl_279_1);
            if (0 != 0) goto loc_d61c00;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d61c14:
        auto call_281_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_281_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_281_1) + 0x10) = 0;
        *(int64_t*)(call_281_1) = &vtable_std_shared_ptr_emplace_ZPSAwardFulfiller_std_allocator_ZPSAwardFulfiller;
        *(int64_t*)((call_281_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_281_1) + 0x20) = x22;
        sub_5ba788((call_281_1 + 40), arg1);
        local_m60 = (int64_t)((call_281_1 + 0x18));
        local_m58 = (int64_t)(call_281_1);
        *(int64_t*)((char*)(call_281_1) + 0x18) = &vtable_ZPSAwardFulfiller;
        sub_d649e0(&local_m60, (call_281_1 + 0x18), (call_281_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_90) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_90);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61ca4: // loop header
            uint64_t excl_283_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_283_1 - 1);
            x9 = (int64_t)(excl_283_1);
            if (0 != 0) goto loc_d61ca4;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61cdc: // loop header
            uint64_t excl_288_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_288_1 - 1);
            x9 = (int64_t)(excl_288_1);
            if (0 != 0) goto loc_d61cdc;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("zps %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_291_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_291_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_291_2) + 0x10) = 0;
        *(int64_t*)(call_291_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_291_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_291_2 + 24), (call_291_2 + 24));
        *(__int128*)(&local_80) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_80);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d61d98: // loop header
            uint64_t excl_293_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_293_1 - 1);
            x9 = (int64_t)(excl_293_1);
            if (0 != 0) goto loc_d61d98;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d0c;
        auto call_298_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_298_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v299_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v299_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_70) = *(__int128*)(&local_m60);
        auto call_300_2 = sub_d0cc04(x23, &local_70);
        x0 = (int64_t)(call_300_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61e50: // loop header
            uint64_t excl_302_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_302_1 - 1);
            x9 = (int64_t)(excl_302_1);
            if (0 != 0) goto loc_d61e50;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d6213c:
        sret_x8->vfunc_2();
        auto call_345_2 = std_shared_weak_count_release_weak@plt(sret_x8);
        x0 = (int64_t)(call_345_2);
        if (((local_m30) & 1) == 0) goto loc_d620f4;
        loc_d6215c:
        auto call_346_1 = operator_delete@plt(local_m20);
        x0 = (int64_t)(call_346_1);
        if (((local_m48) & 1) == 0) goto loc_d620fc;
        loc_d6216c:
        auto call_347_1 = operator_delete@plt(local_m38);
        x0 = (int64_t)(call_347_1);
        if (((local_m60) & 1) != 0) goto loc_d62104;
        goto loc_d6210c;
        loc_d622e8:
        throw_length_error_0x5ac64c(x23);
        loc_d622f0:
        throw_length_error_0x5ac64c(&local_m60);
        loc_d622f8:
        throw_length_error_0x5ac64c();
        loc_d622fc:
        throw_length_error_0x5ac64c(&local_m60);
        // 0xd5fff0..0xd62f7c: 3043 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 107 stack-frame save/restore/adjust; 728 basic blocks (111 unwind)
    }

    // helper @ 0xd62fec (468 bytes, 117 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d62fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_d6319c;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_d63094;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_d63094:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_d6309c: // loop header
            *(int64_t*)((x0 + (x23 << 4))) = *(int64_t*)(arg1);
            *(int64_t*)((char*)((x0 + (x23 << 4))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)((x0 + (x23 << 4)));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 + 1);
                } while (0 != 0);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x0 + (x24 << 4)));
            x10 = (int64_t)((x9 + 16));
            if (x22 != x19) {
                x9 = (int64_t)(((x23 - 1) - ((uint64_t)(((x22 - 16) - x19)) >> 4)));
                x11 = (int64_t)((x0 + ((x23 - 1) << 4)));
                do {
                    *(__int128*)(x11) = *(__int128*)((x22 - 0x10));
                    *(int64_t*)((x22 - 0x10)) = 0;
                    *(int64_t*)((char*)((x22 - 0x10)) + 0x8) = 0;
                    x11 = (int64_t)((x11 - 0x10));
                    x22 = (int64_t)((x22 - 0x10));
                } while (x19 != x22);
                x9 = (int64_t)((x0 + (x9 << 4)));
                x19 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x22 != x19) {
                loc_d6311c: // loop header
                bool cond_16 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                x22 = (int64_t)((x22 - 16));
                if (!cond_16) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_18_1 - 1);
                        x9 = (int64_t)(excl_18_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_d6314c;
                }
                if (x22 != x19) goto loc_d6311c;
            }
            loc_d6316c:
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d6314c:
        x20->vfunc_2();
        auto call_22_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_22_2);
        if (x22 != x19) goto loc_d6311c;
        goto loc_d6316c;
        loc_d6319c:
        x0 = 0;
        goto loc_d6309c;
        // 0xd62fec..0xd631c0: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0xd631c0 (44 bytes, 11 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d631c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd631c0..0xd631ec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd634a8 (44 bytes, 11 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d634a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd634a8..0xd634d4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6350c (44 bytes, 11 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6350c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd6350c..0xd63538: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63610 (44 bytes, 11 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd63610..0xd6363c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63970 (44 bytes, 11 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd63970..0xd6399c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63abc (44 bytes, 11 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63abc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd63abc..0xd63ae8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63bc0 (44 bytes, 11 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63bc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd63bc0..0xd63bec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63cc4 (352 bytes, 88 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = operator_new@plt(120);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_std_shared_ptr_emplace_PlantAwardFulfiller_std_allocator_PlantAwardFulfiller;
        local_8 = (int64_t)(*(int64_t*)(arg2));
        x1 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 24));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        sub_139a798(x21, x1, arg1, &local_8);
        if (arg1 != 0) {
            x8 = (int64_t)((arg1 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg1->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg1);
            }
        }
        *(int64_t*)(sret_x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
        auto call_8_1 = sub_d63e24(sret_x8, x21, x21);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xd63cc4..0xd63e24: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xd63e24 (44 bytes, 11 instructions, role=helper_d5, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd63e24..0xd63e50: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63fb8 (44 bytes, 11 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63fb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd63fb8..0xd63fe4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd640bc (44 bytes, 11 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d640bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd640bc..0xd640e8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd641c0 (44 bytes, 11 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d641c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd641c0..0xd641ec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd642c4 (44 bytes, 11 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d642c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd642c4..0xd642f0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd643c8 (44 bytes, 11 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d643c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd643c8..0xd643f4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd644cc (44 bytes, 11 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d644cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd644cc..0xd644f8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd645d0 (44 bytes, 11 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d645d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd645d0..0xd645fc: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd646d4 (44 bytes, 11 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d646d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd646d4..0xd64700: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd647d8 (44 bytes, 11 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d647d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd647d8..0xd64804: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd648dc (44 bytes, 11 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d648dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd648dc..0xd64908: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd649e0 (44 bytes, 11 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d649e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd649e0..0xd64a0c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd64ae4 (44 bytes, 11 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d64ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd64ae4..0xd64b10: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd64be8 (44 bytes, 11 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d64be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd64be8..0xd64c14: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd64ccc (440 bytes, 110 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d64ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0;
        auto call_0_1 = operator_new@plt(120);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_std_shared_ptr_emplace_StringContextAwardBroadcaster_std_allocator_StringContextAwardBroadcaster;
        local_10 = 0;
        local_20 = 0;
        auto call_0_2 = strlen@plt(*(int64_t*)(arg1));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)(arg1));
        x28 = (int64_t)(arg4);
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x25 << 1))));
                x27 = (int64_t)((&local_10 | 1));
                if (x25 != 0) goto loc_d64dbc;
                goto loc_d64dcc;
            }
            auto call_4_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(x24);
            x22 = (int64_t)(arg2);
            x23 = (int64_t)(arg3);
            x27 = (int64_t)(call_4_1);
            x28 = (int64_t)(arg4);
            loc_d64dbc:
            memcpy@plt(x27, x26, x25);
            loc_d64dcc:
            *(uint8_t*)((char*)(x27) + x25) = 0;
            sub_1324910((x19 + 24), x24, &local_10, x22, *(int32_t*)(x23), x28);
            x23 = (int64_t)((x19 + 24));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            *(int64_t*)(sret_x8) = x23;
            *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
            auto call_8_1 = sub_d64e84(sret_x8, x23, x23);
            x0 = (int64_t)(call_8_1);
            return x0;
        }
        throw_length_error_0x5ac64c(&local_10);
        // 0xd64ccc..0xd64e84: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xd64e84 (44 bytes, 11 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d64e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd64e84..0xd64eb0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x104053c (500 bytes, 125 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_104053c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x10 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x10 = (int64_t)(v0_1);
        if (x10 != 7) {
            if (x10 != 10) {
                if (x10 != 9) goto loc_1040654;
                auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "sunflower", 9);
                if (((int32_t)(call_3_1)) != 0) goto loc_1040654;
                auto call_4_1 = operator_new@plt(40);
                *(int64_t*)((char*)(call_4_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)(call_4_1) = &vtable_std_shared_ptr_emplace_TutorialFunnelTriggerImpl_std_allocator_TutorialFunnelTriggerImpl;
                sub_139a778((call_4_1 + 24), 10);
                x21 = (int64_t)((call_4_1 + 24));
                goto loc_10406c8;
            }
            auto call_5_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "potatomine", 10);
            if (((int32_t)(call_5_1)) != 0) goto loc_1040654;
            auto call_6_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_6_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x10) = 0;
            *(int64_t*)(call_6_1) = &vtable_std_shared_ptr_emplace_TutorialFunnelTriggerImpl_std_allocator_TutorialFunnelTriggerImpl;
            sub_139a778((call_6_1 + 24), 21);
            x21 = (int64_t)((call_6_1 + 24));
            goto loc_10406c8;
        }
        auto call_7_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "wallnut", 7);
        if (((int32_t)(call_7_1)) != 0) {
            loc_1040654:
            auto call_8_1 = operator_new@plt(32);
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = 0;
            *(int64_t*)(call_8_1) = &vtable_std_shared_ptr_emplace_NullTutorialFunnelTrigger_std_allocator_NullTutorialFunnelTrigger;
            *(int64_t*)((call_8_1 + 0x18)) = &vtable_NullTutorialFunnelTrigger;
            local_0 = (int64_t)((call_8_1 + 0x18));
            auto call_8_2 = sub_1040794(sp, (call_8_1 + 0x18), (call_8_1 + 0x18));
            x0 = (int64_t)(call_8_2);
        } else {
            auto call_9_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x10) = 0;
            *(int64_t*)(call_9_1) = &vtable_std_shared_ptr_emplace_TutorialFunnelTriggerImpl_std_allocator_TutorialFunnelTriggerImpl;
            sub_139a778((call_9_1 + 24), 15);
            x21 = (int64_t)((call_9_1 + 24));
            loc_10406c8:
            auto call_10_1 = sub_1040730(sp, x21, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(__int128*)(sret_x8) = *(__int128*)(&local_0);
        return x0;
        // 0x104053c..0x1040730: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x1040730 (44 bytes, 11 instructions, role=helper_d5, classCallers=710)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1040730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x1040730..0x104075c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1040794 (44 bytes, 11 instructions, role=helper_d5, classCallers=710)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1040794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x1040794..0x10407c0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113a5ec (72 bytes, 18 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113a5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        auto call_0_1 = sub_5ba788((arg0 + 16), arg2);
        *(int64_t*)(arg0) = &vtable_GameFeatureAwardFulfiller;
        return call_0_1;
        // 0x113a5ec..0x113a634: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113a814 (512 bytes, 128 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113a814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        *(int64_t*)(arg0) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        sub_5ba788((arg0 + 16), arg2);
        *(int64_t*)(arg0) = &vtable_UpgradeAwardFulfiller;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a820) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5eb91c((x21 + 8), (arg2 + 8));
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x0 = (int64_t)((arg0 + 24));
        x8 = (int64_t)((x20 + 352));
        if (x0 != x8) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x160))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x170) : (x8 + 1));
            auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x160))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x160)) >> 1) : *(int64_t*)((char*)(x20) + 0x168));
            sub_5afa28(x0, v10_1, v10_2);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x113a814..0x113aa14: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x1324770 (212 bytes, 53 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1324770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(arg2));
        *(int64_t*)(arg0) = &vtable_EnumContextAwardBroadcaster;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x3) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x3);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x3) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_132483c;
            x23 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_1324810;
                goto loc_1324820;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_1324810:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_1324820:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x20);
        return x0;
        loc_132483c:
        throw_length_error_0x5ac64c(arg0);
        // 0x1324770..0x1324844: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1324910 (600 bytes, 150 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1324910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)(arg0) = &vtable_StringContextAwardBroadcaster;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(arg5);
        x22 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x2);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1324b00;
            x25 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x26 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_13249c0;
                goto loc_13249d0;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_6_1);
            loc_13249c0:
            auto call_7_1 = memcpy@plt(x26, x25, x23);
            x0 = (int64_t)(call_7_1);
            loc_13249d0:
            *(uint8_t*)((char*)(x26) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        x23 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg3);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1324b08;
            x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x25 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x25 != 0) goto loc_1324a48;
                goto loc_1324a58;
            }
            auto call_15_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x25;
            *(int64_t*)((char*)(arg0) + 0x38) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_15_1);
            loc_1324a48:
            auto call_16_1 = memcpy@plt(x26, x24, x25);
            x0 = (int64_t)(call_16_1);
            loc_1324a58:
            *(uint8_t*)((char*)(x26) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int32_t*)((char*)((arg0 + 0x48)) - 0x8) = ((int32_t)x22);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x24 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(arg5) + 0x10);
            *(__int128*)(x24) = *(__int128*)(arg5);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1324b10;
            x21 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x22 != 0) goto loc_1324ad0;
                goto loc_1324ae0;
            }
            auto call_24_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x22;
            *(int64_t*)((char*)(arg0) + 0x58) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_24_1);
            loc_1324ad0:
            auto call_25_1 = memcpy@plt(x24, x21, x22);
            x0 = (int64_t)(call_25_1);
            loc_1324ae0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        return x0;
        loc_1324b00:
        throw_length_error_0x5ac64c(arg0);
        loc_1324b08:
        throw_length_error_0x5ac64c(x23);
        loc_1324b10:
        throw_length_error_0x5ac64c(x24);
        // 0x1324910..0x1324b68: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x1324c70 (32 bytes, 8 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1324c70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_EpicQuestRewardedBroadcaster;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        return sub_1324c90((arg0 + 16), arg2);
        // 0x1324c70..0x1324c90: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1324c90 (572 bytes, 143 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1324c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1324e68;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_1324d20;
                goto loc_1324d30;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_1324d20:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_1324d30:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1324e70;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_1324dac;
                goto loc_1324dbc;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_1324dac:
            auto call_16_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_1324dbc:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1324e78;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_1324e34;
                goto loc_1324e44;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_24_1);
            loc_1324e34:
            auto call_25_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_25_1);
            loc_1324e44:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        return x0;
        loc_1324e68:
        throw_length_error_0x5ac64c(arg0);
        loc_1324e70:
        throw_length_error_0x5ac64c(x21);
        loc_1324e78:
        throw_length_error_0x5ac64c(x22);
        // 0x1324c90..0x1324ecc: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x139a778 (24 bytes, 6 instructions, role=helper_d5, classCallers=710)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_TutorialFunnelTriggerImpl;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(arg1));
        return;
        // 0x139a778..0x139a790: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139a798 (116 bytes, 29 instructions, role=helper_d5, classCallers=710)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(arg0) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        auto call_0_1 = sub_5ba788((arg0 + 16), arg2);
        *(int64_t*)(arg0) = &vtable_PlantAwardFulfiller;
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)(arg3);
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg3) + 0x8);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x139a798..0x139a80c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14a00d4 (72 bytes, 18 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a00d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int32_t*)((char*)((arg0 + 0x28)) - 0x8));
        x9 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
            x2 = (int64_t)((x9 + 1));
        } else {
            x2 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
        }
        x9 = (int64_t)((x0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
            return sub_14d5764("%04d_%s_%s", x1, x2, (x9 + 1));
        }
        return sub_14d5764("%04d_%s_%s", x1, x2, *(int64_t*)((char*)(x0) + 0x50));
        // 0x14a00d4..0x14a011c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x239f070) ---
    //   [0] 0x7efbf0  own implementation (rendered above); introduced by GeneralAwardSet; deleting destructor (calls operator delete)
    //   [1] 0x7f0d44  own implementation (rendered above); introduced by GeneralAwardSet; deleting destructor (calls operator delete)
    //   [2] 0x7f02c8  own implementation (rendered above); introduced by GeneralAwardSet; deleting destructor (calls operator delete)
    //   [3] 0x7f00e4  own implementation (rendered above); introduced by GeneralAwardSet
    //   [4] 0x7eff94  own implementation (rendered above); introduced by GeneralAwardSet
    //   [5] 0x7f04cc  own implementation (rendered above); introduced by GeneralAwardSet
    //   [6] 0x7f0530  own implementation (rendered above); introduced by GeneralAwardSet
    //   [7] 0x7f0958  own implementation (rendered above); introduced by GeneralAwardSet
    //   [8] 0x7f0a44  own implementation (rendered above); introduced by GeneralAwardSet
    //   [9] 0x7f0a4c  own implementation (rendered above); introduced by GeneralAwardSet
    //   [10] 0x7f0a88  own implementation (rendered above); introduced by GeneralAwardSet
};
