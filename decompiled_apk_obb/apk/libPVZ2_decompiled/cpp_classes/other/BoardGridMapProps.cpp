// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BoardGridMapProps | VTable: 0x23c91e0 (14 virtual slots) | type_info 0x23c9250 | sizeof: 0x40 (64 bytes)
// C++ name: BoardGridMapProps
// Inheritance (RTTI primary bases): BoardGridMapProps -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BoardGridMapProps : public PropertySheetBase {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t Values; // +0x28 (BoardGridMapProps :: std::vector<std::vector<unsigned long>>)
    int64_t Values_end; // +0x30 (BoardGridMapProps::Values.__end_ :: int64_t)

    // vtable[0] @ 0xa75ce8 (104 bytes, 26 instructions)
    // strings: ["BoardGridMapProps"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577d90) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("BoardGridMapProps", call_1_2, &BoardGridMapProps_construct_0xa75d50);
            BoardGridMapProps_registerClass_0xa75d90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d90));
        }
        return x0;
        // 0xa75ce8..0xa75d50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa75e54 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa75e54..0xa75e5c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8741f4 (216 bytes, 54 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_BoardGridMapProps;
        x20 = (int64_t)(this->Values);
        if (x20 != 0) {
            x8 = (int64_t)(this->Values_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->Values);
                goto loc_874258;
            }
            x0 = (int64_t)(x20);
            loc_874258:
            this->Values_end = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_8742b0;
            }
            x0 = (int64_t)(x20);
            loc_8742b0:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x8741f4..0x8742cc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa768b8 (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_BoardGridMapProps;
        x20 = (int64_t)(this->Values);
        if (x20 != 0) {
            x8 = (int64_t)(this->Values_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->Values);
                goto loc_a7691c;
            }
            x0 = (int64_t)(x20);
            loc_a7691c:
            this->Values_end = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_a76974;
            }
            x0 = (int64_t)(x20);
            loc_a76974:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xa768b8..0xa76998: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[11] @ 0xa76734 (388 bytes, 97 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        *(__int128*)(&local_0) = 0.0;
        auto call_0_1 = operator_new@plt(36);
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        local_10 = (int64_t)((call_0_1 + 36));
        auto v0_2 = (((int64_t)((*(int64_t*)((char*)((this + 0x28)) + 0x8) - *(int64_t*)((this + 0x28)))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)((this + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)((this + 0x28)) + 0x8));
        x9 = (int64_t)((*(int64_t*)((char*)((this + 0x28)) + 0x8) - *(int64_t*)((this + 0x28))));
        x10 = (int64_t)(v0_2);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int64_t*)((this + 0x28)));
        if ((uint64_t)(x10) <= (uint64_t)(4)) {
            auto call_1_1 = sub_a77384(x0, (5 - x10), sp);
            x0 = (int64_t)(call_1_1);
            if (x20 != 0) goto loc_a76808;
            goto loc_a76814;
        }
        if (x9 != 120) {
            x23 = (int64_t)((x22 + 120));
            if (x23 != x8) {
                x24 = (int64_t)((x8 - 120));
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x60));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x24) + 0x68) = x0;
                        operator_delete@plt(x0);
                    }
                    x24 = (int64_t)((x24 - 24));
                } while (x22 != x24);
            }
            this->Values_end = x23;
        }
        loc_a76808:
        auto call_10_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_10_1);
        loc_a76814:
        x19 = (int64_t)(this->Values_end);
        x20 = (int64_t)(this->Values);
        if (x20 != x19) {
            x22 = 9;
            do {
                local_0 = 0;
                x8 = (int64_t)(*(int64_t*)(x20));
                x9 = (int64_t)((*(int64_t*)((char*)(x20) + 0x8) - *(int64_t*)(x20)));
                x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - *(int64_t*)(x20))) >> 2));
                if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 2)) <= (uint64_t)(8)) {
                    auto call_14_1 = sub_a77670(x20, (x22 - x10), sp);
                    x0 = (int64_t)(call_14_1);
                } else {
                    if (x9 != 36) {
                        *(int64_t*)((char*)(x20) + 0x8) = (x8 + 36);
                    }
                }
                x20 = (int64_t)((x20 + 24));
            } while (x19 != x20);
        }
        return x0;
        // 0xa76734..0xa768b8: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa75c80 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto BoardGridMapProps_getRtClass_0xa75c80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577d90) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("BoardGridMapProps", call_1_2, &BoardGridMapProps_construct_0xa75d50);
            BoardGridMapProps_registerClass_0xa75d90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d90));
        }
        return x0;
        // 0xa75c80..0xa75ce8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa75d50 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto BoardGridMapProps_construct_0xa75d50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_a760b8();
        return call_0_1;
        // 0xa75d50..0xa75d90: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa75d90 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto BoardGridMapProps_registerClass_0xa75d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BoardGridMapProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &BoardGridMapProps_buildSymbols_0xa75e5c, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa75d90..0xa75e54: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa75e5c (604 bytes, 151 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto BoardGridMapProps_buildSymbols_0xa75e5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577d90));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577d90) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("BoardGridMapProps", call_1_2, &BoardGridMapProps_construct_0xa75d50);
            BoardGridMapProps_registerClass_0xa75d90();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577d90));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577d90));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577d90) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("BoardGridMapProps", call_3_2, &BoardGridMapProps_construct_0xa75d50);
            BoardGridMapProps_registerClass_0xa75d90();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577d90));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_30 = 0;
        local_20 = 12;
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<std::vector<uint32>>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<std::vector<uint32>>") + 0x10);
        auto call_6_3 = sub_a76998(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &local_20, 40, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xa75e5c..0xa760b8: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xa760b8 (312 bytes, 78 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a760b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_BoardGridMapProps;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_2 = operator_new@plt(36);
        *(int32_t*)((char*)(call_0_2) + 0x20) = 0;
        *(__int128*)(call_0_2) = 0.0;
        *(__int128*)((char*)(call_0_2) + 0x10) = 0.0;
        local_0 = (int64_t)(call_0_2);
        local_8 = (int64_t)((call_0_2 + 36));
        local_10 = (int64_t)((call_0_2 + 36));
        sub_a761f0((arg0 + 40), 5, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_1_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xa760b8..0xa761f0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0xa761f0 (360 bytes, 90 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a761f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (x22 != 0) {
            if ((uint64_t)(arg1) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_a762d8;
            auto call_2_1 = operator_new@plt(((arg1 + (arg1 << 1)) << 3));
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (arg1 * 24));
            x21 = (int64_t)(call_2_1);
            do {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
                if (x0 != 0) {
                    x24 = (int64_t)(((int64_t)(x0) >> 2));
                    if (((uint64_t)(x24) >> 62) != 0) goto loc_a762d0;
                    auto call_5_1 = operator_new@plt(x0);
                    *(int64_t*)(x21) = call_5_1;
                    *(int64_t*)((char*)(x21) + 0x8) = call_5_1;
                    *(int64_t*)((char*)(x21) + 0x10) = (call_5_1 + (x24 << 2));
                    x0 = (int64_t)(call_5_1);
                    x1 = (int64_t)(*(int64_t*)(arg2));
                    x23 = (int64_t)(call_5_1);
                    x24 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
                    if ((*(int64_t*)((char*)(arg2) + 0x8) - x1) >= 1) {
                        auto call_6_1 = memcpy@plt(x23, x1, x24);
                        *(int64_t*)((char*)(x21) + 0x8) = (x23 + x24);
                        x0 = (int64_t)(call_6_1);
                    }
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x22 = (int64_t)((x22 - 1));
            } while (x22 != 0);
        }
        return x0;
        loc_a762d0:
        throw_length_error_0x5ac8b8(x21);
        loc_a762d8:
        throw_length_error_0x5ac8b8(arg0);
        // 0xa761f0..0xa76358: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xa76998 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a76998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_a76a6c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_std_vector_unsigned_int;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xa76998..0xa76a6c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa76a6c (224 bytes, 56 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a76a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_7(7, 4);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_unsigned_int;
        auto vcall_0_4 = arg0->vfunc_10(2, vcall_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xa76a6c..0xa76b4c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa77384 (748 bytes, 187 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a77384(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(this->ScaledProps);
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(this->m_thisPtr);
        if ((uint64_t)((((int64_t)((x8 - x19->m_x19Ptr)) >> 3) * x9)) < (uint64_t)(x20)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x22 - this->vtable)) >> 3) * x9) + arg1));
            x10 = (int64_t)(this->vtable);
            x22 = (int64_t)((((int64_t)((x22 - this->vtable)) >> 3) * prev_x9_1));
            x24 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_a775fc;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_a775e4;
            }
            auto call_4_1 = operator_new@plt(((x24 + (x24 << 1)) << 3));
            x23 = (int64_t)(call_4_1);
            loc_a77438: // loop header
            int64_t prev_x22_5 = x22;
            x22 = (int64_t)((x23 + (x22 * 24)));
            x26 = (int64_t)((x23 + (prev_x22_5 * 24)));
            x27 = (int64_t)((x23 + (x24 * 24)));
            do {
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = 0;
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
                if (x0 != 0) {
                    x25 = (int64_t)(((int64_t)(x0) >> 2));
                    if (((uint64_t)(x25) >> 62) != 0) goto loc_a775ec;
                    auto call_8_1 = operator_new@plt(x0);
                    *(int64_t*)(x22) = call_8_1;
                    *(int64_t*)((char*)(x22) + 0x8) = call_8_1;
                    *(int64_t*)((char*)(x22) + 0x10) = (call_8_1 + (x25 << 2));
                    x0 = (int64_t)(call_8_1);
                    x1 = (int64_t)(*(int64_t*)(arg2));
                    x24 = (int64_t)(call_8_1);
                    x25 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
                    if ((*(int64_t*)((char*)(arg2) + 0x8) - x1) >= 1) {
                        auto call_9_1 = memcpy@plt(x24, x1, x25);
                        *(int64_t*)((char*)(x22) + 0x8) = (x24 + x25);
                        x0 = (int64_t)(call_9_1);
                    }
                }
                x20 = (int64_t)((x20 - 1));
                x22 = (int64_t)((x22 + 24));
            } while (x20 != 0);
            x8 = (int64_t)(this->vtable);
            x10 = (int64_t)(this->m_thisPtr);
            if (x10 == x8) goto loc_a77570;
            x8 = (int64_t)((x8 - x10));
            x9 = 0;
            do {
                *(int64_t*)((char*)((x26 + x9)) - 0x10) = 0;
                *(int64_t*)((char*)((x26 + x9)) - 0x8) = 0;
                *(int64_t*)((char*)((x26 + x9)) - 0x18) = 0;
                *(__int128*)((char*)((x26 + x9)) - 0x18) = *(__int128*)((char*)((x10 + x9)) - 0x18);
                *(int64_t*)((char*)((x26 + x9)) - 0x8) = *(int64_t*)((char*)((x10 + x9)) - 0x8);
                *(int64_t*)((char*)((x10 + x9)) - 0x18) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x10) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x8) = 0;
                x9 = (int64_t)((x9 - 24));
            } while (x8 != x9);
            x8 = (int64_t)(this->m_thisPtr);
            x20 = (int64_t)(this->vtable);
            x26 = (int64_t)((x26 + x9));
            goto loc_a77574;
        }
        do {
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)(x22) = 0;
            x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
            if (x0 != 0) {
                x24 = (int64_t)(((int64_t)(x0) >> 2));
                if (((uint64_t)(x24) >> 62) != 0) goto loc_a775f4;
                auto call_17_1 = operator_new@plt(x0);
                *(int64_t*)(x22) = call_17_1;
                *(int64_t*)((char*)(x22) + 0x8) = call_17_1;
                *(int64_t*)((char*)(x22) + 0x10) = (call_17_1 + (x24 << 2));
                x0 = (int64_t)(call_17_1);
                x1 = (int64_t)(*(int64_t*)(arg2));
                x23 = (int64_t)(call_17_1);
                x24 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
                if ((*(int64_t*)((char*)(arg2) + 0x8) - x1) >= 1) {
                    auto call_18_1 = memcpy@plt(x23, x1, x24);
                    *(int64_t*)((char*)(x22) + 0x8) = (x23 + x24);
                    x0 = (int64_t)(call_18_1);
                }
            }
            this->m_thisPtr = (this->m_thisPtr + 24);
            x20 = (int64_t)((x20 - 1));
            x22 = (int64_t)((this->m_thisPtr + 24));
        } while (x20 != 0);
        loc_a775c8:
        return x0;
        loc_a77570:
        x20 = (int64_t)(x8);
        loc_a77574:
        this->vtable = x26;
        this->m_thisPtr = x22;
        this->ScaledProps = x27;
        if (x8 != x20) {
            x19 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                x19 = (int64_t)((x19 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    auto call_25_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_25_1);
                }
                x8 = (int64_t)(x19);
            } while (x20 != x8);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_a775c8;
        loc_a775e4:
        x23 = 0;
        goto loc_a77438;
        loc_a775ec:
        throw_length_error_0x5ac8b8(x22);
        loc_a775f4:
        throw_length_error_0x5ac8b8(x22);
        loc_a775fc:
        throw_length_error_0x5ac8b8(this);
        // 0xa77384..0xa77670: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 48 basic blocks (2 unwind)
    }

    // helper @ 0xa77670 (588 bytes, 147 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a77670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 2)) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) + arg1));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((prev_x8_1 - *(int64_t*)(arg0)));
            x26 = (int64_t)(((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x8) >> 62) != 0) goto loc_a778a0;
            x9 = (int64_t)((x9 - x22));
            if ((uint64_t)(((int64_t)(x9) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_a777a8;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
            if (x25 == 0) goto loc_a77898;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_a777ac;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        x9 = (int64_t)(x8);
        x10 = (int64_t)(arg1);
        if ((uint64_t)(x10) >= (uint64_t)(8)) {
            if ((uint64_t)((arg2 + 1)) > (uint64_t)(x8)) {
                x9 = (int64_t)(x8);
                x10 = (int64_t)(arg1);
                if ((uint64_t)((x9 + (x10 << 2))) > (uint64_t)(arg2)) goto loc_a7778c;
            }
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffff8) << 2)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffff8)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffff8));
            x12 = (int64_t)((x8 + 16));
            x13 = (int64_t)((arg1 & 0xfffffffffffffff8));
            d0 = (double)(simd_splat(*(float*)((char*)(arg2) + 0)));
            do {
                *(__int128*)((char*)(x12) - 0x10) = d0;
                *(__int128*)(x12) = d0;
                x12 = (int64_t)((x12 + 32));
                x13 = (int64_t)((x13 - 8));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_a7779c;
        }
        loc_a7778c: // loop header
        *(int32_t*)(x9) = ((int32_t)(*(int32_t*)(arg2)));
        x9 = (int64_t)((x9 + 0x4));
        x10 = (int64_t)((x10 - 1));
        if (x10 != 0) goto loc_a7778c;
        loc_a7779c:
        *(int64_t*)((char*)(arg0) + 0x8) = (x8 + (arg1 << 2));
        loc_a77880:
        return x0;
        loc_a777a8:
        x25 = 0x3fffffffffffffff;
        loc_a777ac:
        auto call_15_1 = operator_new@plt((x25 << 2));
        x0 = (int64_t)(call_15_1);
        x24 = (int64_t)(call_15_1);
        loc_a777b8: // loop header
        x8 = (int64_t)((x24 + (x26 << 2)));
        if ((uint64_t)(arg1) < (uint64_t)(8)) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(arg1);
        } else {
            if ((uint64_t)((arg2 + 1)) > (uint64_t)(x8)) {
                x9 = (int64_t)(x8);
                x10 = (int64_t)(arg1);
                if ((uint64_t)((x24 + ((x26 + x10) << 2))) > (uint64_t)(arg2)) goto loc_a77828;
            }
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffff8) << 2)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffff8)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffff8));
            x12 = (int64_t)(((x24 + (x26 << 2)) + 16));
            x13 = (int64_t)((arg1 & 0xfffffffffffffff8));
            d0 = (double)(simd_splat(*(float*)((char*)(arg2) + 0)));
            do {
                *(__int128*)((char*)(x12) - 0x10) = d0;
                *(__int128*)(x12) = d0;
                x12 = (int64_t)((x12 + 32));
                x13 = (int64_t)((x13 - 8));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_a77838;
        }
        loc_a77828: // loop header
        *(int32_t*)(x9) = ((int32_t)(*(int32_t*)(arg2)));
        x9 = (int64_t)((x9 + 0x4));
        x10 = (int64_t)((x10 - 1));
        if (x10 != 0) goto loc_a77828;
        loc_a77838:
        x20 = (int64_t)((x8 + (arg1 << 2)));
        x21 = (int64_t)((x24 + (x25 << 2)));
        if (x23 >= 1) {
            auto call_25_1 = memcpy@plt(x24, x22, x23);
            x0 = (int64_t)(call_25_1);
        }
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x21;
        if (x22 != 0) {
            return operator_delete@plt(x22);
        }
        goto loc_a77880;
        loc_a77898:
        x24 = 0;
        goto loc_a777b8;
        loc_a778a0:
        throw_length_error_0x5ac8b8(arg0);
        // 0xa77670..0xa778bc: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23c91e0) ---
    //   [0] 0xa75ce8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa75e54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8741f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa768b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xa76734  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
