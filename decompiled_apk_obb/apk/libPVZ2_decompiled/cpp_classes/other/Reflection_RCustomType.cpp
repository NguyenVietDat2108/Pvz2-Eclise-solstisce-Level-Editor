// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::RCustomType | VTable: 0x24df278 (13 virtual slots) | type_info 0x24df2e0 | sizeof: 0x70 (112 bytes)
// C++ name: Reflection::RCustomType
// Inheritance (RTTI primary bases): Reflection::RCustomType -> Reflection::RType -> Reflection::RSymbol -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType : public Reflection_RType {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_4c; // +0x4c
    int32_t i32_50; // +0x50
    int32_t i32_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68

    // vtable[0] @ 0x1618f24 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Reflection_RCustomType_getRtClass_0x1618e2c(this);
        // 0x1618f24..0x1618f28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1618f7c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1618f7c..0x1618f84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1628adc (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Reflection_RCustomType;
        x0 = (int64_t)(this->ptr_68);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        this->ptr_68 = 0;
        return Reflection_RSymbol_vfunc_2_0x1628bb8(this);
        // 0x1628adc..0x1628b24: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1628b24 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Reflection_RCustomType;
        x0 = (int64_t)(this->ptr_68);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        this->ptr_68 = 0;
        Reflection_RSymbol_vfunc_2_0x1628bb8(this);
        return operator_delete@plt(this);
        // 0x1628b24..0x1628b74: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1628b74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4;
        // 0x1628b74..0x1628b7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x161ec80 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        if (arg1 != 0) {
            auto vcall_1_1 = arg1->vfunc_7();
            if (((int32_t)(vcall_1_1)) == 4) {
                if (((int32_t)(this->i32_50)) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50)))) {
                    if ((((int32_t)x20) & 1) != 0) {
                        if ((((int32_t)((((int32_t)(this->u8_4c)) ^ ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4c)))))) & 1) != 0) {
                            loc_161ed18:
                            return 0;
                        }
                    }
                    if (((int32_t)(this->i32_58)) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x58)))) {
                        return ((RtObject*)(this->ptr_60))->vfunc_8(*(int64_t*)((char*)(arg1) + 0x60), (((int32_t)x20) & 1), (((int32_t)x19) & 1));
                    }
                }
            }
        }
        goto loc_161ed18;
        // 0x161ec80..0x161ed2c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x161ed2c (2044 bytes, 511 instructions)
    // strings: ["FIXME_REFTYPE_NULLINNERTYPE"," const ","std::string","RtStrongPtr<","std::vector<","RtWeakPtr<",">","std::set<","std::wstring","std::deque<","std::map<std::string,","RtEmbeddedPtr<","FIXME_UNKCUSTOM","RtId",">","FIXME_CUSTOMTYPE_STDVECTOR_NULLINNERTYPE",">","FIXME_CUSTOMTYPE_STDMAP_NULLINNERTYPE",">","FIXME_CUSTOMTYPE_STDDEQUE_NULLINNERTYPE",">","FIXME_CUSTOMTYPE_STDMAP_NULLINNERTYPE",">",">"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x20 = (int64_t)(this->ptr_60);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x20 != 0) {
            x20->vfunc_9((((int32_t)x21) & 1), /* sret_x8= */ &local_40);
            x0 = (int64_t)(local_50);
            x8 = (int64_t)(local_40);
            x9 = (int64_t)(local_48);
        } else {
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            auto call_2_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_2_1);
            *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
            *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("FIXME_REFTYPE_NULLINNERTYPE") + 0xb);
            *(__int128*)(call_2_1) = *(__int128*)("FIXME_REFTYPE_NULLINNERTYPE");
            x0 = (int64_t)(call_2_1);
            x8 = 33;
            x9 = 27;
        }
        sub_60fb50(sret_x8, (((((int32_t)x8) & 1) == 0) ? (&local_40 | 1) : x0), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if ((((int32_t)x21) & 1) != 0) {
            if (((this->u8_4c) & 1) != 0) {
                sub_60fb50(sret_x8, " const ", 7);
            }
        }
        x8 = (int64_t)(this->i32_58);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c53b74) + (x8 << 2)) + g_data_0x1c53b74)))))) { // jump table @ 0x1c53b74
                case 0: goto loc_161ee44;
                case 1: goto loc_161efd4;
                case 2: goto loc_161eea0;
                case 3: goto loc_161eedc;
                case 4: goto loc_161ee5c;
                case 5: goto loc_161efec;
                case 6: goto loc_161f028;
                case 7: goto loc_161ef98;
                case 8: goto loc_161f064;
                default: goto loc_161f0a8;
            }
            loc_161ee44:
            auto call_10_1 = sub_60fb50(sret_x8, "std::string", 11);
            x0 = (int64_t)(call_10_1);
            goto loc_161f420;
        }
        loc_161f0a8:
        auto call_29_1 = sub_60fb50(sret_x8, "FIXME_UNKCUSTOM", 15);
        x0 = (int64_t)(call_29_1);
        loc_161f420:
        return x0;
        loc_161ee5c:
        sub_60fb50(sret_x8, "RtStrongPtr<", 12);
        if (x20 != 0) {
            x20->vfunc_9((((int32_t)x21) & 1), /* sret_x8= */ &local_40);
            x8 = (int64_t)(local_50);
            x9 = (int64_t)(local_40);
            x10 = (int64_t)((&local_40 | 1));
        } else {
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 16;
            local_41 = 0x7463656a624f7452;
            local_49 = 0;
            x8 = 0;
            x9 = 16;
            x10 = (int64_t)((&local_40 | 1));
        }
        sub_60fb50(sret_x8, (((((int32_t)x9) & 1) == 0) ? x10 : x8), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_48));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_34_1 = sub_60fb50(sret_x8, ">", 1);
        x0 = (int64_t)(call_34_1);
        goto loc_161f420;
        loc_161eea0:
        sub_60fb50(sret_x8, "std::vector<", 12);
        if (x20 != 0) {
            x20->vfunc_9((((int32_t)x21) & 1), /* sret_x8= */ &local_40);
            x0 = (int64_t)(local_50);
            x8 = (int64_t)(local_40);
            x9 = (int64_t)(local_48);
        } else {
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            auto call_35_1 = operator_new@plt(48);
            local_50 = (int64_t)(call_35_1);
            *(uint8_t*)((char*)(call_35_1) + 0x28) = 0;
            *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
            *(int64_t*)((char*)(call_35_1) + 0x20) = *(int64_t*)((char*)("FIXME_CUSTOMTYPE_STDVECTOR_NULLINNERTYPE") + 0x20);
            *(__int128*)(call_35_1) = *(__int128*)("FIXME_CUSTOMTYPE_STDVECTOR_NULLINNERTYPE");
            *(__int128*)((char*)(call_35_1) + 0x10) = *(__int128*)((char*)("FIXME_CUSTOMTYPE_STDVECTOR_NULLINNERTYPE") + 0x10);
            x0 = (int64_t)(call_35_1);
            x8 = 49;
            x9 = 40;
        }
        sub_60fb50(sret_x8, (((((int32_t)x8) & 1) == 0) ? (&local_40 | 1) : x0), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_38_1 = sub_60fb50(sret_x8, ">", 1);
        x0 = (int64_t)(call_38_1);
        goto loc_161f420;
        loc_161eedc:
        if (x20 != 0) {
            x20->vfunc_9((((int32_t)x21) & 1), /* sret_x8= */ &local_8);
            auto call_16_2 = sub_757acc(&local_8, 0, "RtWeakPtr<", 10);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_16_2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_16_2);
            *(int64_t*)(call_16_2) = 0;
            *(int64_t*)((char*)(call_16_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_16_2) + 0x10) = 0;
            auto call_16_3 = sub_60fb50(&local_20, ">", 1);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_16_3) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_16_3);
            *(int64_t*)((char*)(call_16_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_16_3) + 0x10) = 0;
            *(int64_t*)(call_16_3) = 0;
            auto call_16_4 = sub_60fb50(sret_x8, ((((local_40) & 1) == 0) ? (&local_40 | 1) : *(int64_t*)((char*)(call_16_3) + 0x10)), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
            x0 = (int64_t)(call_16_4);
            if (((local_40) & 1) != 0) goto loc_161f3f8;
            if (((local_20) & 1) != 0) goto loc_161f408;
            loc_161ef8c: // loop header
            if (((local_8) & 1) != 0) goto loc_161f418;
            goto loc_161f420;
        }
        auto call_30_1 = sub_60fb50(sret_x8, "RtId", 4);
        x0 = (int64_t)(call_30_1);
        goto loc_161f420;
        loc_161ef98:
        sub_60fb50(sret_x8, "std::set<", 9);
        if (x20 != 0) {
            x20->vfunc_9((((int32_t)x21) & 1), /* sret_x8= */ &local_40);
            x0 = (int64_t)(local_50);
            x8 = (int64_t)(local_40);
            x9 = (int64_t)(local_48);
        } else {
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            auto call_39_1 = operator_new@plt(48);
            local_50 = (int64_t)(call_39_1);
            *(uint8_t*)((char*)(call_39_1) + 0x25) = 0;
            *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
            *(int64_t*)((char*)(call_39_1) + 0x1d) = *(int64_t*)((char*)("FIXME_CUSTOMTYPE_STDMAP_NULLINNERTYPE") + 0x1d);
            *(__int128*)(call_39_1) = *(__int128*)("FIXME_CUSTOMTYPE_STDMAP_NULLINNERTYPE");
            *(__int128*)((char*)(call_39_1) + 0x10) = *(__int128*)((char*)("FIXME_CUSTOMTYPE_STDMAP_NULLINNERTYPE") + 0x10);
            x0 = (int64_t)(call_39_1);
            x8 = 49;
            x9 = 37;
        }
        sub_60fb50(sret_x8, (((((int32_t)x8) & 1) == 0) ? (&local_40 | 1) : x0), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_42_1 = sub_60fb50(sret_x8, ">", 1);
        x0 = (int64_t)(call_42_1);
        goto loc_161f420;
        loc_161efd4:
        auto call_22_1 = sub_60fb50(sret_x8, "std::wstring", 12);
        x0 = (int64_t)(call_22_1);
        goto loc_161f420;
        loc_161efec:
        sub_60fb50(sret_x8, "std::deque<", 11);
        if (x20 != 0) {
            x20->vfunc_9((((int32_t)x21) & 1), /* sret_x8= */ &local_40);
            x0 = (int64_t)(local_50);
            x8 = (int64_t)(local_40);
            x9 = (int64_t)(local_48);
        } else {
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            auto call_43_1 = operator_new@plt(48);
            local_50 = (int64_t)(call_43_1);
            *(uint8_t*)((char*)(call_43_1) + 0x27) = 0;
            *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
            *(int64_t*)((char*)(call_43_1) + 0x1f) = *(int64_t*)((char*)("FIXME_CUSTOMTYPE_STDDEQUE_NULLINNERTYPE") + 0x1f);
            *(__int128*)(call_43_1) = *(__int128*)("FIXME_CUSTOMTYPE_STDDEQUE_NULLINNERTYPE");
            *(__int128*)((char*)(call_43_1) + 0x10) = *(__int128*)((char*)("FIXME_CUSTOMTYPE_STDDEQUE_NULLINNERTYPE") + 0x10);
            x0 = (int64_t)(call_43_1);
            x8 = 49;
            x9 = 39;
        }
        sub_60fb50(sret_x8, (((((int32_t)x8) & 1) == 0) ? (&local_40 | 1) : x0), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_46_1 = sub_60fb50(sret_x8, ">", 1);
        x0 = (int64_t)(call_46_1);
        goto loc_161f420;
        loc_161f028:
        sub_60fb50(sret_x8, "std::map<std::string,", 21);
        if (x20 != 0) {
            x20->vfunc_9((((int32_t)x21) & 1), /* sret_x8= */ &local_40);
            x0 = (int64_t)(local_50);
            x8 = (int64_t)(local_40);
            x9 = (int64_t)(local_48);
        } else {
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            auto call_47_1 = operator_new@plt(48);
            local_50 = (int64_t)(call_47_1);
            *(uint8_t*)((char*)(call_47_1) + 0x25) = 0;
            *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
            *(int64_t*)((char*)(call_47_1) + 0x1d) = *(int64_t*)((char*)("FIXME_CUSTOMTYPE_STDMAP_NULLINNERTYPE") + 0x1d);
            *(__int128*)(call_47_1) = *(__int128*)("FIXME_CUSTOMTYPE_STDMAP_NULLINNERTYPE");
            *(__int128*)((char*)(call_47_1) + 0x10) = *(__int128*)((char*)("FIXME_CUSTOMTYPE_STDMAP_NULLINNERTYPE") + 0x10);
            x0 = (int64_t)(call_47_1);
            x8 = 49;
            x9 = 37;
        }
        sub_60fb50(sret_x8, (((((int32_t)x8) & 1) == 0) ? (&local_40 | 1) : x0), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_50_1 = sub_60fb50(sret_x8, ">", 1);
        x0 = (int64_t)(call_50_1);
        goto loc_161f420;
        loc_161f064:
        sub_60fb50(sret_x8, "RtEmbeddedPtr<", 14);
        if (x20 != 0) {
            x20->vfunc_9((((int32_t)x21) & 1), /* sret_x8= */ &local_40);
            x8 = (int64_t)(local_50);
            x9 = (int64_t)(local_40);
            x10 = (int64_t)((&local_40 | 1));
        } else {
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 16;
            local_41 = 0x7463656a624f7452;
            local_49 = 0;
            x8 = 0;
            x9 = 16;
            x10 = (int64_t)((&local_40 | 1));
        }
        sub_60fb50(sret_x8, (((((int32_t)x9) & 1) == 0) ? x10 : x8), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_48));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_54_1 = sub_60fb50(sret_x8, ">", 1);
        x0 = (int64_t)(call_54_1);
        goto loc_161f420;
        loc_161f3f8:
        auto call_55_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_55_1);
        if (((local_20) & 1) == 0) goto loc_161ef8c;
        loc_161f408:
        auto call_56_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_56_1);
        if (((local_8) & 1) != 0) {
            loc_161f418:
            auto call_57_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_57_1);
        }
        goto loc_161f420;
        // 0x161ed2c..0x161f528: 511 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 93 basic blocks (18 unwind)
    }

    // vtable[10] @ 0x161f528 (2228 bytes, 557 instructions)
    // strings: ["(std::map<std::string,","(std::vector<","\"","\"","\"","\"","(std::deque<","(std::set<","FIXME_UNKCUSTOM","(std::vector<","(std::deque<","FIXME_CUSTOMTYPE_STDMAP_NULLINNERTYPE",">)","(count = %d)","FIXME_CUSTOMTYPE_STDMAP_NULLINNERTYPE",">)","(count = %d)","FIXME_CUSTOMTYPE_STDVECTOR_NULLINNERTYPE",">)","(count = %d)","FIXME_CUSTOMTYPE_STDDEQUE_NULLINNERTYPE",">)","(count = %d)","FIXME_CUSTOMTYPE_STDVECTOR_NULLINNERTYPE",">)","FIXME_CUSTOMTYPE_STDDEQUE_NULLINNERTYPE",">)"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_58);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x0->i32_58))) <= (uint64_t)(8)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x60));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c53b98) + (x8 << 2)) + g_data_0x1c53b98)))))) { // jump table @ 0x1c53b98
                case 0: goto loc_161f66c;
                case 1: goto loc_161f6b8;
                case 2: goto loc_161f628;
                case 3: case 4: case 8: goto loc_161f580;
                case 5: goto loc_161f72c;
                case 6: goto loc_161f5e8;
                case 7: goto loc_161f770;
                default: goto loc_161f7b0;
            }
            loc_161f66c:
            sub_60fb50(sret_x8, "\"", 1);
            auto v10_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_60fb50(sret_x8, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v10_2);
            auto call_10_4 = sub_60fb50(sret_x8, "\"", 1);
            x0 = (int64_t)(call_10_4);
            goto loc_161fbbc;
        }
        loc_161f7b0:
        auto call_19_1 = sub_60fb50(sret_x8, "FIXME_UNKCUSTOM", 15);
        x0 = (int64_t)(call_19_1);
        loc_161fbbc: // loop header
        return x0;
        loc_161f580:
        sub_14d90fc(&local_8, arg1);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        sub_14da06c(&local_8, &local_10, 0);
        sub_60fb50(sret_x8, ((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_1);
        goto loc_161fbbc;
        loc_161f5e8:
        sub_60fb50(sret_x8, "(std::map<std::string,", 22);
        x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
        if (x21 != 0) {
            x21->vfunc_9(0, /* sret_x8= */ &local_10);
            x0 = (int64_t)(local_20);
            x8 = (int64_t)(local_10);
            x9 = (int64_t)(local_18);
        } else {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            auto call_24_1 = operator_new@plt(48);
            local_20 = (int64_t)(call_24_1);
            *(uint8_t*)((char*)(call_24_1) + 0x25) = 0;
            *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
            *(int64_t*)((char*)(call_24_1) + 0x1d) = *(int64_t*)((char*)("FIXME_CUSTOMTYPE_STDMAP_NULLINNERTYPE") + 0x1d);
            *(__int128*)(call_24_1) = *(__int128*)("FIXME_CUSTOMTYPE_STDMAP_NULLINNERTYPE");
            *(__int128*)((char*)(call_24_1) + 0x10) = *(__int128*)((char*)("FIXME_CUSTOMTYPE_STDMAP_NULLINNERTYPE") + 0x10);
            x0 = (int64_t)(call_24_1);
            x8 = 49;
            x9 = 37;
        }
        sub_60fb50(sret_x8, (((((int32_t)x8) & 1) == 0) ? (&local_10 | 1) : x0), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_60fb50(sret_x8, ">)", 2);
        auto vcall_27_2 = x22->vfunc_3(arg1);
        sub_14d5764("(count = %d)", ((int32_t)(vcall_27_2)), /* sret_x8= */ &local_10);
        auto call_27_4 = sub_60fb50(sret_x8, ((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        x0 = (int64_t)(call_27_4);
        loc_161fbac:
        if (((local_10) & 1) != 0) {
            auto call_41_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_41_1);
        }
        goto loc_161fbbc;
        loc_161f628:
        x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
        if (x22 != 0) {
            sub_60fb50(sret_x8, "(std::vector<", 13);
            if (x21 == 0) goto loc_161f9f8;
            x21->vfunc_9(0, /* sret_x8= */ &local_10);
            x0 = (int64_t)(local_20);
            x8 = (int64_t)(local_10);
            x9 = (int64_t)(local_18);
            goto loc_161fa3c;
        }
        sub_60fb50(sret_x8, "(std::vector<", 13);
        if (x21 != 0) {
            x21->vfunc_9(0, /* sret_x8= */ &local_10);
            x0 = (int64_t)(local_20);
            x8 = (int64_t)(local_10);
            x9 = (int64_t)(local_18);
        } else {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            auto call_44_1 = operator_new@plt(48);
            local_20 = (int64_t)(call_44_1);
            *(uint8_t*)((char*)(call_44_1) + 0x28) = 0;
            *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
            *(int64_t*)((char*)(call_44_1) + 0x20) = *(int64_t*)((char*)("FIXME_CUSTOMTYPE_STDVECTOR_NULLINNERTYPE") + 0x20);
            *(__int128*)(call_44_1) = *(__int128*)("FIXME_CUSTOMTYPE_STDVECTOR_NULLINNERTYPE");
            *(__int128*)((char*)(call_44_1) + 0x10) = *(__int128*)((char*)("FIXME_CUSTOMTYPE_STDVECTOR_NULLINNERTYPE") + 0x10);
            x0 = (int64_t)(call_44_1);
            x8 = 49;
            x9 = 40;
        }
        sub_60fb50(sret_x8, (((((int32_t)x8) & 1) == 0) ? (&local_10 | 1) : x0), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_47_1 = sub_60fb50(sret_x8, ">)", 2);
        x0 = (int64_t)(call_47_1);
        goto loc_161fbbc;
        loc_161f6b8:
        sub_60fb50(sret_x8, "\"", 1);
        sub_14cf760(arg1, 0, /* sret_x8= */ &local_10);
        sub_60fb50(sret_x8, ((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_13_1 = sub_60fb50(sret_x8, "\"", 1);
        x0 = (int64_t)(call_13_1);
        goto loc_161fbbc;
        loc_161f72c:
        x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
        if (x22 != 0) {
            sub_60fb50(sret_x8, "(std::deque<", 12);
            if (x21 == 0) goto loc_161fad4;
            x21->vfunc_9(0, /* sret_x8= */ &local_10);
            x0 = (int64_t)(local_20);
            x8 = (int64_t)(local_10);
            x9 = (int64_t)(local_18);
            goto loc_161fb18;
        }
        sub_60fb50(sret_x8, "(std::deque<", 12);
        if (x21 != 0) {
            x21->vfunc_9(0, /* sret_x8= */ &local_10);
            x0 = (int64_t)(local_20);
            x8 = (int64_t)(local_10);
            x9 = (int64_t)(local_18);
        } else {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            auto call_48_1 = operator_new@plt(48);
            local_20 = (int64_t)(call_48_1);
            *(uint8_t*)((char*)(call_48_1) + 0x27) = 0;
            *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
            *(int64_t*)((char*)(call_48_1) + 0x1f) = *(int64_t*)((char*)("FIXME_CUSTOMTYPE_STDDEQUE_NULLINNERTYPE") + 0x1f);
            *(__int128*)(call_48_1) = *(__int128*)("FIXME_CUSTOMTYPE_STDDEQUE_NULLINNERTYPE");
            *(__int128*)((char*)(call_48_1) + 0x10) = *(__int128*)((char*)("FIXME_CUSTOMTYPE_STDDEQUE_NULLINNERTYPE") + 0x10);
            x0 = (int64_t)(call_48_1);
            x8 = 49;
            x9 = 39;
        }
        sub_60fb50(sret_x8, (((((int32_t)x8) & 1) == 0) ? (&local_10 | 1) : x0), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_51_1 = sub_60fb50(sret_x8, ">)", 2);
        x0 = (int64_t)(call_51_1);
        goto loc_161fbbc;
        loc_161f770:
        sub_60fb50(sret_x8, "(std::set<", 10);
        x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
        if (x21 != 0) {
            x21->vfunc_9(0, /* sret_x8= */ &local_10);
            x0 = (int64_t)(local_20);
            x8 = (int64_t)(local_10);
            x9 = (int64_t)(local_18);
        } else {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            auto call_28_1 = operator_new@plt(48);
            local_20 = (int64_t)(call_28_1);
            *(uint8_t*)((char*)(call_28_1) + 0x25) = 0;
            *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
            *(int64_t*)((char*)(call_28_1) + 0x1d) = *(int64_t*)((char*)("FIXME_CUSTOMTYPE_STDMAP_NULLINNERTYPE") + 0x1d);
            *(__int128*)(call_28_1) = *(__int128*)("FIXME_CUSTOMTYPE_STDMAP_NULLINNERTYPE");
            *(__int128*)((char*)(call_28_1) + 0x10) = *(__int128*)((char*)("FIXME_CUSTOMTYPE_STDMAP_NULLINNERTYPE") + 0x10);
            x0 = (int64_t)(call_28_1);
            x8 = 49;
            x9 = 37;
        }
        sub_60fb50(sret_x8, (((((int32_t)x8) & 1) == 0) ? (&local_10 | 1) : x0), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_60fb50(sret_x8, ">)", 2);
        auto vcall_31_2 = x22->vfunc_3(arg1);
        sub_14d5764("(count = %d)", ((int32_t)(vcall_31_2)), /* sret_x8= */ &local_10);
        auto call_31_4 = sub_60fb50(sret_x8, ((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        x0 = (int64_t)(call_31_4);
        goto loc_161fbac;
        loc_161f9f8:
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_32_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_32_1);
        *(uint8_t*)((char*)(call_32_1) + 0x28) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_32_1) + 0x20) = *(int64_t*)((char*)("FIXME_CUSTOMTYPE_STDVECTOR_NULLINNERTYPE") + 0x20);
        *(__int128*)(call_32_1) = *(__int128*)("FIXME_CUSTOMTYPE_STDVECTOR_NULLINNERTYPE");
        *(__int128*)((char*)(call_32_1) + 0x10) = *(__int128*)((char*)("FIXME_CUSTOMTYPE_STDVECTOR_NULLINNERTYPE") + 0x10);
        x0 = (int64_t)(call_32_1);
        x8 = 49;
        x9 = 40;
        loc_161fa3c:
        sub_60fb50(sret_x8, (((((int32_t)x8) & 1) == 0) ? (&local_10 | 1) : x0), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_60fb50(sret_x8, ">)", 2);
        auto vcall_35_2 = x22->vfunc_3(arg1);
        sub_14d5764("(count = %d)", ((int32_t)(vcall_35_2)), /* sret_x8= */ &local_10);
        auto call_35_4 = sub_60fb50(sret_x8, ((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        x0 = (int64_t)(call_35_4);
        goto loc_161fbac;
        loc_161fad4:
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_36_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_36_1);
        *(uint8_t*)((char*)(call_36_1) + 0x27) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_36_1) + 0x1f) = *(int64_t*)((char*)("FIXME_CUSTOMTYPE_STDDEQUE_NULLINNERTYPE") + 0x1f);
        *(__int128*)(call_36_1) = *(__int128*)("FIXME_CUSTOMTYPE_STDDEQUE_NULLINNERTYPE");
        *(__int128*)((char*)(call_36_1) + 0x10) = *(__int128*)((char*)("FIXME_CUSTOMTYPE_STDDEQUE_NULLINNERTYPE") + 0x10);
        x0 = (int64_t)(call_36_1);
        x8 = 49;
        x9 = 39;
        loc_161fb18:
        sub_60fb50(sret_x8, (((((int32_t)x8) & 1) == 0) ? (&local_10 | 1) : x0), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_60fb50(sret_x8, ">)", 2);
        auto vcall_39_2 = x22->vfunc_3(arg1);
        sub_14d5764("(count = %d)", ((int32_t)(vcall_39_2)), /* sret_x8= */ &local_10);
        auto call_39_4 = sub_60fb50(sret_x8, ((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        x0 = (int64_t)(call_39_4);
        goto loc_161fbac;
        // 0x161f528..0x161fddc: 557 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 88 basic blocks (25 unwind)
    }

    // vtable[11] @ 0x161fddc (648 bytes, 162 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x2) + 0x10))) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x58));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(8)) goto loc_161fee0;
            x21 = (int64_t)(*(int64_t*)(x2));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c53bbc) + (x8 << 2)) + g_data_0x1c53bbc)))))) { // jump table @ 0x1c53bbc
                case 0: goto loc_161fefc;
                case 1: goto loc_161ff34;
                case 2: case 5: case 6: case 7: case 8: goto loc_161fea0;
                case 3: case 4: goto loc_161fe34;
                default: goto loc_161fee0;
            }
            loc_161fefc:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_12_1 = sub_5b2aa4(x21, arg3);
            sub_14fd924(x21, ((int32_t)(call_12_1)), &local_8, /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_161ffb4;
            *(uint16_t*)(arg1) = 0;
            goto loc_161ffc0;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x58));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
            x8 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            switch (((uint32_t)(((int32_t)(*(int64_t*)((char*)(x2) + 0x8)))))) { // jump table @ 0x1c53be0
                case 0: {
                    sub_14fb0d4(x8, arg3, arg1, 0);
                    break;
                }
                case 1: {
                    sub_14fb30c(x8, arg3, arg1, 0);
                    break;
                }
                case 2: case 5: case 6: case 7: case 8: {
                    loc_161fea0:
                    ((RtObject*)(*(int64_t*)((char*)(x0) + 0x68)))->vfunc_2(arg1, x2, arg3);
                    break;
                }
                case 3: case 4: {
                    sub_14fb4e4(x8, arg3, arg1);
                    break;
                }
                default: goto loc_161fee0;
            }
            loc_161feb8: // loop header
            x0 = 1;
            loc_161febc: // loop header
            return x0;
        }
        loc_161fee0:
        x0 = 0;
        goto loc_161febc;
        loc_161fe34:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_3_2 = sub_5b2aa4(x21, arg3);
        sub_14fe324(x21, ((int32_t)(call_3_2)), &local_8, /* sret_x8= */ &local_20);
        sub_14d91c8(arg1, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_161feb8;
        loc_161ff34:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, g_data_0x1c48058, 0);
        auto call_14_2 = sub_5b2aa4(x21, arg3);
        sub_14fdee0(x21, ((int32_t)(call_14_2)), &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int32_t*)((char*)(arg1) + 0x4) = 0;
            *(uint8_t*)(arg1) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        sub_5b5f6c(arg1, 0);
        loc_161ffe8:
        *(int64_t*)((char*)(arg1) + 0x10) = local_30;
        *(__int128*)(arg1) = *(__int128*)(&local_20);
        local_20 = 0;
        local_30 = 0;
        if (((local_8) & 1) == 0) goto loc_161feb8;
        operator_delete@plt(local_18);
        goto loc_161feb8;
        loc_161ffb4:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        loc_161ffc0:
        sub_5c4644(arg1, 0);
        goto loc_161ffe8;
        // 0x161fddc..0x1620064: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // vtable[12] @ 0x1620064 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1620064..0x162006c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14fb4e4 (360 bytes, 90 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fb4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x23 = 0;
        sub_14fa7b4(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(arg2);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x2c));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (((x0) & 1) != 0) {
            if (((int32_t)x8) == 0) goto loc_14fb540;
            x23 = (int64_t)((x21 + 40));
            goto loc_14fb588;
        }
        if (((int32_t)x8) != 0) {
            x19 = (int64_t)((x21 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x21 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x21));
            x19 = (int64_t)((x21 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
                x21 = (int64_t)((x21 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_12_1 = sub_807e00(x21, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_12_1);
                    x8 = (int64_t)(*(int32_t*)(x19));
                    x9 = (int64_t)(*(int64_t*)(x21));
                }
            }
            *(uint8_t*)((x9 + x8)) = 132;
        }
        *(int32_t*)(x19) = ((int32_t)((((int32_t)(*(int32_t*)(x19))) + 1)));
        loc_14fb60c:
        return x0;
        loc_14fb540:
        x8 = (int64_t)(*(int32_t*)((x21 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)((x21 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
            x21 = (int64_t)((x21 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                sub_807e00(x21, ((x8 + 1) - x10));
                x8 = (int64_t)(*(int32_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x21));
            }
        }
        *(uint8_t*)((x9 + x8)) = 131;
        loc_14fb588:
        *(int32_t*)(x23) = ((int32_t)((((int32_t)(*(int32_t*)(x23))) + 1)));
        sub_14d90fc(sp, arg2);
        sub_14d9294(sp, *(int64_t*)(arg0));
        auto call_9_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_9_3);
        goto loc_14fb60c;
        // 0x14fb4e4..0x14fb64c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x16186e8 (288 bytes, 72 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto sub_16186e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_RtIdProtocol;
        *(int64_t*)((char*)(call_0_1) + 0x8) = &vtable_Sexy_Delegate1wRet_Sexy_RtId_Sexy_RtObject;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1wRet_Sexy_RtId_Sexy_RtObject);
        sub_14f59e4(call_0_1, &local_8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
        x19 = (int64_t)(call_0_1);
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a02f0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("Reflection::RSymbol", call_1_2, &Reflection_RSymbol_construct_0x16186a8);
            sub_16186e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
        }
        auto call_2_1 = sub_163a39c(x0, x19);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x16186e8..0x1618808: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1618810 (176 bytes, 44 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto sub_1618810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        if (arg0 != 0) {
            Reflection__RSymbol* cast_vcall_3_1 = rt_dynamic_cast<Reflection__RSymbol>((void*)(arg0));
            if ((((int32_t)((cast_vcall_3_1 != nullptr))) & 1) != 0) {
                return sub_14d90fc(sret_x8, (arg0 + 8));
            }
        }
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        // 0x1618810..0x16188c0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1618a18 (8 bytes, 2 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto sub_1618a18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1618a18..0x1618a20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1618e2c (248 bytes, 62 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto Reflection_RCustomType_getRtClass_0x1618e2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0318));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a0318) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a02f8));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x24) + 0x2f8) = call_2_1;
                x2 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
                x20 = (int64_t)(call_2_1);
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_2_1)) + 0x40));
                if (x2 == 0) {
                    auto call_3_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x26) + 0x2f0) = call_3_1;
                    auto call_3_2 = RtObject_getRtClass_0x1639f80();
                    call_3_1->vfunc_8("Reflection::RSymbol", call_3_2, &Reflection_RSymbol_construct_0x16186a8);
                    sub_16186e8();
                    x2 = (int64_t)(*(int64_t*)((char*)(x26) + 0x2f0));
                }
                ((auto(*)(...))(x25))(x20, "Reflection::RType", x2, g_data_0x1618a18);
                x2 = (int64_t)(*(int64_t*)((char*)(x24) + 0x2f8));
            }
            ((auto(*)(...))(x23))(x19, "Reflection::RCustomType", x2, &Reflection_RCustomType_construct_0x1618f28);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0318));
        }
        return x0;
        // 0x1618e2c..0x1618f24: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1618f28 (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    auto Reflection_RCustomType_construct_0x1618f28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        sub_161a5ac();
        *(int64_t*)(call_0_1) = &vtable_Reflection_RCustomType;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        return call_0_1;
        // 0x1618f28..0x1618f7c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x24df278) ---
    //   [0] 0x1618f24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1618f7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1628adc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1628b24  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1628b74  own implementation (rendered above); introduced by Reflection::RType
    //   [8] 0x161ec80  own implementation (rendered above); introduced by Reflection::RType
    //   [9] 0x161ed2c  own implementation (rendered above); introduced by Reflection::RType
    //   [10] 0x161f528  own implementation (rendered above); introduced by Reflection::RType
    //   [11] 0x161fddc  own implementation (rendered above); introduced by Reflection::RType
    //   [12] 0x1620064  own implementation (rendered above); introduced by Reflection::RType
};
