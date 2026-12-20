// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RectBatcher | VTable: 0x2425cf8 (3 virtual slots) | type_info 0x2425d10
// C++ name: RectBatcher
// Inheritance (RTTI primary bases): RectBatcher -> 7BatcherI9RectEntryE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RectBatcher : public Batcher_RectEntry {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_10; // +0x10
    int32_t i32_18; // +0x18
    int32_t i32_1c; // +0x1c

    // vtable[1] @ 0xcfcbcc (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        this->vtable = &vtable_Batcher_RectEntry;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x8 = (int64_t)(this->i32_10);
            if (((int32_t)(x8)) != 0) {
                x8 = (int64_t)((x0 + (x8 * 44)));
                x9 = (int64_t)(x0);
                loc_cfcc08: // loop header
                x10 = (int64_t)(*(int32_t*)((char*)(x9) + 0x28));
                if (((int32_t)(((uint32_t)(((int32_t)(x10))) >> 16))) != 0) {
                    this->i32_18 = ((int32_t)((((int32_t)x10) & 0xffff)));
                    *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)(this->i32_18));
                    this->i32_1c = ((int32_t)((((int32_t)(this->i32_1c)) - 1)));
                    x9 = (int64_t)((x9 + 44));
                    if ((uint64_t)(x8) > (uint64_t)(x9)) goto loc_cfcc08;
                    goto loc_cfcc4c;
                }
                x9 = (int64_t)((x9 + 44));
                if ((uint64_t)(x9) < (uint64_t)(x8)) goto loc_cfcc08;
            }
            loc_cfcc4c:
            this->i32_10 = 0;
            this->i32_18 = 0;
            operator_delete_array@plt(x0);
        }
        return operator_delete@plt(this);
        // 0xcfcbcc..0xcfcc68: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xcfc914 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((char*)(arg2) + 0x10);
        if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x20))) == 1) {
            return sub_154ee28();
        }
        return sub_154ef48();
        // 0xcfc914..0xcfc944: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x154ef48 (1056 bytes, 264 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ef48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x21 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) != 0) {
            local_18 = (int64_t)((arg0 + 56));
            local_10 = (int64_t)(((int32_t)x2));
            local_14 = (int64_t)(((int32_t)x1));
            local_28 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))));
            auto v1_1 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))) + ((int32_t)((((int32_t)x3) + 1))));
            auto v1_2 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))));
            auto v1_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v1_1))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v1_1)));
            auto v1_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)))));
            local_8 = (int64_t)(((int32_t)x3));
            local_c = (int64_t)(((int32_t)x4));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x20 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)));
            x21 = (int64_t)((((int32_t)x4) + 1));
            x22 = (int64_t)((((int32_t)(v1_3)) - ((int32_t)(v1_2))));
            x25 = (int64_t)(v1_2);
            x26 = (int64_t)(v1_4);
            x27 = (int64_t)((((int32_t)x3) + 1));
            x28 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)));
            if (x22 >= 0) {
                auto v2_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x8)))) < ((int32_t)((((int32_t)x28) + ((int32_t)x21))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x28) + ((int32_t)x21)))));
                x24 = (int64_t)((((int32_t)(v2_1)) - ((int32_t)x26)));
                if (x24 >= 0) goto loc_154f010;
            }
            x22 = 0;
            x24 = 0;
            x25 = 0;
            x26 = 0;
            loc_154f010:
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
            x23 = (int64_t)((arg0 + 104));
            if (((int32_t)x20) == ((int32_t)x25)) {
                if (((int32_t)x28) == ((int32_t)x26)) {
                    if (((int32_t)x27) == ((int32_t)x22)) {
                        if (((int32_t)x21) == ((int32_t)x24)) {
                            auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_24(&local_28, local_18, *(int32_t*)((char*)(arg0) + 0x50));
                            x0 = (int64_t)(vcall_8_1);
                            goto loc_154f334;
                        }
                    }
                }
            }
            auto v9_1 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))));
            auto v9_2 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))) + ((int32_t)x27));
            auto v9_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v9_2))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v9_2)));
            auto v9_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))))));
            x8 = (int64_t)(v9_1);
            x9 = (int64_t)(v9_4);
            x10 = (int64_t)((((int32_t)(v9_3)) - ((int32_t)(v9_1))));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x12 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))));
            x24 = (int64_t)(local_10);
            x25 = (int64_t)(local_14);
            if ((((int32_t)(v9_3)) - ((int32_t)(x8))) >= 0) {
                auto v10_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + 1))));
                x11 = (int64_t)((((int32_t)(v10_1)) - ((int32_t)x9)));
                if (x11 >= 0) goto loc_154f0e0;
            }
            x8 = 0;
            x9 = 0;
            x10 = 0;
            x11 = 0;
            loc_154f0e0:
            local_38 = (int64_t)(((int32_t)x8));
            local_3c = (int64_t)(((int32_t)x9));
            local_40 = (int64_t)(((int32_t)x10));
            local_44 = (int64_t)(((int32_t)x11));
            auto vcall_12_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
            x0 = (int64_t)(vcall_12_1);
            int64_t prev_x23_12 = x23;
            x23 = (int64_t)(local_c);
            x26 = (int64_t)(prev_x23_12);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6(x26);
                auto v13_2 = (((int32_t)((((int32_t)x23) + ((int32_t)x24)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
                auto v13_3 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + ((int32_t)x27));
                auto v13_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))));
                auto v13_5 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v13_3))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v13_3)));
                auto v13_6 = ((((int32_t)(v13_2)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)(v13_2)));
                x8 = (int64_t)(v13_4);
                x9 = (int64_t)(v13_6);
                x10 = (int64_t)((((int32_t)(v13_5)) - ((int32_t)(v13_4))));
                x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                x12 = (int64_t)(v13_2);
                if ((((int32_t)(v13_5)) - ((int32_t)(x8))) >= 0) {
                    auto v14_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + 1))));
                    x11 = (int64_t)((((int32_t)(v14_1)) - ((int32_t)x9)));
                    if (x11 >= 0) goto loc_154f1a0;
                }
                x8 = 0;
                x9 = 0;
                x10 = 0;
                x11 = 0;
                loc_154f1a0:
                local_38 = (int64_t)(((int32_t)x8));
                local_3c = (int64_t)(((int32_t)x9));
                local_40 = (int64_t)(((int32_t)x10));
                local_44 = (int64_t)(((int32_t)x11));
                auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                x0 = (int64_t)(vcall_16_1);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6(x26);
                    auto v17_2 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))));
                    auto v17_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + 1));
                    auto v17_4 = ((((int32_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))));
                    x8 = (int64_t)(v17_2);
                    x9 = (int64_t)(v17_4);
                    x10 = (int64_t)((((int32_t)(v17_3)) - ((int32_t)(v17_2))));
                    x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                    x12 = (int64_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))));
                    x23 = (int64_t)((((int32_t)x23) - 1));
                    x24 = (int64_t)((((int32_t)x24) + 1));
                    if ((((int32_t)(v17_3)) - ((int32_t)(x8))) >= 0) {
                        auto v18_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x23))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x23)))));
                        x11 = (int64_t)((((int32_t)(v18_1)) - ((int32_t)x9)));
                        if (x11 >= 0) goto loc_154f258;
                    }
                    x8 = 0;
                    x9 = 0;
                    x10 = 0;
                    x11 = 0;
                    loc_154f258:
                    local_38 = (int64_t)(((int32_t)x8));
                    local_3c = (int64_t)(((int32_t)x9));
                    local_40 = (int64_t)(((int32_t)x10));
                    local_44 = (int64_t)(((int32_t)x11));
                    auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                    x0 = (int64_t)(vcall_20_1);
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
                        auto v21_2 = (((int32_t)((((int32_t)(local_8)) + ((int32_t)x25)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))));
                        auto v21_3 = ((((int32_t)(v21_2)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)(v21_2)));
                        auto v21_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)((((int32_t)(v21_2)) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : (((int32_t)(v21_2)) + 1));
                        auto v21_5 = ((((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))));
                        x8 = (int64_t)(v21_3);
                        x9 = (int64_t)(v21_5);
                        x10 = (int64_t)((((int32_t)(v21_4)) - ((int32_t)(v21_3))));
                        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                        x12 = (int64_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))));
                        if ((((int32_t)(v21_4)) - ((int32_t)(x8))) >= 0) {
                            auto v22_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x23))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x23)))));
                            x11 = (int64_t)((((int32_t)(v22_1)) - ((int32_t)x9)));
                            if (x11 >= 0) goto loc_154f310;
                        }
                        x8 = 0;
                        x9 = 0;
                        x10 = 0;
                        x11 = 0;
                        loc_154f310:
                        local_38 = (int64_t)(((int32_t)x8));
                        local_3c = (int64_t)(((int32_t)x9));
                        local_40 = (int64_t)(((int32_t)x10));
                        local_44 = (int64_t)(((int32_t)x11));
                        auto vcall_24_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                        x0 = (int64_t)(vcall_24_1);
                    }
                }
            }
        }
        loc_154f334:
        return x0;
        // 0x154ef48..0x154f368: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x2425cf8) ---
    //   [0] 0xcfcd34  inherited, implemented by 7BatcherI9RectEntryE; introduced by 7BatcherI9RectEntryE
    //   [1] 0xcfcbcc  own implementation (rendered above); introduced by 7BatcherI9RectEntryE; deleting destructor (calls operator delete)
    //   [2] 0xcfc914  own implementation (rendered above); introduced by 7BatcherI9RectEntryE
};
