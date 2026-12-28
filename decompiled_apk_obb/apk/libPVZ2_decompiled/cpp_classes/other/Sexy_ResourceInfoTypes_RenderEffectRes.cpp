// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::ResourceInfoTypes::RenderEffectRes | VTable: 0x24e09d8 (11 virtual slots) | type_info 0x24e0a30
// C++ name: Sexy::ResourceInfoTypes::RenderEffectRes
// Inheritance (RTTI primary bases): Sexy::ResourceInfoTypes::RenderEffectRes -> Sexy::ResourceInfo -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_ResourceInfoTypes_RenderEffectRes : public Sexy_ResourceInfo {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_40; // +0x40
    uint8_t u8_88; // +0x88
    int64_t ptr_90; // +0x90
    int64_t ptr_98; // +0x98

    // vtable[0] @ 0x1641fa8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1641e8c(this);
        // 0x1641fa8..0x1641fac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16420c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x16420c4..0x16420cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x164f748 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_ResourceInfoTypes_RenderEffectRes;
        if (((this->u8_88) & 1) != 0) {
            operator_delete@plt(this->ptr_98);
        }
        return Sexy_ResourceInfo_vfunc_2_0x164f7d0(this);
        // 0x164f748..0x164f788: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x164f788 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_ResourceInfoTypes_RenderEffectRes;
        if (((this->u8_88) & 1) != 0) {
            operator_delete@plt(this->ptr_98);
        }
        Sexy_ResourceInfo_vfunc_2_0x164f7d0(this);
        return operator_delete@plt(this);
        // 0x164f788..0x164f7d0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x164c478 (672 bytes, 168 instructions)
    // strings: ["RenderEffect loading error on file "]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        pthread_mutex_lock@plt((this->ptr_8 + 424));
        auto call_0_2 = operator_new@plt(96);
        Sexy_RtObject_InitVtable_0x1639f68(call_0_2);
        *(int64_t*)(call_0_2) = &vtable_Sexy_BaseResource;
        RtWeakPtr_InitNull_0x14d90dc((call_0_2 + 0x8));
        RtWeakPtr_InitNull_0x14d90dc((call_0_2 + 16));
        *(int64_t*)(call_0_2) = &vtable_Sexy_RenderEffectDefinition;
        memset@plt((call_0_2 + 0x18), 0, 72);
        x8 = (int64_t)((this + 0x88));
        x19 = (int64_t)((this->ptr_8 + 424));
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_3_1 = sub_1534450(x20);
        if (((call_3_1) & 1) != 0) {
            auto call_4_1 = sub_14d90fc(sp, (this + 24));
            sub_164b7a4(call_4_1, 0, x20, sp, 1, /* sret_x8= */ &local_20);
            sub_14d91c8((this + 32), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(sp);
            x20 = 1;
        } else {
            local_0 = 0;
            local_10 = 0;
            auto call_5_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_5_1);
            *(uint8_t*)((char*)(call_5_1) + 0x22) = 32;
            *(uint16_t*)((char*)(call_5_1) + 0x20) = 25964;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
            *(__int128*)(call_5_1) = *(__int128*)("RenderEffect loading error on file ");
            *(__int128*)((char*)(call_5_1) + 0x10) = *(__int128*)((char*)("RenderEffect loading error on file ") + 0x10);
            *(uint8_t*)((char*)(call_5_1) + 0x23) = 0;
            auto call_5_2 = strlen@plt(this->ptr_40);
            auto call_5_3 = sub_60fb50(sp, this->ptr_40, call_5_2);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_5_3) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_5_3);
            *(int64_t*)(call_5_3) = 0;
            *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_5_3) + 0x10) = 0;
            sub_1645678(this->ptr_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x20->vfunc_3();
            x20 = 0;
        }
        pthread_mutex_unlock@plt(x19);
        return ((int32_t)x20);
        // 0x164c478..0x164c718: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (9 unwind)
    }

    // vtable[10] @ 0x164786c (712 bytes, 178 instructions)
    // strings: ["srcpath","\\"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        x20 = (int64_t)((this + 0x88));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            this->vtable = 0;
        } else {
            *(uint8_t*)(this->ptr_98) = 0;
            this->ptr_90 = 0;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_5afa28(&local_30, "srcpath", 7);
        auto call_3_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_30);
        x21 = (int64_t)(*(int64_t*)((char*)(this->ptr_8) + 0x1d0));
        x22 = (int64_t)(((int32_t)(call_3_2)));
        if (((int32_t)(x22)) != 0) {
            auto call_4_1 = sub_14fedcc(x21, ((int32_t)x22));
            if (((call_4_1) & 1) == 0) goto loc_1647a74;
            local_18 = (int64_t)(((int32_t)x22));
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x21) + 0x20))) goto loc_1647a88;
            *(int64_t*)(x8) = local_18;
            *(int64_t*)((char*)(x21) + 0x18) = (*(int64_t*)((char*)(x21) + 0x18) + 8);
            goto loc_1647a94;
        }
        x21 = 0;
        if (((local_30) & 1) != 0) {
            loc_1647934: // loop header
            operator_delete@plt(local_40);
        }
        loc_164793c: // loop header
        if (((int32_t)x22) != 0) {
            if (((int32_t)x21) != 0) {
                x22 = (int64_t)("\\");
                x25 = 0;
                x26 = (int64_t)((&local_30 | 1));
                do {
                    x8 = (int64_t)(*(uint8_t*)(x20));
                    if (((x8) & 1) == 0) {
                        if (((uint64_t)(x8) >> 1) != 0) goto loc_164799c;
                        goto loc_16479ac;
                    }
                    if (this->ptr_90 != 0) {
                        loc_164799c:
                        sub_60fb50(x20, x22, 1);
                    }
                    loc_16479ac:
                    local_18 = 0;
                    local_28 = 0;
                    local_0 = 0;
                    local_10 = 0;
                    auto call_20_1 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_18);
                    sub_14fd924(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_20_1)), sp, /* sret_x8= */ &local_30);
                    sub_60fb50(x20, ((((local_30) & 1) == 0) ? x26 : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                    if (((local_30) & 1) != 0) goto loc_164795c;
                    if (((local_0) & 1) != 0) goto loc_164796c;
                    loc_1647a14:
                    if (((local_18) & 1) != 0) {
                        loc_1647a1c:
                        operator_delete@plt(local_28);
                    }
                    loc_1647a24:
                    x25 = (int64_t)((((int32_t)x25) + 1));
                } while ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)x21)));
            }
            *(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 0x1d0)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 0x1d0)) + 0x18) - 8);
        }
        return 1;
        loc_164795c: // loop header
        operator_delete@plt(local_40);
        if (((local_0) & 1) != 0) {
            loc_164796c: // loop header
            operator_delete@plt(local_10);
            if (((local_18) & 1) != 0) goto loc_1647a1c;
            goto loc_1647a24;
        }
        goto loc_1647a14;
        loc_1647a74:
        x21 = 0;
        x22 = 0;
        if (((local_30) & 1) != 0) goto loc_1647934;
        goto loc_164793c;
        loc_1647a88:
        sub_5b2bb0((x21 + 16), &local_18);
        loc_1647a94:
        auto call_31_1 = sub_14fee04(x21, ((int32_t)x22));
        x21 = (int64_t)(((int32_t)(call_31_1)));
        x22 = 1;
        if (((local_30) & 1) != 0) goto loc_1647934;
        goto loc_164793c;
        // 0x164786c..0x1647b34: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14edd5c (164 bytes, 41 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14edd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x21)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(48))));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14eddf0:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14eddf0;
                *(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c))) + 1)));
                x0 = 1;
                goto loc_14eddf0;
            }
        }
        x0 = 0;
        goto loc_14eddf0;
        // 0x14edd5c..0x14ede00: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ee124 (180 bytes, 45 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x22)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x21))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(48))));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14ee1c8:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14ee1c8;
                auto v4_1 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c))) | 0x10000000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c))) & 0xefffffff))));
                *(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c) = ((int32_t)(v4_1));
                x0 = 1;
                goto loc_14ee1c8;
            }
        }
        x0 = 0;
        goto loc_14ee1c8;
        // 0x14ee124..0x14ee1d8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ee1d8 (156 bytes, 39 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee1d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x21)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(48))));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14ee264:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14ee264;
                x0 = (int64_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1f)))) >> 4) & 0x1));
                goto loc_14ee264;
            }
        }
        x0 = 0;
        goto loc_14ee264;
        // 0x14ee1d8..0x14ee274: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1534304 (332 bytes, 83 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1534304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(arg0);
        x22 = (int64_t)((arg0 + 0x18));
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        x25 = (int64_t)(arg2);
        x26 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
        if ((uint64_t)((*(int64_t*)((char*)((x20 + 0x18)) + 0x10) - *(int64_t*)((x20 + 0x18)))) < (uint64_t)(((int32_t)(x23)))) {
            auto call_1_1 = operator_new@plt(x24);
            x19 = (int64_t)((call_1_1 + x24));
            x25 = (int64_t)((call_1_1 + (*(int64_t*)((char*)(arg0) + 0x20) - x26)));
            x27 = (int64_t)(call_1_1);
            x28 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - x26));
            if (x28 >= 1) {
                memcpy@plt(x27, x26, x28);
            }
            *(int64_t*)((char*)(arg0) + 0x18) = x27;
            *(int64_t*)((char*)(arg0) + 0x20) = x25;
            *(int64_t*)((char*)(arg0) + 0x28) = x19;
            if (x26 != 0) {
                operator_delete@plt(x26);
                x26 = (int64_t)(*(int64_t*)(arg0));
            } else {
                x26 = (int64_t)(x27);
            }
        }
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - x26));
        if ((uint64_t)(x8) < (uint64_t)(x24)) {
            sub_807e00(arg0, (x24 - x8));
            if (((int32_t)x23) != 0) goto loc_15343e4;
            goto loc_15343f4;
        }
        if ((nzcv & 6u) == 2u) {
            *(int64_t*)((char*)(arg0) + 0x20) = (x26 + x24);
        }
        if (((int32_t)x23) != 0) {
            loc_15343e4:
            memcpy@plt(*(int64_t*)(arg0), x25, x24);
        }
        loc_15343f4:
        auto call_14_1 = strlen@plt(arg3);
        sub_5afa28((arg0 + 48), arg3, call_14_1);
        auto call_14_3 = strlen@plt(x19);
        sub_5afa28((arg0 + 72), x19, call_14_3);
        return 1;
        // 0x1534304..0x1534450: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1534450 (1580 bytes, 395 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1534450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_0_1 = strlen@plt(arg1);
        x19 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x22 != 0) goto loc_15344e0;
                goto loc_15344f0;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_15344e0:
            memcpy@plt(x23, arg1, x22);
            loc_15344f0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_6_1 = strlen@plt(arg1);
            x22 = (int64_t)(call_6_1);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_153497c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_30 | 1));
                if (x22 != 0) goto loc_1534550;
                goto loc_1534560;
            }
            auto call_10_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_10_1);
            loc_1534550:
            memcpy@plt(x23, arg1, x22);
            loc_1534560:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d4ea4(&local_30, 1, /* sret_x8= */ &local_68);
            if (((local_50) & 1) == 0) {
                local_50 = 0;
            } else {
                *(uint8_t*)(local_60) = 0;
                local_58 = 0;
            }
            sub_5c4644(&local_50, 0);
            local_68 = 0;
            local_70 = 0;
            local_60 = (int64_t)(local_78);
            *(__int128*)(&local_50) = *(__int128*)(&local_68);
            local_78 = 0;
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_17_1 = strlen@plt(arg1);
            x22 = (int64_t)(call_17_1);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1534984;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_30 | 1));
                if (x22 != 0) goto loc_1534620;
                goto loc_1534630;
            }
            auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_21_1);
            loc_1534620:
            memcpy@plt(x23, arg1, x22);
            loc_1534630:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d4994(&local_30, 1, /* sret_x8= */ &local_68);
            sub_60fb50(&local_50, ((((local_68) & 1) == 0) ? (&local_68 | 1) : local_78), ((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70));
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_60fb50(&local_50, ".popfx", 6);
            sub_153c19c(&local_68);
            auto call_27_3 = sub_14e4538(*(int64_t*)(0x2599998), &local_50, &local_68, 1);
            if (((call_27_3) & 1) != 0) {
                local_30 = 0;
                local_38 = 0;
                local_40 = 0;
                x8 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
                x24 = (int64_t)(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
                if (x8 != 0) {
                    x9 = (int64_t)(x8);
                    do {
                        x10 = (int64_t)((x24 + x9));
                        if (((int32_t)(*(uint8_t*)((char*)(x10) - 0x1))) == 46) goto loc_1534760;
                        x9 = (int64_t)((x9 - 1));
                    } while (x9 != 0);
                }
                x9 = 0xffffffffffffffff;
                if (x9 == -1) goto loc_1534770;
                loc_153471c: // loop header
                local_0 = 0;
                local_10 = 0;
                x21 = (int64_t)((x8 - ((int32_t)(x9))));
                x26 = (int64_t)(((int32_t)(x9)));
                if ((uint64_t)(x21) < (uint64_t)(0)) goto loc_1534990;
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1534998;
                if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_153477c;
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_153479c;
                goto loc_15347ac;
            }
            x19 = 0;
            loc_153492c:
            Sexy_Buffer_vfunc_0_0x153c1bc(&local_68);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            return ((int32_t)x19);
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_1534760:
        x9 = (int64_t)(((x10 - 1) - x24));
        if (((int32_t)(x9)) != -1) goto loc_153471c;
        loc_1534770:
        x8 = 0;
        x9 = 0;
        loc_1534814:
        x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9));
        if ((uint64_t)(x9) >= (uint64_t)(2)) {
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            x21 = (int64_t)((x9 - 1));
            x24 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_30 | 1) : local_40));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_15349a0;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_18 | 1));
            } else {
                auto call_53_1 = operator_new@plt(((x9 + 15) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x9 + 15) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_53_1);
            }
            memcpy@plt(x22, (x24 + 1), x21);
            *(uint8_t*)((char*)(x22) + x21) = 0;
            if (((local_30) & 1) == 0) {
                local_30 = 0;
            } else {
                *(uint8_t*)(local_40) = 0;
                local_38 = 0;
            }
            sub_5c4644(&local_30, 0);
            local_40 = (int64_t)(local_28);
            *(__int128*)(&local_30) = *(__int128*)(&local_18);
        }
        auto call_58_1 = sub_153c814(&local_68);
        auto call_58_2 = sub_153fce4(&local_68);
        sub_1534304(arg0, ((int32_t)(((int32_t)(call_58_1)))), call_58_2, arg2, ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x19 = 1;
        goto loc_153492c;
        loc_153477c:
        auto call_41_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_41_1);
        loc_153479c:
        memcpy@plt(x22, (x24 + x26), x21);
        loc_15347ac:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        sub_14d7aac(sp, /* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5c4644(&local_30, 0);
        local_18 = 0;
        local_20 = 0;
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        local_28 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(local_38);
        goto loc_1534814;
        loc_153497c:
        throw_length_error_0x5ac64c(&local_30);
        loc_1534984:
        throw_length_error_0x5ac64c(&local_30);
        loc_1534990:
        throw_length_error_0x6aab58(sp);
        loc_1534998:
        throw_length_error_0x5ac64c(sp);
        loc_15349a0:
        throw_length_error_0x5ac64c(&local_18);
        // 0x1534450..0x1534a7c: 395 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 97 basic blocks (10 unwind)
    }

    // helper @ 0x1645678 (196 bytes, 49 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1645678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        sub_14d5a1c("%s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x180));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) {
                loc_1645728:
                return 0;
            }
            goto loc_16456c8;
        }
        if (*(int64_t*)((char*)(arg0) + 0x188) == 0) {
            loc_16456c8:
            x20 = (int64_t)((arg0 + 384));
            if (x20 != arg1) {
                auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)), v5_1);
                x8 = (int64_t)(*(uint8_t*)(x20));
            }
            if ((((int32_t)x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_1645728;
                goto loc_1645714;
            }
            if (*(int64_t*)((char*)(arg0) + 0x188) == 0) {
                loc_1645714:
                sub_5afa28(x20, "Unknown error", 13);
            }
        }
        goto loc_1645728;
        // 0x1645678..0x164573c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x164b7a4 (984 bytes, 246 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164b7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(arg4)));
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            sub_164ef04(arg1, &local_10, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        if (arg2 != 0) {
            sub_14d90fc(&local_8, (arg2 + 8));
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x23 = (int64_t)((arg2 + 8));
            if ((((int32_t)(((int32_t)(call_3_2)))) & 1) == 0) goto loc_164b864;
        }
        loc_164b830: // loop header
        auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_4_1);
        loc_164b838: // loop header
        return x0;
        loc_164b864:
        if (((int32_t)x24) != 3) {
            if (((int32_t)x24) == 2) goto loc_164b9a0;
            if (((int32_t)x24) != 1) goto loc_164b830;
            auto call_10_1 = sub_14d9184(arg3);
            auto call_10_2 = sub_14d91a0(arg3);
            sub_14d9108(sret_x8, 8198, ((int32_t)(((int32_t)(call_10_1)))), ((int32_t)(call_10_2)));
            auto call_10_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_4, sret_x8, /* sret_x8= */ &local_10);
            auto call_10_6 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x24 = (int64_t)(call_10_4);
            if (((call_10_6) & 1) == 0) {
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 != 0) {
                    sub_14edf18(x0, &local_10, arg2);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_13_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_2, sret_x8, /* sret_x8= */ &local_10);
            auto call_13_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x24 = (int64_t)(call_13_2);
            if (((call_13_4) & 1) == 0) {
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 != 0) {
                    sub_14edfb8(x0, &local_10, 0);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
            auto call_16_3 = RtWeakPtr_CopyAssign_0x14d920c((arg2 + 16), arg3);
            x0 = (int64_t)(call_16_3);
            if (arg1 == 0) goto loc_164b838;
            auto call_17_1 = sub_164ef04(arg1, sret_x8, 0);
            x0 = (int64_t)(call_17_1);
            goto loc_164b838;
        }
        auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_18_1, 8200);
        x0 = (int64_t)(call_18_2);
        if (x0 != 0) {
            sub_14edb24(x0, arg2, 0, 1, 0, /* sret_x8= */ sret_x8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        sub_14d91c8((arg2 + 16), &local_10);
        auto call_23_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_23_4);
        if (arg1 == 0) goto loc_164b838;
        auto call_24_1 = sub_164ef04(arg1, sret_x8, 1);
        x0 = (int64_t)(call_24_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) == 0) goto loc_164b838;
        auto call_25_1 = RtWeakPtr_IsNull_0x14d926c(arg1);
        x0 = (int64_t)(call_25_1);
        if (((x0) & 1) != 0) goto loc_164b838;
        auto call_26_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_26_2 = sub_164faec(call_26_1, arg1);
        x0 = (int64_t)(call_26_2);
        if (((x0) & 1) == 0) goto loc_164b838;
        auto call_27_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_1, arg1, /* sret_x8= */ &local_10);
        auto call_27_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_27_1);
        if (((call_27_3) & 1) == 0) {
            auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_28_1)));
            x0 = (int64_t)(call_28_2);
            if (x0 != 0) {
                sub_14ee124(x0, &local_10, 0);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_30_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_30_2, arg1, /* sret_x8= */ &local_10);
        auto call_30_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_30_2);
        if (((call_30_4) & 1) == 0) {
            auto call_31_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_31_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_31_1)));
            x0 = (int64_t)(call_31_2);
            if (x0 != 0) {
                sub_14ec7dc(x0, &local_10);
            }
        }
        auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_33_1);
        goto loc_164b838;
        loc_164b9a0:
        auto call_20_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_20_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_20_1, 8199);
        x0 = (int64_t)(call_20_2);
        if (x0 != 0) {
            sub_14edb24(x0, arg2, 0, 1, 0, /* sret_x8= */ sret_x8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
        auto call_35_2 = RtWeakPtr_CopyAssign_0x14d920c((arg2 + 16), arg3);
        x0 = (int64_t)(call_35_2);
        if (arg1 == 0) goto loc_164b838;
        auto call_36_1 = sub_164ef04(arg1, sret_x8, 0);
        x0 = (int64_t)(call_36_1);
        goto loc_164b838;
        // 0x164b7a4..0x164bb7c: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (12 unwind)
    }

    // helper @ 0x164ef04 (324 bytes, 81 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164ef04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        if (((x21) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
            if (((call_1_1) & 1) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x22, arg1, /* sret_x8= */ sp);
                auto call_2_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_2_2) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        sub_14edd5c(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
            if (((call_7_1) & 1) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x22, arg0, /* sret_x8= */ sp);
                auto call_8_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_8_2) & 1) == 0) {
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 != 0) {
                        sub_14ec7dc(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        auto call_12_1 = RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x21) & 1)));
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x164ef04..0x164f048: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x164faec (168 bytes, 42 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164faec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        RtObjectIdMgr_LookupHandle_0x14f39cc(arg0, /* sret_x8= */ sp);
        auto call_0_2 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(arg0, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_14ee1d8(x0, sp);
                x19 = (int64_t)(((int32_t)(call_2_1)));
                goto loc_164fb4c;
            }
        }
        x19 = 0;
        loc_164fb4c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return (((int32_t)x19) & 1);
        // 0x164faec..0x164fb94: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24e09d8) ---
    //   [0] 0x1641fa8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x16420c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x164f748  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x164f788  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x164f4f8  inherited, implemented by Sexy::ResourceInfo; introduced by Sexy::ResourceInfo
    //   [8] 0x164f4fc  inherited, implemented by Sexy::ResourceInfo; introduced by Sexy::ResourceInfo
    //   [9] 0x164c478  own implementation (rendered above); introduced by Sexy::ResourceInfo
    //   [10] 0x164786c  own implementation (rendered above); introduced by Sexy::ResourceInfo
};
