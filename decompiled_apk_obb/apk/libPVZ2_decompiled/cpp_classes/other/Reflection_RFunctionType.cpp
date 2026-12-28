// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::RFunctionType | VTable: 0x24df4c8 (13 virtual slots) | type_info 0x24df530 | sizeof: 0x88 (136 bytes)
// C++ name: Reflection::RFunctionType
// Inheritance (RTTI primary bases): Reflection::RFunctionType -> Reflection::RType -> Reflection::RSymbol -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RFunctionType : public Reflection_RType {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint8_t u8_4c; // +0x4c
    int32_t i32_54; // +0x54
    int32_t i32_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78

    // vtable[0] @ 0x1618dc8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Reflection_RFunctionType_getRtClass_0x1618cd0(this);
        // 0x1618dc8..0x1618dcc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1618e24 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1618e24..0x1618e2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1628cdc (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Reflection_RFunctionType;
        x0 = (int64_t)(this->ptr_70);
        if (x0 != 0) {
            this->ptr_78 = x0;
            operator_delete@plt(x0);
        }
        return Reflection_RSymbol_vfunc_2_0x1628bb8(this);
        // 0x1628cdc..0x1628d1c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1628d1c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Reflection_RFunctionType;
        x0 = (int64_t)(this->ptr_70);
        if (x0 != 0) {
            this->ptr_78 = x0;
            operator_delete@plt(x0);
        }
        Reflection_RSymbol_vfunc_2_0x1628bb8(this);
        return operator_delete@plt(this);
        // 0x1628d1c..0x1628d64: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1628d64 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 3;
        // 0x1628d64..0x1628d6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x161e658 (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg3)));
        if (arg1 != 0) {
            auto vcall_1_1 = arg1->vfunc_7();
            if (((int32_t)(vcall_1_1)) == 3) {
                if ((((int32_t)x19) & 1) != 0) {
                    if ((((int32_t)((((int32_t)(this->u8_4c)) ^ ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4c)))))) & 1) != 0) goto loc_161e7bc;
                }
                if (((int32_t)(this->i32_58)) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x58)))) {
                    auto vcall_5_1 = ((RtObject*)(this->ptr_68))->vfunc_8(*(int64_t*)((char*)(arg1) + 0x68), (((int32_t)x19) & 1), (((int32_t)x22) & 1));
                    if (((vcall_5_1) & 1) != 0) {
                        x8 = (int64_t)(this->ptr_70);
                        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
                        x10 = (int64_t)(((uint64_t)((this->ptr_78 - this->ptr_70)) >> 3));
                        x23 = (int64_t)((this->ptr_78 - this->ptr_70));
                        if (((int32_t)(((uint64_t)((this->ptr_78 - x8)) >> 3))) == ((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x78) - x9)) >> 3)))) {
                            if (((int32_t)x10) != 0) {
                                auto vcall_8_1 = ((RtObject*)(*(int64_t*)(x8)))->vfunc_8(*(int64_t*)(x9), 1, 0);
                                x0 = 0;
                                if ((((int32_t)(((int32_t)(vcall_8_1)))) & 1) == 0) {
                                    loc_161e7c0:
                                    return x0;
                                }
                                x23 = (int64_t)((((uint64_t)(x23) >> 3) & 0xffffffff));
                                x24 = 1;
                                loc_161e730: // loop header
                                if ((uint64_t)(x24) < (uint64_t)(x23)) {
                                    auto vcall_11_1 = ((RtObject*)(*(int64_t*)((char*)(this->ptr_70) + (x24 << 3))))->vfunc_8(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x70)) + (x24 << 3)), 1, 0);
                                    x0 = 0;
                                    x24 = (int64_t)((x24 + 1));
                                    if ((((int32_t)(((int32_t)(vcall_11_1)))) & 1) != 0) goto loc_161e730;
                                    goto loc_161e7c0;
                                }
                            }
                            if ((((int32_t)x22) & 1) != 0) {
                                if (((int32_t)(this->i32_54)) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x54)))) goto loc_161e7bc;
                                x0 = (int64_t)(this->ptr_60);
                                if (x0 == 0) goto loc_161e7b4;
                                auto vcall_16_1 = x0->vfunc_8(*(int64_t*)((char*)(arg1) + 0x60), (((int32_t)x19) & 1), 1);
                                if (((vcall_16_1) & 1) == 0) goto loc_161e7bc;
                            }
                            loc_161e7ac: // loop header
                            x0 = 1;
                            goto loc_161e7c0;
                        }
                    }
                }
            }
        }
        loc_161e7bc:
        x0 = 0;
        goto loc_161e7c0;
        loc_161e7b4:
        if (*(int64_t*)((char*)(arg1) + 0x60) == 0) goto loc_161e7ac;
        goto loc_161e7bc;
        // 0x161e658..0x161e7d4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x161e7d4 (1196 bytes, 299 instructions)
    // strings: ["thisadj(%d) ","const ","method<%s, ","FIXME_FUNCTYPE_NULLRETTYPE","function<",", ","thiscall","syscall","stdcall","fastcall","cdecl","delegate","FIXME_FUNCTYPE_UNKCALLTYPE",">(","FIXME_FUNCTYPE_NULLARGTYPE",", ",")"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x9 = (int64_t)(this->i32_54);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x9)) != 0) {
            sub_14d5764("thisadj(%d) ", ((int32_t)x9), /* sret_x8= */ &local_30);
            sub_60fb50(sret_x8, ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        if ((((int32_t)x21) & 1) != 0) {
            if (((this->u8_4c) & 1) != 0) {
                sub_60fb50(sret_x8, "const ", 6);
            }
        }
        x0 = (int64_t)(this->ptr_60);
        if (x0 != 0) {
            x0->vfunc_9((((int32_t)x21) & 1), /* sret_x8= */ &local_18);
            sub_14d5764("method<%s, ", ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), /* sret_x8= */ &local_30);
            sub_60fb50(sret_x8, ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_18) & 1) == 0) goto loc_161e974;
            operator_delete@plt(local_28);
            x0 = (int64_t)(this->ptr_68);
            if (x0 != 0) goto loc_161e97c;
            loc_161e918: // loop header
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_11_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_11_1);
            *(uint8_t*)((char*)(call_11_1) + 0x1a) = 0;
            *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_11_1) + 0xa) = *(__int128*)((char*)("FIXME_FUNCTYPE_NULLRETTYPE") + 0xa);
            *(__int128*)(call_11_1) = *(__int128*)("FIXME_FUNCTYPE_NULLRETTYPE");
            x0 = (int64_t)(call_11_1);
            x8 = 33;
            x9 = 26;
            goto loc_161e998;
        }
        sub_60fb50(sret_x8, "function<", 9);
        loc_161e974:
        x0 = (int64_t)(this->ptr_68);
        if (x0 == 0) goto loc_161e918;
        loc_161e97c:
        x0->vfunc_9((((int32_t)x21) & 1), /* sret_x8= */ &local_30);
        x0 = (int64_t)(local_40);
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(local_38);
        loc_161e998:
        sub_60fb50(sret_x8, (((((int32_t)x8) & 1) == 0) ? (&local_30 | 1) : x0), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_60fb50(sret_x8, ", ", 2);
        x8 = (int64_t)((((int32_t)(this->i32_58)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c53b5c) + (x8 << 2)) + g_data_0x1c53b5c)))))) { // jump table @ 0x1c53b5c
                case 0: {
                    sub_60fb50(sret_x8, "thiscall", 8);
                    break;
                }
                case 1: {
                    sub_60fb50(sret_x8, "cdecl", 5);
                    break;
                }
                case 2: {
                    sub_60fb50(sret_x8, "stdcall", 7);
                    break;
                }
                case 3: {
                    sub_60fb50(sret_x8, "fastcall", 8);
                    break;
                }
                case 4: {
                    sub_60fb50(sret_x8, "syscall", 7);
                    break;
                }
                case 5: {
                    sub_60fb50(sret_x8, "delegate", 8);
                    break;
                }
                default: goto loc_161ea90;
            }
            loc_161eaa4:
            sub_60fb50(sret_x8, ">(", 2);
            x8 = (int64_t)(this->ptr_70);
            if (((int32_t)(((uint64_t)((this->ptr_78 - x8)) >> 3))) == 0) goto loc_161eba8;
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            x22 = (int64_t)(", ");
            x24 = 0;
            x25 = (int64_t)((&local_30 | 1));
            x26 = (int64_t)("FIXME_FUNCTYPE_NULLARGTYPE");
            goto loc_161eaf0;
        }
        loc_161ea90:
        sub_60fb50(sret_x8, "FIXME_FUNCTYPE_UNKCALLTYPE", 26);
        goto loc_161eaa4;
        loc_161eaf0: // loop header
        if (x24 != 0) {
            sub_60fb50(sret_x8, x22, 2);
            x8 = (int64_t)(this->ptr_70);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
        if (x0 != 0) {
            x0->vfunc_9((((int32_t)x21) & 1), /* sret_x8= */ &local_30);
            x0 = (int64_t)(local_40);
            x8 = (int64_t)(local_30);
            x9 = (int64_t)(local_38);
        } else {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_32_1 = operator_new@plt(32);
            *(__int128*)(&local_30) = *(__int128*)(&local_0);
            local_40 = (int64_t)(call_32_1);
            *(uint8_t*)((char*)(call_32_1) + 0x1a) = 0;
            *(__int128*)((char*)(call_32_1) + 0xa) = *(__int128*)((char*)(x26) + 0xa);
            *(__int128*)(call_32_1) = *(__int128*)(x26);
            x0 = (int64_t)(call_32_1);
            x8 = 33;
            x9 = 26;
        }
        sub_60fb50(sret_x8, (((((int32_t)x8) & 1) == 0) ? x25 : x0), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x8 = (int64_t)(this->ptr_70);
        x24 = (int64_t)((x24 + 1));
        if ((uint64_t)(x24) < (uint64_t)(((uint32_t)(((int32_t)(((uint64_t)((this->ptr_78 - x8)) >> 3))))))) goto loc_161eaf0;
        loc_161eba8:
        auto call_36_1 = sub_60fb50(sret_x8, ")", 1);
        x0 = (int64_t)(call_36_1);
        return x0;
        // 0x161e7d4..0x161ec80: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 61 basic blocks (10 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x1618cd0 (248 bytes, 62 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto Reflection_RFunctionType_getRtClass_0x1618cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0310));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a0310) = call_1_1;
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
            ((auto(*)(...))(x23))(x19, "Reflection::RFunctionType", x2, &Reflection_RFunctionType_construct_0x1618dcc);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0310));
        }
        return x0;
        // 0x1618cd0..0x1618dc8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1618dcc (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    auto Reflection_RFunctionType_construct_0x1618dcc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_161a5ac();
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)(call_0_1) = &vtable_Reflection_RFunctionType;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        return call_0_1;
        // 0x1618dcc..0x1618e24: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x24df4c8) ---
    //   [0] 0x1618dc8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1618e24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1628cdc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1628d1c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1628d64  own implementation (rendered above); introduced by Reflection::RType
    //   [8] 0x161e658  own implementation (rendered above); introduced by Reflection::RType
    //   [9] 0x161e7d4  own implementation (rendered above); introduced by Reflection::RType
    //   [10] 0x1628abc  inherited, implemented by Reflection::RType; introduced by Reflection::RType
    //   [11] 0x161bff4  inherited, implemented by Reflection::RType; introduced by Reflection::RType
    //   [12] 0x1628ad4  inherited, implemented by Reflection::RType; introduced by Reflection::RType
};
