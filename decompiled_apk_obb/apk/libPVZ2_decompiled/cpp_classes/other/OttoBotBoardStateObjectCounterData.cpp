// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotBoardStateObjectCounterData | VTable: 0x23bb490 (8 virtual slots) | type_info 0x23bb520
// C++ name: OttoBotBoardStateObjectCounterData
// Inheritance (RTTI primary bases): OttoBotBoardStateObjectCounterData
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotBoardStateObjectCounterData {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    float f32_c; // +0xc
    int32_t i32_10; // +0x10
    float f32_14; // +0x14
    int32_t i32_18; // +0x18
    float f32_1c; // +0x1c
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x9c5334 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotBoardStateObjectCounterData;
        return sub_9c6514((this + 32), this->ptr_28);
        // 0x9c5334..0x9c5354: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9c6464 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotBoardStateObjectCounterData;
        sub_9c6514((this + 32), this->ptr_28);
        return operator_delete@plt(this);
        // 0x9c6464..0x9c64a0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9c4004 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->i32_8 = ((int32_t)((((int32_t)(this->i32_8)) + 1)));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_9c4084;
            }
        }
        x20 = 0;
        loc_9c4084:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        this->f32_c = (*(float*)((char*)(x20) + 0x178) + this->f32_c);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x9c4004..0x9c40dc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x9c40dc (712 bytes, 178 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_8 = 0;
        this->i32_10 = ((int32_t)((((int32_t)(this->i32_10)) + 1)));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_2_1);
                goto loc_9c4168;
            }
        }
        x21 = 0;
        loc_9c4168:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        this->f32_14 = (*(float*)((char*)(x21) + 0xa4) + this->f32_14);
        if (*(int64_t*)(&g_data_0x256cca0) == 0) {
            operator_new@plt(5144);
            sub_6cc7d4();
        }
        sub_6cc834();
        x22 = (int64_t)(call_6_2);
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_10_2 = x20->vfunc_48();
        auto call_10_3 = sub_12fd8b8(x21, vcall_10_2, /* sret_x8= */ &local_8);
        x0 = (int64_t)(call_10_3);
        if (x20 != x22) {
            x24 = (int64_t)((this + 40));
            do {
                x25 = (int64_t)(*(int32_t*)(x20));
                x27 = (int64_t)(*(int64_t*)(x24));
                if (x27 != 0) {
                    x26 = (int64_t)(x24);
                    loc_9c4248: // loop header
                    x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x1c));
                    if (((int32_t)x25) < ((int32_t)(x8))) {
                        x8 = (int64_t)(*(int64_t*)(x27));
                        if (x8 != 0) goto loc_9c4240;
                        goto loc_9c42c0;
                    }
                    if (((int32_t)x8) >= ((int32_t)x25)) goto loc_9c4284;
                    x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
                    x26 = (int64_t)((x27 + 0x8));
                    if (x8 == 0) goto loc_9c4284;
                    x27 = (int64_t)(x8);
                    goto loc_9c4248;
                }
                x26 = (int64_t)(x24);
                x27 = (int64_t)(x24);
                loc_9c4284:
                x21 = (int64_t)(*(int64_t*)(x26));
                if (x21 == 0) {
                    loc_9c428c: // loop header
                    auto call_23_1 = operator_new@plt(40);
                    *(int32_t*)((char*)(call_23_1) + 0x1c) = ((int32_t)x25);
                    *(int32_t*)((char*)(call_23_1) + 0x20) = 0;
                    *(int64_t*)(call_23_1) = 0;
                    *(int64_t*)((char*)(call_23_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_23_1) + 0x10) = x27;
                    *(int64_t*)(x26) = call_23_1;
                    x8 = (int64_t)(*(int64_t*)(this->ptr_20));
                    x21 = (int64_t)(call_23_1);
                    if (x8 != 0) {
                        this->ptr_20 = x8;
                    } else {
                    }
                    auto call_28_1 = sub_5ad004(this->ptr_28);
                    this->ptr_30 = (this->ptr_30 + 1);
                    x0 = (int64_t)(call_28_1);
                }
                loc_9c42e8:
                *(int32_t*)((char*)(x21) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x20))) + 1)));
                x20 = (int64_t)((x20 + 4));
            } while (x20 != x22);
        }
        if (x20 != 0) {
            auto call_32_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_32_1);
        }
        return x0;
        loc_9c4240: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_9c4248;
        loc_9c42c0:
        x21 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x21 == 0) {
            goto loc_9c428c;
        }
        goto loc_9c42e8;
        // 0x9c40dc..0x9c43a4: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 43 basic blocks (2 unwind)
    }

    // vtable[4] @ 0x9c43a4 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->i32_18 = ((int32_t)((((int32_t)(this->i32_18)) + 1)));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_9c4424;
            }
        }
        x20 = 0;
        loc_9c4424:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        this->f32_1c = (*(float*)((char*)(x20) + 0x118) + this->f32_1c);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x9c43a4..0x9c447c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[5] @ 0x9c447c (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)((this + 0x28));
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)((this + 0x28)));
        if (*(int64_t*)(x0) != 0) {
            x8 = (int64_t)(x0);
            do {
                x8 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) < ((int32_t)x1)) ? x8 : x9));
                x9 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) < ((int32_t)x1)) ? (x9 + 8) : x9)));
            } while (x9 != 0);
            if (x8 == x0) {
                return 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))) <= ((int32_t)x1)) {
                return *(int32_t*)((char*)(x8) + 0x20);
            }
            return 0;
        }
        return 0;
        // 0x9c447c..0x9c44d8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x9c44d8 (364 bytes, 91 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_9c6560(&local_20, 2);
        *(int32_t*)(x20) = ((int32_t)(((int32_t)(arg1))));
        *(int32_t*)((char*)(x20) + 0x4) = ((int32_t)(((int32_t)(arg2))));
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x19 = (int64_t)(this);
        x21 = (int64_t)((x8 - x20));
        x24 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x38));
        if (x21 != 0) {
            x25 = (int64_t)(((int64_t)(x21) >> 2));
            if (((uint64_t)(x25) >> 62) != 0) goto loc_9c45e8;
            auto call_2_1 = operator_new@plt(x21);
            local_18 = (int64_t)((call_2_1 + (x25 << 2)));
            x22 = (int64_t)(call_2_1);
            if (x21 >= 1) {
                memcpy@plt(x22, x20, x21);
                local_10 = (int64_t)((x22 + x21));
            }
        }
        auto vcall_4_1 = ((auto(*)(...))(x24))(this, &local_8);
        x0 = (int64_t)(local_8);
        x19 = (int64_t)(((int32_t)(vcall_4_1)));
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        loc_9c45e8:
        throw_length_error_0x5ac8b8(&local_8);
        // 0x9c44d8..0x9c4644: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x9c4644 (512 bytes, 128 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        x19 = (int64_t)(this);
        x24 = (int64_t)((sp + 8));
        x25 = (int64_t)(*(int64_t*)(arg1));
        x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x25 != x26) {
            do {
                auto vcall_1_1 = x19->vfunc_5(((int32_t)(*(int32_t*)(x25))));
                x20 = (int64_t)(((int32_t)(vcall_1_1)));
                x21 = (int64_t)(*(int32_t*)(x25));
                if (x28 != 0) {
                    x27 = (int64_t)(x24);
                    loc_9c46c4: // loop header
                    x8 = (int64_t)(*(int32_t*)((char*)(x28) + 0x1c));
                    if (((int32_t)x21) < ((int32_t)(x8))) {
                        x8 = (int64_t)(*(int64_t*)(x28));
                        if (x8 != 0) goto loc_9c46bc;
                        goto loc_9c473c;
                    }
                    if (((int32_t)x8) >= ((int32_t)x21)) goto loc_9c4700;
                    x8 = (int64_t)(*(int64_t*)((x28 + 0x8)));
                    x27 = (int64_t)((x28 + 0x8));
                    if (x8 == 0) goto loc_9c4700;
                    x28 = (int64_t)(x8);
                    goto loc_9c46c4;
                }
                x27 = (int64_t)(x24);
                x28 = (int64_t)(x24);
                loc_9c4700:
                x22 = (int64_t)(*(int64_t*)(x27));
                if (x22 == 0) {
                    loc_9c4708: // loop header
                    auto call_12_1 = operator_new@plt(40);
                    *(int32_t*)((char*)(call_12_1) + 0x1c) = ((int32_t)x21);
                    *(int32_t*)((char*)(call_12_1) + 0x20) = 0;
                    *(int64_t*)(call_12_1) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x10) = x28;
                    *(int64_t*)(x27) = call_12_1;
                    x8 = (int64_t)(*(int64_t*)(local_0));
                    x22 = (int64_t)(call_12_1);
                    if (x8 != 0) {
                        local_0 = (int64_t)(x8);
                    } else {
                    }
                    sub_5ad004(local_8);
                    local_10 = (int64_t)((local_10 + 1));
                }
                loc_9c4764:
                *(int32_t*)((char*)(x22) + 0x20) = ((int32_t)x20);
                x25 = (int64_t)((x25 + 4));
            } while (x25 != x26);
            x8 = (int64_t)(local_0);
            if (x8 != x24) {
                x19 = 0;
                do {
                    x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x20));
                    x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if (x10 != 0) {
                        do {
                            x8 = (int64_t)(x10);
                            x10 = (int64_t)(*(int64_t*)(x10));
                        } while (*(int64_t*)(x8) != 0);
                        goto loc_9c47d4;
                    }
                    x10 = (int64_t)((x8 + 0x10));
                    x11 = (int64_t)(*(int64_t*)((x8 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x10)) != x8) {
                        do {
                            bool cond_25 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                            x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
                        } while (cond_25);
                        goto loc_9c47d4;
                    }
                    x8 = (int64_t)(x11);
                    loc_9c47d4:
                    x19 = (int64_t)((((int32_t)x9) + ((int32_t)x19)));
                } while (x8 != x24);
                goto loc_9c47e8;
            }
        }
        x19 = 0;
        loc_9c47e8:
        sub_9c6514(sp, local_8);
        return ((int32_t)x19);
        loc_9c46bc: // loop header
        x27 = (int64_t)(x28);
        x28 = (int64_t)(x8);
        goto loc_9c46c4;
        loc_9c473c:
        x22 = (int64_t)(*(int64_t*)(x28));
        x27 = (int64_t)(x28);
        if (x22 == 0) {
            goto loc_9c4708;
        }
        goto loc_9c4764;
        // 0x9c4644..0x9c4844: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x608104 (272 bytes, 68 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_60818c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_60818c:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6081f8;
                        goto loc_6081fc;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_6081fc:
                    return x20;
                }
            }
        }
        loc_6081f8:
        x20 = (int64_t)(arg0);
        goto loc_6081fc;
        // 0x608104..0x608214: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x65fe88 (20 bytes, 5 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65fe88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_OttoBotGameSubModule;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        return;
        // 0x65fe88..0x65fe9c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6cc7d4 (88 bytes, 22 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cc7d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x256cca0) = arg0;
        *(int64_t*)(arg0) = &vtable_OttoBotSystem;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        auto call_0_1 = sub_cee9f8((arg0 + 16));
        *(int32_t*)((char*)(arg0) + 0x1410) = 0;
        return call_0_1;
        // 0x6cc7d4..0x6cc82c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6cc834 (724 bytes, 181 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cc834(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256d6a0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_6cc864: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x256d698);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256d698);
                if (x19 != 0) goto loc_6cc9c8;
            }
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_14d8788();
            auto call_9_2 = sub_14d8934(call_9_1, "O");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_6ccb08(x19, 132, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x256d698, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_6cc9c8:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256d698);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x256d6a0);
        if (((int32_t)(call_16_1)) == 0) goto loc_6cc864;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x256d698);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x256d698, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256d6a0);
        goto loc_6cc864;
        // 0x6cc834..0x6ccb08: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x6ccb08 (280 bytes, 70 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6ccb08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x6ccb08..0x6ccc20: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x9c6514 (76 bytes, 19 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c6514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_9c6514(arg0, *(int64_t*)(arg1));
            sub_9c6514(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x9c6514..0x9c6560: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9c6560 (388 bytes, 97 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c6560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 2)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x9) >> 62) != 0) goto loc_9c66c8;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_9c6638;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 1)));
            if (x25 == 0) goto loc_9c66c0;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_9c663c;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 2));
        x0 = (int64_t)(call_6_1);
        loc_9c66a8:
        return x0;
        loc_9c6638:
        x25 = 0x3fffffffffffffff;
        loc_9c663c:
        auto call_8_1 = operator_new@plt((x25 << 2));
        x23 = (int64_t)(call_8_1);
        loc_9c6648: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 2)), 0, (arg1 << 2));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 2)) + (arg1 << 2)));
        x25 = (int64_t)((x23 + (x25 << 2)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_9c66a8;
        loc_9c66c0:
        x23 = 0;
        goto loc_9c6648;
        loc_9c66c8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9c6560..0x9c66e4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xa7cc5c (536 bytes, 134 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7cc5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(40);
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        sub_8ae3a8(call_0_1);
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_OttoBotBaseSunProductionGoal;
        auto call_0_4 = operator_new@plt(40);
        *(int64_t*)((char*)(call_0_4) + 0x20) = 0;
        *(__int128*)(call_0_4) = 0.0;
        *(__int128*)((char*)(call_0_4) + 0x10) = 0.0;
        sub_8ae3a8(call_0_4);
        *(int64_t*)(call_0_4) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_4 + 0x10));
        *(int64_t*)(call_0_4) = &vtable_OttoBotBaseAttackersGoal;
        auto call_0_7 = operator_new@plt(5152);
        auto call_0_8 = sub_10f80c4(call_0_7, call_0_1, call_0_4);
        x0 = (int64_t)(call_0_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_4);
        x22 = (int64_t)(call_0_7);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            *(int64_t*)(x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
        } else {
            auto call_2_1 = sub_a7dde8(arg0, sp);
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            *(int64_t*)(x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
        } else {
            auto call_5_1 = sub_a7dde8(arg0, sp);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            *(int64_t*)(x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        } else {
            auto call_8_1 = sub_a7dde8(arg0, sp);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xa7cc5c..0xa7ce74: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (9 unwind)
    }

    // helper @ 0xa7ce74 (112 bytes, 28 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7ce74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                x0 = (int64_t)(*(int64_t*)(x20));
                if (x0 != 0) {
                    auto vcall_2_1 = x0->vfunc_3();
                    x0 = (int64_t)(vcall_2_1);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x20 = (int64_t)(*(int64_t*)(arg0));
        }
        if (x20 != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            return operator_delete@plt(x20);
        }
        return x0;
        // 0xa7ce74..0xa7cee4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xa7dde8 (324 bytes, 81 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7dde8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a7df08;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a7de94;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a7de94:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a7dea0: // loop header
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
        loc_a7df08:
        x23 = 0;
        goto loc_a7dea0;
        // 0xa7dde8..0xa7df2c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xcee9f8 (424 bytes, 106 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cee9f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)(arg0) = &vtable_OttoBotGameSystemModule;
        *(int32_t*)((char*)(arg0) + 0xc) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        sub_65fe88((arg0 + 24));
        *(int64_t*)((char*)(arg0) + 0x18) = &vtable_OttoBotPreGameModule;
        sub_13f229c((arg0 + 40));
        sub_65fe88((arg0 + 5104));
        *(int64_t*)((arg0 + 5104)) = &vtable_OttoBotPostGameModule;
        if (*(int64_t*)(&g_data_0x256cca0) == 0) {
            auto call_1_1 = operator_new@plt(5144);
            sub_6cc7d4(call_1_1);
        }
        auto call_2_1 = sub_6cc834();
        std::string sso_0 = "GameTickInterval";
        auto call_2_2 = sub_12fd770((call_2_1 + 40), sp, 15.0f);
        *(float*)((char*)(arg0) + 0x8) = call_2_2;
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xcee9f8..0xceeba0: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (4 unwind)
    }

    // helper @ 0x10f80c4 (196 bytes, 49 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f80c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)(arg0) = &vtable_OttoBotMakeLaneGoodGoal;
        auto call_0_3 = sub_1557dd4((arg0 + 0x18));
        *(int64_t*)((char*)(arg0) + 0x13b0) = arg1;
        *(int64_t*)((char*)(arg0) + 0x13b8) = arg2;
        *(int64_t*)((char*)(arg0) + 0x13d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x13d0) = 0;
        *(int32_t*)((char*)(arg0) + 0x13e0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1410) = 0;
        *(int64_t*)((char*)(arg0) + 0x1408) = 0;
        *(int64_t*)((char*)(arg0) + 0x13c8) = (arg0 + 5072);
        *(int64_t*)((char*)(arg0) + 0x1400) = 0;
        return call_0_3;
        // 0x10f80c4..0x10f8188: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x12fd770 (64 bytes, 16 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12fd770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_608104(arg0);
        x0 = (int64_t)(call_0_1);
        d8 = (double)(farg0);
        if ((arg0 + 8) != x0) {
            s8 = (float)(*(float*)((char*)(x0) + 0x38));
        }
        return d8;
        // 0x12fd770..0x12fd7b0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12fd8b8 (720 bytes, 180 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12fd8b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x21 = (int64_t)(arg0);
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
            if (x27 != x20) goto loc_12fd988;
            goto loc_12fda8c;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_12fd96c;
                goto loc_12fd97c;
            }
            auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_12fd96c:
            auto call_8_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_8_1);
            loc_12fd97c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            if (x27 != x20) {
                loc_12fd988:
                x22 = (int64_t)((&local_18 | 1));
                x23 = (int64_t)((sp | 1));
                do {
                    sub_12ffa9c(&local_18, x20);
                    x2 = (int64_t)(((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
                    x8 = (int64_t)(((uint64_t)(local_18) >> 1));
                    x9 = (int64_t)(local_0);
                    x24 = (int64_t)((((int32_t)(local_18)) & 1));
                    if (x2 == ((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_8)) {
                        x1 = (int64_t)((((((int32_t)x9) & 1) == 0) ? x23 : local_10));
                        if (((int32_t)x24) != 0) goto loc_12fda60;
                        if (x2 == 0) goto loc_12fda7c;
                        x8 = (int64_t)((-x8));
                        x9 = (int64_t)(x22);
                        loc_12fda00: // loop header
                        if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            if (x8 != 0) goto loc_12fda00;
                            goto loc_12fda7c;
                        }
                    }
                    x0 = (int64_t)(local_30);
                    x25 = 0;
                    if (x0 != 0) {
                        loc_12fda30: // loop header
                        auto call_19_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_19_1);
                        x24 = (int64_t)((((int32_t)(local_18)) & 1));
                    }
                    loc_12fda40: // loop header
                    if (((int32_t)x24) != 0) {
                        auto call_21_1 = operator_delete@plt(local_28);
                        x0 = (int64_t)(call_21_1);
                    }
                    if ((((int32_t)x25) & 1) != 0) goto loc_12fda90;
                    x20 = (int64_t)((x20 + 48));
                } while (x20 != x27);
            }
            loc_12fda8c:
            x20 = (int64_t)(x27);
            loc_12fda90:
            if (((local_0) & 1) != 0) {
                auto call_32_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_32_1);
            }
            if (x20 != *(int64_t*)((char*)(arg0) + 0x60)) {
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                x0 = (int64_t)((*(int64_t*)((char*)(x20) + 0x20) - *(int64_t*)((char*)(x20) + 0x18)));
                if (x0 == 0) goto loc_12fdb10;
                x22 = (int64_t)(((int64_t)(x0) >> 2));
                if (((uint64_t)(x22) >> 62) != 0) goto loc_12fdb4c;
                auto call_36_1 = operator_new@plt(x0);
                *(int64_t*)(sret_x8) = call_36_1;
                *(int64_t*)((char*)(sret_x8) + 0x8) = call_36_1;
                *(int64_t*)((char*)(sret_x8) + 0x10) = (call_36_1 + (x22 << 2));
                x0 = (int64_t)(call_36_1);
                x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                x20 = (int64_t)((*(int64_t*)((char*)(x20) + 0x20) - *(int64_t*)((char*)(x20) + 0x18)));
                x21 = (int64_t)(call_36_1);
                if ((*(int64_t*)((char*)(x20) + 0x20) - x1) < 1) goto loc_12fdb10;
                auto call_37_1 = memcpy@plt(x21, x1, x20);
                *(int64_t*)((char*)(sret_x8) + 0x8) = (x21 + x20);
                x0 = (int64_t)(call_37_1);
                goto loc_12fdb10;
            }
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            loc_12fdb10:
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        loc_12fda60:
        if (x2 != 0) {
            auto call_26_1 = memcmp@plt();
            x0 = (int64_t)(local_30);
            x25 = (int64_t)((((int32_t)(call_26_1)) == 0));
            if (x0 != 0) goto loc_12fda30;
            goto loc_12fda40;
        }
        loc_12fda7c:
        x0 = (int64_t)(local_30);
        x25 = 1;
        if (x0 != 0) goto loc_12fda30;
        goto loc_12fda40;
        loc_12fdb4c:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x12fd8b8..0x12fdb88: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 49 basic blocks (2 unwind)
    }

    // helper @ 0x12ffa9c (352 bytes, 88 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ffa9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12ffbb4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_12ffb28;
                goto loc_12ffb38;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_12ffb28:
            memcpy@plt(x23, x22, x21);
            loc_12ffb38:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x20) - *(int64_t*)((char*)(arg1) + 0x18)));
        x21 = (int64_t)((arg0 + 0x18));
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x23) >> 62) != 0) goto loc_12ffbac;
            auto call_11_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x18) = call_11_1;
            *(int64_t*)((char*)(arg0) + 0x20) = call_11_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (call_11_1 + (x23 << 2));
            x0 = (int64_t)(call_11_1);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x20) - *(int64_t*)((char*)(arg1) + 0x18)));
            x22 = (int64_t)(call_11_1);
            if ((*(int64_t*)((char*)(arg1) + 0x20) - x1) >= 1) {
                auto call_12_1 = memcpy@plt(x22, x1, x20);
                *(int64_t*)((char*)(arg0) + 0x20) = (x22 + x20);
                x0 = (int64_t)(call_12_1);
            }
        }
        return x0;
        loc_12ffbac:
        throw_length_error_0x5ac8b8(x21);
        loc_12ffbb4:
        throw_length_error_0x5ac64c(arg0);
        // 0x12ffa9c..0x12ffbfc: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x13f229c (496 bytes, 124 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f229c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        sub_65fe88(arg0);
        *(int64_t*)(arg0) = &vtable_OttoBotInGameModule;
        sub_1557dd4((arg0 + 0x10));
        sub_a7cc5c((arg0 + 5040));
        local_20 = (int64_t)(&vtable_UUIDCreator);
        UUIDCreator_vfunc_2_0xd29390(&local_20, /* sret_x8= */ &local_28);
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        auto call_0_5 = sub_128e824(&local_40, &local_28, &local_8, 1);
        x21 = (int64_t)((arg0 + 0x10));
        x22 = (int64_t)(((int32_t)(call_0_5)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sub_1557d84(arg0, ((int32_t)x22));
        if (*(int64_t*)(&g_data_0x256cca0) == 0) {
            auto call_5_1 = operator_new@plt(5144);
            sub_6cc7d4(call_5_1);
        }
        auto call_6_1 = sub_6cc834();
        std::string sso_28 = "TopChoices";
        auto call_6_2 = sub_12fd770((call_6_1 + 40), &sso_28, 3.0f);
        *(int32_t*)((char*)(arg0) + 0x13a8) = ((int32_t)(((int32_t)(call_6_2))));
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x13f229c..0x13f248c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0x1557d84 (80 bytes, 20 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(int64_t*)((char*)(arg0) + 0x1388) = ((arg1 == 0) ? 4357 : arg1);
        *(int64_t*)((char*)(arg0) + 0x1390) = 0;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        *(int64_t*)(arg0) = (((arg1 == 0) ? 4357 : arg1) & 0xffffffff);
        x0 = (int64_t)(arg0);
        x8 = 1;
        x9 = 0x6c078965;
        x10 = (int64_t)((((arg1 == 0) ? 4357 : arg1) & 0xffffffff));
        do {
            *(int64_t*)((char*)(x0) + (x8 << 3)) = (((int32_t)x8) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9)));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((x8 + 1));
            x10 = (int64_t)((((int32_t)prev_x8_1) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9))));
        } while (x8 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = ((int32_t)x8);
        return x0;
        // 0x1557d84..0x1557dd4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1557dd4 (80 bytes, 20 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(__int128*)((char*)(arg0) + 5000) = *(__int128*)(&g_data_0x1c52ec0) /* rodata 0x1c52ec0: i32x4={4357, 0, 0, 0} */;
        *(int64_t*)(arg0) = 4357;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        x0 = (int64_t)(arg0);
        x8 = 4357;
        x9 = 1;
        x10 = 0x6c078965;
        do {
            *(int64_t*)((char*)(x0) + (x9 << 3)) = (((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10)));
            x8 = (int64_t)((((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10))));
            x9 = (int64_t)((x9 + 1));
        } while (x9 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = 624;
        return x0;
        // 0x1557dd4..0x1557e24: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x23bb490) ---
    //   [0] 0x9c5334  own implementation (rendered above); introduced by OttoBotBoardStateObjectCounterData
    //   [1] 0x9c6464  own implementation (rendered above); introduced by OttoBotBoardStateObjectCounterData; deleting destructor (calls operator delete)
    //   [2] 0x9c4004  own implementation (rendered above); introduced by OttoBotBoardStateObjectCounterData
    //   [3] 0x9c40dc  own implementation (rendered above); introduced by OttoBotBoardStateObjectCounterData; deleting destructor (calls operator delete)
    //   [4] 0x9c43a4  own implementation (rendered above); introduced by OttoBotBoardStateObjectCounterData
    //   [5] 0x9c447c  own implementation (rendered above); introduced by OttoBotBoardStateObjectCounterData
    //   [6] 0x9c44d8  own implementation (rendered above); introduced by OttoBotBoardStateObjectCounterData
    //   [7] 0x9c4644  own implementation (rendered above); introduced by OttoBotBoardStateObjectCounterData
};
