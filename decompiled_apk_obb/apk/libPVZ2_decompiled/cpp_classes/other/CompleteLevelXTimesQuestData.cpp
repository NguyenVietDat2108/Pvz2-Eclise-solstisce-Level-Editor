// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CompleteLevelXTimesQuestData | VTable: 0x238b238 (16 virtual slots) | type_info 0x238b2c0
// C++ name: CompleteLevelXTimesQuestData
// Inheritance (RTTI primary bases): CompleteLevelXTimesQuestData -> QuestData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CompleteLevelXTimesQuestData : public QuestData {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_1a0; // +0x1a0
    int64_t ptr_1b0; // +0x1b0

    // vtable[0] @ 0x6c6ba8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6c6af8(this);
        // 0x6c6ba8..0x6c6bac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6c6d78 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c6d78..0x6c6d80: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6c978c (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CompleteLevelXTimesQuestData;
        if (((this->u8_1a0) & 1) != 0) {
            operator_delete@plt(this->ptr_1b0);
        }
        return QuestData_vfunc_2_0x6c90b4(this);
        // 0x6c978c..0x6c97cc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6c97cc (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CompleteLevelXTimesQuestData;
        if (((this->u8_1a0) & 1) != 0) {
            operator_delete@plt(this->ptr_1b0);
        }
        QuestData_vfunc_2_0x6c90b4(this);
        return operator_delete@plt(this);
        // 0x6c97cc..0x6c9814: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6c6f78 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12646cc(this);
        // 0x6c6f78..0x6c6f7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x6c6f7c (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1429ba8(this);
        auto call_0_2 = sub_d95a2c(call_0_1, (this + 416));
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x171))) != 0) {
                return sub_6c0dc0(this);
            }
        }
        return 0;
        // 0x6c6f7c..0x6c6fc4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6c0dc0 (600 bytes, 150 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c0dc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x19) + 0x8) != *(int64_t*)((char*)(x19) + 0x10)) {
            do {
                auto call_1_1 = sub_124ca58(x20, x21);
                if (((call_1_1) & 1) == 0) goto loc_6c0fc4;
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x21 != x22) {
            do {
                auto call_4_1 = sub_1241534(x20, x21);
                if (((call_4_1) & 1) == 0) goto loc_6c0fc4;
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        auto call_6_1 = sub_75c2b8();
        std::string sso_0 = "QuestSegmentation";
        auto call_6_2 = sub_75c7c0(call_6_1, sp);
        x21 = (int64_t)(((int32_t)(call_6_2)));
        if ((((int32_t)x21) & 1) != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b650));
            if (x21 == 0) {
                auto call_10_1 = operator_new@plt(64);
                *(int64_t*)((char*)(x22) + 0x650) = call_10_1;
                *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
                *(int64_t*)(call_10_1) = &vtable_PlayerSegmentationFilter;
                *(uint8_t*)((char*)(call_10_1) + 0x8) = 1;
                x21 = (int64_t)(call_10_1);
            }
            x22 = (int64_t)((arg0 + 56));
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) != 0) {
                sub_778c0c(x21);
            }
            auto call_13_1 = sub_778840((x21 + 16), x22);
            if (((call_13_1) & 1) == 0) goto loc_6c0fc4;
        }
        auto call_14_1 = sub_6c1108(arg0);
        if (((call_14_1) & 1) != 0) {
            auto call_15_1 = sub_8bf6fc();
            x21 = (int64_t)(call_15_1);
            if ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) & (1ULL << 31)) == 0) {
                auto call_16_1 = sub_124050c(x21);
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) != ((int32_t)((((int32_t)(call_16_1)) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))))))) goto loc_6c0fc4;
            }
            if ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x6c))) & (1ULL << 31)) == 0) {
                auto call_18_1 = sub_123e72c(x21);
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) != ((int32_t)((((int32_t)(call_18_1)) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x6c))))))) goto loc_6c0fc4;
            }
            auto call_19_1 = sub_143be5c(sp);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) == ((int32_t)((((int32_t)(call_19_1)) >= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x74))))))) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7c))) == 0) goto loc_6c0ff0;
                sub_1454e0c(x20, /* sret_x8= */ sp);
                x19 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x0 = (int64_t)((x19 != 0));
                    loc_6c0fd8:
                    return x0;
                }
                goto loc_6c0ff8;
            }
        }
        loc_6c0fc4:
        x0 = 0;
        loc_6c0fc8: // loop header
            loc_6c0ff8:
        goto loc_6c0fd8;
        loc_6c0ff0:
        x0 = 1;
        goto loc_6c0fc8;
        // 0x6c0dc0..0x6c1018: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x6c1108 (492 bytes, 123 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c1108(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1c = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (*(int64_t*)((char*)(x0) + 0x50) != *(int64_t*)((char*)(x0) + 0x58)) {
            x26 = (int64_t)((sp + 24));
            x27 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x24);
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_6c12cc;
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x19 << 1))));
                        x21 = (int64_t)(x27);
                        if (x19 != 0) goto loc_6c11bc;
                        goto loc_6c11cc;
                    }
                    auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_8_1);
                    loc_6c11bc:
                    auto call_9_1 = memcpy@plt(x21, x20, x19);
                    x0 = (int64_t)(call_9_1);
                    loc_6c11cc:
                    *(uint8_t*)((char*)(x21) + x19) = 0;
                }
                *(int32_t*)((char*)(x26) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x24) + 0x20)));
                *(int64_t*)(x26) = *(int64_t*)((char*)(x24) + 0x18);
                if (((int32_t)(local_1c)) != 0) {
                    auto call_12_1 = sub_6c1478(x0, sp);
                    x0 = (int64_t)(call_12_1);
                    if (((x0) & 1) == 0) goto loc_6c126c;
                    loc_6c11f4: // loop header
                    x19 = 0;
                    if (((local_0) & 1) == 0) goto loc_6c1280;
                    goto loc_6c1278;
                }
                auto call_15_1 = sub_8bf6fc();
                auto call_15_2 = sub_147d698();
                auto call_15_3 = sub_12429e8(call_15_1, sp);
                x0 = (int64_t)(call_15_3);
                x19 = (int64_t)(call_15_2);
                if (((int32_t)(local_18)) == ((int32_t)((((int32_t)(x0)) & 1)))) {
                    if (((int32_t)(local_20)) == 0) goto loc_6c11f4;
                    auto call_17_1 = sub_1480178(x19, sp);
                    auto v17_2 = ((((int32_t)(local_19)) == 0) ? ((int32_t)((((int32_t)(call_17_1)) >= ((int32_t)(local_20))))) : ((int32_t)((((int32_t)(call_17_1)) < ((int32_t)(local_20))))));
                    x0 = (int64_t)(call_17_1);
                    if (((int32_t)(v17_2)) == ((int32_t)(local_18))) goto loc_6c11f4;
                }
                loc_6c126c:
                x19 = 1;
                if (((local_0) & 1) != 0) {
                    loc_6c1278:
                    auto call_19_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_19_1);
                }
                loc_6c1280:
                if (((int32_t)x19) != 0) goto loc_6c1298;
                x24 = (int64_t)((x24 + 40));
            } while (x25 != x24);
        }
        x0 = 1;
        loc_6c129c:
        return x0;
        loc_6c1298:
        x0 = 0;
        goto loc_6c129c;
        loc_6c12cc:
        throw_length_error_0x5ac64c(sp);
        // 0x6c1108..0x6c12f4: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x6c1478 (520 bytes, 130 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c1478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = sub_147d698();
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x20 = (int64_t)(call_0_1);
        x23 = 0;
        x24 = 0;
        x25 = 0;
        x27 = -1;
        x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        if (x0 == 0) {
            loc_6c14f4:
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = x28;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = ((int32_t)x27);
            x0 = (int64_t)(call_3_1);
        }
        do {
            if (x25 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) {
                if (x0 == 0) {
                    auto call_6_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                    *(int64_t*)((call_6_1 + 0x10)) = 0;
                    *(int64_t*)(&g_data_0x256a018) = call_6_1;
                    *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                    *(int64_t*)(call_6_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                    *(int32_t*)((char*)(call_6_1) + 0x3c) = ((int32_t)x27);
                    x0 = (int64_t)(call_6_1);
                }
                x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x0) + 0x20) + x24));
                sub_1480178(x20, (x21 + 8));
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x19))) != 0) {
                    if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_6c14dc;
                    goto loc_6c1600;
                }
                if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_6c14dc;
                loc_6c1600:
                x23 = (int64_t)((((int32_t)x23) + 1));
                goto loc_6c14dc;
            }
            auto v16_1 = (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) == ((int32_t)((((int32_t)x23) >= ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c)))))));
            x0 = (int64_t)(v16_1);
            return x0;
            loc_6c14dc: // loop header
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            x24 = (int64_t)((x24 + 8));
            x25 = (int64_t)((x25 + 1));
        } while (x0 != 0);
        goto loc_6c14f4;
        // 0x6c1478..0x6c1680: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x6c6af8 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c6af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d658));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d658) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x5d0) = call_2_1;
                auto call_2_2 = sub_1639f80();
                call_2_1->vfunc_8("QuestData", call_2_2, g_data_0x6bd6fc);
                sub_6bd704();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d0));
            }
            ((auto(*)(...))(x22))(x19, "CompleteLevelXTimesQuestData", x2, g_data_0x6c6bac);
            sub_6c6c98();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d658));
        }
        return x0;
        // 0x6c6af8..0x6c6ba8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6c6c98 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c6c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("CompleteLevelXTimesQuestData") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("CompleteLevelXTimesQuestData");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6c6d80, 0x1c0, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6c6c98..0x6c6d78: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x778840 (264 bytes, 66 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_778840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x21 != x22) {
            x23 = (int64_t)(*(int64_t*)(x0));
            x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            do {
                x25 = (int64_t)(x23);
                if (x24 != x25) {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    x19 = (int64_t)(v3_1);
                    x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                    x25 = (int64_t)(x23);
                    do {
                        auto v4_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x25));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x25)) >> 1));
                        if (v4_1 == x19) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x19 == 0) goto loc_778910;
                                x8 = (int64_t)((x25 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x20);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_778904;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_778910;
                            }
                            if (x19 == 0) goto loc_778910;
                            auto call_12_1 = memcmp@plt(x0, x20, x19);
                            if (((int32_t)(call_12_1)) == 0) goto loc_778910;
                        }
                        loc_778904:
                        x25 = (int64_t)((x25 + 24));
                    } while (x25 != x24);
                }
                loc_778910:
                if (x24 == x25) goto loc_77892c;
                x21 = (int64_t)((x21 + 24));
            } while (x21 != x22);
        }
        x0 = 1;
        loc_778930:
        return x0;
        loc_77892c:
        x0 = 0;
        goto loc_778930;
        // 0x778840..0x778948: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x778c0c (268 bytes, 67 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_778c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        sub_a3d364(arg0, /* sret_x8= */ sp);
        x0 = (int64_t)((arg0 + 16));
        if (x0 != sp) {
            auto call_1_1 = sub_644574(x0, local_0, local_8);
            x0 = (int64_t)(call_1_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_778c94;
            }
            x0 = (int64_t)(arg0);
            loc_778c94:
            auto call_10_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x778c0c..0x778d18: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0xa3d364 (1816 bytes, 454 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3d364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x28 = 0;
        int64_t local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_70 = 0, local_a0 = 0, local_c8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_1631fd8(&local_70);
        auto call_0_2 = sub_ce4dd8();
        sub_10483d4(call_0_2, &local_70);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        sub_11beef0(x20, 48, /* sret_x8= */ &local_50);
        x20 = (int64_t)("$.%s");
        x26 = (int64_t)(g_data_0x1bc7b14);
        x28 = (int64_t)((&local_38 | 1));
        loc_a3d470: // loop header
        auto call_3_1 = sub_14ea3cc(&local_50);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_50, /* sret_x8= */ &local_28);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
            if (x21 != 0) {
                auto call_9_1 = sub_7d3e28();
                auto vcall_9_2 = x21->vfunc_4(call_9_1);
                x24 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x21 : 0));
            } else {
                x24 = 0;
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (x24 != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                if (x21 != *(int64_t*)((char*)(x24) + 0x28)) {
                    loc_a3d548: // loop header
                    sub_14d5764(x20, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), /* sret_x8= */ &local_38);
                    auto call_14_2 = sub_1632684(&local_70, ((((local_38) & 1) == 0) ? x28 : local_48));
                    x0 = (int64_t)(call_14_2);
                    x22 = (int64_t)(call_14_2);
                    if (((local_38) & 1) != 0) {
                        auto call_15_1 = operator_delete@plt(local_48);
                        x0 = (int64_t)(call_15_1);
                    }
                    if (x22 == 0) goto loc_a3d8f4;
                    x8 = (int64_t)((((int32_t)(*(int32_t*)(x22))) - 1));
                    if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(3)) goto loc_a3d8f4;
                    return ((auto(*)(...))((*(int32_t*)((char*)(x26) + (x8 << 2)) + x26)))(x0);
                }
                loc_a3d84c:
                x1 = (int64_t)((x24 + 8));
                x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x21 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_a3d88c;
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x1);
                    goto loc_a3d8e8;
                }
                sub_5ac6ac(sret_x8);
            }
            loc_a3d8f4:
            sub_14ea3b0(&local_50);
            goto loc_a3d470;
        }
        sub_14ea1fc(&local_50);
        x0 = (int64_t)(local_c8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_a0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_94_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_70);
        x0 = (int64_t)(call_94_1);
        return x0;
        loc_a3d88c:
        x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_a3d8d4;
                goto loc_a3d8e4;
            }
            auto call_85_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_85_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_85_1);
            loc_a3d8d4:
            memcpy@plt(x21, x23, x22);
            loc_a3d8e4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_a3d8e8:
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            goto loc_a3d8f4;
        }
        throw_length_error_0x5ac64c(x21);
        // 0xa3d364..0xa3da7c: 454 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 129 basic blocks (29 unwind)
    }

    // helper @ 0x123e72c (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e72c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x124);
        // 0x123e72c..0x123e734: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x124ca58 (136 bytes, 34 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124ca58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        if (x9 != x8) {
            loc_124ca9c: // loop header
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x0)) {
                x8 = (int64_t)((x8 + 16));
                if (x9 != x8) goto loc_124ca9c;
                goto loc_124cad0;
            }
            if (x9 != x8) {
                x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) > 1));
                goto loc_124cad4;
            }
        }
        loc_124cad0:
        x0 = 0;
        loc_124cad4:
        return x0;
        // 0x124ca58..0x124cae0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x12646cc (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto sub_12646cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e380));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e380) = call_1_1;
            auto call_1_2 = sub_1314120();
            call_1_1->vfunc_8("CompleteLevelXTimesQuest", call_1_2, g_data_0x126479c);
            sub_12647f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e380));
        }
        return x0;
        // 0x12646cc..0x1264734: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12647f0 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12647f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("CompleteLevelXTimesQuest") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("CompleteLevelXTimesQuest");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x12648d8, 128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12647f0..0x12648d0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x143be5c (504 bytes, 126 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143be5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577118), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_143be8c: // loop header
            std::string sso_18 = "UdIdCheck";
            local_10 = 0;
            local_0 = 0;
            ((RtObject*)(&vtable_UserPrefsWrapper))->vfunc_2(&sso_18, sp, /* sret_x8= */ &local_30);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x8 = (int64_t)(local_30);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_38) != 0) {
                local_18 = 0;
                auto call_6_1 = sub_14d0ec8((((((int32_t)x8) & 1) == 0) ? (&local_30 | 1) : local_40), &local_18);
                if (((call_6_1) & 1) != 0) {
                    x19 = (int64_t)TimeMgr::GetInstance();
                    auto call_9_1 = sub_111b214(x19);
                    auto v9_2 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(call_9_1)) - ((int32_t)(local_18)))))) * (int64_t)(int32_t)(((int32_t)(0xc22e4507 /* -43.56741f */))));
                    auto v9_3 = ((int32_t)(((int32_t)((((int32_t)(((uint64_t)(v9_2) >> 32))) + ((int32_t)((((int32_t)(call_9_1)) - ((int32_t)(local_18))))))))) >> 16);
                    auto v9_4 = (((int32_t)(v9_3)) + ((uint32_t)(((int32_t)((((int32_t)(((uint64_t)(v9_2) >> 32))) + ((int32_t)((((int32_t)(call_9_1)) - ((int32_t)(local_18))))))))) >> 31));
                    x19 = (int64_t)((((int32_t)(v9_4)) + 1));
                    if (((local_30) & 1) != 0) goto loc_143bfbc;
                    goto loc_143bfc4;
                }
            }
            x19 = 0;
            if (((local_30) & 1) != 0) {
                loc_143bfbc:
                operator_delete@plt(local_40);
            }
            loc_143bfc4:
            return ((int32_t)x19);
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x2577118);
        if (((int32_t)(call_15_1)) == 0) goto loc_143be8c;
        __cxa_guard_release@plt(g_data_0x2577118);
        goto loc_143be8c;
        // 0x143be5c..0x143c054: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x1454e0c (180 bytes, 45 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454e0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1453a98();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0x30));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x30)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1454eb8;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1454e94;
                goto loc_1454ea4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_1454e94:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_1454ea4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_1454eb8:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1454e0c..0x1454ec0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x238b238) ---
    //   [0] 0x6c6ba8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6c6d78  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6c978c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6c97cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6c6f78  own implementation (rendered above); introduced by QuestData
    //   [8] 0x6c5ac4  inherited, implemented by QuestData; introduced by QuestData
    //   [9] 0x6c9284  inherited, implemented by QuestData; introduced by QuestData
    //   [10] 0x6c935c  inherited, implemented by QuestData; introduced by QuestData
    //   [11] 0x6c1b20  inherited, implemented by QuestData; introduced by QuestData
    //   [12] 0x6c0d6c  inherited, implemented by QuestData; introduced by QuestData
    //   [13] 0x6c9364  inherited, implemented by QuestData; introduced by QuestData
    //   [14] 0x6c936c  inherited, implemented by QuestData; introduced by QuestData
    //   [15] 0x6c6f7c  own implementation (rendered above); introduced by QuestData
};
