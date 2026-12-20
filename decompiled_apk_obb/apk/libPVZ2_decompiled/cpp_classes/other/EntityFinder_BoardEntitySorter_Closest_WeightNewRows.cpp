// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EntityFinder::BoardEntitySorter_Closest_WeightNewRows | VTable: 0x23a5840 (3 virtual slots) | type_info 0x23a58b0
// C++ name: EntityFinder::BoardEntitySorter_Closest_WeightNewRows
// Inheritance (RTTI primary bases): EntityFinder::BoardEntitySorter_Closest_WeightNewRows -> EntityFinder::BoardEntitySorter
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EntityFinder_BoardEntitySorter_Closest_WeightNewRows : public EntityFinder_BoardEntitySorter {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int32_t i32_c; // +0xc
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x8718f8 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_EntityFinder_BoardEntitySorter_Closest_WeightNewRows;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_10);
        if (x0->ptr_10 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 == x21) goto loc_87195c;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(this->ptr_10);
            goto loc_871960;
        }
        return x0;
        loc_87195c:
        x0 = (int64_t)(x21);
        loc_871960:
        this->ptr_18 = x21;
        return operator_delete@plt(x0);
        // 0x8718f8..0x871974: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x871974 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_EntityFinder_BoardEntitySorter_Closest_WeightNewRows;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_8719cc;
            }
            x0 = (int64_t)(x21);
            loc_8719cc:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x871974..0x8719e8: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x871234 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        sub_10b035c(arg1, /* sret_x8= */ &local_10);
        auto call_0_2 = sub_10b035c(arg2, /* sret_x8= */ &local_8);
        auto call_0_3 = sub_8710cc(call_0_2, (this + 16), local_14);
        auto call_0_4 = sub_8710cc(call_0_3, (this + 16), local_c);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        if ((((int32_t)((((int32_t)(x20)) ^ ((int32_t)(call_0_4))))) & 1) != 0) {
            x8 = (int64_t)((((int32_t)x20) ^ 1));
        } else {
            auto v2_1 = ((((int32_t)((((int32_t)(local_14)) - ((int32_t)(this->i32_c))))) >= 0) ? ((int32_t)((((int32_t)(local_14)) - ((int32_t)(this->i32_c))))) : (-((int32_t)((((int32_t)(local_14)) - ((int32_t)(this->i32_c)))))));
            auto v2_2 = ((((int32_t)((((int32_t)(local_c)) - ((int32_t)(this->i32_c))))) >= 0) ? ((int32_t)((((int32_t)(local_c)) - ((int32_t)(this->i32_c))))) : (-((int32_t)((((int32_t)(local_c)) - ((int32_t)(this->i32_c)))))));
            if (((int32_t)(v2_1)) == ((int32_t)(v2_2))) {
                auto v3_1 = (((((int32_t)(local_10)) - ((int32_t)(this->i32_8))) >= 0) ? ((int32_t)((((int32_t)(local_10)) - ((int32_t)(this->i32_8))))) : (-((int32_t)((((int32_t)(local_10)) - ((int32_t)(this->i32_8)))))));
                auto v3_2 = (((((int32_t)(local_8)) - ((int32_t)(this->i32_8))) >= 0) ? ((int32_t)((((int32_t)(local_8)) - ((int32_t)(this->i32_8))))) : (-((int32_t)((((int32_t)(local_8)) - ((int32_t)(this->i32_8)))))));
            }
            x8 = (int64_t)(((((nzcv >> 3) & 1u) != (nzcv & 1u))));
        }
        return (((int32_t)x8) & 1);
        // 0x871234..0x871320: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8710cc (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8710cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_4 = 0;
        x19 = (int64_t)(*(int64_t*)(arg1));
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x19 != x23) {
            do {
                auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(x19);
                if (((call_1_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x19);
                    if (x21 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x19);
                        sub_10b035c(x21, /* sret_x8= */ sp);
                        if (((int32_t)(local_4)) == ((int32_t)x20)) goto loc_871208;
                    }
                }
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        x0 = 0;
        loc_8711e0: // loop header
        return x0;
        loc_871208:
        x0 = 1;
        goto loc_8711e0;
        // 0x8710cc..0x871234: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x23a5840) ---
    //   [0] 0x8718f8  own implementation (rendered above); introduced by EntityFinder::BoardEntitySorter_Closest_WeightNewRows; deleting destructor (calls operator delete)
    //   [1] 0x871974  own implementation (rendered above); introduced by EntityFinder::BoardEntitySorter_Closest_WeightNewRows; deleting destructor (calls operator delete)
    //   [2] 0x871234  own implementation (rendered above); introduced by EntityFinder::BoardEntitySorter_Closest_WeightNewRows
};
