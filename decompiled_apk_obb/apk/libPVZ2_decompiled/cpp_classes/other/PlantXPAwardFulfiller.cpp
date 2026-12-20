// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantXPAwardFulfiller | VTable: 0x239e5e0 (3 virtual slots) | type_info 0x239e600
// C++ name: PlantXPAwardFulfiller
// Inheritance (RTTI primary bases): PlantXPAwardFulfiller -> BaseAwardFulfiller -> AwardFulfiller
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantXPAwardFulfiller : public BaseAwardFulfiller {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    int32_t i32_48; // +0x48

    // vtable[1] @ 0x7eb358 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BaseAwardFulfiller;
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x7eb358..0x7eb3a8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7eb1c0 (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x20 + 8), (this + 24));
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_5_1 = sub_147d698();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        sub_147e2d0(call_5_1, &local_8, this->i32_48);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_5_6 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_5_6);
        return x0;
        // 0x7eb1c0..0x7eb304: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9eb31c (56 bytes, 14 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9eb31c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xe0))) == 0) goto loc_9eb330;
        }
        return x0;
        loc_9eb330:
        auto call_3_1 = sub_12b0ae4(*(int64_t*)((char*)(x0) + 0x10));
        return call_3_1->vfunc_4(0);
        // 0x9eb31c..0x9eb354: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1242b08 (52 bytes, 13 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        if (x9 == x8) {
        } else {
            loc_1242b24:
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x1)) goto loc_1242b18;
        }
        do {
            return (x9 != x8);
            loc_1242b18: // loop header
            x8 = (int64_t)((x8 + 4));
        } while (x9 == x8);
        goto loc_1242b24;
        // 0x1242b08..0x1242b3c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x147e2d0 (216 bytes, 54 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147e2d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_147e34c;
            }
        }
        x21 = 0;
        loc_147e34c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_147e3a8(arg0, x21, ((int32_t)x19));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x147e2d0..0x147e3a8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x147e3a8 (460 bytes, 115 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147e3a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, (arg1 + 8));
        auto call_0_3 = sub_14800ec(arg0, (arg1 + 8));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)((arg1 + 8));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(call_0_2)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_3) & 1) != 0) {
            loc_147e3ec: // loop header
            x24 = 1;
        } else {
            auto call_2_1 = sub_1480178(arg0, x20);
            auto call_2_2 = sub_14802b8(call_2_1, x20);
            if (((int32_t)(((int32_t)(call_2_1)))) >= ((int32_t)((((int32_t)(call_2_2)) - 1)))) {
                auto call_3_1 = sub_14804c0(arg0, x20);
                if (((call_3_1) & 1) != 0) goto loc_147e3ec;
            }
            x24 = 0;
        }
        auto call_5_1 = sub_147e5e4(arg0, ((int32_t)x22));
        *(int32_t*)((char*)(call_5_1) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_1) + 0x8))) + ((int32_t)x23))));
        auto call_5_2 = sub_147e5e4(arg0, ((int32_t)x22));
        x23 = (int64_t)(call_5_2);
        if ((((int32_t)(*(int32_t*)((char*)(x23) + 0x4))) & (1ULL << 31)) != 0) {
            auto call_6_1 = sub_8bf6fc();
            auto call_6_2 = sub_1242b08(call_6_1, ((int32_t)x22));
            if (((call_6_2) & 1) != 0) {
                *(int32_t*)((char*)(x23) + 0x4) = 0;
            }
        }
        if ((((int32_t)x24) & 1) == 0) {
            auto call_9_1 = sub_14800ec(arg0, x20);
            if (((call_9_1) & 1) != 0) {
                loc_147e484: // loop header
                auto vcall_10_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x147d390);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_10_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_10_1) + 0x8));
                if (x21 != x22) {
                    do {
                        x21->vfunc_5(arg1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) != 0) goto loc_147e52c;
                sub_96c98c(x20);
                goto loc_147e52c;
            }
            auto call_15_1 = sub_1480178(arg0, x20);
            auto call_15_2 = sub_14802b8(call_15_1, x20);
            if (((int32_t)(((int32_t)(call_15_1)))) >= ((int32_t)((((int32_t)(call_15_2)) - 1)))) {
                auto call_16_1 = sub_14804c0(arg0, x20);
                if (((call_16_1) & 1) != 0) goto loc_147e484;
            }
        }
        loc_147e52c:
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9eb31c();
        // 0x147e3a8..0x147e574: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x14800ec (140 bytes, 35 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14800ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_147e5e4(arg0, ((int32_t)(call_0_2)));
        auto call_0_4 = sub_1480178(arg0, arg1);
        auto call_0_5 = sub_14802b8(call_0_4, arg1);
        x0 = (int64_t)(call_0_5);
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)(((int32_t)(call_0_4)));
        if (((int32_t)(x21)) < ((int32_t)((((int32_t)(x0)) - 1)))) {
            auto call_1_1 = sub_14803b4(x0, arg1, ((int32_t)x21));
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) >= ((int32_t)(call_1_1))) goto loc_1480164;
        }
        x0 = 0;
        loc_1480168:
        return x0;
        loc_1480164:
        x0 = 1;
        goto loc_1480168;
        // 0x14800ec..0x1480178: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14802b8 (252 bytes, 63 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14802b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        if (((call_0_2) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_6_2 = sub_775664(x19);
        x19 = (int64_t)(((int32_t)(call_6_2)));
        goto loc_1480354;
        // 0x14802b8..0x14803b4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x14804c0 (404 bytes, 101 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14804c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_1480178(arg0);
        auto call_0_2 = sub_14802b8(call_0_1, arg1);
        x19 = (int64_t)(arg1);
        if (((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)((((int32_t)(call_0_2)) - 1)))) {
            x19 = 0;
        } else {
            auto call_2_1 = sub_1182b6c();
            auto call_2_2 = sub_1175f18(call_2_1, arg1);
            auto call_2_3 = sub_147e5e4(arg0, ((int32_t)(call_2_2)));
            x21 = (int64_t)(call_2_3);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x22 == 0) {
                auto call_3_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x24) + 0xd8) = call_3_1;
                *(int32_t*)((char*)(call_3_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
                *(int64_t*)(call_3_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_3_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_3_1 + 0x80)) = 0;
                memset@plt((call_3_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_3_1) + 0x78) = (call_3_1 + 0x80);
                *(int64_t*)((call_3_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_3_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_3_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x90) = (call_3_1 + 0x98);
                *(int32_t*)((char*)(call_3_1) + 0xa8) = 141;
                x22 = (int64_t)(call_3_1);
            }
            sub_14819d4(x22, 15, /* sret_x8= */ sp);
            auto call_4_2 = sub_1480704(arg0, arg1);
            auto call_4_3 = sub_14808d4(arg0, arg1);
            x0 = (int64_t)(call_4_3);
            x22 = (int64_t)(((int32_t)(call_4_2)));
            if (((int32_t)(x22)) < ((int32_t)(x0))) {
                auto call_5_1 = sub_1480a84(x0, x1, ((int32_t)x22));
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) >= ((int32_t)(call_5_1))) goto loc_14805fc;
            }
            x19 = 0;
            loc_1480600:
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        return ((int32_t)x19);
        loc_14805fc:
        x19 = 1;
        goto loc_1480600;
        // 0x14804c0..0x1480654: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x239e5e0) ---
    //   [0] 0x7eb304  inherited, implemented by BaseAwardFulfiller; introduced by BaseAwardFulfiller
    //   [1] 0x7eb358  own implementation (rendered above); introduced by BaseAwardFulfiller; deleting destructor (calls operator delete)
    //   [2] 0x7eb1c0  own implementation (rendered above); introduced by BaseAwardFulfiller
};
