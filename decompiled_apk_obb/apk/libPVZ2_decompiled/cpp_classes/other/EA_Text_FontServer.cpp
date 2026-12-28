// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Text::FontServer | VTable: 0x24e62e8 (21 virtual slots) | type_info 0x24e6390
// C++ name: EA::Text::FontServer
// Inheritance (RTTI primary bases): EA::Text::FontServer
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Text_FontServer {
public:
    // Member Fields (25 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int32_t i32_10; // +0x10
    int32_t i32_14; // +0x14
    int64_t ptr_18; // +0x18
    int32_t i32_1c; // +0x1c
    int64_t ptr_20; // +0x20
    int32_t i32_24; // +0x24
    int32_t i32_28; // +0x28
    int32_t i32_2c; // +0x2c
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_308; // +0x308
    int64_t ptr_310; // +0x310
    int64_t ptr_318; // +0x318
    int64_t ptr_49d0; // +0x49d0
    int64_t ptr_49d8; // +0x49d8
    int64_t ptr_49e0; // +0x49e0
    int64_t ptr_49f8; // +0x49f8
    int64_t ptr_4a08; // +0x4a08
    int64_t ptr_4a10; // +0x4a10
    int64_t ptr_4a18; // +0x4a18
    int64_t ptr_4a28; // +0x4a28
    int64_t ptr_4a30; // +0x4a30

    // vtable[0] @ 0x16f36dc (484 bytes, 121 instructions) - destructor (called by the deleting destructor in slot 1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_EA_Text_FontServer;
        EA_Text_FontServer_vfunc_5_0x16f38c0(this);
        sub_1705198((this + 54568));
        sub_16f32b4((this + 53968));
        x9 = (int64_t)(*(int64_t*)((char*)(this) + 52888));
        if (x9 != 0) {
            x8 = (int64_t)((this + 52920));
            x10 = (int64_t)((this + 52880));
            x11 = 0;
            x12 = (int64_t)((this + 52952));
            x13 = (int64_t)(*(int64_t*)((this + 52880)));
            do {
                x14 = (int64_t)(*(int64_t*)((char*)(x13) + (x11 << 3)));
                if (x14 != 0) {
                    x15 = (int64_t)(*(int64_t*)(x12));
                    do {
                        x16 = (int64_t)(*(int64_t*)((char*)(x14) + 0x8));
                        if (x15 != x14) {
                            *(int64_t*)(x14) = *(int64_t*)(x8);
                            *(int64_t*)(x8) = x14;
                        }
                        x14 = (int64_t)(x16);
                    } while (x14 != 0);
                }
                *(int64_t*)((char*)(x13) + (x11 << 3)) = 0;
                x11 = (int64_t)((x11 + 1));
            } while (x11 != x9);
            *(int64_t*)((char*)(this) + 52896) = 0;
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_16f37bc;
            x9 = (int64_t)(*(int64_t*)(x10));
            if (*(int64_t*)(x12) == x9) goto loc_16f37bc;
            *(int64_t*)(x9) = *(int64_t*)(x8);
            *(int64_t*)(x8) = x9;
            goto loc_16f37bc;
        }
        *(int64_t*)((char*)(this) + 52896) = 0;
        loc_16f37bc:
        x1 = (int64_t)(*(int64_t*)((this + 52824)));
        x20 = (int64_t)((this + 52824));
        if (x1 != x20) {
            x21 = (int64_t)((this + 52848));
            do {
                ((RtObject*)(*(int64_t*)(x21)))->vfunc_4(x1, 184);
                x1 = (int64_t)(*(int64_t*)(x1));
            } while (x1 != x20);
        }
        x1 = (int64_t)(*(int64_t*)((char*)(this) + 52712));
        if (x1 != 0) {
            if (*(int64_t*)((char*)(this) + 52752) != x1) {
                ((RtObject*)(*(int64_t*)((char*)(this) + 52736)))->vfunc_4(x1, (*(int64_t*)((char*)(this) + 52728) - x1));
            }
        }
        sub_16f3494((this + 18888));
        return sub_16f360c((this + 768));
        // 0x16f36dc..0x16f38c0: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x16f3b8c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Text_FontServer_vfunc_0_0x16f36dc(this);
        return operator_delete@plt(this);
        // 0x16f3b8c..0x16f3bb0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16f3bd4 (512 bytes, 128 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0;
        sub_16d8e84((this + 54568));
        x19 = (int64_t)((this + 54568));
        if (((int32_t)(this->u8_8)) == 0) {
            this->u8_8 = 1;
            auto vcall_1_1 = ((RtObject*)(this->ptr_38))->vfunc_2(96, 0, 0);
            sub_16cccfc(vcall_1_1, g_data_0x1c60e48, 26560, 1, 0, this->ptr_38, 0);
            *(int64_t*)((char*)(vcall_1_1) + 0x58) = 0;
            *(int64_t*)(vcall_1_1) = &vtable_EA_IO_EATextMemoryStream;
            x8 = (int64_t)(&vtable_EA_IO_EATextMemoryStream);
            x21 = (int64_t)(vcall_1_1);
            if (x21 != 0) {
                x21->vfunc_4();
                *(int64_t*)((char*)(x21) + 0x58) = this->ptr_38;
                this->vfunc_13(x21, 2, 0) /* EA::Text::FontServer::vfunc_13 */;
                x21->vfunc_3();
            }
        }
        *(uint16_t*)((char*)(this) + 54576) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(this) + 54576))) - 1)));
        if ((((int32_t)((((int32_t)(*(uint16_t*)((char*)(this) + 54576))) - 1))) & 0xffff) == 0) {
            *(int64_t*)((char*)(this) + 54584) = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_5_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_5_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_16f3d18;
            loc_16f3ce8: // loop header
            return 1;
        }
        do {
            auto call_8_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_8_1)) != 0);
        goto loc_16f3ce8;
        loc_16f3d18:
        sub_17051a0(x19);
        goto loc_16f3ce8;
        // 0x16f3bd4..0x16f3dd4: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[3] @ 0x16f3dd4 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x1)) <= 10) {
            *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0xc) = ((int32_t)x2);
        }
        return x0;
        // 0x16f3dd4..0x16f3de8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16f3de8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) <= 10) {
            return *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0xc);
        }
        return 0;
        // 0x16f3de8..0x16f3e04: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16f38c0 (716 bytes, 179 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_16d8e84((this + 54568));
        x19 = (int64_t)((this + 54568));
        x22 = (int64_t)(this->ptr_49d8);
        if (x22 != 0) {
            x23 = (int64_t)(this->ptr_49d0);
            x24 = 0;
            do {
                x25 = (int64_t)(*(int64_t*)((char*)(x23) + (x24 << 3)));
                if (x25 != 0) {
                    loc_16f3908: // loop header
                    bool cond_3 = (*(int64_t*)((x25 + 0x8)) == (x25 + 0x8));
                    x1 = (int64_t)(*(int64_t*)((x25 + 0x8)));
                    x21 = (int64_t)(x25);
                    int64_t prev_x25_3 = x25;
                    x25 = (int64_t)(*(int64_t*)((char*)((x25 + 0x8)) + 0xe88));
                    x26 = (int64_t)((prev_x25_3 + 0x8));
                    if (!cond_3) {
                        do {
                            x27 = (int64_t)(*(int64_t*)(x1));
                            if ((uint64_t)(*(int64_t*)((char*)(x21) + 0x50)) <= (uint64_t)(x1)) {
                                if ((uint64_t)(*(int64_t*)((char*)(x21) + 0x30)) > (uint64_t)(x1)) {
                                    *(int64_t*)(x1) = *(int64_t*)((char*)(x21) + 0x20);
                                    *(int64_t*)((char*)(x21) + 0x20) = x1;
                                    goto loc_16f395c;
                                }
                            }
                            ((RtObject*)(*(int64_t*)((char*)(x21) + 0x40)))->vfunc_4(x1, *(int64_t*)((char*)(x21) + 0x38));
                            loc_16f395c:
                            x1 = (int64_t)(x27);
                        } while (x1 != x26);
                    }
                    if (this->ptr_4a30 != x21) {
                        if ((uint64_t)(this->ptr_4a28) <= (uint64_t)(x21)) {
                            if ((uint64_t)(this->ptr_4a08) > (uint64_t)(x21)) {
                                *(int64_t*)(x21) = this->ptr_49f8;
                                this->ptr_49f8 = x21;
                                if (x25 != 0) goto loc_16f3908;
                                goto loc_16f39bc;
                            }
                        }
                        ((RtObject*)(this->ptr_4a18))->vfunc_4(x21, this->ptr_4a10);
                    }
                    if (x25 != 0) goto loc_16f3908;
                }
                loc_16f39bc:
                *(int64_t*)((char*)(x23) + (x24 << 3)) = 0;
                x24 = (int64_t)((x24 + 1));
            } while (x24 != x22);
        }
        this->ptr_49e0 = 0;
        x22 = (int64_t)(this->ptr_310);
        if (x22 != 0) {
            x21 = (int64_t)((this + 768));
            x23 = 0;
            x24 = (int64_t)(this->ptr_308);
            do {
                x25 = (int64_t)(*(int64_t*)((char*)(x24) + (x23 << 3)));
                if (x25 != 0) {
                    do {
                        sub_16f8dbc(x21, x25);
                        x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x7c0));
                    } while (x25 != 0);
                }
                *(int64_t*)((char*)(x24) + (x23 << 3)) = 0;
                x23 = (int64_t)((x23 + 1));
            } while (x23 != x22);
        }
        this->ptr_318 = 0;
        x1 = (int64_t)(*(int64_t*)((this + 52824)));
        x21 = (int64_t)((this + 52824));
        if (x1 != x21) {
            x22 = (int64_t)((this + 52848));
            do {
                ((RtObject*)(*(int64_t*)(x22)))->vfunc_4(x1, 184);
                x1 = (int64_t)(*(int64_t*)(x1));
            } while (x1 != x21);
        }
        *(int64_t*)(x21) = x21;
        *(int64_t*)((char*)(this) + 52832) = x21;
        *(int64_t*)((char*)(this) + 52840) = 0;
        this->u8_8 = 0;
        *(uint16_t*)((char*)(this) + 54576) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(this) + 54576))) - 1)));
        if ((((int32_t)((((int32_t)(*(uint16_t*)((char*)(this) + 54576))) - 1))) & 0xffff) == 0) {
            *(int64_t*)((char*)(this) + 54584) = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_27_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_27_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_16f3ae8;
            loc_16f3aac: // loop header
            return 1;
        }
        do {
            auto call_30_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_30_1)) != 0);
        goto loc_16f3aac;
        loc_16f3ae8:
        sub_17051a0(x19);
        goto loc_16f3aac;
        // 0x16f38c0..0x16f3b8c: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (3 unwind)
    }

    // vtable[6] @ 0x16f3e04 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(this) + 52704) = arg1;
        return;
        // 0x16f3e04..0x16f3e10: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x16f3e10 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(this) + 52704);
        // 0x16f3e10..0x16f3e1c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x16f3f34 (4324 bytes, 1081 instructions)
    // floats: [0.007812501972694008,0.05]
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        int64_t local_1000 = 0, local_1008 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_2cc = 0, local_2d0 = 0, local_30 = 0, local_38 = 0, local_388 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_588 = 0, local_58c = 0, local_590 = 0, local_59c = 0, local_5a0 = 0, local_60 = 0, local_648 = 0, local_68 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_848 = 0, local_84c = 0, local_850 = 0, local_85c = 0, local_860 = 0, local_88 = 0, local_90 = 0, local_908 = 0, local_948 = 0, local_94c = 0, local_950 = 0, local_970 = 0, local_978 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_bd0 = 0, local_c8 = 0, local_dd0 = 0, local_dd4 = 0, local_dd8 = 0, local_de4 = 0, local_de8 = 0, local_e90 = 0, local_ed0 = 0, local_ed4 = 0, local_ed8 = 0, local_ee8 = 0, local_eec = 0, local_f08 = 0;
        local_2c = (int64_t)(((int32_t)(arg6)));
        local_78 = (int64_t)(((int32_t)(arg5)));
        sub_16d8e84((this + 54568));
        x19 = (int64_t)((((uint64_t)(((int32_t)(((int32_t)(arg3))))) < (uint64_t)(32)) ? ((int32_t)(((int32_t)(arg3)))) : 32));
        x20 = (int64_t)((this + 54568));
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(((arg1 == 0) ? (this + 64) : arg1));
        x24 = (int64_t)(((int32_t)(arg4)));
        x27 = (int64_t)((((int32_t)(this->i32_2c)) > 0));
        if (((int32_t)(x19)) != 0) {
            memset@plt(arg2, 0, (((int32_t)x19) << 3));
        }
        local_90 = (int64_t)((local_a8 + 52720));
        *(int64_t*)((local_a8 + 52720)) = *(int64_t*)((local_a8 + 52712));
        if (((int32_t)(*(uint16_t*)(x23))) != 0) {
            EA_StdC_Strcpy@plt(((char*)(&local_1000) + 136), x23);
            EA_StdC_Strlwr@plt(((char*)(&local_1000) + 136));
            x1 = (int64_t)((x23 + 0x40));
            if (((int32_t)(*(uint16_t*)(x1))) == 0) goto loc_16f4148;
            EA_StdC_Strcpy@plt(((char*)(((char*)(&local_1000) + 136)) + 64), /* sret_x8= */ ((char*)(&local_1000) + 136));
            EA_StdC_Strlwr@plt(((char*)(((char*)(&local_1000) + 136)) + 64));
            x1 = (int64_t)((x23 + 0x80));
            if (((int32_t)(*(uint16_t*)(x1))) == 0) goto loc_16f4150;
            EA_StdC_Strcpy@plt(((char*)(((char*)(&local_1000) + 136)) + 128), /* sret_x8= */ ((char*)(&local_1000) + 136));
            EA_StdC_Strlwr@plt(((char*)(((char*)(&local_1000) + 136)) + 128));
            x1 = (int64_t)((x23 + 0xc0));
            if (((int32_t)(*(uint16_t*)(x1))) == 0) goto loc_16f4158;
            EA_StdC_Strcpy@plt(((char*)(((char*)(&local_1000) + 136)) + 192), /* sret_x8= */ ((char*)(&local_1000) + 136));
            EA_StdC_Strlwr@plt(((char*)(((char*)(&local_1000) + 136)) + 192));
            if (((int32_t)(*(uint16_t*)((char*)(x23) + 0x100))) == 0) goto loc_16f4160;
            EA_StdC_Strcpy@plt(((char*)(((char*)(&local_1000) + 136)) + 256), (x23 + 256), /* sret_x8= */ ((char*)(&local_1000) + 136));
            EA_StdC_Strlwr@plt(((char*)(((char*)(&local_1000) + 136)) + 256));
            if (((int32_t)(*(uint16_t*)((char*)(x23) + 0x140))) == 0) goto loc_16f4168;
            EA_StdC_Strcpy@plt(((char*)(((char*)(&local_1000) + 136)) + 320), (x23 + 320), /* sret_x8= */ ((char*)(&local_1000) + 136));
            EA_StdC_Strlwr@plt(((char*)(((char*)(&local_1000) + 136)) + 320));
            if (((int32_t)(*(uint16_t*)((char*)(x23) + 0x180))) == 0) goto loc_16f4170;
            EA_StdC_Strcpy@plt(((char*)(((char*)(&local_1000) + 136)) + 384), (x23 + 384), /* sret_x8= */ ((char*)(&local_1000) + 136));
            EA_StdC_Strlwr@plt(((char*)(((char*)(&local_1000) + 136)) + 384));
            if (((int32_t)(*(uint16_t*)((char*)(x23) + 0x1c0))) == 0) goto loc_16f4178;
            EA_StdC_Strcpy@plt(((char*)(((char*)(&local_1000) + 136)) + 448), (x23 + 448), /* sret_x8= */ ((char*)(&local_1000) + 136));
            EA_StdC_Strlwr@plt(((char*)(((char*)(&local_1000) + 136)) + 448));
            x8 = 8;
            goto loc_16f417c;
        }
        local_58 = 0;
        loc_16f4180:
        local_24 = (int64_t)(((int32_t)x19));
        local_74 = (int64_t)(((int32_t)x24));
        local_54 = (int64_t)(((int32_t)x27));
        if ((((int32_t)((~((int32_t)x24)))) & 0xffff) != 0) {
            auto v21_1 = ((((int32_t)x24) & 0xffff) - (((uint64_t)((((int32_t)x24) & 0xffff)) / (uint64_t)((*(int64_t*)((char*)(x20) + 52888) & 0xffffffff))) * (*(int64_t*)((char*)(x20) + 52888) & 0xffffffff)));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 52880)) + (v21_1 << 3)));
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 52888));
            x10 = (int64_t)(*(int64_t*)((char*)(x20) + 52880));
            if (x8 != 0) {
                do {
                    if (((int32_t)(*(uint16_t*)(x8))) == ((uint16_t)(((int32_t)x24)))) goto loc_16f41f8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                } while (x8 != 0);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x10) + (x9 << 3)));
            x9 = (int64_t)(*(int64_t*)((char*)(x10) + (x9 << 3)));
            goto loc_16f41fc;
        }
        x8 = 1;
        loc_16f4204:
        local_7c = (int64_t)(((int32_t)x8));
        x24 = 0x1000193;
        if (*(int64_t*)((char*)(x20) + 53992) != 0) {
            if (((int32_t)(local_58)) != 0) {
                local_98 = (int64_t)((x20 + 53984));
                x21 = (int64_t)(((char*)(((char*)(((char*)(&local_1000) + 136)) + (arg2 << 6))) - 66));
                x27 = (int64_t)((x20 + 53976));
                x28 = (int64_t)(((char*)(((char*)(((char*)(&local_1000) + 136)) + (arg2 << 6))) - 62));
                do {
                    x8 = (int64_t)(*(uint16_t*)(((char*)(((char*)(&local_1000) + 136)) + ((x22 - 1) << 6))));
                    x9 = 0x811c9dc5;
                    x19 = (int64_t)((x22 - 1));
                    x26 = (int64_t)(((char*)(((char*)(&local_1000) + 136)) + ((x22 - 1) << 6)));
                    if (((int32_t)(x8)) != 0) {
                        x9 = (int64_t)(x28);
                        x10 = 0x811c9dc5;
                        do {
                            bool cond_33 = (((int32_t)(*(uint16_t*)(x9))) != 0);
                            int64_t prev_x8_33 = x8;
                            x8 = (int64_t)(*(uint16_t*)(x9));
                            x9 = (int64_t)((x9 + 0x2));
                            x10 = (int64_t)((((int32_t)((((int32_t)x10) * ((int32_t)x24)))) ^ ((int32_t)((((int32_t)prev_x8_33) & 0xffff)))));
                        } while (cond_33);
                        x9 = (int64_t)(((int32_t)x10));
                    }
                    auto v35_1 = *(int64_t*)((char*)(*(int64_t*)(x27)) + ((x9 - (((uint64_t)(x9) / (uint64_t)(*(int64_t*)(local_98))) * *(int64_t*)(local_98))) << 3));
                    x20 = (int64_t)(v35_1);
                    x23 = (int64_t)(*(int64_t*)(local_98));
                    x25 = (int64_t)(*(int64_t*)(x27));
                    if (x20 != 0) {
                        do {
                            x8 = (int64_t)(x21);
                            do {
                                x8 = (int64_t)((x8 + 0x2));
                            } while (((int32_t)(*(uint16_t*)(x8))) != 0);
                            auto v38_1 = ((*(int64_t*)(x20) == (x20 + 9)) ? (*(int64_t*)(x20) + (*(uint8_t*)((char*)(x20) + 0x8) << 1)) : *(int64_t*)((char*)(x20) + 0x8));
                            x0 = (int64_t)(*(int64_t*)(x20));
                            if ((v38_1 - x0) == (x8 - x26)) {
                                auto call_39_1 = memcmp@plt(x0, x26);
                                if (((int32_t)(call_39_1)) == 0) goto loc_16f42fc;
                            }
                            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
                        } while (x20 != 0);
                    }
                    loc_16f4328:
                    bool cond_44 = (x22 > 1);
                    x21 = (int64_t)((x21 - 64));
                    x22 = (int64_t)(x19);
                    x28 = (int64_t)((x28 - 64));
                } while (cond_44);
            }
        }
        local_88 = (int64_t)((x20 + 52728));
        local_98 = (int64_t)((x20 + 52736));
        local_80 = (int64_t)((x20 + 52744));
        local_60 = (int64_t)((x20 + 52752));
        local_40 = (int64_t)((((char*)(&local_1000) + 136) | 2));
        auto v45_1 = (((int32_t)((((int32_t)((((int32_t)(local_74)) & 0xffff))) == 0xffff))) & ((int32_t)((((int32_t)(local_78)) == -1))));
        auto v45_2 = (((int32_t)(((uint64_t)(((int32_t)((((int32_t)(local_74)) & 0xffff)))) < (uint64_t)(128)))) | ((int32_t)(v45_1)));
        local_38 = (int64_t)(((char*)(((char*)(&local_1000) + 136)) - 2));
        local_28 = (int64_t)(((int32_t)(v45_2)));
        x23 = 32;
        x25 = 0;
        loc_16f43c8: // loop header
        local_50 = (int64_t)(((int32_t)x25));
        if ((uint64_t)(((int32_t)x25)) < (uint64_t)(((int32_t)(local_58)))) {
            *(int64_t*)(x22) = *(int64_t*)(x27);
            x8 = (int64_t)((((int32_t)x25) << 6));
            x9 = 0x811c9dc5;
            x10 = (int64_t)(*(uint16_t*)(((char*)(((char*)(&local_1000) + 136)) + (((int32_t)x25) << 6))));
            x19 = (int64_t)(*(int64_t*)(x27));
            x26 = (int64_t)(((char*)(((char*)(&local_1000) + 136)) + (((int32_t)x25) << 6)));
            if (((int32_t)(*(uint16_t*)(((char*)(((char*)(&local_1000) + 136)) + x8)))) != 0) {
                x9 = (int64_t)((local_40 + x8));
                x11 = 0x811c9dc5;
                do {
                    bool cond_49 = (((int32_t)(*(uint16_t*)(x9))) != 0);
                    int64_t prev_x9_49 = x9;
                    x9 = (int64_t)((x9 + 0x2));
                    int64_t prev_x10_49 = x10;
                    x10 = (int64_t)(*(uint16_t*)(prev_x9_49));
                    x11 = (int64_t)((((int32_t)((((int32_t)x11) * ((int32_t)x24)))) ^ ((int32_t)((((int32_t)prev_x10_49) & 0xffff)))));
                } while (cond_49);
                x9 = (int64_t)(((int32_t)x11));
            }
            auto v51_1 = (x9 - (((uint64_t)(x9) / (uint64_t)(*(int64_t*)((char*)(x20) + 0x310))) * *(int64_t*)((char*)(x20) + 0x310)));
            int64_t prev_x20_51 = x20;
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x308));
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(prev_x20_51) + 0x308)) + (v51_1 << 3)));
            x22 = (int64_t)(*(int64_t*)((char*)(prev_x20_51) + 0x310));
            if (*(int64_t*)((char*)(x20) + (v51_1 << 3)) == 0) goto loc_16f4658;
            int64_t prev_x23_52 = x23;
            x23 = (int64_t)((local_38 + x8));
            x28 = (int64_t)(((int32_t)prev_x23_52));
            do {
                x8 = (int64_t)(x23);
                do {
                    x8 = (int64_t)((x8 + 0x2));
                } while (((int32_t)(*(uint16_t*)(x8))) != 0);
                auto v55_1 = ((*(int64_t*)(x21) == (x21 + 9)) ? (*(int64_t*)(x21) + (*(uint8_t*)((char*)(x21) + 0x8) << 1)) : *(int64_t*)((char*)(x21) + 0x8));
                x0 = (int64_t)(*(int64_t*)(x21));
                if ((v55_1 - x0) == (x8 - x26)) {
                    auto call_56_1 = memcmp@plt(x0, x26);
                    if (((int32_t)(call_56_1)) == 0) goto loc_16f4624;
                }
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x7c0));
            } while (x21 != 0);
            x23 = (int64_t)(((int32_t)x28));
            goto loc_16f4700;
        }
        if (((local_54) & 1) != 0) {
            *(int64_t*)(x22) = *(int64_t*)(x27);
            x8 = (int64_t)(*(int64_t*)(x27));
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x308));
            x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x308));
            x28 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x308)));
            if (*(int64_t*)(x9) == 0) {
                x23 = (int64_t)(x9);
                loc_16f44d8: // loop header
                int64_t prev_x23_62 = x23;
                x23 = (int64_t)((x23 + 0x8));
                x28 = (int64_t)(*(int64_t*)((prev_x23_62 + 0x8)));
                if (*(int64_t*)(x23) == 0) goto loc_16f44d8;
            }
            if (*(int64_t*)((char*)(x9) + (*(int64_t*)((char*)(x20) + 0x310) << 3)) == x28) {
            } else {
                loc_16f44f8:
                x21 = (int64_t)((x28 + 40));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)(x25))) {
                    *(int64_t*)(x22) = (x8 + 8);
                    *(int64_t*)(x8) = x21;
                    x28 = (int64_t)(*(int64_t*)((char*)(x28) + 0x7c0));
                    if (x28 == 0) {
                        loc_16f451c: // loop header
                        int64_t prev_x23_68 = x23;
                        x23 = (int64_t)((x23 + 0x8));
                        x28 = (int64_t)(*(int64_t*)((prev_x23_68 + 0x8)));
                        if (*(int64_t*)(x23) == 0) goto loc_16f451c;
                    }
                    loc_16f4524: // loop header
                    if (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x308)) + (*(int64_t*)((char*)(x20) + 0x310) << 3)) != x28) goto loc_16f44f4;
                    goto loc_16f4614;
                }
                x1 = (int64_t)(*(int64_t*)(x27));
                x19 = (int64_t)((((x8 - *(int64_t*)(x27)) != 0) ? ((int64_t)((x8 - *(int64_t*)(x27))) >> 2) : (0 + 1)));
                if ((((x8 - x1) != 0) ? ((int64_t)((x8 - x1)) >> 2) : (0 + 1)) != 0) {
                    auto vcall_72_1 = ((RtObject*)(*(int64_t*)(local_98)))->vfunc_2((x19 << 3), 0, *(int32_t*)(local_80));
                    x1 = (int64_t)(*(int64_t*)(x27));
                    x8 = (int64_t)(*(int64_t*)(local_90));
                    x20 = (int64_t)(vcall_72_1);
                    x26 = (int64_t)(vcall_72_1);
                    loc_16f4588: // loop header
                    memmove@plt(x26, x1, (x8 - x1));
                    *(int64_t*)((x20 + (x8 - x1))) = x21;
                    int64_t prev_x1_73 = x1;
                    x1 = (int64_t)(*(int64_t*)(x27));
                    x22 = (int64_t)(((x20 + (x8 - prev_x1_73)) + 0x8));
                    x25 = (int64_t)(x27);
                    if (x1 != 0) {
                        if (*(int64_t*)(local_60) != x1) {
                            ((RtObject*)(*(int64_t*)(local_98)))->vfunc_4(x1, (*(int64_t*)(x25) - x1));
                        }
                    }
                    *(int64_t*)(x27) = x26;
                    *(int64_t*)(local_90) = x22;
                    *(int64_t*)(x25) = (x20 + (x19 << 3));
                    x22 = (int64_t)(local_90);
                    x28 = (int64_t)(*(int64_t*)((char*)(x28) + 0x7c0));
                    if (x28 != 0) goto loc_16f4524;
                    goto loc_16f451c;
                }
                x20 = 0;
                x26 = 0;
                goto loc_16f4588;
            }
            loc_16f4614:
            local_54 = 0;
            x23 = 1;
            x25 = (int64_t)(local_50);
            loc_16f4700:
            bool cond_89 = (((int32_t)(((uint64_t)((*(int64_t*)(x22) - *(int64_t*)(x27))) >> 3))) == 0);
            x8 = (int64_t)(*(int64_t*)(x27));
            x9 = (int64_t)((*(int64_t*)(x22) - *(int64_t*)(x27)));
            x27 = 0;
            if (!cond_89) {
                if (((int32_t)x23) != 0) {
                    local_30 = (int64_t)((((uint64_t)(x9) >> 3) & 0xffffffff));
                    x9 = (int64_t)((((uint64_t)(x9) >> 3) & 0xffffffff));
                    x27 = 0;
                    x28 = 0;
                    loc_16f4738:
                    x19 = (int64_t)((*(int64_t*)((char*)(x8) + (x28 << 3)) + 0x40));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(x8) + (x28 << 3)) + 0x40)));
                    if (*(int64_t*)(x19) != x19) {
                        x22 = -1;
                        int64_t prev_x23_94 = x23;
                        x23 = -1;
                        x25 = (int64_t)(((int32_t)prev_x23_94));
                        x26 = 0;
                        loc_16f4758: // loop header
                        if (((int32_t)x22) == -1) {
                            if (*(int64_t*)((char*)(x21) + 0xa8) != 0) {
                                if (((local_7c) & 1) == 0) {
                                    auto vcall_98_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x10)))->vfunc_17(local_74, local_78);
                                    if (((vcall_98_1) & 1) == 0) goto loc_16f486c;
                                }
                                x22 = 1;
                                goto loc_16f4798;
                            }
                            x22 = -1;
                        }
                        loc_16f4798:
                        auto vcall_101_1 = x20->vfunc_19((x21 + 28), local_a0);
                        int64_t prev_x23_101 = x23;
                        x23 = (int64_t)(((((int32_t)(vcall_101_1)) > ((int32_t)x23)) ? ((int32_t)(vcall_101_1)) : ((int32_t)x23)));
                        x26 = (int64_t)(((((int32_t)(vcall_101_1)) > ((int32_t)prev_x23_101)) ? (x21 + 16) : x26));
                        if (((int32_t)x22) != 0) {
                            x21 = (int64_t)(*(int64_t*)(x21));
                            if (x21 != x19) goto loc_16f4758;
                        }
                        if (x26 != 0) {
                            loc_16f47d4: // loop header
                            if (((int32_t)x22) != -1) {
                                loc_16f47dc: // loop header
                                if (((int32_t)x22) == 1) goto loc_16f47f8;
                                goto loc_16f4878;
                            }
                            if (((local_28) & 1) != 0) {
                                loc_16f47f8:
                                if (((int32_t)x27) != 0) {
                                    x8 = 0;
                                    loc_16f4800: // loop header
                                    if (*(int64_t*)((char*)(&local_f08) + (x8 << 3)) == x26) goto loc_16f4878;
                                    x8 = (int64_t)((x8 + 1));
                                    if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(((int32_t)x27))) goto loc_16f4800;
                                }
                                *(int64_t*)((char*)(&local_f08) + (((uint64_t)(uint32_t)(((int32_t)x27))) << 3)) = x26;
                                *(int32_t*)((char*)(((char*)(&local_1000) + 8)) + (((uint64_t)(uint32_t)(((int32_t)x27))) << 2)) = ((int32_t)x23);
                                x27 = (int64_t)((((int32_t)x27) + 1));
                                goto loc_16f4878;
                            }
                            auto vcall_113_1 = x20->vfunc_18(x26, local_a0, 1);
                            x19 = (int64_t)(vcall_113_1);
                            if (x19 == 0) goto loc_16f4878;
                            if (((local_7c) & 1) == 0) goto loc_16f4898;
                            x21 = 1;
                            goto loc_16f48b0;
                        }
                        loc_16f4874:
                        loc_16f4878:
                        x9 = (int64_t)(local_30);
                        x23 = (int64_t)(((int32_t)x25));
                    }
                    x28 = (int64_t)((x28 + 1));
                    if ((uint64_t)(x28) < (uint64_t)(x9)) {
                        if ((uint64_t)(((int32_t)x27)) < (uint64_t)(((int32_t)x23))) goto loc_16f4730;
                        goto loc_16f48d8;
                    }
                    x25 = (int64_t)(local_50);
                }
            }
            x25 = (int64_t)((((int32_t)x25) + 1));
            if (((int32_t)x27) == 0) goto loc_16f43c8;
            loc_16f48e4:
            if (((int32_t)x27) != 1) goto loc_16f494c;
            goto loc_16f49bc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x308));
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x308)));
        x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x308));
        if (*(int64_t*)(x8) == 0) {
            x8 = (int64_t)(x10);
            loc_16f490c: // loop header
            int64_t prev_x8_132 = x8;
            x8 = (int64_t)((x8 + 0x8));
            x9 = (int64_t)(*(int64_t*)((prev_x8_132 + 0x8)));
            if (*(int64_t*)(x8) == 0) goto loc_16f490c;
        }
        x10 = (int64_t)(*(int64_t*)((char*)(x10) + (*(int64_t*)((char*)(x20) + 0x310) << 3)));
        if (x10 != x9) {
            loc_16f4924: // loop header
            if (*(int64_t*)((char*)(x9) + 0x78) != 0) goto loc_16f49a8;
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x7c0));
            if (x9 == 0) {
                loc_16f4934: // loop header
                int64_t prev_x8_136 = x8;
                x8 = (int64_t)((x8 + 0x8));
                x9 = (int64_t)(*(int64_t*)((prev_x8_136 + 0x8)));
                if (*(int64_t*)(x8) == 0) goto loc_16f4934;
            }
            if (x10 != x9) goto loc_16f4924;
        }
        x27 = 0;
        loc_16f49bc:
        local_ed0 = 0;
        local_ee8 = 0;
        local_e90 = 0;
        x23 = -1;
        if (((int32_t)x27) != 0) {
            local_90 = (int64_t)((x20 + 18888));
            local_88 = (int64_t)(((char*)(&local_908) + 80));
            local_98 = (int64_t)(((int32_t)x27));
            x21 = (int64_t)(((int32_t)(local_24)));
            x22 = 0;
            x24 = 0;
            x25 = (int64_t)(&local_f08);
            s11 = (float)(0.05f);
            loc_16f4a30: // loop header
            if (((local_2c) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + (x22 << 3)));
                x19 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(x25) + (x22 << 3)) + 0x88)));
                if (*(int64_t*)((x8 + 0x88)) != (x8 + 0x88)) {
                    loc_16f4a4c: // loop header
                    ((RtObject*)(*(int64_t*)((char*)(x19) + 0x10)))->vfunc_12(&local_e90);
                    sub_16e7dd4(&local_bd0, x28);
                    x20 = (int64_t)(local_eec);
                    x23 = (int64_t)(local_ee8);
                    x26 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                    s12 = (float)(*(float*)(&local_ed0));
                    s13 = (float)(*(float*)(&local_ed8));
                    if (((int32_t)(local_ed4)) == ((int32_t)(local_dd4))) {
                        nzcv = arm64_fcmp_nzcv(s13, *(float*)(&local_dd8)); // 0x16f4a94
                        if (s13 == *(float*)(&local_dd8)) {
                            nzcv = arm64_fcmp_nzcv(fabsf((s12 - *(float*)(&local_dd0))), s11); // 0x16f4aa8
                            if (fabsf((s12 - *(float*)(&local_dd0))) < s11) {
                                if (((int32_t)x23) == ((int32_t)(local_de4))) {
                                    if (((int32_t)x20) == ((int32_t)(local_de8))) goto loc_16f4c7c;
                                }
                            }
                        }
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + (x22 << 3)));
                    x19 = (int64_t)(*(int64_t*)(x19));
                    if (x19 != (x8 + 136)) goto loc_16f4a4c;
                }
                local_b0 = (int64_t)(x8);
                sub_16f8ee0(local_90, x1, &local_b0, /* sret_x8= */ &local_908);
                sub_16e7c80(&local_908);
                int64_t prev_x19_155 = x19;
                x19 = (int64_t)((x19 + 0x8));
                x23 = (int64_t)(*(int64_t*)((prev_x19_155 + 0x8)));
                if (*(int64_t*)(x19) != x19) {
                    loc_16f4b0c: // loop header
                    sub_16e7de8(&local_908, (x23 + 16));
                    sub_16e7dd4(&local_648, &local_908);
                    sub_16e7dd4(&local_388, x28);
                    x20 = (int64_t)(local_84c);
                    x26 = (int64_t)(local_85c);
                    s12 = (float)(*(float*)(&local_850));
                    s13 = (float)(*(float*)(&local_848));
                    if (((int32_t)(local_860)) == ((int32_t)(local_5a0))) {
                        if (((int32_t)x26) == ((int32_t)(local_59c))) {
                            nzcv = arm64_fcmp_nzcv(fabsf((s13 - *(float*)(&local_588))), s11); // 0x16f4b70
                            if (fabsf((s13 - *(float*)(&local_588))) < s11) {
                                nzcv = arm64_fcmp_nzcv(s12, *(float*)(&local_590)); // 0x16f4b7c
                                if (s12 == *(float*)(&local_590)) {
                                    if (((int32_t)x20) == ((int32_t)(local_58c))) goto loc_16f4cb4;
                                }
                            }
                        }
                    }
                    x23 = (int64_t)(*(int64_t*)(x23));
                    if (x23 != x19) goto loc_16f4b0c;
                }
                x23 = -1;
            }
            loc_16f4ba4: // loop header
            if ((uint64_t)(x22) >= (uint64_t)(x21)) {
                if (x24 != 0) goto loc_16f4d74;
            }
            auto vcall_165_1 = x20->vfunc_18(*(int64_t*)((x25 + (x22 << 3))), x28, (((int32_t)(local_2c)) & 1));
            local_948 = 0;
            *(int64_t*)(local_88) = 0;
            *(int64_t*)((char*)(local_88) + 0x8) = 0;
            local_978 = (int64_t)(((int32_t)x23));
            local_908 = 0;
            vcall_165_1->vfunc_12(&local_908);
            x26 = (int64_t)(vcall_165_1);
            x27 = (int64_t)((x25 + (x22 << 3)));
            if (((local_2c) & 1) != 0) {
                sub_16e7dd4(&local_c8, local_a0);
                x19 = (int64_t)(local_94c);
                s12 = (float)(*(float*)(&local_950));
                if (((int32_t)(x19)) == ((int32_t)(local_2cc))) {
                    nzcv = arm64_fcmp_nzcv(s12, *(float*)(&local_2d0)); // 0x16f4c38
                    if (s12 == *(float*)(&local_2d0)) goto loc_16f4d34;
                }
                sub_16f8ee0(local_90, x1, x27, /* sret_x8= */ &local_b0);
                if (*(int64_t*)((char*)(x19) + 0x18) == 0) {
                    *(int32_t*)((char*)(x19) + 0x48) = 0;
                    *(int64_t*)((char*)(x19) + 0x40) = *(int64_t*)((char*)(x20) + 0x38);
                }
                x27 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                if (x27 != 0) {
                    *(int64_t*)((char*)(x19) + 0x20) = *(int64_t*)(x27);
                } else {
                    x27 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
                    if (x27 != *(int64_t*)((char*)(x19) + 0x30)) {
                        *(int64_t*)((char*)(x19) + 0x28) = (x27 + *(int64_t*)((char*)(x19) + 0x38));
                    } else {
                        auto vcall_177_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x40)))->vfunc_2(*(int64_t*)((char*)(x19) + 0x38), 0, *(int32_t*)((char*)(x19) + 0x48));
                        x27 = (int64_t)(vcall_177_1);
                    }
                }
                sub_16e7c80((x27 + 16));
                *(int64_t*)(x27) = (x19 + 8);
                *(int64_t*)((char*)(x27) + 0x8) = *(int64_t*)((char*)(x19) + 0x10);
                *(int64_t*)(*(int64_t*)((char*)(x19) + 0x10)) = x27;
                *(int64_t*)((char*)(x19) + 0x10) = x27;
                *(int64_t*)((char*)(x19) + 0x18) = (*(int64_t*)((char*)(x19) + 0x18) + 1);
                *(int64_t*)((char*)(x27) + 0x2d0) = x26;
                sub_16e7de8((x27 + 16), local_a0);
                x28 = (int64_t)((x27 + 16));
            }
            loc_16f4d34:
            loc_16f4d38:
            x24 = (int64_t)(((x24 == 0) ? x26 : x24));
            if ((uint64_t)(x22) < (uint64_t)(x21)) {
                *(int64_t*)((char*)(local_18) + (x22 << 3)) = x26;
            } else {
                if (x26 != x24) {
                    x26->vfunc_4();
                } else {
                    x24 = (int64_t)(x26);
                }
            }
            loc_16f4d74:
            x22 = (int64_t)((x22 + 1));
            if ((uint64_t)(x22) < (uint64_t)(local_98)) goto loc_16f4a30;
            if (x24 == 0) goto loc_16f4f00;
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x30));
            if (((int32_t)(x8)) < 1) goto loc_16f4e74;
            if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_16f4e74;
            local_948 = 0;
            *(double*)(&local_970) = simd_splat_imm(0xff000000ffffffff);
            local_978 = -1;
            local_908 = 0;
            x24->vfunc_12(&local_908);
            if (((int32_t)(local_58)) != 0) {
                x19 = 0;
                x23 = (int64_t)(((char*)(&local_1000) + 136));
                loc_16f4df0: // loop header
                auto call_191_1 = EA_StdC_Stricmp@plt(&local_908, x23);
                if (((int32_t)(call_191_1)) == 0) goto loc_16f4e74;
                x19 = (int64_t)((x19 + 1));
                x23 = (int64_t)((x23 + 64));
                if ((uint64_t)(x19) < (uint64_t)(local_58)) goto loc_16f4df0;
            }
            if ((((int32_t)(*(uint8_t*)((char*)(local_a8) + 0x30))) & (1ULL << 1)) == 0) goto loc_16f4e74;
            if (x22 != 0) {
                if (((int32_t)(local_24)) != 0) {
                    x0 = (int64_t)(*(int64_t*)(x22));
                    if (x0 != 0) {
                        x19 = 1;
                        loc_16f4e38: // loop header
                        x0->vfunc_4();
                        if ((uint64_t)(x19) < (uint64_t)(x21)) {
                            bool cond_199 = (*(int64_t*)((char*)(x22) + (x19 << 3)) != 0);
                            x0 = (int64_t)(*(int64_t*)((char*)(x22) + (x19 << 3)));
                            x19 = (int64_t)((x19 + 1));
                            if (cond_199) goto loc_16f4e38;
                        }
                    }
                }
            }
            x24->vfunc_4();
            goto loc_16f4e70;
        }
        loc_16f4e70:
        x24 = 0;
        loc_16f4e74: // loop header
        *(uint16_t*)((char*)(local_a8) + 54576) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(local_a8) + 54576))) - 1)));
        x10 = (int64_t)(local_a8);
        if ((((int32_t)((((int32_t)(*(uint16_t*)((char*)(x10) + 54576))) - 1))) & 0xffff) == 0) {
            *(int64_t*)((char*)(x10) + 54584) = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            loc_16f4e9c: // loop header
            auto call_205_1 = sub_1704ff8(*(int64_t*)(x20), (*(int64_t*)(x20) - 1), x20);
            if (((int32_t)(call_205_1)) != 0) goto loc_16f4e9c;
            if (*(int64_t*)(x20) != 0) goto loc_16f4f24;
            loc_16f4eb8: // loop header
            return x24;
        }
        loc_16f4f08: // loop header
        auto call_210_1 = sub_1704ff8(*(int64_t*)(x20), (*(int64_t*)(x20) - 1), x20);
        if (((int32_t)(call_210_1)) != 0) goto loc_16f4f08;
        goto loc_16f4eb8;
        loc_16f4148:
        x8 = 1;
        loc_16f417c:
        local_58 = (int64_t)(x8);
        goto loc_16f4180;
        loc_16f4150:
        x8 = 2;
        goto loc_16f417c;
        loc_16f4158:
        x8 = 3;
        goto loc_16f417c;
        loc_16f4160:
        x8 = 4;
        goto loc_16f417c;
        loc_16f4168:
        x8 = 5;
        goto loc_16f417c;
        loc_16f4170:
        x8 = 6;
        goto loc_16f417c;
        loc_16f4178:
        x8 = 7;
        goto loc_16f417c;
        loc_16f41f8:
        x9 = (int64_t)(*(int64_t*)((char*)(x10) + (x9 << 3)));
        loc_16f41fc:
        x8 = (int64_t)((x9 != x8));
        goto loc_16f4204;
        loc_16f42fc:
        if (x20 != *(int64_t*)((char*)(x25) + (x23 << 3))) {
            EA_StdC_Strncpy@plt(x26, *(int64_t*)((char*)(x20) + 0x28), 32);
            *(uint16_t*)((char*)(((char*)(((char*)(&local_1000) + 136)) + (x19 << 6))) + 0x3e) = 0;
        }
        goto loc_16f4328;
        loc_16f44f4: // loop header
        x8 = (int64_t)(*(int64_t*)(x22));
        goto loc_16f44f8;
        loc_16f4624:
        x23 = (int64_t)(((int32_t)x28));
        if (x21 != *(int64_t*)((char*)(x20) + (x22 << 3))) {
            x20 = (int64_t)((x21 + 40));
            x22 = (int64_t)(local_90);
            if ((uint64_t)(*(int64_t*)(local_88)) <= (uint64_t)(x19)) goto loc_16f4664;
            *(int64_t*)(x22) = (x19 + 8);
            *(int64_t*)(x19) = x20;
            goto loc_16f46fc;
        }
        loc_16f4658:
        goto loc_16f4700;
        loc_16f4664:
        auto vcall_84_1 = ((RtObject*)(*(int64_t*)(local_98)))->vfunc_2(8, 0, *(int32_t*)(local_80));
        memmove@plt(vcall_84_1, *(int64_t*)(x27), (*(int64_t*)(x22) - *(int64_t*)(x27)));
        *(int64_t*)((vcall_84_1 + (*(int64_t*)(x22) - *(int64_t*)(x27)))) = x20;
        x1 = (int64_t)(*(int64_t*)((*(int64_t*)(x22) - *(int64_t*)(x27))));
        x19 = (int64_t)(((vcall_84_1 + (*(int64_t*)(x22) - *(int64_t*)(x27))) + 0x8));
        x26 = (int64_t)(vcall_84_1);
        x27 = (int64_t)((*(int64_t*)(x22) - *(int64_t*)(x27)));
        if (x1 != 0) {
            if (*(int64_t*)(local_60) != x1) {
                ((RtObject*)(*(int64_t*)(local_98)))->vfunc_4(x1, (*(int64_t*)(local_88) - x1));
            }
        }
        *(int64_t*)(x27) = x26;
        *(int64_t*)(x22) = x19;
        *(int64_t*)(local_88) = (x26 + 8);
        loc_16f46fc:
        goto loc_16f4700;
        loc_16f4730: // loop header
        x8 = (int64_t)(*(int64_t*)(local_68));
        goto loc_16f4738;
        loc_16f486c:
        x22 = 0;
        if (x26 != 0) goto loc_16f47d4;
        goto loc_16f4874;
        loc_16f4898:
        auto vcall_122_1 = x19->vfunc_17(local_74, local_78);
        x21 = (int64_t)(((int32_t)(vcall_122_1)));
        loc_16f48b0:
        x19->vfunc_4();
        x22 = (int64_t)((((int32_t)x21) & 1));
        goto loc_16f47dc;
        loc_16f48d8:
        x25 = (int64_t)((((int32_t)(local_50)) + 1));
        if (((int32_t)x27) == 0) goto loc_16f43c8;
        goto loc_16f48e4;
        loc_16f494c:
        x8 = (int64_t)(((char*)(((char*)(&local_1000) + 8)) + 4));
        x9 = (int64_t)(((char*)(&local_f08) + 8));
        x10 = (int64_t)((((int32_t)x27) - 1));
        loc_16f496c: // loop header
        x11 = (int64_t)(*(int32_t*)(x8));
        x12 = (int64_t)(local_1008);
        if (((int32_t)(x11)) > ((int32_t)(x12))) {
            *(int32_t*)(x8) = ((int32_t)x12);
            local_1008 = (int64_t)(((int32_t)x11));
            *(int64_t*)(x9) = local_f08;
            local_f08 = (int64_t)(*(int64_t*)(x9));
        }
        x8 = (int64_t)((x8 + 4));
        x9 = (int64_t)((x9 + 8));
        x10 = (int64_t)((x10 - 1));
        if (x10 != 0) goto loc_16f496c;
        goto loc_16f49bc;
        loc_16f49a8:
        local_1008 = 0;
        local_f08 = (int64_t)((*(int64_t*)((char*)(x9) + 0x68) + 16));
        x27 = 1;
        goto loc_16f49bc;
        loc_16f4c7c:
        x26->vfunc_3();
        x23 = -1;
        goto loc_16f4d38;
        loc_16f4cb4:
        x26->vfunc_3();
        x23 = -1;
        if (x26 == 0) {
            goto loc_16f4ba4;
        }
        goto loc_16f4d38;
        loc_16f4f00:
        goto loc_16f4e74;
        loc_16f4f24:
        sub_17051a0(x20);
        goto loc_16f4eb8;
        // 0x16f3f34..0x16f5018: 1081 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 70 stack-frame save/restore/adjust; 242 basic blocks (19 unwind)
    }

    // vtable[9] @ 0x16f3e1c (280 bytes, 70 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_8(arg1, &local_18, ((int32_t)((((uint64_t)(((int32_t)(arg3))) < (uint64_t)(32)) ? ((int32_t)(arg3)) : 32))), arg4, arg5) /* EA::Text::FontServer::vfunc_8 */;
        x20 = (int64_t)((((uint64_t)(((int32_t)(arg3))) < (uint64_t)(32)) ? ((int32_t)(arg3)) : 32));
        x21 = (int64_t)(vcall_0_1);
        x23 = (int64_t)(&local_18);
        if (((int32_t)(x20)) != 0) {
            x24 = 0;
            loc_16f3e7c: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + (x24 << 3)));
            if (x0 != 0) {
                local_0 = (int64_t)(x0);
                x0->vfunc_3();
                sub_16e405c(arg2, x1, sp, /* sret_x8= */ &local_8);
                x0 = (int64_t)(local_0);
                if (x0 != 0) {
                    x0->vfunc_4();
                }
                ((RtObject*)(*(int64_t*)((char*)(x23) + (x24 << 3))))->vfunc_4();
                x24 = (int64_t)((x24 + 1));
                if ((uint64_t)(((int32_t)(x24))) < (uint64_t)(((int32_t)x20))) goto loc_16f3e7c;
            }
        }
        return x21;
        // 0x16f3e1c..0x16f3f34: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[10] @ 0x16f5cac (720 bytes, 180 instructions)
    // floats: [0.007812501972694008]
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_8 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_m18 = 0, local_m1c = 0, local_m20 = 0, local_m38 = 0, local_m80 = 0;
        sub_16d8e84((this + 54568));
        *(double*)(&local_m38) = 0.007812501972694008 /* rodata 0x1c5f720: f32x2={400.0f, 1.0f} */;
        *(float*)(&local_m20) = 1.0f;
        *(float*)(&local_m1c) = 1.0f;
        *(double*)(&local_m18) = simd_splat_imm(0xff000000ffffffff);
        local_m80 = 0;
        x19 = (int64_t)((this + 54568));
        x21 = (int64_t)(arg2);
        if (arg1 != 0) {
            auto vcall_1_1 = arg1->vfunc_12(&local_m80);
            if (((vcall_1_1) & 1) != 0) {
                sub_16f2190(&local_8, this->ptr_38);
                auto vcall_2_2 = arg1->vfunc_7();
                local_8 = (int64_t)(vcall_2_2);
                auto vcall_2_3 = arg1->vfunc_11();
                memcpy@plt(((char*)(&local_8) + 12), &local_m80, 116, /* sret_x8= */ &local_8);
                x0 = (int64_t)(local_8);
                if (x0 != 0) {
                    x0->vfunc_2();
                }
                arg1->vfunc_3();
                x0 = (int64_t)(local_a8);
                if (x0 == 0) goto loc_16f5dc0;
                local_a8 = (int64_t)(*(int64_t*)(x0));
                goto loc_16f5df4;
            }
        }
        x21 = 0;
        loc_16f5e44:
        *(uint16_t*)((char*)(this) + 54576) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(this) + 54576))) - 1)));
        if ((((int32_t)((((int32_t)(*(uint16_t*)((char*)(this) + 54576))) - 1))) & 0xffff) == 0) {
            *(int64_t*)((char*)(this) + 54584) = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_13_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_13_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_16f5ecc;
            loc_16f5e84: // loop header
            return (((int32_t)x21) & 1);
        }
        do {
            auto call_17_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_17_1)) != 0);
        goto loc_16f5e84;
        loc_16f5dc0:
        x0 = (int64_t)(local_b0);
        if (x0 != local_b8) {
            local_b0 = (int64_t)((x0 + local_c0));
        } else {
            auto vcall_9_1 = local_c8->vfunc_2(local_c0, 0, local_d0);
            x0 = (int64_t)(vcall_9_1);
        }
        loc_16f5df4:
        *(int64_t*)((char*)(x0) + 0x10) = arg1;
        *(int64_t*)(x0) = ((char*)(&local_8) + 136);
        *(int64_t*)((char*)(x0) + 0x8) = local_98;
        *(int64_t*)(local_98) = x0;
        local_98 = (int64_t)(x0);
        local_a0 = (int64_t)((local_a0 + 1));
        auto vcall_10_1 = this->vfunc_20(&local_8, arg2) /* EA::Text::FontServer::vfunc_20 */;
        sub_16f25fc(&local_8);
        x21 = (int64_t)(((int32_t)(vcall_10_1)));
        goto loc_16f5e44;
        loc_16f5ecc:
        sub_17051a0(x19);
        goto loc_16f5e84;
        // 0x16f5cac..0x16f5f7c: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // vtable[11] @ 0x16f5f7c (384 bytes, 96 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        sub_16d8e84((this + 54568));
        x8 = (int64_t)(this->ptr_308);
        x22 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(this->ptr_308);
        x25 = (int64_t)(*(int64_t*)(this->ptr_308));
        if (*(int64_t*)(x8) == 0) {
            x24 = (int64_t)(x8);
            do {
                int64_t prev_x24_2 = x24;
                x24 = (int64_t)((x24 + 0x8));
                x25 = (int64_t)(*(int64_t*)((prev_x24_2 + 0x8)));
            } while (*(int64_t*)(x24) == 0);
        }
        if (*(int64_t*)((char*)(x8) + (this->ptr_310 << 3)) != x25) {
            x8 = 0;
            x20 = 0;
            x26 = 116;
            do {
                x27 = (int64_t)((x25 + 0x68));
                x28 = (int64_t)(*(int64_t*)((x25 + 0x68)));
                if (*(int64_t*)(x27) != x27) {
                    do {
                        if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((int32_t)x22))) {
                            memcpy@plt((arg1 + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(((int32_t)x26)))), (x28 + 28), 116);
                            int64_t prev_x8_7 = x8;
                            x8 = (int64_t)(((int32_t)((((int32_t)x8) + 1))));
                            x19 = (int64_t)((((int32_t)prev_x8_7) + 1));
                        }
                        x20 = (int64_t)((((int32_t)x20) + 1));
                        x28 = (int64_t)(*(int64_t*)(x28));
                    } while (x28 != x27);
                }
                x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x7c0));
                if (x25 == 0) {
                    do {
                        int64_t prev_x24_10 = x24;
                        x24 = (int64_t)((x24 + 0x8));
                        x25 = (int64_t)(*(int64_t*)((prev_x24_10 + 0x8)));
                    } while (*(int64_t*)(x24) == 0);
                }
            } while (*(int64_t*)((char*)(this->ptr_308) + (this->ptr_310 << 3)) != x25);
            goto loc_16f605c;
        }
        x20 = 0;
        loc_16f605c:
        *(uint16_t*)((char*)(this) + 54576) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(this) + 54576))) - 1)));
        if ((((int32_t)((((int32_t)(*(uint16_t*)((char*)(this) + 54576))) - 1))) & 0xffff) == 0) {
            *(int64_t*)((char*)(this) + 54584) = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_16_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_16_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_16f60e4;
            loc_16f60a0: // loop header
            return ((int32_t)x20);
        }
        do {
            auto call_20_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_20_1)) != 0);
        goto loc_16f60a0;
        loc_16f60e4:
        sub_17051a0(x19);
        goto loc_16f60a0;
        // 0x16f5f7c..0x16f60fc: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // vtable[12] @ 0x16f60fc (1000 bytes, 250 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_44 = 0, local_48 = 0, local_50 = 0;
        sub_16d8e84((this + 54568));
        x8 = (int64_t)(this->ptr_308);
        x19 = (int64_t)((this + 54568));
        x25 = (int64_t)(this->ptr_308);
        x26 = (int64_t)(*(int64_t*)(this->ptr_308));
        if (*(int64_t*)(x8) == 0) {
            x25 = (int64_t)(x8);
            do {
                int64_t prev_x25_2 = x25;
                x25 = (int64_t)((x25 + 0x8));
                x26 = (int64_t)(*(int64_t*)((prev_x25_2 + 0x8)));
            } while (*(int64_t*)(x25) == 0);
        }
        if (*(int64_t*)((char*)(x8) + (this->ptr_310 << 3)) != x26) {
            local_30 = (int64_t)((this + 52704));
            x21 = 0;
            loc_16f6188: // loop header
            local_18 = (int64_t)((x26 + 0x68));
            x24 = (int64_t)(*(int64_t*)((x26 + 0x68)));
            if (x24 == (x26 + 0x68)) {
                loc_16f619c: // loop header
                x26 = (int64_t)(*(int64_t*)((char*)(x26) + 0x7c0));
                if (x26 == 0) goto loc_16f6374;
                goto loc_16f6380;
            }
            loc_16f61bc:
            x22 = (int64_t)(*(int64_t*)((x24 + 0x98)));
            x27 = (int64_t)((x24 + 0x98));
            if (x22 == x27) goto loc_16f61ac;
            local_38 = (int64_t)((x27 - 136));
            loc_16f61d4: // loop header
            auto vcall_11_1 = ((RtObject*)(*(int64_t*)((char*)(x22) + 0x10)))->vfunc_3();
            x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if (((int32_t)(vcall_11_1)) == 2) {
                x0 = (int64_t)(*(int64_t*)(local_30));
                if (x0 != 0) {
                    x0->vfunc_11(x23);
                }
                local_48 = (int64_t)(local_38);
                sub_16f9bec(local_28, x1, &local_48, /* sret_x8= */ &local_50);
                local_44 = (int64_t)(((int32_t)x21));
                x21 = (int64_t)((this + 0x8));
                x28 = (int64_t)(*(int64_t*)((this + 0x8)));
                if (*(int64_t*)(x21) == x21) {
                    goto loc_16f62e4;
                }
                loc_16f624c:
                sub_16e7dd4(&local_50, (x28 + 16));
                if (x23 != *(int64_t*)((char*)(x28) + 0x2d0)) goto loc_16f6240;
                *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x8))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x8)) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x8)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x8));
                x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x8));
                if ((uint64_t)(this->ptr_50) > (uint64_t)(x1)) goto loc_16f62c8;
                if ((uint64_t)(this->ptr_30) <= (uint64_t)(x1)) goto loc_16f62c8;
                *(int64_t*)(x1) = this->ptr_20;
                this->ptr_20 = x1;
                goto loc_16f62d8;
            }
            x23->vfunc_4();
            x22 = (int64_t)(*(int64_t*)(x22));
            if (x22 != x27) goto loc_16f61d4;
            goto loc_16f61ac;
        }
        x21 = 0;
        loc_16f639c:
        *(uint16_t*)((char*)(this) + 54576) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(this) + 54576))) - 1)));
        if ((((int32_t)((((int32_t)(*(uint16_t*)((char*)(this) + 54576))) - 1))) & 0xffff) == 0) {
            *(int64_t*)((char*)(this) + 54584) = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_38_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_38_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_16f6430;
            loc_16f63dc: // loop header
            return ((int32_t)x21);
        }
        do {
            auto call_42_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_42_1)) != 0);
        goto loc_16f63dc;
        loc_16f61ac: // loop header
        x24 = (int64_t)(*(int64_t*)(x24));
        if (x24 == local_18) goto loc_16f619c;
        goto loc_16f61bc;
        loc_16f6240: // loop header
        x28 = (int64_t)(*(int64_t*)(x28));
        if (x28 == x21) goto loc_16f62e4;
        goto loc_16f624c;
        loc_16f62c8:
        ((RtObject*)(this->ptr_40))->vfunc_4(x1, this->ptr_38);
        loc_16f62d8:
        this->ptr_18 = (this->ptr_18 - 1);
        loc_16f62e4:
        x23->vfunc_4();
        x23->vfunc_4();
        *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8)) + 0x8);
        *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8));
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8));
        x21 = (int64_t)(local_44);
        x22 = (int64_t)(*(int64_t*)(x22));
        if ((uint64_t)(*(int64_t*)((char*)(x24) + 0xe0)) <= (uint64_t)(x1)) {
            if ((uint64_t)(*(int64_t*)((char*)(x24) + 0xc0)) > (uint64_t)(x1)) {
                *(int64_t*)(x1) = *(int64_t*)((char*)(x24) + 0xb0);
                *(int64_t*)((char*)(x24) + 0xb0) = x1;
                goto loc_16f6358;
            }
        }
        ((RtObject*)(*(int64_t*)((char*)(x24) + 0xd0)))->vfunc_4(x1, *(int64_t*)((char*)(x24) + 0xc8));
        loc_16f6358:
        *(int64_t*)((char*)(x24) + 0xa8) = (*(int64_t*)((char*)(x24) + 0xa8) - 1);
        x21 = (int64_t)((((int32_t)x21) + 1));
        if (x22 != x27) goto loc_16f61d4;
        goto loc_16f61ac;
        loc_16f6374:
        do {
            int64_t prev_x25_32 = x25;
            x25 = (int64_t)((x25 + 0x8));
            x26 = (int64_t)(*(int64_t*)((prev_x25_32 + 0x8)));
        } while (*(int64_t*)(x25) == 0);
        loc_16f6380:
        if (*(int64_t*)((char*)(this->ptr_308) + (this->ptr_310 << 3)) != x26) goto loc_16f6188;
        goto loc_16f639c;
        loc_16f6430:
        sub_17051a0(x19);
        goto loc_16f63dc;
        // 0x16f60fc..0x16f64e4: 250 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 59 basic blocks (5 unwind)
    }

    // vtable[13] @ 0x16f64e4 (1208 bytes, 302 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_3f8 = 0, local_400 = 0, local_480 = 0, local_550 = 0, local_8 = 0;
        sub_16d8e84((this + 54568));
        arg1->vfunc_2();
        sub_16f2190(&local_400, this->ptr_38);
        local_400 = (int64_t)(local_8);
        local_8->vfunc_2();
        local_480 = 0;
        x19 = (int64_t)((this + 54568));
        x22 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x22)) != 1) {
            if (((int32_t)x22) != 4) {
                bool cond_2 = (((int32_t)x22) != 2);
                x22 = 0;
                if (cond_2) goto loc_16f6804;
                x22 = 0;
                x23 = 0;
                x24 = (int64_t)(((char*)(&local_400) + 12));
                x26 = 32;
                do {
                    local_480 = (int64_t)(((int32_t)x23));
                    sub_16eb73c(&local_10, 0);
                    EA_Text_Font_vfunc_3_0x16fbe50(&local_10);
                    EA_Text_OutlineFont_vfunc_2_0x16ebdf4(&local_10, this->ptr_38);
                    if (((int32_t)(this->i32_10)) != -1) {
                        EA_Text_OutlineFont_vfunc_9_0x16ec7dc(&local_10, 1);
                    }
                    if (((int32_t)(this->i32_14)) != -1) {
                        EA_Text_OutlineFont_vfunc_9_0x16ec7dc(&local_10, 2);
                    }
                    if (((int32_t)(this->i32_18)) != -1) {
                        EA_Text_OutlineFont_vfunc_9_0x16ec7dc(&local_10, 3);
                    }
                    if (((int32_t)(this->i32_1c)) != -1) {
                        EA_Text_OutlineFont_vfunc_9_0x16ec7dc(&local_10, 4);
                    }
                    if (((int32_t)(this->i32_20)) != -1) {
                        EA_Text_OutlineFont_vfunc_9_0x16ec7dc(&local_10, 5);
                    }
                    auto call_14_1 = sub_16ebeb8(this->ptr_38, local_8, 0, 0, ((int32_t)x23));
                    local_550 = (int64_t)(call_14_1);
                    x8 = (int64_t)(call_14_1);
                    if (x8 != 0) {
                        sub_16ebe28(&local_10, x8);
                        auto call_15_2 = EA_Text_OutlineFont_vfunc_26_0x16ec084(&local_10, local_8, ((int32_t)x23));
                        if (((call_15_2) & 1) != 0) {
                            auto call_16_1 = EA_Text_OutlineFont_vfunc_12_0x16ec874(&local_10, x24);
                            if (((call_16_1) & 1) != 0) {
                                auto vcall_17_1 = this->vfunc_20(&local_400, arg3) /* EA::Text::FontServer::vfunc_20 */;
                                x22 = (int64_t)((((int32_t)x22) + ((int32_t)((((int32_t)(vcall_17_1)) & 1)))));
                                if (((int32_t)x23) != 0) goto loc_16f66c0;
                                x26 = (int64_t)(*(int32_t*)((char*)(local_3f8) + 0x194));
                                goto loc_16f66c0;
                            }
                        }
                        x26 = 0;
                        loc_16f66c0:
                        sub_16eb6e4(local_550);
                        local_550 = 0;
                        goto loc_16f66d4;
                    }
                    x26 = 0;
                    loc_16f66d4:
                    EA_Text_OutlineFont_vfunc_0_0x16ebbb8(&local_10);
                    x23 = (int64_t)((((int32_t)x23) + 1));
                } while (((int32_t)(x23)) < ((int32_t)x26));
                goto loc_16f6804;
            }
            sub_17b0698(&local_10, 0);
            EA_Text_Font_vfunc_3_0x16fbe50(&local_10);
            EA_Text_PolygonFont_vfunc_2_0x17b0d38(&local_10, this->ptr_38);
            auto call_24_4 = EA_Text_PolygonFont_vfunc_26_0x17b0d80(&local_10, local_8);
            if (((call_24_4) & 1) == 0) goto loc_16f67e8;
            auto call_25_1 = EA_Text_PolygonFont_vfunc_12_0x17b1bd0(&local_10, ((char*)(&local_400) + 12), /* sret_x8= */ &local_400);
            if (((call_25_1) & 1) == 0) goto loc_16f67e8;
            auto vcall_26_1 = this->vfunc_20(&local_400, arg3) /* EA::Text::FontServer::vfunc_20 */;
            x22 = (int64_t)((((int32_t)(vcall_26_1)) & 1));
            goto loc_16f67ec;
        }
        sub_17b2ab0(&local_10, 0);
        EA_Text_Font_vfunc_3_0x16fbe50(&local_10);
        EA_Text_BmpFont_vfunc_2_0x17b3188(&local_10, this->ptr_38);
        if (((int32_t)(this->i32_24)) != -1) {
            EA_Text_BmpFont_vfunc_9_0x17b47d8(&local_10, 6);
        }
        if (((int32_t)(this->i32_28)) != -1) {
            EA_Text_BmpFont_vfunc_9_0x17b47d8(&local_10, 7);
        }
        auto call_31_1 = EA_Text_BmpFont_vfunc_26_0x17b3240(&local_10, &local_8, 1);
        if (((call_31_1) & 1) != 0) {
            auto call_32_1 = EA_Text_BmpFont_vfunc_12_0x17b31d0(&local_10, ((char*)(&local_400) + 12), /* sret_x8= */ &local_400);
            if (((call_32_1) & 1) != 0) {
                auto vcall_33_1 = this->vfunc_20(&local_400, arg3) /* EA::Text::FontServer::vfunc_20 */;
                x22 = (int64_t)((((int32_t)(vcall_33_1)) & 1));
                goto loc_16f67fc;
            }
        }
        x22 = 0;
        loc_16f67fc:
        EA_Text_BmpFont_vfunc_0_0x17b2e18(&local_10);
        loc_16f6804:
        local_8->vfunc_3();
        sub_16f25fc(&local_400);
        *(uint16_t*)((char*)(this) + 54576) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(this) + 54576))) - 1)));
        if ((((int32_t)((((int32_t)(*(uint16_t*)((char*)(this) + 54576))) - 1))) & 0xffff) == 0) {
            *(int64_t*)((char*)(this) + 54584) = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_40_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_40_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_16f68ac;
            loc_16f685c: // loop header
            return ((int32_t)x22);
        }
        do {
            auto call_44_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_44_1)) != 0);
        goto loc_16f685c;
        loc_16f67e8:
        x22 = 0;
        loc_16f67ec:
        EA_Text_PolygonFont_vfunc_0_0x17b09a8(&local_10);
        goto loc_16f6804;
        loc_16f68ac:
        sub_17051a0(x19);
        goto loc_16f685c;
        // 0x16f64e4..0x16f699c: 302 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 66 basic blocks (8 unwind)
    }

    // vtable[14] @ 0x16f699c (360 bytes, 90 instructions)
    // strings: [".","."]
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(arg1);
        if (((int32_t)(x21)) == 0) {
            auto call_1_1 = sub_1795bec(arg1, 0);
            auto call_1_2 = EA_StdC_Stricmp@plt(call_1_1, ".");
            x21 = (int64_t)(call_1_1);
            if (((int32_t)(call_1_2)) != 0) {
                auto call_2_1 = EA_StdC_Stricmp@plt(x21, ".");
                x21 = (int64_t)(((((int32_t)(call_2_1)) == 0) ? 4 : 2));
            } else {
                x21 = 1;
            }
        }
        auto vcall_4_1 = ((RtObject*)(this->ptr_38))->vfunc_2(232, 0, 0);
        sub_16cae04(vcall_4_1, arg1);
        *(int64_t*)((char*)(vcall_4_1) + 0xe0) = 0;
        *(int64_t*)(vcall_4_1) = &vtable_EA_IO_EATextFileStream;
        x8 = (int64_t)(&vtable_EA_IO_EATextFileStream);
        x22 = (int64_t)(vcall_4_1);
        if (x22 != 0) {
            x22->vfunc_4();
            *(int64_t*)((char*)(x22) + 0xe0) = this->ptr_38;
            auto vcall_5_2 = x22->vfunc_24(1, 6, 1, 0);
            x23 = 0;
            if (((vcall_5_2) & 1) != 0) {
                auto vcall_6_1 = this->vfunc_13(x22, ((int32_t)x21), arg3) /* EA::Text::FontServer::vfunc_13 */;
                x23 = (int64_t)(((int32_t)(vcall_6_1)));
            }
            x22->vfunc_3();
            goto loc_16f6ac4;
        }
        x23 = 0;
        loc_16f6ac4:
        return ((int32_t)x23);
        // 0x16f699c..0x16f6b04: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[15] @ 0x16f7478 (1460 bytes, 365 instructions)
    // strings: ["/system/fonts/","*"]
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_20 = 0, local_228 = 0, local_238 = 0, local_240 = 0, local_250 = 0, local_28 = 0, local_3d8 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_7d8 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_bd8 = 0;
        local_48 = (int64_t)(arg2);
        sub_16d8e84((this + 54568));
        x19 = (int64_t)((this + 54568));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(__tp_idr_el0());
        if (x21 != 0) {
            auto call_1_1 = EA_StdC_Strlen@plt(arg1);
            x24 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = EA_StdC_Strlcpy@plt(&local_bd8, "/system/fonts/", 0x200, 0xffffffffffffffff);
            x21 = (int64_t)(&local_bd8);
            x24 = (int64_t)(((int32_t)(call_2_1)));
        }
        x23 = (int64_t)((((int32_t)x24) - 1));
        if ((uint64_t)(((int32_t)(x23))) <= (uint64_t)(509)) {
            local_28 = 0;
            auto call_4_1 = sub_179fb80();
            local_60 = 0;
            local_68 = (int64_t)(call_4_1);
            local_50 = (int64_t)(&local_50);
            memset@plt(&local_7d8, 0, 0x400, /* sret_x8= */ &local_50);
            x8 = (int64_t)(local_48);
            if (x8 == 0) {
                local_48 = (int64_t)("*");
                x8 = (int64_t)("*");
            }
            local_68 = (int64_t)(this->ptr_38);
            x22 = (int64_t)(((char*)(&local_78) + 432));
            x24 = (int64_t)(((char*)(&local_78) + 48));
            x25 = (int64_t)(((char*)(&local_228) + 9));
            x26 = (int64_t)(((char*)(&local_78) + 9));
            loc_16f7578:
            auto call_8_1 = EA_StdC_SplitTokenDelimited@plt(x8, -1, 44, &local_7d8, 0x200, &local_48);
            if (((call_8_1) & 1) == 0) goto loc_16f7708;
            auto call_9_1 = sub_179fb80();
            local_240 = (int64_t)(call_9_1);
            sub_179fb80();
            sub_16c8d0c(&local_228, x21);
            sub_16c8d0c(&local_78, &local_7d8);
            sub_1792aa8(&local_28, local_228, &local_50, local_78, 2, 1, 0);
            x1 = (int64_t)(local_78);
            if (x1 != x26) {
                if (x1 != 0) {
                    if ((local_88 - x1) >= 5) {
                        if (local_a0 != x1) {
                            local_90->vfunc_4();
                        }
                    }
                }
            }
            x1 = (int64_t)(local_228);
            if (x1 == x25) goto loc_16f7574;
            if (x1 == 0) goto loc_16f7574;
            if ((local_238 - x1) < 5) goto loc_16f7574;
            if (local_250 == x1) goto loc_16f7574;
            local_240->vfunc_4();
            goto loc_16f7574;
        }
        x21 = 0;
        loc_16f7694: // loop header
        *(uint16_t*)((char*)(this) + 54576) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(this) + 54576))) - 1)));
        if ((((int32_t)((((int32_t)(*(uint16_t*)((char*)(this) + 54576))) - 1))) & 0xffff) == 0) {
            *(int64_t*)((char*)(this) + 54584) = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_22_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_22_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_16f7854;
            loc_16f76d4: // loop header
            return ((int32_t)x21);
        }
        do {
            auto call_42_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_42_1)) != 0);
        goto loc_16f76d4;
        loc_16f7574: // loop header
        x8 = (int64_t)(local_48);
        goto loc_16f7578;
        loc_16f7708:
        if (local_60 != 0) {
            EA_StdC_Strlcpy@plt(&local_3d8, x21, 0x200);
            x11 = (int64_t)(local_20);
            x22 = (int64_t)(&local_3d8);
            if (((int32_t)(*(uint16_t*)((char*)(x22) + (((uint64_t)(uint32_t)(((int32_t)x23))) << 1)))) != 47) {
                *(uint16_t*)((char*)(&local_3d8) + (((uint64_t)(uint32_t)(((int32_t)x11))) << 1)) = 47;
                x11 = (int64_t)(((int32_t)((((int32_t)x11) + 1))));
            }
            x25 = (int64_t)(&local_50);
            if (x24 != x25) {
                x21 = 0;
                x22 = (int64_t)((0x200 - ((int32_t)x11)));
                x23 = (int64_t)(((char*)(&local_3d8) + (((uint32_t)(((int32_t)x11))) << 1)));
                do {
                    EA_StdC_Strlcpy@plt(x23, *(int64_t*)((char*)(x24) + 0x18), x22, 0xffffffffffffffff);
                    auto vcall_31_2 = this->vfunc_14(&local_3d8, 0, 0) /* EA::Text::FontServer::vfunc_14 */;
                    x21 = (int64_t)((((int32_t)(vcall_31_2)) + ((int32_t)x21)));
                    x24 = (int64_t)(*(int64_t*)(x24));
                } while (x24 != x25);
                goto loc_16f77b8;
            }
        }
        x21 = 0;
        loc_16f77b8:
        x23 = (int64_t)(&local_50);
        if (x22 != x23) {
            do {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                x24 = (int64_t)(*(int64_t*)(x22));
                if (x1 != (x22 + 33)) {
                    if (x1 != 0) {
                        if ((*(int64_t*)((char*)(x22) + 0x28) - x1) >= 5) {
                            if (*(int64_t*)((char*)(x22) + 0x40) != x1) {
                                ((RtObject*)(*(int64_t*)((char*)(x22) + 0x30)))->vfunc_4();
                            }
                        }
                    }
                }
                local_68->vfunc_4(x22, 0x1e0);
                x22 = (int64_t)(x24);
            } while (x22 != x23);
        }
        goto loc_16f7694;
        loc_16f7854:
        sub_17051a0(x19);
        goto loc_16f76d4;
        // 0x16f7478..0x16f7a2c: 365 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 78 basic blocks (6 unwind)
    }

    // vtable[16] @ 0x16f7a2c (680 bytes, 170 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        sub_16d8e84((this + 54568));
        x8 = (int64_t)(this->ptr_308);
        x19 = (int64_t)((this + 54568));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)(this->ptr_308));
        x25 = (int64_t)(this->ptr_308);
        if (*(int64_t*)(x8) == 0) {
            x25 = (int64_t)(x8);
            do {
                x24 = (int64_t)(*(int64_t*)((x25 + 0x8)));
                x25 = (int64_t)((x25 + 0x8));
            } while (x24 == 0);
        }
        if (*(int64_t*)((char*)(x8) + (this->ptr_310 << 3)) != x24) {
            x21 = 0;
            x26 = (int64_t)((this + 52704));
            do {
                auto call_5_1 = EA_StdC_Stricmp@plt((x24 + 40), x22);
                if (((int32_t)(call_5_1)) != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(x24) + 0x7c0));
                    if (x27 != 0) goto loc_16f7b94;
                    do {
                        int64_t prev_x25_7 = x25;
                        x25 = (int64_t)((x25 + 0x8));
                        x27 = (int64_t)(*(int64_t*)((prev_x25_7 + 0x8)));
                    } while (*(int64_t*)(x25) == 0);
                    goto loc_16f7b94;
                }
                x22 = (int64_t)(((int32_t)x21));
                if (*(int64_t*)(x26) != 0) {
                    x27 = (int64_t)((x24 + 0x68));
                    x28 = (int64_t)(*(int64_t*)((x24 + 0x68)));
                    if (*(int64_t*)(x27) != x27) {
                        x23 = (int64_t)(x28);
                        do {
                            x21 = (int64_t)(*(int64_t*)((x28 + 0x98)));
                            x28 = (int64_t)((x28 + 0x98));
                            if (x21 == x28) {
                            } else {
                                loc_16f7b04:
                                ((RtObject*)(*(int64_t*)(x26)))->vfunc_11(*(int64_t*)((char*)(x21) + 0x10));
                                goto loc_16f7af8;
                            }
                            loc_16f7b1c:
                            int64_t prev_x23_16 = x23;
                            x23 = (int64_t)(*(int64_t*)(x23));
                            x28 = (int64_t)(*(int64_t*)(prev_x23_16));
                        } while (x23 != x27);
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x7c0));
                x21 = (int64_t)(((int32_t)x22));
                x27 = (int64_t)(*(int64_t*)((char*)(x24) + 0x7c0));
                x28 = (int64_t)(x25);
                if (x8 == 0) {
                    x28 = (int64_t)(x25);
                    do {
                        x27 = (int64_t)(*(int64_t*)((x28 + 0x8)));
                        x28 = (int64_t)((x28 + 0x8));
                    } while (x27 == 0);
                }
                x9 = (int64_t)(*(int64_t*)(x25));
                if (x9 != x24) {
                    do {
                        int64_t prev_x9_21 = x9;
                        x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x7c0));
                        x10 = (int64_t)(prev_x9_21);
                    } while (x10 != x24);
                    x25 = (int64_t)((x10 + 1984));
                }
                *(int64_t*)(x25) = x8;
                sub_16f8dbc(local_8, x24);
                this->ptr_318 = (this->ptr_318 - 1);
                x21 = (int64_t)((((int32_t)x21) + 1));
                x25 = (int64_t)(x28);
                loc_16f7b94:
                x24 = (int64_t)(x27);
            } while (*(int64_t*)((char*)(this->ptr_308) + (this->ptr_310 << 3)) != x24);
            goto loc_16f7bb4;
        }
        x21 = 0;
        loc_16f7bb4:
        *(uint16_t*)((char*)(this) + 54576) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(this) + 54576))) - 1)));
        if ((((int32_t)((((int32_t)(*(uint16_t*)((char*)(this) + 54576))) - 1))) & 0xffff) == 0) {
            *(int64_t*)((char*)(this) + 54584) = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_29_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_29_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_16f7c34;
            loc_16f7bf4: // loop header
            return ((int32_t)x21);
        }
        do {
            auto call_32_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_32_1)) != 0);
        goto loc_16f7bf4;
        loc_16f7af8: // loop header
        x21 = (int64_t)(*(int64_t*)(x21));
        if (x21 == x28) goto loc_16f7b1c;
        goto loc_16f7b04;
        loc_16f7c34:
        sub_17051a0(x19);
        goto loc_16f7bf4;
        // 0x16f7a2c..0x16f7cd4: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // vtable[17] @ 0x16f7ed4 (1892 bytes, 473 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0;
        local_18 = (int64_t)(arg2);
        sub_16d8e84((this + 54568));
        local_d8 = (int64_t)(*(int64_t*)((this + 54048)));
        x0 = (int64_t)(*(int64_t*)((this + 54048)));
        x8 = (int64_t)((arg1 - 2));
        x19 = (int64_t)((this + 54568));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)((this + 54048));
        x27 = (int64_t)((this + 54056));
        x28 = (int64_t)(&local_c0);
        do {
            x8 = (int64_t)((x8 + 0x2));
        } while (((int32_t)(*(uint16_t*)(x8))) != 0);
        x21 = (int64_t)((((int64_t)((x8 - arg1)) >> 1) + 1));
        x23 = (int64_t)((x8 - arg1));
        x26 = (int64_t)(((int64_t)((x8 - arg1)) >> 1));
        if ((uint64_t)(x21) >= (uint64_t)(2)) {
            x1 = (int64_t)((x21 << 1));
            if ((uint64_t)(x1) >= (uint64_t)(16)) {
                auto vcall_4_1 = x0->vfunc_2(x1, 0);
                local_c0 = (int64_t)(vcall_4_1);
                x0 = (int64_t)(vcall_4_1);
                x25 = (int64_t)(((char*)(&local_c0) + 9));
                if (x0 == x25) goto loc_16f843c;
                local_c8 = (int64_t)(x0);
                local_d0 = (int64_t)((x0 + (x21 << 1)));
                x20 = (int64_t)(x0);
                goto loc_16f7fc0;
            }
        }
        local_c0 = (int64_t)(((char*)(&local_c0) + 9));
        local_c8 = 0;
        *(uint16_t*)((char*)(x28) + 0x9) = 0;
        x0 = (int64_t)(((char*)(&local_c0) + 9));
        x20 = (int64_t)(((char*)(&local_c0) + 9));
        x25 = (int64_t)(((char*)(&local_c0) + 9));
        loc_16f7fc0: // loop header
        memmove@plt(x0, arg1, x23);
        x8 = (int64_t)((x20 + (x26 << 1)));
        x9 = (int64_t)(local_c0);
        if (x9 != x25) {
            local_c8 = (int64_t)(x8);
        } else {
            local_c8 = (int64_t)(((int32_t)(((uint64_t)((x8 - x25)) >> 1))));
            x8 = (int64_t)((x9 + (((uint8_t)(((int32_t)(((uint64_t)((x8 - x25)) >> 1))))) << 1)));
        }
        *(uint16_t*)(x8) = 0;
        auto v10_1 = ((local_c0 == ((char*)(&local_c0) + 9)) ? ((char*)(((char*)(&local_c0) + 9)) + (local_c8 << 1)) : local_c8);
        x8 = (int64_t)(local_c8);
        x22 = (int64_t)(local_c0);
        x26 = (int64_t)(((char*)(&local_c0) + 9));
        if ((uint64_t)(x22) < (uint64_t)(v10_1)) {
            do {
                x0 = (int64_t)(*(uint16_t*)(x22));
                if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(255)) {
                    auto call_12_1 = tolower@plt((((int32_t)x0) & 255));
                    x0 = (int64_t)(call_12_1);
                }
                *(uint16_t*)(x22) = ((int32_t)x0);
                x8 = (int64_t)(local_c8);
                x9 = (int64_t)(local_c0);
                x22 = (int64_t)((x22 + 0x2));
            } while ((uint64_t)(x22) < (uint64_t)(((x9 == x26) ? (x26 + (x8 << 1)) : x8)));
            x22 = (int64_t)(x9);
        }
        if ((uint64_t)(((int64_t)((((x22 == x26) ? (x22 + (((uint8_t)(((int32_t)x8))) << 1)) : x8) - x22)) >> 1)) <= (uint64_t)(31)) {
            local_b0 = (int64_t)(*(int64_t*)(x24));
            x0 = (int64_t)(*(int64_t*)(x24));
            x8 = (int64_t)((x25 - 2));
            do {
                x8 = (int64_t)((x8 + 0x2));
            } while (((int32_t)(*(uint16_t*)(x8))) != 0);
            x21 = (int64_t)((((int64_t)((x8 - x25)) >> 1) + 1));
            x22 = (int64_t)((x8 - x25));
            x23 = (int64_t)(((int64_t)((x8 - x25)) >> 1));
            if ((uint64_t)(x21) >= (uint64_t)(2)) {
                x1 = (int64_t)((x21 << 1));
                if ((uint64_t)(x1) >= (uint64_t)(16)) {
                    auto vcall_20_1 = x0->vfunc_2(x1, 0);
                    local_98 = (int64_t)(vcall_20_1);
                    x0 = (int64_t)(vcall_20_1);
                    x24 = (int64_t)(((char*)(&local_98) + 9));
                    if (x0 == x24) goto loc_16f8464;
                    local_a0 = (int64_t)(x0);
                    local_a8 = (int64_t)((x0 + (x21 << 1)));
                    x20 = (int64_t)(x0);
                    goto loc_16f8100;
                }
            }
            local_a0 = 0;
            x0 = (int64_t)(((char*)(&local_98) + 9));
            x20 = (int64_t)(((char*)(&local_98) + 9));
            x24 = (int64_t)(((char*)(&local_98) + 9));
            loc_16f8100: // loop header
            memmove@plt(x0, x25, x22);
            x8 = (int64_t)((x20 + (x23 << 1)));
            x9 = (int64_t)(local_98);
            if (x9 != x24) {
                local_a0 = (int64_t)(x8);
            } else {
                local_a0 = (int64_t)(((int32_t)(((uint64_t)((x8 - x24)) >> 1))));
                x8 = (int64_t)((x9 + (((uint8_t)(((int32_t)(((uint64_t)((x8 - x24)) >> 1))))) << 1)));
            }
            *(uint16_t*)(x8) = 0;
            x27 = (int64_t)(((char*)(&local_98) + 9));
            if ((uint64_t)(x21) < (uint64_t)(((x21 == x27) ? ((char*)(x27) + (local_a0 << 1)) : x8))) {
                do {
                    x0 = (int64_t)(*(uint16_t*)(x21));
                    if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(255)) {
                        auto call_28_1 = tolower@plt((((int32_t)x0) & 255));
                        x0 = (int64_t)(call_28_1);
                    }
                    *(uint16_t*)(x21) = ((int32_t)x0);
                    x8 = (int64_t)(local_a0);
                    x9 = (int64_t)(local_98);
                    x21 = (int64_t)((x21 + 0x2));
                } while ((uint64_t)(x21) < (uint64_t)(((x9 == x27) ? (x27 + (x8 << 1)) : x8)));
                x21 = (int64_t)(x9);
            }
            if ((uint64_t)(((int64_t)((((x21 == x27) ? (x21 + (((uint8_t)(((int32_t)x8))) << 1)) : x8) - x21)) >> 1)) <= (uint64_t)(31)) {
                x8 = (int64_t)(*(uint16_t*)(local_c0));
                x9 = 0x811c9dc5;
                x22 = 0x811c9dc5;
                x23 = (int64_t)(local_c0);
                x28 = 0x1000193;
                if (((int32_t)(x8)) != 0) {
                    x9 = (int64_t)((x23 + 2));
                    x10 = 0x811c9dc5;
                    do {
                        bool cond_34 = (((int32_t)(*(uint16_t*)(x9))) != 0);
                        int64_t prev_x8_34 = x8;
                        x8 = (int64_t)(*(uint16_t*)(x9));
                        x9 = (int64_t)((x9 + 0x2));
                        x10 = (int64_t)((((int32_t)((((int32_t)x10) * ((int32_t)x28)))) ^ ((int32_t)((((int32_t)prev_x8_34) & 0xffff)))));
                    } while (cond_34);
                    x9 = (int64_t)(((int32_t)x10));
                }
                auto v36_1 = (x9 - (((uint64_t)(x9) / (uint64_t)((*(int64_t*)((char*)(local_20) + 53984) & 0xffffffff))) * (*(int64_t*)((char*)(local_20) + 53984) & 0xffffffff)));
                local_18 = (int64_t)(*(int64_t*)((char*)(local_20) + 53984));
                local_8 = (int64_t)(*(int64_t*)((char*)(local_20) + 53976));
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(local_20) + 53976)) + (v36_1 << 3)));
                if (x25 != 0) {
                    x20 = (int64_t)((((x23 == x26) ? (x23 + (local_c8 << 1)) : local_c8) - x23));
                    x24 = (int64_t)((((x23 == x26) ? (x23 + (((uint8_t)(((int32_t)(local_c8)))) << 1)) : local_c8) - x23));
                    do {
                        auto v38_1 = ((*(int64_t*)(x25) == (x25 + 9)) ? (*(int64_t*)(x25) + (*(uint8_t*)((char*)(x25) + 0x8) << 1)) : *(int64_t*)((char*)(x25) + 0x8));
                        x1 = (int64_t)(*(int64_t*)(x25));
                        if (x20 == (v38_1 - x1)) {
                            auto call_39_1 = memcmp@plt(x23, x1, x24);
                            if (((int32_t)(call_39_1)) == 0) goto loc_16f844c;
                        }
                        x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x50));
                    } while (x25 != 0);
                }
                loc_16f8288: // loop header
                sub_16f8638(&local_48, &local_c0, &local_98);
                x0 = (int64_t)((local_20 + 53968));
                x8 = (int64_t)(*(uint16_t*)(local_48));
                x9 = (int64_t)(local_48);
                if (((int32_t)(x8)) != 0) {
                    x9 = (int64_t)((x9 + 2));
                    do {
                        bool cond_43 = (((int32_t)(*(uint16_t*)(x9))) != 0);
                        int64_t prev_x8_43 = x8;
                        x8 = (int64_t)(*(uint16_t*)(x9));
                        x9 = (int64_t)((x9 + 0x2));
                        x22 = (int64_t)((((int32_t)((((int32_t)x22) * ((int32_t)x28)))) ^ ((int32_t)((((int32_t)prev_x8_43) & 0xffff)))));
                    } while (cond_43);
                    x22 = (int64_t)(((int32_t)x22));
                }
                sub_16fa52c(x0, x1, &local_48, x22, 0, &local_48, 0, /* sret_x8= */ &local_30);
                x1 = (int64_t)(local_70);
                if (x1 != ((char*)(&local_48) + 49)) {
                    if (x1 != 0) {
                        if ((local_80 - x1) >= 3) {
                            local_88->vfunc_4();
                        }
                    }
                }
                x1 = (int64_t)(local_48);
                if (x1 != ((char*)(&x1) + 9)) {
                    if (x1 != 0) {
                        if ((local_58 - x1) >= 3) {
                            local_60->vfunc_4();
                        }
                    }
                }
            }
            loc_16f835c: // loop header
            if (x21 != x27) {
                if (x21 != 0) {
                    if ((local_a8 - x21) >= 3) {
                        local_b0->vfunc_4(x21);
                    }
                }
            }
            x22 = (int64_t)(local_c0);
        }
        if (x22 != x26) {
            if (x22 != 0) {
                if ((local_d0 - x22) >= 3) {
                    local_d8->vfunc_4(x22);
                }
            }
        }
        *(uint16_t*)((char*)(local_20) + 54576) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(local_20) + 54576))) - 1)));
        x10 = (int64_t)(local_20);
        if ((((int32_t)((((int32_t)(*(uint16_t*)((char*)(x10) + 54576))) - 1))) & 0xffff) == 0) {
            *(int64_t*)((char*)(x10) + 54584) = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_65_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_65_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_16f8490;
            loc_16f8404: // loop header
            return 0;
        }
        loc_16f8474: // loop header
        auto call_73_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        if (((int32_t)(call_73_1)) != 0) goto loc_16f8474;
        goto loc_16f8404;
        loc_16f843c:
        local_c8 = 0;
        int64_t prev_x0_69 = x0;
        x0 = (int64_t)(x25);
        x20 = (int64_t)(prev_x0_69);
        goto loc_16f7fc0;
        loc_16f844c:
        if (*(int64_t*)((char*)(local_8) + (local_18 << 3)) != x25) goto loc_16f835c;
        goto loc_16f8288;
        loc_16f8464:
        local_a0 = 0;
        int64_t prev_x0_72 = x0;
        x0 = (int64_t)(x24);
        x20 = (int64_t)(prev_x0_72);
        goto loc_16f8100;
        loc_16f8490:
        sub_17051a0(x19);
        goto loc_16f8404;
        // 0x16f7ed4..0x16f8638: 473 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 103 basic blocks (4 unwind)
    }

    // vtable[18] @ 0x16f6c60 (2072 bytes, 518 instructions)
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 4) {
                if (((int32_t)x8) != 2) goto loc_16f6e78;
                auto vcall_3_1 = ((RtObject*)(this->ptr_38))->vfunc_2(0x3f0, 0, 0);
                sub_16eb73c(vcall_3_1, this->ptr_38);
                x20 = (int64_t)(vcall_3_1);
                if (x20 == 0) goto loc_16f723c;
                x20->vfunc_3();
                sub_16ebe28(x20, *(int64_t*)((char*)(arg1) + 0x150));
                if (((int32_t)(this->i32_10)) != -1) {
                    x20->vfunc_9(1);
                }
                if (((int32_t)(this->i32_14)) != -1) {
                    x20->vfunc_9(2);
                }
                if (((int32_t)(this->i32_18)) != -1) {
                    x20->vfunc_9(3);
                }
                if (((int32_t)(this->i32_1c)) != -1) {
                    x20->vfunc_9(4);
                }
                if (((int32_t)(this->i32_20)) != -1) {
                    x20->vfunc_9(5);
                }
                auto vcall_14_1 = x20->vfunc_26(*(int64_t*)(arg1), *(uint8_t*)((char*)(arg1) + 0x80));
                if (((vcall_14_1) & 1) == 0) goto loc_16f7228;
                x20->vfunc_21(*(float*)((char*)(arg2) + 0x200), 0.0f, 0.0f);
                x20->vfunc_28(*(int32_t*)((char*)(arg2) + 0x214));
                x1 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x218));
                if (((int32_t)(x1)) == 0) goto loc_16f7128;
                x20->vfunc_29(x1, *(int32_t*)((char*)(arg2) + 0x270), *(int32_t*)((char*)(arg2) + 0x274), *(int32_t*)((char*)(arg2) + 0x278), *(float*)((char*)(arg2) + 0x21c), *(float*)((char*)(arg2) + 0x220));
                goto loc_16f7128;
            }
            auto vcall_17_1 = ((RtObject*)(this->ptr_38))->vfunc_2(520, 0, 0);
            sub_17b0698(vcall_17_1, this->ptr_38);
            x20 = (int64_t)(vcall_17_1);
            if (x20 == 0) goto loc_16f723c;
            x20->vfunc_3();
            auto vcall_18_2 = x20->vfunc_26(*(int64_t*)(arg1));
            if (((vcall_18_2) & 1) != 0) goto loc_16f7128;
            loc_16f6e78:
            x20 = 0;
            goto loc_16f723c;
        }
        auto vcall_20_1 = ((RtObject*)(this->ptr_38))->vfunc_2(616, 0, 0);
        sub_17b2ab0(vcall_20_1, this->ptr_38);
        x20 = (int64_t)(vcall_20_1);
        if (x20 != 0) {
            x20->vfunc_3();
            if (((int32_t)(this->i32_24)) != -1) {
                x20->vfunc_9(6);
            }
            if (((int32_t)(this->i32_28)) != -1) {
                x20->vfunc_9(7);
            }
            auto vcall_25_1 = x20->vfunc_27();
            if (vcall_25_1 == 0) {
                x20->vfunc_28(*(int64_t*)((char*)(this) + 52704));
            }
            auto vcall_27_1 = x20->vfunc_26(arg1, 1);
            if (((vcall_27_1) & 1) != 0) {
                auto call_28_1 = sub_16ba650();
                local_30 = (int64_t)(((char*)(&local_20) + 306));
                local_38 = (int64_t)(call_28_1);
                auto vcall_28_2 = x20->vfunc_30(0);
                auto vcall_28_3 = ((RtObject*)(*(int64_t*)(arg1)))->vfunc_4();
                x0 = (int64_t)(vcall_28_3);
                x23 = (int64_t)(vcall_28_2);
                if (x23 != 0) {
                    if (((int32_t)x0) == 0x34722300) {
                        auto call_30_1 = sub_17957f8(*(int64_t*)((char*)(x23) + 0x150), 0);
                        if (call_30_1 == *(int64_t*)((char*)(x23) + 0x150)) goto loc_16f7180;
                    }
                }
                loc_16f6fc0: // loop header
                local_14 = (int64_t)(((int32_t)x25));
                auto vcall_31_1 = x20->vfunc_29();
                x21 = (int64_t)(((char*)(&local_20) + 9));
                x23 = (int64_t)(((int32_t)(vcall_31_1)));
                if (((int32_t)(x23)) != 0) {
                    local_18 = (int64_t)(*(int64_t*)((char*)(&vtable_EA_IO_EATextFileStream) + 0x20));
                    x24 = 0;
                    do {
                        auto vcall_33_1 = x20->vfunc_30(((int32_t)x24));
                        x0 = (int64_t)(vcall_33_1);
                        if (x0 != 0) {
                            sub_16fa16c((x0 + 336), *(int64_t*)((char*)(x0) + 0x150), local_20, ((local_20 == x21) ? (local_20 + (local_28 << 1)) : local_28));
                            auto vcall_34_2 = ((RtObject*)(this->ptr_38))->vfunc_2(232, 0, 0);
                            sub_16cae04(vcall_34_2, *(int64_t*)((x0 + 336)));
                            *(int64_t*)((char*)(vcall_34_2) + 0xe0) = 0;
                            *(int64_t*)(vcall_34_2) = &vtable_EA_IO_EATextFileStream;
                            x25 = (int64_t)(vcall_34_2);
                            if (x25 != 0) {
                                ((auto(*)(...))(local_18))(x25);
                                *(int64_t*)((char*)(x25) + 0xe0) = this->ptr_38;
                                auto vcall_35_2 = x25->vfunc_24(1, 6, 1, 0);
                                if (((vcall_35_2) & 1) != 0) {
                                    x20->vfunc_33(x25, ((int32_t)x24));
                                }
                                x25->vfunc_3();
                            }
                        }
                        x24 = (int64_t)((((int32_t)x24) + 1));
                    } while ((uint64_t)(((int32_t)(x24))) < (uint64_t)(((int32_t)x23)));
                }
                x1 = (int64_t)(local_20);
                if (x1 != x21) {
                    if (x1 != 0) {
                        if ((local_30 - x1) >= 3) {
                            if (local_48 != x1) {
                                local_38->vfunc_4();
                            }
                        }
                    }
                }
                x25 = (int64_t)(local_14);
                loc_16f7128:
                x20->vfunc_3();
                if ((((int32_t)x25) & 1) != 0) {
                    x20->vfunc_3();
                    x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                    x21 = (int64_t)((arg1 + 136));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(arg1) + 0xa0) = *(int64_t*)(x0);
                    } else {
                        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                        if (x0 != *(int64_t*)((char*)(arg1) + 0xb0)) {
                            *(int64_t*)((char*)(arg1) + 0xa8) = (x0 + *(int64_t*)((char*)(arg1) + 0xb8));
                        } else {
                            auto vcall_54_1 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0xc0)))->vfunc_2(*(int64_t*)((char*)(arg1) + 0xb8), 0, *(int32_t*)((char*)(arg1) + 0xc8));
                            x0 = (int64_t)(vcall_54_1);
                        }
                    }
                    *(int64_t*)((char*)(x0) + 0x10) = x20;
                    *(int64_t*)(x0) = x21;
                    *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x90);
                    *(int64_t*)(*(int64_t*)((char*)(arg1) + 0x90)) = x0;
                    *(int64_t*)((char*)(arg1) + 0x90) = x0;
                    *(int64_t*)((char*)(arg1) + 0x98) = (*(int64_t*)((char*)(arg1) + 0x98) + 1);
                }
            }
            loc_16f7228:
            if (x20 != 0) {
                x20->vfunc_4();
            }
        }
        loc_16f723c:
        return x20;
        loc_16f7180:
        auto v50_1 = ((int64_t)((((local_20 == ((char*)(&local_20) + 9)) ? (local_20 + (local_28 << 1)) : local_28) - local_20)) >> 1);
        x1 = (int64_t)(local_20);
        x8 = (int64_t)(local_28);
        x9 = (int64_t)(local_28);
        x10 = (int64_t)(v50_1);
        x11 = (int64_t)((((local_20 == ((char*)(&local_20) + 9)) ? (local_20 + (local_28 << 1)) : local_28) - local_20));
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(((char*)(&local_20) + 9));
        if ((uint64_t)(x10) >= (uint64_t)(1025)) {
            auto v51_1 = ((x1 == x24) ? (x1 + (((uint8_t)(((int32_t)(((x1 == x24) ? ((int32_t)x9) : ((int32_t)x8)))))) << 1)) : x8);
            x9 = (int64_t)((x1 + 2048));
            x10 = (int64_t)(v51_1);
            if (x9 == x10) goto loc_16f72b0;
            *(uint16_t*)((char*)(x1) + 0x800) = ((int32_t)(*(uint16_t*)(x10)));
            if (x1 == x24) goto loc_16f7294;
            local_28 = (int64_t)((x8 - (x10 - x9)));
            goto loc_16f72b0;
        }
        if (x11 != 2048) {
            sub_16f9de8(&local_20, (0x400 - x10), 0);
            x1 = (int64_t)(local_20);
        }
        loc_16f72b0:
        x23->vfunc_21(x1, 0x400);
        auto call_63_2 = sub_17957f8(local_20, 0);
        auto v63_3 = (((int64_t)((call_63_2 - local_20)) >> 1) - ((int64_t)((((local_20 == x24) ? (local_20 + (local_28 << 1)) : local_28) - local_20)) >> 1));
        x0 = (int64_t)(call_63_2);
        x1 = (int64_t)(v63_3);
        x8 = (int64_t)(local_20);
        x9 = (int64_t)(local_28);
        x10 = (int64_t)(local_28);
        if ((uint64_t)((((int64_t)((call_63_2 - local_20)) >> 1) - ((int64_t)((((local_20 == x24) ? (local_20 + (local_28 << 1)) : local_28) - local_20)) >> 1))) < (uint64_t)(0)) {
            auto v64_1 = ((x8 == x24) ? (x8 + (((uint8_t)(((int32_t)(((x8 == x24) ? ((int32_t)x10) : ((int32_t)x9)))))) << 1)) : x9);
            x8 = (int64_t)(v64_1);
            if (x0 == x8) goto loc_16f6fc0;
            *(uint16_t*)(x0) = ((int32_t)(*(uint16_t*)(x8)));
            if (local_20 == x24) goto loc_16f7350;
            local_28 = (int64_t)((local_28 - (x8 - x0)));
            goto loc_16f6fc0;
        }
        if ((nzcv & 6u) != 2u) goto loc_16f6fc0;
        sub_16f9de8(&local_20, x1, 0);
        goto loc_16f6fc0;
        loc_16f7294:
        auto v62_1 = (((int32_t)((((int32_t)x1) + (((int32_t)x8) << 1)))) - ((int32_t)((((int32_t)((((int32_t)x10) - ((int32_t)x9)))) & 0x1fe))));
        local_28 = (int64_t)(((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v62_1)) - ((int32_t)x24))))) >> 1))));
        goto loc_16f72b0;
        loc_16f7350:
        auto v69_1 = (((int32_t)((((int32_t)x24) + (((int32_t)(local_28)) << 1)))) - ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x0)))) & 0x1fe))));
        local_28 = (int64_t)(((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v69_1)) - ((int32_t)x24))))) >> 1))));
        goto loc_16f6fc0;
        // 0x16f6c60..0x16f7478: 518 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 87 basic blocks (9 unwind)
    }

    // vtable[19] @ 0x16f5018 (348 bytes, 87 instructions)
    // floats: [20,0.25,20]
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x21 = (int64_t)(arg2);
        x22 = 1000;
        x23 = 0xffffffffffffffff;
        loc_16f5040: // loop header
        x8 = (int64_t)(*(uint16_t*)(x21));
        if (((int32_t)(x8)) != 0) {
            auto call_2_1 = EA_StdC_Stricmp@plt(arg1, x21);
            if (((int32_t)(call_2_1)) == 0) goto loc_16f5078;
            x21 = (int64_t)((x21 + 64));
            x22 = (int64_t)((((int32_t)x22) - 2));
            x23 = (int64_t)((x23 + 1));
            if ((uint64_t)(x23) < (uint64_t)(31)) goto loc_16f5040;
            x8 = 0;
        }
        x22 = 900;
        loc_16f507c:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x40), 0.0f); // 0x16f5080
        s0 = (float)(*(float*)((char*)(arg1) + 0x40));
        if (s0 == 0.0f) {
            x9 = (int64_t)((((int32_t)x22) - 10));
        } else {
            x9 = (int64_t)((((int32_t)x22) - ((int32_t)(((int32_t)((fabsf((*(float*)((char*)(arg2) + 0x200) - s0)) * 20.0f)))))));
        }
        x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x44));
        x11 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x204));
        if (((int32_t)(x10)) != ((int32_t)(x11))) {
            if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)x11) - 1))) | ((int32_t)((((int32_t)x10) - 1))))))) <= (uint64_t)(1)) {
                x9 = (int64_t)((((int32_t)x9) - 20));
            } else {
                x9 = (int64_t)((((int32_t)x9) - 1000));
            }
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x4c), *(float*)((char*)(arg2) + 0x2ac)); // 0x16f50fc
        auto v14_1 = (((int32_t)x9) - ((int32_t)(((int32_t)((fabsf((*(float*)((char*)(arg1) + 0x48) - *(float*)((char*)(arg2) + 0x208))) * 0.25f))))));
        x9 = (int64_t)(v14_1);
        s0 = (float)(*(float*)((char*)(arg1) + 0x4c));
        s1 = (float)(*(float*)((char*)(arg2) + 0x2ac));
        if (s0 != s1) {
            x9 = (int64_t)((((int32_t)x9) - ((int32_t)(((int32_t)(((fabsf((s0 - s1)) * 20.0f) + 20.0f)))))));
        }
        if ((((int32_t)x8) & 1) == 0) {
            auto v17_1 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) == ((int32_t)(*(int32_t*)((char*)(arg2) + 0x210)))) ? ((int32_t)x9) : ((int32_t)((((int32_t)x9) - 150))));
            x9 = (int64_t)(v17_1);
        }
        auto v18_1 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x54))) == ((int32_t)(*(int32_t*)((char*)(arg2) + 0x20c)))) ? ((int32_t)x9) : ((int32_t)((((int32_t)x9) - 50))));
        auto v18_2 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x58))) == ((int32_t)(*(int32_t*)((char*)(arg2) + 0x214)))) ? ((int32_t)(v18_1)) : ((int32_t)((((int32_t)(v18_1)) - 5))));
        return v18_2;
        loc_16f5078:
        x8 = 1;
        goto loc_16f507c;
        // 0x16f5018..0x16f5174: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x16f5174 (2696 bytes, 674 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_120 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_830 = 0, local_88 = 0, local_888 = 0, local_898 = 0, local_8a0 = 0, local_8a8 = 0, local_8b8 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b8 = 0, local_f0 = 0, local_m70 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0, local_m98 = 0;
        sub_16d8e84((this + 54568));
        sub_16f5bfc(&local_m98, (arg1 + 12));
        auto v0_3 = ((local_m98 == ((char*)(&local_m98) + 9)) ? (local_m98 + (*(uint8_t*)((char*)(&local_70) + 0xf60) << 1)) : local_m90);
        x8 = (int64_t)(local_m90);
        x19 = (int64_t)((this + 54568));
        x21 = (int64_t)(&local_70);
        x22 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(local_m98);
        x25 = (int64_t)(this);
        x27 = (int64_t)(((char*)(&local_m98) + 9));
        if ((uint64_t)(((int64_t)((v0_3 - x24)) >> 1)) <= (uint64_t)(31)) {
            if ((uint64_t)(x24) < (uint64_t)(((x24 == x27) ? (x27 + (((uint8_t)(((int32_t)x8))) << 1)) : x8))) {
                do {
                    x0 = (int64_t)(*(uint16_t*)(x24));
                    if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(255)) {
                        auto call_3_1 = tolower@plt((((int32_t)x0) & 255));
                        x0 = (int64_t)(call_3_1);
                    }
                    *(uint16_t*)(x24) = ((int32_t)x0);
                    x8 = (int64_t)(local_m98);
                    x24 = (int64_t)((x24 + 0x2));
                } while ((uint64_t)(x24) < (uint64_t)(((x8 == x27) ? (x27 + (*(uint8_t*)((char*)(x21) + 0xf60) << 1)) : local_m90)));
                x24 = (int64_t)(x8);
            }
            x8 = (int64_t)(*(uint16_t*)(x24));
            x9 = 0x811c9dc5;
            x23 = 0x1000193;
            x28 = 0x811c9dc5;
            if (((int32_t)(x8)) != 0) {
                x9 = (int64_t)((x24 + 2));
                x10 = 0x811c9dc5;
                do {
                    bool cond_8 = (((int32_t)(*(uint16_t*)(x9))) != 0);
                    int64_t prev_x8_8 = x8;
                    x8 = (int64_t)(*(uint16_t*)(x9));
                    x9 = (int64_t)((x9 + 0x2));
                    x10 = (int64_t)((((int32_t)((((int32_t)x10) * ((int32_t)x23)))) ^ ((int32_t)((((int32_t)prev_x8_8) & 0xffff)))));
                } while (cond_8);
                x9 = (int64_t)(((int32_t)x10));
            }
            auto v10_1 = *(int64_t*)((char*)(this->ptr_308) + ((x9 - (((uint64_t)(x9) / (uint64_t)(this->ptr_310)) * this->ptr_310)) << 3));
            x22 = (int64_t)(this->ptr_310);
            x25 = (int64_t)(this->ptr_308);
            x26 = (int64_t)(v10_1);
            if (x26 != 0) {
                x20 = (int64_t)((x24 - 2));
                do {
                    x8 = (int64_t)(x20);
                    do {
                        x8 = (int64_t)((x8 + 0x2));
                    } while (((int32_t)(*(uint16_t*)(x8))) != 0);
                    auto v14_1 = ((*(int64_t*)(x26) == (x26 + 9)) ? (*(int64_t*)(x26) + (*(uint8_t*)((char*)(x26) + 0x8) << 1)) : *(int64_t*)((char*)(x26) + 0x8));
                    x0 = (int64_t)(*(int64_t*)(x26));
                    if ((v14_1 - x0) == (x8 - x24)) {
                        auto call_15_1 = memcmp@plt(x0, x24);
                        if (((int32_t)(call_15_1)) == 0) goto loc_16f5774;
                    }
                    x26 = (int64_t)(*(int64_t*)((char*)(x26) + 0x7c0));
                } while (x26 != 0);
            }
            loc_16f5304: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x38));
            if (x0 == 0) {
                auto call_18_1 = sub_16eab88();
                x0 = (int64_t)(call_18_1);
            }
            *(__int128*)(&local_70) = 0.0;
            *(__int128*)(&local_80) = 0.0;
            local_90 = (int64_t)(x0);
            local_98 = 0;
            eastl_fixed_pool_base_init@plt(&local_70, ((char*)(&local_830) + 144), 1440, 360, 8, 0);
            *(int64_t*)((char*)(((char*)(&local_830) + 64)) + 0x8) = 0;
            *(int64_t*)((char*)(((char*)(&local_830) + 64)) + 0x10) = 0;
            *(int64_t*)(((char*)(&local_830) + 64)) = 0;
            local_8a8 = (int64_t)(local_90);
            local_8a0 = 0;
            local_898 = 0;
            local_888 = 0;
            eastl_fixed_pool_base_init@plt(((char*)(&local_830) + 88), ((char*)(&local_830) + 144), 1440, 360, 8, 0, /* sret_x8= */ &local_830);
            *(__int128*)((char*)(x21) + 0x7f0) = 0.0;
            *(__int128*)((char*)(x21) + 0x7e0) = 0.0;
            *(__int128*)((char*)(x21) + 0x7d0) = 0.0;
            *(__int128*)((char*)(x21) + 0x7c0) = 0.0;
            EA_StdC_Strlcpy@plt(&local_830, local_m98, 32);
            local_60 = (int64_t)(*(int64_t*)((char*)(x22) + 0x350));
            local_68 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x358))));
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x350));
            x8 = (int64_t)(((char*)(&local_830) - 2));
            x10 = (int64_t)((x22 + 768));
            x25 = (int64_t)(((char*)(&local_830) + 64));
            do {
                x8 = (int64_t)((x8 + 0x2));
            } while (((int32_t)(*(uint16_t*)(x8))) != 0);
            local_30 = (int64_t)(x10);
            x20 = (int64_t)((((int64_t)((x8 - &local_830)) >> 1) + 1));
            x24 = (int64_t)(((int64_t)((x8 - &local_830)) >> 1));
            x26 = (int64_t)((x8 - &local_830));
            if ((uint64_t)(x20) < (uint64_t)(2)) goto loc_16f5454;
            x1 = (int64_t)((x20 << 1));
            if ((uint64_t)(x1) < (uint64_t)(16)) goto loc_16f5454;
            auto vcall_23_1 = x0->vfunc_2(x1, 0);
            local_48 = (int64_t)(vcall_23_1);
            x0 = (int64_t)(vcall_23_1);
            x22 = (int64_t)(((char*)(&local_48) + 9));
            if (x0 == x22) goto loc_16f57f0;
            local_50 = (int64_t)(x0);
            local_58 = (int64_t)((x0 + (x20 << 1)));
            x20 = (int64_t)(x0);
            goto loc_16f5470;
        }
        x21 = 0;
        loc_16f5884:
        x1 = (int64_t)(local_m98);
        if (x1 != x27) {
            if (x1 != 0) {
                if ((local_m88 - x1) >= 3) {
                    if (local_m70 != x1) {
                        local_m80->vfunc_4();
                    }
                }
            }
        }
        *(uint16_t*)((char*)(x25) + 54576) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(x25) + 54576))) - 1)));
        if ((((int32_t)((((int32_t)(*(uint16_t*)((char*)(x25) + 54576))) - 1))) & 0xffff) == 0) {
            *(int64_t*)((char*)(x25) + 54584) = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_93_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_93_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_16f5954;
            loc_16f5900: // loop header
            return ((int32_t)x21);
        }
        do {
            auto call_97_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_97_1)) != 0);
        goto loc_16f5900;
        loc_16f5454:
        local_50 = 0;
        local_51 = 0;
        x0 = (int64_t)(((char*)(&local_48) + 9));
        x20 = (int64_t)(((char*)(&local_48) + 9));
        x22 = (int64_t)(((char*)(&local_48) + 9));
        loc_16f5470: // loop header
        memmove@plt(x0, &local_830, x26);
        x8 = (int64_t)((x20 + (x24 << 1)));
        x9 = (int64_t)(local_48);
        if (x9 != x22) {
            local_50 = (int64_t)(x8);
        } else {
            local_50 = (int64_t)(((int32_t)(((uint64_t)((x8 - x22)) >> 1))));
            x8 = (int64_t)((x9 + (((uint8_t)(((int32_t)(((uint64_t)((x8 - x22)) >> 1))))) << 1)));
        }
        *(uint16_t*)(x8) = 0;
        local_80 = (int64_t)(local_58);
        local_88 = (int64_t)(local_60);
        local_90 = (int64_t)(((int32_t)(local_68)));
        *(__int128*)(&local_70) = *(__int128*)(&local_48);
        x24 = (int64_t)(((char*)(&local_48) + 9));
        if (local_48 == x24) {
            local_70 = (int64_t)((&local_70 | 9));
        }
        local_50 = 0;
        local_51 = 0;
        *(__int128*)(&local_98) = *(__int128*)((char*)(x21) + 0x7c0);
        *(__int128*)(&local_a8) = *(__int128*)((char*)(x21) + 0x7d0);
        *(__int128*)(&local_b8) = *(__int128*)((char*)(x21) + 0x7e0);
        *(__int128*)((char*)(x21) + 0x58) = *(__int128*)((char*)(x21) + 0x7f0);
        sub_16f9430(((char*)(&local_70) + 104), x25);
        x1 = (int64_t)(local_48);
        if (x1 != x24) {
            if (x1 != 0) {
                if ((local_58 - x1) >= 3) {
                    local_60->vfunc_4();
                }
            }
        }
        x3 = 0x811c9dc5;
        x8 = (int64_t)(*(uint16_t*)(local_70));
        x9 = (int64_t)(local_70);
        if (((int32_t)(x8)) != 0) {
            x9 = (int64_t)((x9 + 2));
            x10 = 0x811c9dc5;
            do {
                bool cond_38 = (((int32_t)(*(uint16_t*)(x9))) != 0);
                int64_t prev_x8_38 = x8;
                x8 = (int64_t)(*(uint16_t*)(x9));
                x9 = (int64_t)((x9 + 0x2));
                x10 = (int64_t)((((int32_t)((((int32_t)x10) * ((int32_t)x23)))) ^ ((int32_t)((((int32_t)prev_x8_38) & 0xffff)))));
            } while (cond_38);
            x3 = (int64_t)(((int32_t)x10));
        }
        sub_16f9714(local_30, x1, &local_70, x3, 0, &local_70, 0, /* sret_x8= */ &local_48);
        x8 = (int64_t)(*(uint16_t*)(x24));
        if (((int32_t)(x8)) != 0) {
            x9 = (int64_t)((x24 + 2));
            loc_16f55bc: // loop header
            bool cond_42 = (((int32_t)(*(uint16_t*)(x9))) != 0);
            int64_t prev_x8_42 = x8;
            x8 = (int64_t)(*(uint16_t*)(x9));
            x9 = (int64_t)((x9 + 0x2));
            x28 = (int64_t)((((int32_t)((((int32_t)x28) * ((int32_t)x23)))) ^ ((int32_t)((((int32_t)prev_x8_42) & 0xffff)))));
            if (cond_42) goto loc_16f55bc;
            x28 = (int64_t)(((int32_t)x28));
        }
        auto v44_1 = (x28 - (((uint64_t)(x28) / (uint64_t)((*(int64_t*)((char*)(x22) + 0x310) & 0xffffffff))) * (*(int64_t*)((char*)(x22) + 0x310) & 0xffffffff)));
        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x310));
        int64_t prev_x22_44 = x22;
        x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x308));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(prev_x22_44) + 0x308)) + (v44_1 << 3)));
        if (*(int64_t*)((char*)(x22) + (v44_1 << 3)) != 0) {
            x20 = (int64_t)((((x24 == (&local_70 | 9)) ? (x24 + (local_78 << 1)) : local_78) - x24));
            x25 = (int64_t)((((x24 == (&local_70 | 9)) ? (x24 + (((uint8_t)(((int32_t)(local_78)))) << 1)) : local_78) - x24));
            loc_16f5620: // loop header
            auto v46_1 = ((*(int64_t*)(x26) == (x26 + 9)) ? (*(int64_t*)(x26) + (*(uint8_t*)((char*)(x26) + 0x8) << 1)) : *(int64_t*)((char*)(x26) + 0x8));
            x1 = (int64_t)(*(int64_t*)(x26));
            if (x20 == (v46_1 - x1)) {
                auto call_47_1 = memcmp@plt(x24, x1, x25);
                if (((int32_t)(call_47_1)) == 0) goto loc_16f5660;
            }
            x26 = (int64_t)(*(int64_t*)((char*)(x26) + 0x7c0));
            if (x26 != 0) goto loc_16f5620;
        }
        x26 = (int64_t)(*(int64_t*)((char*)(x22) + (x21 << 3)));
        loc_16f5660:
        x21 = (int64_t)(&local_70);
        x22 = (int64_t)(((char*)(&local_70) + 104));
        if (x25 != ((char*)(x21) + 104)) {
            loc_16f5674: // loop header
            sub_16f25fc((x25 + 0x10));
            x20 = (int64_t)(*(int64_t*)(x25));
            if ((uint64_t)(local_120) <= (uint64_t)(x25)) {
                if ((uint64_t)(local_100) > (uint64_t)(x25)) {
                    *(int64_t*)(x25) = local_f0;
                    goto loc_16f56bc;
                }
            }
            local_110->vfunc_4(x25, local_108);
            loc_16f56bc:
            x25 = (int64_t)(x20);
            if (x25 != x22) goto loc_16f5674;
        }
        if (x24 != (x21 | 9)) {
            if (x24 != 0) {
                if ((local_80 - x24) >= 3) {
                    local_88->vfunc_4(x24);
                }
            }
        }
        x21 = (int64_t)(((char*)(&local_830) + 64));
        if (x24 != x21) {
            loc_16f5718: // loop header
            sub_16f25fc((x24 + 0x10));
            x20 = (int64_t)(*(int64_t*)(x24));
            if ((uint64_t)(local_8b8) <= (uint64_t)(x24)) {
                if ((uint64_t)(local_898) > (uint64_t)(x24)) {
                    *(int64_t*)(x24) = local_888;
                    goto loc_16f5764;
                }
            }
            local_8a8->vfunc_4(x24, local_8a0);
            loc_16f5764:
            x24 = (int64_t)(x20);
            if (x24 != x21) goto loc_16f5718;
        }
        loc_16f5780:
        x20 = (int64_t)((x26 + 104));
        x21 = (int64_t)((x26 + 104));
        loc_16f5790: // loop header
        x20 = (int64_t)(*(int64_t*)(x20));
        if (x20 != x21) {
            auto call_71_1 = sub_16fbc34(x23, (x20 + 28));
            x0 = (int64_t)(call_71_1);
            x24 = (int64_t)((x20 + 28));
            if (x22 != 0) {
                if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) == 0) goto loc_16f57d8;
            }
            if ((((int32_t)x0) & 1) == 0) goto loc_16f5790;
            x21 = 0;
            goto loc_16f587c;
        }
        x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x80));
        if (x24 != 0) {
            *(int64_t*)((char*)(x26) + 0x80) = *(int64_t*)(x24);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x88));
            if (x24 != *(int64_t*)((char*)(x26) + 0x90)) {
                *(int64_t*)((char*)(x26) + 0x88) = (x24 + *(int64_t*)((char*)(x26) + 0x98));
            } else {
                auto vcall_81_1 = ((RtObject*)(*(int64_t*)((char*)(x26) + 0xa0)))->vfunc_2(*(int64_t*)((char*)(x26) + 0x98), 0, *(int32_t*)((char*)(x26) + 0xa8));
                x24 = (int64_t)(vcall_81_1);
            }
        }
        sub_16f22b0((x24 + 16), x25);
        *(int64_t*)(x24) = x21;
        *(int64_t*)((char*)(x24) + 0x8) = *(int64_t*)((char*)(x26) + 0x70);
        *(int64_t*)(*(int64_t*)((char*)(x26) + 0x70)) = x24;
        *(int64_t*)((char*)(x26) + 0x70) = x24;
        *(int64_t*)((char*)(x26) + 0x78) = (*(int64_t*)((char*)(x26) + 0x78) + 1);
        if (x22 != 0) {
            memcpy@plt(x22, x23, 116);
        }
        x21 = 1;
        loc_16f587c:
        goto loc_16f5884;
        loc_16f5774:
        if (*(int64_t*)((char*)(x25) + (x22 << 3)) == x26) goto loc_16f5304;
        goto loc_16f5780;
        loc_16f57d8:
        memcpy@plt(x22, x24, 116);
        x21 = 0;
        goto loc_16f587c;
        loc_16f57f0:
        local_50 = 0;
        int64_t prev_x0_78 = x0;
        x0 = (int64_t)(x22);
        x20 = (int64_t)(prev_x0_78);
        goto loc_16f5470;
        loc_16f5954:
        sub_17051a0(x19);
        goto loc_16f5900;
        // 0x16f5174..0x16f5bfc: 674 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 44 stack-frame save/restore/adjust; 146 basic blocks (10 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16c5b7c (544 bytes, 136 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c5b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        x2 = (int64_t)(arg2);
        if (arg1 != x2) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            x25 = (int64_t)((arg0 + 0x9));
            if (x8 != x25) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x20 = (int64_t)((x2 - arg1));
            } else {
                x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
                x10 = (int64_t)((((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9) - x8));
                x11 = (int64_t)((arg0 + 24));
                x20 = (int64_t)((x2 - arg1));
            }
            x10 = (int64_t)((x10 + x20));
            x11 = (int64_t)(((x11 - x8) - 1));
            if ((uint64_t)(x10) > (uint64_t)(x11)) {
                auto v5_1 = (((uint64_t)((((uint64_t)(x11) > (uint64_t)(8)) ? (x11 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x11) > (uint64_t)(8)) ? (x11 << 1) : 8));
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((v5_1 + 1), 0, *(int32_t*)((char*)(arg0) + 0x20));
                x1 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((v5_1 + 1));
                x23 = (int64_t)(vcall_5_2);
                if (x1 == x25) goto loc_16c5c54;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16c5c60;
            }
            x1 = (int64_t)((arg1 + 1));
            if (x8 != x25) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)(((arg0 + (((int32_t)x9) & 255)) + 9));
            }
            memmove@plt((x8 + 1), x1, (x2 - x1));
            if (*(int64_t*)(arg0) != x25) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
            }
            *(uint8_t*)((char*)(x8) + x20) = 0;
            x8 = (int64_t)(*(uint8_t*)(arg1));
            if (*(int64_t*)(arg0) != x25) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x9 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
            }
            *(uint8_t*)(x9) = ((int32_t)x8);
            if (*(int64_t*)(arg0) != x25) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + x20);
            } else {
                auto v27_1 = (((int32_t)((((int32_t)((((int32_t)(arg0)) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)))))) + ((int32_t)x20)))) + 9);
                x8 = (int64_t)((((int32_t)(v27_1)) - ((int32_t)x25)));
                loc_16c5d7c:
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)x8);
            }
        }
        loc_16c5d80:
        return arg0;
        loc_16c5c54:
        x8 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        loc_16c5c60:
        memmove@plt(x23, x1, (x8 - x1));
        memmove@plt((x23 + (x8 - x1)), arg1, x20);
        *(uint8_t*)(((x23 + (x8 - x1)) + x20)) = 0;
        int64_t prev_x1_10 = x1;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((x23 + (x8 - prev_x1_10)) + x20));
        if (x1 != x25) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 2) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x23;
        if (x23 != x25) {
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = (x23 + x22);
        } else {
            x8 = (int64_t)((((int32_t)x20) - ((int32_t)x25)));
            goto loc_16c5d7c;
        }
        goto loc_16c5d80;
        // 0x16c5b7c..0x16c5d9c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x16c5d9c (548 bytes, 137 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c5d9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        if (x20 != x2) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((arg0 + 0x9));
            if (x8 != x24) {
                x9 = (int64_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
                x10 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
            }
            x10 = (int64_t)(((int64_t)((x10 - x8)) >> 2));
            x21 = (int64_t)((x2 - arg1));
            x25 = (int64_t)(((int64_t)((x2 - arg1)) >> 2));
            if (x8 != x24) {
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x11 = (int64_t)((arg0 + 24));
            }
            x10 = (int64_t)((x10 + x25));
            x11 = (int64_t)((((int64_t)((x11 - x8)) >> 2) - 1));
            if ((uint64_t)(x10) > (uint64_t)(x11)) {
                auto v8_1 = (((uint64_t)((((uint64_t)(x11) > (uint64_t)(8)) ? (x11 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x11) > (uint64_t)(8)) ? (x11 << 1) : 8));
                auto vcall_8_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2(((v8_1 + 1) << 2), 0, *(int32_t*)((char*)(arg0) + 0x20));
                x1 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(vcall_8_2);
                x26 = (int64_t)((v8_1 + 1));
                if (x1 == x24) goto loc_16c5e88;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16c5e90;
            }
            x1 = (int64_t)((arg1 + 4));
            if (x8 != x24) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 2)));
            }
            memmove@plt((x8 + 4), x1, (x2 - x1));
            if (*(int64_t*)(arg0) != x24) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
            }
            *(int32_t*)((char*)(x8) + (x25 << 2)) = 0;
            x8 = (int64_t)(*(int32_t*)(arg1));
            if (*(int64_t*)(arg0) != x24) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x9 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
            }
            *(int32_t*)(x9) = ((int32_t)x8);
            if (*(int64_t*)(arg0) != x24) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x25 << 2));
            } else {
                auto v30_1 = (((int32_t)((((int32_t)x24) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) << 2)))) + (((int32_t)x25) << 2));
                x8 = (int64_t)((((int32_t)(v30_1)) - ((int32_t)x24)));
                loc_16c5f9c:
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)x8)) >> 2)));
            }
        }
        loc_16c5fa4:
        return arg0;
        loc_16c5e88:
        x8 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
        loc_16c5e90:
        memmove@plt(x22, x1, (x8 - x1));
        memmove@plt((x22 + (x8 - x1)), arg1, x21);
        *(int32_t*)(((x22 + (x8 - x1)) + (x25 << 2))) = 0;
        int64_t prev_x1_13 = x1;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((x22 + (x8 - prev_x1_13)) + (x25 << 2)));
        if (x1 != x24) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 5) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x22;
        if (x22 != x24) {
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x26 << 2));
        } else {
            x8 = (int64_t)((((int32_t)x20) - ((int32_t)x24)));
            goto loc_16c5f9c;
        }
        goto loc_16c5fa4;
        // 0x16c5d9c..0x16c5fc0: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x16c5fc0 (176 bytes, 44 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c5fc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0;
        auto call_0_1 = sub_179fb80(arg0);
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = (arg0 + 432);
        *(int64_t*)((char*)(arg0) + 0x18) = call_0_1;
        *(int64_t*)((char*)(arg0) + 0x28) = (arg0 + 0x30);
        *(int64_t*)(arg0) = (arg0 + 0x30);
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x30);
        x2 = (int64_t)((arg1 - 4));
        do {
            x2 = (int64_t)((x2 + 0x4));
        } while (((int32_t)(*(int32_t*)(x2))) != 0);
        auto call_2_1 = sub_16c5d9c(arg0, arg1);
        return call_2_1;
        // 0x16c5fc0..0x16c6070: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x16c78b8 (888 bytes, 222 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c78b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(((int32_t)(arg2)))) & 64))); // 0x16c78e8
        x19 = (int64_t)((((nzcv & 4u) != 0u) ? 47 : 92));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x24 = (int64_t)((128 & (~(((int32_t)(((int32_t)(arg2)))) << 1))));
        x25 = 92;
        x26 = (int64_t)((((int32_t)(((int32_t)(arg2)))) & 66));
        x27 = (int64_t)(EA_StdC_EASTDC_WLOWER_MAP);
        loc_16c7918: // loop header
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)(x23)))), (uint32_t)90U); // 0x16c7920
        x8 = (int64_t)(*(uint8_t*)(x23));
        x10 = (int64_t)((x23 + 0x1));
        if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)42U); // 0x16c7928
            if ((nzcv & 4u) == 0u) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)63U); // 0x16c7930
                if ((nzcv & 4u) == 0u) goto loc_16c7b00;
                nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)x20) & 1))); // 0x16c793c
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)(x21)))), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c7948
                x0 = 0;
                x8 = (int64_t)(*(uint8_t*)(x21));
                x9 = (int64_t)(((nzcv & 4u) != 0u));
                x11 = (int64_t)(((nzcv & 4u) == 0u));
                if (((int32_t)(x8)) == 0) {
                    loc_16c7c0c:
                    return x0;
                }
                if (((int32_t)((((int32_t)x9) | ((int32_t)x11)))) == 0) goto loc_16c7c0c;
                if ((((int32_t)x20) & (1ULL << 2)) == 0) goto loc_16c7910;
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)46U); // 0x16c7960
                if ((nzcv & 4u) == 0u) goto loc_16c7910;
                nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(x22)); // 0x16c7968
                if ((nzcv & 4u) != 0u) goto loc_16c7c08;
                if ((((int32_t)x20) & 1) == 0) goto loc_16c7910;
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x21) - 0x1)))), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c7978
                if ((nzcv & 4u) == 0u) goto loc_16c7910;
                goto loc_16c7c08;
            }
            do {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((x23 + 0x1))))), (uint32_t)42U); // 0x16c7988
                x8 = (int64_t)(*(uint8_t*)((x23 + 0x1)));
                x23 = (int64_t)((x23 + 0x1));
            } while ((nzcv & 4u) != 0u);
            x28 = (int64_t)(*(uint8_t*)(x21));
            if ((((int32_t)x20) & (1ULL << 2)) != 0) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x28)), (uint32_t)46U); // 0x16c7998
                if ((nzcv & 4u) != 0u) {
                    nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(x22)); // 0x16c79a0
                    if ((nzcv & 4u) != 0u) goto loc_16c7c08;
                    if ((((int32_t)x20) & 1) != 0) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x21) - 0x1)))), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c79b0
                        if ((nzcv & 4u) != 0u) goto loc_16c7c08;
                    }
                }
            }
            if (((int32_t)x8) == 0) goto loc_16c7ba0;
            if ((((int32_t)x20) & 1) == 0) goto loc_16c7bc8;
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c79c0
            if ((nzcv & 4u) == 0u) goto loc_16c7bc8;
            auto call_22_1 = EA_StdC_Strchr@plt(x21, ((int32_t)x19));
            x0 = (int64_t)(call_22_1);
            x21 = (int64_t)(call_22_1);
            if (x0 != 0) goto loc_16c7918;
            goto loc_16c7c0c;
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)91U); // 0x16c79e0
        if ((nzcv & 4u) == 0u) {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)92U); // 0x16c79e8
            if ((nzcv & 4u) == 0u) goto loc_16c7b2c;
            if (((int32_t)x26) == 0) goto loc_16c7b18;
            x8 = 92;
            goto loc_16c7b2c;
        }
        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)x20) & 1))); // 0x16c7a00
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)(x21)))), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c7a0c
        x0 = 0;
        x8 = (int64_t)(*(uint8_t*)(x21));
        x9 = (int64_t)(((nzcv & 4u) != 0u));
        x11 = (int64_t)(((nzcv & 4u) == 0u));
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)((((int32_t)x9) | ((int32_t)x11)))) != 0) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x23) + 0x1)))), (uint32_t)33U); // 0x16c7a24
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x23) + 0x1)))), (uint32_t)94U); // 0x16c7a2c
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)(((nzcv & 4u) != 0u))) | ((int32_t)(((nzcv & 4u) != 0u))))))), (uint32_t)0U); // 0x16c7a3c
                x9 = (int64_t)((((int32_t)(((nzcv & 4u) != 0u))) | ((int32_t)(((nzcv & 4u) != 0u)))));
                x12 = (int64_t)((((nzcv & 4u) == 0u) ? (x23 + 2) : x10));
                if ((((int32_t)x20) & (1ULL << 5)) != 0) {
                    x8 = (int64_t)(*(uint8_t*)((char*)(x27) + x8));
                }
                x10 = 0;
                loc_16c7a5c: // loop header
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)(x12)))), (uint32_t)92U); // 0x16c7a64
                x11 = (int64_t)(*(uint8_t*)(x12));
                x23 = (int64_t)((x12 + 0x1));
                if ((nzcv & 4u) == 0u) {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)93U); // 0x16c7a6c
                    if ((nzcv & 4u) != 0u) goto loc_16c7b08;
                    x12 = (int64_t)(x23);
                    if (((int32_t)x11) == 0) goto loc_16c7c08;
                    loc_16c7a7c: // loop header
                    if ((((int32_t)x20) & (1ULL << 5)) != 0) {
                        loc_16c7a80: // loop header
                        x11 = (int64_t)(*(uint8_t*)((char*)(x27) + ((uint64_t)(uint32_t)(((int32_t)x11)))));
                    }
                    loc_16c7a84: // loop header
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)(x12)))), (uint32_t)45U); // 0x16c7a88
                    if ((nzcv & 4u) == 0u) goto loc_16c7a54;
                    x13 = (int64_t)(*(uint8_t*)((char*)(x12) + 0x1));
                    if (((int32_t)(x13)) == 0) goto loc_16c7a54;
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x13)), (uint32_t)93U); // 0x16c7a98
                    if ((nzcv & 4u) != 0u) goto loc_16c7a54;
                    x14 = (int64_t)((x12 + 2));
                    if (((int32_t)x26) == 0) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x13)), (uint32_t)92U); // 0x16c7aa8
                        if ((nzcv & 4u) != 0u) {
                            x13 = (int64_t)(*(uint8_t*)((char*)(x12) + 0x2));
                            x14 = (int64_t)((x12 + 3));
                        }
                    }
                    if (((int32_t)x13) == 0) goto loc_16c7c08;
                    if ((((int32_t)x20) & (1ULL << 5)) != 0) {
                        x13 = (int64_t)(*(uint8_t*)((char*)(x27) + ((uint64_t)(uint32_t)(((int32_t)x13)))));
                    }
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((int32_t)x13))); // 0x16c7ac4
                    nzcv = (((nzcv & 6u) != 2u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)(((int32_t)x8))) : 0x2u; // 0x16c7ac8
                    x10 = (int64_t)((((nzcv & 6u) == 2u) ? ((int32_t)x10) : (0 + 1)));
                    x12 = (int64_t)(x14);
                    goto loc_16c7a5c;
                }
                if (((int32_t)x26) != 0) {
                    x11 = 92;
                    x12 = (int64_t)(x23);
                    if ((((int32_t)x20) & (1ULL << 5)) != 0) goto loc_16c7a80;
                    goto loc_16c7a84;
                }
                bool cond_52 = (((int32_t)(*(uint8_t*)((char*)(x12) + 0x1))) != 0);
                x11 = (int64_t)(*(uint8_t*)((char*)(x12) + 0x1));
                x12 = (int64_t)((x12 + 2));
                if (cond_52) goto loc_16c7a7c;
                loc_16c7c08:
                x0 = 0;
            }
        }
        goto loc_16c7c0c;
        loc_16c7910: // loop header
        x21 = (int64_t)((x21 + 1));
        x23 = (int64_t)(x10);
        goto loc_16c7918;
        loc_16c7a54: // loop header
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)(((int32_t)x8))); // 0x16c7a54
        x10 = (int64_t)((((nzcv & 4u) == 0u) ? ((int32_t)x10) : (0 + 1)));
        goto loc_16c7a5c;
        loc_16c7b00:
        if (((int32_t)x8) == 0) {
        } else {
            loc_16c7b2c:
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((int32_t)(*(uint8_t*)(x21))))); // 0x16c7b30
            x9 = (int64_t)(*(uint8_t*)(x21));
            if ((nzcv & 4u) != 0u) goto loc_16c7910;
            if ((((int32_t)x20) & (1ULL << 5)) != 0) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x27) + ((uint64_t)(uint32_t)(((int32_t)x8))))))), (uint32_t)(((int32_t)(*(uint8_t*)((char*)(x27) + x9))))); // 0x16c7b44
                if ((nzcv & 4u) != 0u) goto loc_16c7910;
            }
            if ((((int32_t)x20) & (1ULL << 4)) == 0) goto loc_16c7c08;
            if (((int32_t)x9) != 0) goto loc_16c7c08;
            nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(x22)); // 0x16c7b54
            if ((nzcv & 4u) == 0u) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c7b5c
                if ((nzcv & 4u) != 0u) goto loc_16c7c28;
            }
            nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)((x22 + 1))); // 0x16c7b68
            if ((nzcv & 4u) == 0u) goto loc_16c7c08;
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)(x22)))), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c7b74
            if ((nzcv & 4u) == 0u) goto loc_16c7c08;
            goto loc_16c7c28;
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)(x21)))), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c7b84
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)(x21)))), (uint32_t)0U); // 0x16c7b8c
        auto v69_1 = (((int32_t)((((int32_t)(((nzcv & 4u) != 0u))) & ((uint32_t)(((int32_t)x20)) >> 3)))) | ((int32_t)(((nzcv & 4u) != 0u))));
        x0 = (int64_t)(v69_1);
        goto loc_16c7c0c;
        loc_16c7b08:
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x10)), (uint32_t)(((int32_t)x9))); // 0x16c7b08
        if ((nzcv & 4u) == 0u) {
            x21 = (int64_t)((x21 + 1));
            goto loc_16c7918;
        }
        goto loc_16c7c08;
        loc_16c7b18:
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x23) + 0x1)))), (uint32_t)0U); // 0x16c7b20
        x8 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)x25) : ((int32_t)(*(uint8_t*)((char*)(x23) + 0x1)))));
        x10 = (int64_t)((((nzcv & 4u) != 0u) ? x10 : (x23 + 2)));
        goto loc_16c7b2c;
        loc_16c7ba0:
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x20) & 9)))), (uint32_t)1U); // 0x16c7ba8
        if ((nzcv & 4u) != 0u) {
            auto call_71_1 = EA_StdC_Strchr@plt(x21, ((int32_t)x19));
            nzcv = arm64_sub_nzcv64((uint64_t)(call_71_1), (uint64_t)0U); // 0x16c7bbc
            x0 = (int64_t)(((nzcv & 4u) != 0u));
            goto loc_16c7c0c;
        }
        loc_16c7c28:
        x0 = 1;
        goto loc_16c7c0c;
        loc_16c7bc8:
        if (((int32_t)x28) != 0) {
            x22 = (int64_t)((((int32_t)x24) | ((int32_t)((((int32_t)x20) & 0xfffffffb)))));
            do {
                auto call_74_1 = sub_16c78b8(x23, x21, ((int32_t)x22));
                if (((call_74_1) & 1) != 0) goto loc_16c7c28;
                if ((((int32_t)x20) & 1) != 0) {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x28) & 255)))), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c7bf0
                    if ((nzcv & 4u) != 0u) goto loc_16c7c08;
                }
                x0 = 0;
                int64_t prev_x21_77 = x21;
                x21 = (int64_t)((x21 + 0x1));
                x28 = (int64_t)(*(uint8_t*)((prev_x21_77 + 0x1)));
            } while (((int32_t)(*(uint8_t*)(x21))) != 0);
            goto loc_16c7c0c;
        }
        goto loc_16c7c08;
        // 0x16c78b8..0x16c7c30: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 82 basic blocks (0 unwind)
    }

    // helper @ 0x16c7fcc (956 bytes, 239 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c7fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(((int32_t)(arg2)))) & 64))); // 0x16c7ffc
        x19 = (int64_t)((((nzcv & 4u) != 0u) ? 47 : 92));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x24 = (int64_t)((128 & (~(((int32_t)(((int32_t)(arg2)))) << 1))));
        x25 = 92;
        x26 = (int64_t)((((int32_t)(((int32_t)(arg2)))) & 66));
        x27 = (int64_t)(EA_StdC_EASTDC_WLOWER_MAP);
        loc_16c802c: // loop header
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)(x23)))), (uint32_t)90U); // 0x16c8034
        x8 = (int64_t)(*(int32_t*)(x23));
        x10 = (int64_t)((x23 + 0x4));
        if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)42U); // 0x16c803c
            if ((nzcv & 4u) == 0u) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)63U); // 0x16c8044
                if ((nzcv & 4u) == 0u) goto loc_16c818c;
                nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)x20) & 1))); // 0x16c8050
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)(x21)))), (uint32_t)(((int32_t)x19))); // 0x16c805c
                x0 = 0;
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(((nzcv & 4u) != 0u));
                x11 = (int64_t)(((nzcv & 4u) == 0u));
                if (((int32_t)(x8)) == 0) {
                    loc_16c8364:
                    return x0;
                }
                if (((int32_t)((((int32_t)x9) | ((int32_t)x11)))) == 0) goto loc_16c8364;
                if ((((int32_t)x20) & (1ULL << 2)) == 0) goto loc_16c8024;
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)46U); // 0x16c8074
                if ((nzcv & 4u) == 0u) goto loc_16c8024;
                nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(x22)); // 0x16c807c
                if ((nzcv & 4u) != 0u) goto loc_16c8360;
                if ((((int32_t)x20) & 1) == 0) goto loc_16c8024;
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) - 0x4)))), (uint32_t)(((int32_t)x19))); // 0x16c808c
                if ((nzcv & 4u) == 0u) goto loc_16c8024;
                goto loc_16c8360;
            }
            do {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((x23 + 0x4))))), (uint32_t)42U); // 0x16c809c
                x8 = (int64_t)(*(int32_t*)((x23 + 0x4)));
                x23 = (int64_t)((x23 + 0x4));
            } while ((nzcv & 4u) != 0u);
            x28 = (int64_t)(*(int32_t*)(x21));
            if ((((int32_t)x20) & (1ULL << 2)) != 0) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x28)), (uint32_t)46U); // 0x16c80ac
                if ((nzcv & 4u) != 0u) {
                    nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(x22)); // 0x16c80b4
                    if ((nzcv & 4u) != 0u) goto loc_16c8360;
                    if ((((int32_t)x20) & 1) != 0) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) - 0x4)))), (uint32_t)(((int32_t)x19))); // 0x16c80c4
                        if ((nzcv & 4u) != 0u) goto loc_16c8360;
                    }
                }
            }
            if (((int32_t)x8) == 0) goto loc_16c82fc;
            if ((((int32_t)x20) & 1) == 0) goto loc_16c8324;
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((int32_t)x19))); // 0x16c80d4
            if ((nzcv & 4u) == 0u) goto loc_16c8324;
            auto call_22_1 = EA_StdC_Strchr@plt(x21, ((int32_t)x19));
            x0 = (int64_t)(call_22_1);
            x21 = (int64_t)(call_22_1);
            if (x0 != 0) goto loc_16c802c;
            goto loc_16c8364;
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)91U); // 0x16c80f4
        if ((nzcv & 4u) == 0u) {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)92U); // 0x16c80fc
            if ((nzcv & 4u) == 0u) goto loc_16c8268;
            if (((int32_t)x26) == 0) goto loc_16c8254;
            x8 = 92;
            goto loc_16c8268;
        }
        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)x20) & 1))); // 0x16c8114
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)(x21)))), (uint32_t)(((int32_t)x19))); // 0x16c8120
        x0 = 0;
        x8 = (int64_t)(*(int32_t*)(x21));
        x9 = (int64_t)(((nzcv & 4u) != 0u));
        x11 = (int64_t)(((nzcv & 4u) == 0u));
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)((((int32_t)x9) | ((int32_t)x11)))) != 0) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x4)))), (uint32_t)33U); // 0x16c8138
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x4)))), (uint32_t)94U); // 0x16c8140
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)(((nzcv & 4u) != 0u))) | ((int32_t)(((nzcv & 4u) != 0u))))))), (uint32_t)0U); // 0x16c8150
                x9 = (int64_t)((((int32_t)(((nzcv & 4u) != 0u))) | ((int32_t)(((nzcv & 4u) != 0u)))));
                x12 = (int64_t)((((nzcv & 4u) == 0u) ? (x23 + 8) : x10));
                if ((((int32_t)x20) & (1ULL << 5)) != 0) {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)255U); // 0x16c815c
                    if ((nzcv & 6u) != 2u) {
                        x8 = (int64_t)(*(uint8_t*)((char*)(x27) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) & 0xffff)))))));
                    }
                }
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)(x12)))), (uint32_t)93U); // 0x16c8174
                x11 = (int64_t)(*(int32_t*)(x12));
                x23 = (int64_t)((x12 + 0x4));
                if ((nzcv & 4u) != 0u) {
                    nzcv = arm64_sub_nzcv32((uint32_t)(0), (uint32_t)(((int32_t)x9))); // 0x16c8180
                    if ((nzcv & 4u) == 0u) goto loc_16c824c;
                    goto loc_16c8360;
                }
                x10 = 0;
                loc_16c81e0: // loop header
                if (((int32_t)x26) == 0) {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)92U); // 0x16c81e4
                    if ((nzcv & 4u) != 0u) {
                        x11 = (int64_t)(*(int32_t*)(x23));
                        x23 = (int64_t)((x12 + 8));
                    }
                }
                if (((int32_t)x11) != 0) {
                    if ((((int32_t)x20) & (1ULL << 5)) != 0) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)255U); // 0x16c81fc
                        if ((nzcv & 6u) != 2u) {
                            x11 = (int64_t)(*(uint8_t*)((char*)(x27) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x11) & 0xffff)))))));
                        }
                    }
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)(x23)))), (uint32_t)45U); // 0x16c8210
                    x14 = (int64_t)(*(int32_t*)(x23));
                    if ((nzcv & 4u) != 0u) {
                        x13 = (int64_t)(*(int32_t*)((char*)(x23) + 0x4));
                        if (((int32_t)(x13)) != 0) {
                            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x13)), (uint32_t)93U); // 0x16c8220
                            if ((nzcv & 4u) == 0u) goto loc_16c819c;
                        }
                    }
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)(((int32_t)x8))); // 0x16c8228
                    x10 = (int64_t)((((nzcv & 4u) == 0u) ? ((int32_t)x10) : (0 + 1)));
                    x12 = (int64_t)(x23);
                    loc_16c8234:
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x14)), (uint32_t)93U); // 0x16c8234
                    x11 = (int64_t)(((int32_t)x14));
                    x23 = (int64_t)((x12 + 4));
                    if ((nzcv & 4u) == 0u) goto loc_16c81e0;
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x10)), (uint32_t)(((int32_t)x9))); // 0x16c8244
                    if ((nzcv & 4u) == 0u) {
                        loc_16c824c:
                        x21 = (int64_t)((x21 + 4));
                        goto loc_16c802c;
                    }
                }
                loc_16c8360:
                x0 = 0;
            }
        }
        goto loc_16c8364;
        loc_16c8024: // loop header
        x21 = (int64_t)((x21 + 4));
        x23 = (int64_t)(x10);
        goto loc_16c802c;
        loc_16c818c:
        if (((int32_t)x8) == 0) {
        } else {
            loc_16c8268:
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((int32_t)(*(int32_t*)(x21))))); // 0x16c826c
            x9 = (int64_t)(*(int32_t*)(x21));
            if ((nzcv & 4u) != 0u) goto loc_16c8024;
            if ((((int32_t)x20) & (1ULL << 5)) != 0) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)255U); // 0x16c8278
                x11 = (int64_t)(((int32_t)x8));
                if ((nzcv & 6u) != 2u) {
                    x11 = (int64_t)(*(uint8_t*)((char*)(x27) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) & 0xffff)))))));
                }
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x9)), (uint32_t)255U); // 0x16c828c
                x12 = (int64_t)(((int32_t)x9));
                if ((nzcv & 6u) != 2u) {
                    x12 = (int64_t)(*(uint8_t*)((char*)(x27) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x9) & 0xffff)))))));
                }
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)(((int32_t)x12))); // 0x16c82a0
                if ((nzcv & 4u) != 0u) goto loc_16c8024;
            }
            if ((((int32_t)x20) & (1ULL << 4)) == 0) goto loc_16c8360;
            if (((int32_t)x9) != 0) goto loc_16c8360;
            nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(x22)); // 0x16c82b0
            if ((nzcv & 4u) == 0u) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((int32_t)x19))); // 0x16c82b8
                if ((nzcv & 4u) != 0u) goto loc_16c8380;
            }
            nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)((x22 + 4))); // 0x16c82c4
            if ((nzcv & 4u) == 0u) goto loc_16c8360;
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)(x22)))), (uint32_t)(((int32_t)x19))); // 0x16c82d0
            if ((nzcv & 4u) == 0u) goto loc_16c8360;
            goto loc_16c8380;
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)(x21)))), (uint32_t)(((int32_t)x19))); // 0x16c82e0
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)(x21)))), (uint32_t)0U); // 0x16c82e8
        auto v76_1 = (((int32_t)((((int32_t)(((nzcv & 4u) != 0u))) & ((uint32_t)(((int32_t)x20)) >> 3)))) | ((int32_t)(((nzcv & 4u) != 0u))));
        x0 = (int64_t)(v76_1);
        goto loc_16c8364;
        loc_16c819c: // loop header
        x12 = (int64_t)((x23 + 8));
        if (((int32_t)x26) == 0) {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x13)), (uint32_t)92U); // 0x16c81a4
            if ((nzcv & 4u) != 0u) {
                x13 = (int64_t)(*(int32_t*)((char*)(x23) + 0x8));
                if (((int32_t)(x13)) == 0) goto loc_16c8360;
                x12 = (int64_t)((x23 + 12));
            }
        }
        if ((((int32_t)x20) & (1ULL << 5)) != 0) {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x13)), (uint32_t)255U); // 0x16c81bc
            if ((nzcv & 6u) != 2u) {
                x13 = (int64_t)(*(uint8_t*)((char*)(x27) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x13) & 0xffff)))))));
            }
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((int32_t)x13))); // 0x16c81d0
        nzcv = (((nzcv & 6u) != 2u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)(((int32_t)x8))) : 0x2u; // 0x16c81d4
        x10 = (int64_t)((((nzcv & 6u) == 2u) ? ((int32_t)x10) : (0 + 1)));
        x14 = (int64_t)(*(int32_t*)(x12));
        goto loc_16c8234;
        loc_16c8254:
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x4)))), (uint32_t)0U); // 0x16c825c
        x8 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)x25) : ((int32_t)(*(int32_t*)((char*)(x23) + 0x4)))));
        x10 = (int64_t)((((nzcv & 4u) != 0u) ? x10 : (x23 + 8)));
        goto loc_16c8268;
        loc_16c82fc:
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x20) & 9)))), (uint32_t)1U); // 0x16c8304
        if ((nzcv & 4u) != 0u) {
            auto call_78_1 = EA_StdC_Strchr@plt(x21, ((int32_t)x19));
            nzcv = arm64_sub_nzcv64((uint64_t)(call_78_1), (uint64_t)0U); // 0x16c8318
            x0 = (int64_t)(((nzcv & 4u) != 0u));
            goto loc_16c8364;
        }
        loc_16c8380:
        x0 = 1;
        goto loc_16c8364;
        loc_16c8324:
        if (((int32_t)x28) != 0) {
            x22 = (int64_t)((((int32_t)x24) | ((int32_t)((((int32_t)x20) & 0xfffffffb)))));
            do {
                auto call_81_1 = sub_16c7fcc(x23, x21, ((int32_t)x22));
                if (((call_81_1) & 1) != 0) goto loc_16c8380;
                if ((((int32_t)x20) & 1) != 0) {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x28)), (uint32_t)(((int32_t)x19))); // 0x16c8348
                    if ((nzcv & 4u) != 0u) goto loc_16c8360;
                }
                x0 = 0;
                int64_t prev_x21_84 = x21;
                x21 = (int64_t)((x21 + 0x4));
                x28 = (int64_t)(*(int32_t*)((prev_x21_84 + 0x4)));
            } while (((int32_t)(*(int32_t*)(x21))) != 0);
            goto loc_16c8364;
        }
        goto loc_16c8360;
        // 0x16c7fcc..0x16c8388: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 89 basic blocks (0 unwind)
    }

    // helper @ 0x16c8388 (236 bytes, 59 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c8388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        auto call_0_1 = EA_StdC_Strlcpy@plt(0, arg1, 0, 0xffffffffffffffff);
        auto v0_2 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? ((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)((arg0 + 9));
        x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x11 = (int64_t)((v0_2 - *(int64_t*)(arg0)));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        if ((uint64_t)((v0_2 - x0)) > (uint64_t)(x21)) {
            auto v1_1 = ((x0 == x8) ? ((arg0 + ((uint8_t)(((int32_t)(((x0 == x8) ? ((int32_t)x9) : ((int32_t)x10))))))) + 9) : x10);
            x9 = (int64_t)((x0 + x21));
            x10 = (int64_t)(v1_1);
            x11 = (int64_t)(((x0 + x21) - v1_1));
            if ((x9 - x10) == 0) goto loc_16c8458;
            *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x10)));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 == x8) goto loc_16c8438;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + x11);
            goto loc_16c8458;
        }
        if ((nzcv & 2u) == 0u) {
            sub_16c93d4(arg0, (x21 - x11), 0);
            x0 = (int64_t)(*(int64_t*)(arg0));
        }
        loc_16c8458:
        return EA_StdC_Strlcpy@plt(x0, arg1, (((int32_t)x21) + 1), 0xffffffffffffffff);
        loc_16c8438:
        auto v6_1 = (((int32_t)((((int32_t)(arg0)) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)))))) + ((int32_t)((((int32_t)x9) - ((int32_t)x10)))));
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)((((int32_t)(v6_1)) + 9))) - ((int32_t)x8))));
        x0 = (int64_t)(x8);
        goto loc_16c8458;
        // 0x16c8388..0x16c8474: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16c8750 (248 bytes, 62 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c8750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        auto call_0_1 = EA_StdC_Strlcpy@plt(0, arg1, 0, 0xffffffffffffffff);
        auto v0_2 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? (*(int64_t*)(arg0) + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)((arg0 + 9));
        x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x11 = (int64_t)(((int64_t)((v0_2 - *(int64_t*)(arg0))) >> 1));
        x21 = (int64_t)(((int32_t)(((int32_t)(call_0_1)))));
        if ((uint64_t)(((int64_t)((v0_2 - x0)) >> 1)) > (uint64_t)(x21)) {
            auto v1_1 = ((x0 == x8) ? (x0 + (((uint8_t)(((int32_t)(((x0 == x8) ? ((int32_t)x9) : ((int32_t)x10)))))) << 1)) : x10);
            x9 = (int64_t)((x0 + (x21 << 1)));
            x10 = (int64_t)(v1_1);
            if (x9 == x10) goto loc_16c882c;
            *(uint16_t*)(x9) = ((int32_t)(*(uint16_t*)(x10)));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 == x8) goto loc_16c8808;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - (x10 - x9));
            goto loc_16c882c;
        }
        if ((nzcv & 2u) == 0u) {
            sub_16c96f0(arg0, (x21 - x11), 0);
            x0 = (int64_t)(*(int64_t*)(arg0));
        }
        loc_16c882c:
        return EA_StdC_Strlcpy@plt(x0, arg1, (((int32_t)x21) + 1), 0xffffffffffffffff);
        loc_16c8808:
        auto v6_1 = (((int32_t)((((int32_t)x8) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) << 1)))) - ((int32_t)((((int32_t)((((int32_t)x10) - ((int32_t)x9)))) & 0x1fe))));
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v6_1)) - ((int32_t)x8))))) >> 1)));
        x0 = (int64_t)(x8);
        goto loc_16c882c;
        // 0x16c8750..0x16c8848: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16c8940 (236 bytes, 59 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c8940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        auto call_0_1 = EA_StdC_Strlcpy@plt(0, arg1, 0, 0xffffffffffffffff);
        auto v0_2 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? ((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)((arg0 + 9));
        x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x11 = (int64_t)((v0_2 - *(int64_t*)(arg0)));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        if ((uint64_t)((v0_2 - x0)) > (uint64_t)(x21)) {
            auto v1_1 = ((x0 == x8) ? ((arg0 + ((uint8_t)(((int32_t)(((x0 == x8) ? ((int32_t)x9) : ((int32_t)x10))))))) + 9) : x10);
            x9 = (int64_t)((x0 + x21));
            x10 = (int64_t)(v1_1);
            x11 = (int64_t)(((x0 + x21) - v1_1));
            if ((x9 - x10) == 0) goto loc_16c8a10;
            *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x10)));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 == x8) goto loc_16c89f0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + x11);
            goto loc_16c8a10;
        }
        if ((nzcv & 2u) == 0u) {
            sub_16c93d4(arg0, (x21 - x11), 0);
            x0 = (int64_t)(*(int64_t*)(arg0));
        }
        loc_16c8a10:
        return EA_StdC_Strlcpy@plt(x0, arg1, (((int32_t)x21) + 1), 0xffffffffffffffff);
        loc_16c89f0:
        auto v6_1 = (((int32_t)((((int32_t)(arg0)) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)))))) + ((int32_t)((((int32_t)x9) - ((int32_t)x10)))));
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)((((int32_t)(v6_1)) + 9))) - ((int32_t)x8))));
        x0 = (int64_t)(x8);
        goto loc_16c8a10;
        // 0x16c8940..0x16c8a2c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16c8b24 (240 bytes, 60 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c8b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        auto call_0_1 = EA_StdC_Strlcpy@plt(0, arg1, 0);
        auto v0_2 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? (*(int64_t*)(arg0) + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(*(int64_t*)(arg0));
        x1 = (int64_t)(((call_0_1 & 0xffffffff) - ((int64_t)((v0_2 - *(int64_t*)(arg0))) >> 2)));
        x8 = (int64_t)((arg0 + 9));
        x9 = (int64_t)((call_0_1 & 0xffffffff));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(call_0_1);
        if ((uint64_t)(((call_0_1 & 0xffffffff) - ((int64_t)((v0_2 - *(int64_t*)(arg0))) >> 2))) < (uint64_t)(0)) {
            auto v1_1 = ((x0 == x8) ? (x0 + (((uint8_t)(((int32_t)(((x0 == x8) ? ((int32_t)x11) : ((int32_t)x10)))))) << 2)) : x10);
            x9 = (int64_t)((x0 + (x9 << 2)));
            x10 = (int64_t)(v1_1);
            if (x9 == x10) {
                loc_16c8bf8:
                auto call_7_1 = EA_StdC_Strlcpy@plt(x0, arg1, (((int32_t)x20) + 1));
                return call_7_1;
            }
            *(int32_t*)(x9) = ((int32_t)(*(int32_t*)(x10)));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 == x8) goto loc_16c8bd4;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - (x10 - x9));
            goto loc_16c8bf8;
        }
        if ((nzcv & 6u) == 2u) {
            sub_16c9a74(arg0, x1, 0);
            x0 = (int64_t)(*(int64_t*)(arg0));
        }
        goto loc_16c8bf8;
        loc_16c8bd4:
        auto v6_1 = (((int32_t)((((int32_t)x8) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) << 2)))) - ((int32_t)((((int32_t)((((int32_t)x10) - ((int32_t)x9)))) & 0x3fc))));
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v6_1)) - ((int32_t)x8))))) >> 2)));
        x0 = (int64_t)(x8);
        goto loc_16c8bf8;
        // 0x16c8b24..0x16c8c14: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16c8d0c (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c8d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        auto call_0_1 = EA_StdC_Strlcpy@plt(0, arg1, 0, 0xffffffffffffffff);
        auto v0_2 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? (*(int64_t*)(arg0) + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)((arg0 + 9));
        x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x11 = (int64_t)(((int64_t)((v0_2 - *(int64_t*)(arg0))) >> 2));
        x21 = (int64_t)(((int32_t)(((int32_t)(call_0_1)))));
        if ((uint64_t)(((int64_t)((v0_2 - x0)) >> 2)) > (uint64_t)(x21)) {
            auto v1_1 = ((x0 == x8) ? (x0 + (((uint8_t)(((int32_t)(((x0 == x8) ? ((int32_t)x9) : ((int32_t)x10)))))) << 2)) : x10);
            x9 = (int64_t)((x0 + (x21 << 2)));
            x10 = (int64_t)(v1_1);
            if (x9 == x10) goto loc_16c8de8;
            *(int32_t*)(x9) = ((int32_t)(*(int32_t*)(x10)));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 == x8) goto loc_16c8dc4;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - (x10 - x9));
            goto loc_16c8de8;
        }
        if ((nzcv & 2u) == 0u) {
            sub_16c9050(arg0, (x21 - x11), 0);
            x0 = (int64_t)(*(int64_t*)(arg0));
        }
        loc_16c8de8:
        return EA_StdC_Strlcpy@plt(x0, arg1, (((int32_t)x21) + 1), 0xffffffffffffffff);
        loc_16c8dc4:
        auto v6_1 = (((int32_t)((((int32_t)x8) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) << 2)))) - ((int32_t)((((int32_t)((((int32_t)x10) - ((int32_t)x9)))) & 0x3fc))));
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v6_1)) - ((int32_t)x8))))) >> 2)));
        x0 = (int64_t)(x8);
        goto loc_16c8de8;
        // 0x16c8d0c..0x16c8e04: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16c8f70 (60 bytes, 15 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c8f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)(*(int32_t*)(x1)))) {
            x9 = (int64_t)((x1 + 4));
            x10 = (int64_t)((x0 + 4));
            do {
                if (((int32_t)x8) == 0) {
                    return 1;
                }
                bool cond_3 = (((int32_t)(*(int32_t*)(x10))) == ((int32_t)(*(int32_t*)(x9))));
                x8 = (int64_t)(*(int32_t*)(x10));
                x9 = (int64_t)((x9 + 0x4));
                x10 = (int64_t)((x10 + 0x4));
            } while (cond_3);
        }
        return 0;
        // 0x16c8f70..0x16c8fac: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16c9050 (460 bytes, 115 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c9050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x9));
        if (x8 != x22) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 2));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
        }
        bool cond_3 = ((uint64_t)((x11 + arg1)) <= (uint64_t)((((int64_t)((x10 - x12)) >> 2) - 1)));
        int64_t prev_x10_3 = x10;
        x10 = (int64_t)((x11 + arg1));
        x12 = (int64_t)((((int64_t)((prev_x10_3 - x12)) >> 2) - 1));
        if (!cond_3) {
            auto v4_1 = (((uint64_t)((((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8));
            x10 = (int64_t)(v4_1);
            if (x8 != arg0) {
                auto v5_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 2)) > (uint64_t)(x10)) ? ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 2) : x10);
                x1 = (int64_t)(v5_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x1 = (int64_t)((((uint64_t)(x10) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : x10));
                x9 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 2)));
                x11 = (int64_t)((arg0 + 24));
            }
            if ((uint64_t)(x1) >= (uint64_t)(((int64_t)((x11 - x9)) >> 2))) {
                sub_16c921c(arg0);
            }
        }
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != arg0) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x10 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
            }
            if ((arg1 - 1) >= 1) {
                auto v14_1 = (((((uint64_t)((x10 + (arg1 << 2))) > (uint64_t)((x10 + 8))) ? (x10 + (arg1 << 2)) : (x10 + 8)) + (~x10)) - 4);
                x8 = (int64_t)((x10 + (arg1 << 2)));
                x9 = (int64_t)((x10 + 4));
                x11 = (int64_t)((((uint64_t)(v14_1) >> 2) + 1));
                if ((uint64_t)(x11) >= (uint64_t)(8)) {
                    x9 = (int64_t)((x9 + ((x11 & 0x7ffffffffffffff8) << 2)));
                    x10 = (int64_t)((x10 + 20));
                    x12 = (int64_t)((x11 & 0x7ffffffffffffff8));
                    x13 = (int64_t)((x11 & 0x7ffffffffffffff8));
                    d0 = (double)(simd_splat_gpr(((int32_t)x21)));
                    do {
                        *(__int128*)((char*)(x10) - 0x10) = d0;
                        *(__int128*)(x10) = d0;
                        x10 = (int64_t)((x10 + 32));
                        x13 = (int64_t)((x13 - 8));
                    } while (x13 != 0);
                    if (x11 == x12) goto loc_16c91ac;
                }
                do {
                    *(int32_t*)(x9) = ((int32_t)x21);
                    x9 = (int64_t)((x9 + 0x4));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
                loc_16c91ac:
                x8 = (int64_t)(*(int64_t*)(arg0));
            }
            if (x8 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
            }
            *(int32_t*)(x8) = ((int32_t)x21);
            if (*(int64_t*)(arg0) != arg0) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 2));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 2)));
            } else {
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)) + (arg1 << 2)) - arg0)) >> 2)));
                auto v25_1 = (arg0 + (((uint8_t)(((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)) + (arg1 << 2)) - arg0)) >> 2))))) << 2));
                x8 = (int64_t)(v25_1);
            }
            *(int32_t*)(x8) = 0;
        }
        return arg0;
        // 0x16c9050..0x16c921c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16c921c (440 bytes, 110 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c921c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((arg0 + 0x9));
        if (*(int64_t*)(x0) != (x0 + 0x9)) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
        }
        x9 = (int64_t)(((int64_t)((x9 - x8)) >> 2));
        if (x1 != -1) {
            if ((uint64_t)(x9) <= (uint64_t)(x1)) goto loc_16c9284;
            x9 = (int64_t)((x8 + (x1 << 2)));
            if (x8 == arg0) goto loc_16c9294;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            goto loc_16c928c;
        }
        x1 = (int64_t)(x9);
        loc_16c9284:
        if (x8 != arg0) {
            loc_16c928c:
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            loc_16c92a0:
            x9 = (int64_t)((arg0 + 24));
        }
        if (x1 != (((int64_t)((x9 - x8)) >> 2) - 1)) {
            if (x1 != 0) {
                auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2(((x1 + 1) << 2), 0, *(int32_t*)((char*)(arg0) + 0x20));
                int64_t prev_x1_14 = x1;
                x1 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)(vcall_14_1);
                x23 = (int64_t)((prev_x1_14 + 1));
                if (x1 == arg0) goto loc_16c9340;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16c9348;
            }
            if (x8 != arg0) {
                if (x8 != 0) {
                    if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) >= 5) {
                        if (*(int64_t*)((char*)(arg0) + 0x28) != x8) {
                            auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x8);
                            x0 = (int64_t)(vcall_20_1);
                        }
                    }
                }
            }
            *(int64_t*)(arg0) = arg0;
            *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            *(int32_t*)((char*)(arg0) + 0x9) = 0;
        }
        loc_16c93c0:
        return x0;
        loc_16c9294:
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)x9) - ((int32_t)(arg0)))))) >> 2)));
        goto loc_16c92a0;
        loc_16c9340:
        x8 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
        loc_16c9348:
        auto call_23_1 = memmove@plt(x20, x1, (x8 - x1));
        *(int32_t*)((x20 + (x8 - x1))) = 0;
        x0 = (int64_t)(call_23_1);
        int64_t prev_x1_23 = x1;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((x20 + (x8 - prev_x1_23)));
        if (x1 != arg0) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 5) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        auto vcall_27_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                        x0 = (int64_t)(vcall_27_1);
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x20;
        if (x20 != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = (x20 + (x23 << 2));
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)x21) - ((int32_t)(arg0)))))) >> 2)));
        }
        goto loc_16c93c0;
        // 0x16c921c..0x16c93d4: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x16c93d4 (376 bytes, 94 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c93d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x9));
        if (x8 != x22) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        }
        bool cond_3 = ((uint64_t)((x11 + arg1)) <= (uint64_t)(((x10 - x12) - 1)));
        int64_t prev_x10_3 = x10;
        x10 = (int64_t)((x11 + arg1));
        x12 = (int64_t)(((prev_x10_3 - x12) - 1));
        if (!cond_3) {
            auto v4_1 = (((uint64_t)((((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8));
            x10 = (int64_t)(v4_1);
            if (x8 != arg0) {
                auto v5_1 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) > (uint64_t)(x10)) ? (*(int64_t*)((char*)(arg0) + 0x8) - x8) : x10);
                x1 = (int64_t)(v5_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x1 = (int64_t)((((uint64_t)(x10) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : x10));
                x9 = (int64_t)(((arg0 + (((int32_t)x9) & 255)) + 9));
                x11 = (int64_t)((arg0 + 24));
            }
            if ((uint64_t)(x1) >= (uint64_t)((x11 - x9))) {
                sub_16c954c(arg0);
            }
        }
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != arg0) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((arg1 - 1) != 0) {
                    loc_16c94b4: // loop header
                    memset@plt((x9 + 1), ((int32_t)x21));
                    x8 = (int64_t)(*(int64_t*)(arg0));
                }
                loc_16c94c4: // loop header
                if (x8 == arg0) goto loc_16c94ec;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16c94f8;
            }
            x9 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
            if ((arg1 - 1) != 0) goto loc_16c94b4;
            goto loc_16c94c4;
        }
        loc_16c9538:
        return arg0;
        loc_16c94ec:
        x8 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        loc_16c94f8:
        *(uint8_t*)(x8) = ((int32_t)x21);
        if (*(int64_t*)(arg0) != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + arg1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + arg1));
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) + arg1) - arg0)));
            auto v20_1 = ((arg0 + 9) + ((uint8_t)(((int32_t)(((((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) + arg1) - arg0))))));
            x8 = (int64_t)(v20_1);
        }
        *(uint8_t*)(x8) = 0;
        goto loc_16c9538;
        // 0x16c93d4..0x16c954c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x16c954c (420 bytes, 105 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c954c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((arg0 + 0x9));
        if (*(int64_t*)(x0) != (x0 + 0x9)) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        }
        x9 = (int64_t)((x9 - x8));
        if (x1 != -1) {
            if ((uint64_t)(x9) <= (uint64_t)(x1)) goto loc_16c95b4;
            if (x8 == arg0) goto loc_16c95c4;
            *(int64_t*)((char*)(arg0) + 0x8) = (x8 + x1);
            goto loc_16c95bc;
        }
        x1 = (int64_t)(x9);
        loc_16c95b4:
        if (x8 != arg0) {
            loc_16c95bc:
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            loc_16c95c8:
            x9 = (int64_t)((arg0 + 24));
        }
        if (x1 != ((~x8) + x9)) {
            if (x1 != 0) {
                auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((x1 + 1), 0, *(int32_t*)((char*)(arg0) + 0x20));
                int64_t prev_x1_14 = x1;
                x1 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)((prev_x1_14 + 1));
                x21 = (int64_t)(vcall_14_1);
                if (x1 == arg0) goto loc_16c9660;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16c966c;
            }
            if (x8 != arg0) {
                if (x8 != 0) {
                    if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) >= 2) {
                        if (*(int64_t*)((char*)(arg0) + 0x28) != x8) {
                            auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x8);
                            x0 = (int64_t)(vcall_20_1);
                        }
                    }
                }
            }
            *(int64_t*)(arg0) = arg0;
            *(uint16_t*)((char*)(arg0) + 0x8) = 0;
        }
        loc_16c96dc:
        return x0;
        loc_16c95c4:
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)x1);
        goto loc_16c95c8;
        loc_16c9660:
        x8 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        loc_16c966c:
        auto call_23_1 = memmove@plt(x21, x1, (x8 - x1));
        *(uint8_t*)((x21 + (x8 - x1))) = 0;
        x0 = (int64_t)(call_23_1);
        int64_t prev_x1_23 = x1;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((x8 - prev_x1_23));
        x24 = (int64_t)((x21 + (x8 - prev_x1_23)));
        if (x1 != arg0) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 2) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        auto vcall_27_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                        x0 = (int64_t)(vcall_27_1);
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x21;
        if (x21 != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 + x20);
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)x22);
        }
        goto loc_16c96dc;
        // 0x16c954c..0x16c96f0: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x16c96f0 (460 bytes, 115 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c96f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x9));
        if (x8 != x22) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        }
        bool cond_3 = ((uint64_t)((x11 + arg1)) <= (uint64_t)((((int64_t)((x10 - x12)) >> 1) - 1)));
        int64_t prev_x10_3 = x10;
        x10 = (int64_t)((x11 + arg1));
        x12 = (int64_t)((((int64_t)((prev_x10_3 - x12)) >> 1) - 1));
        if (!cond_3) {
            auto v4_1 = (((uint64_t)((((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8));
            x10 = (int64_t)(v4_1);
            if (x8 != arg0) {
                auto v5_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1)) > (uint64_t)(x10)) ? ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1) : x10);
                x1 = (int64_t)(v5_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x1 = (int64_t)((((uint64_t)(x10) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : x10));
                x9 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
                x11 = (int64_t)((arg0 + 24));
            }
            if ((uint64_t)(x1) >= (uint64_t)(((int64_t)((x11 - x9)) >> 1))) {
                sub_16c98bc(arg0);
            }
        }
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != arg0) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x10 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            if ((arg1 - 1) >= 1) {
                auto v14_1 = (((((uint64_t)((x10 + (arg1 << 1))) > (uint64_t)((x10 + 4))) ? (x10 + (arg1 << 1)) : (x10 + 4)) + (~x10)) - 2);
                x8 = (int64_t)((x10 + (arg1 << 1)));
                x9 = (int64_t)((x10 + 2));
                x11 = (int64_t)((((uint64_t)(v14_1) >> 1) + 1));
                if ((uint64_t)(x11) >= (uint64_t)(16)) {
                    x9 = (int64_t)((x9 + ((x11 & 0xfffffffffffffff0) << 1)));
                    x10 = (int64_t)((x10 + 18));
                    x12 = (int64_t)((x11 & 0xfffffffffffffff0));
                    x13 = (int64_t)((x11 & 0xfffffffffffffff0));
                    d0 = (double)(simd_splat_gpr(((int32_t)x21)));
                    do {
                        *(__int128*)((char*)(x10) - 0x10) = d0;
                        *(__int128*)(x10) = d0;
                        x10 = (int64_t)((x10 + 32));
                        x13 = (int64_t)((x13 - 16));
                    } while (x13 != 0);
                    if (x11 == x12) goto loc_16c984c;
                }
                do {
                    *(uint16_t*)(x9) = ((int32_t)x21);
                    x9 = (int64_t)((x9 + 0x2));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
                loc_16c984c:
                x8 = (int64_t)(*(int64_t*)(arg0));
            }
            if (x8 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            *(uint16_t*)(x8) = ((int32_t)x21);
            if (*(int64_t*)(arg0) != arg0) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1)));
            } else {
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1)));
                auto v25_1 = (arg0 + (((uint8_t)(((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1))))) << 1));
                x8 = (int64_t)(v25_1);
            }
            *(uint16_t*)(x8) = 0;
        }
        return arg0;
        // 0x16c96f0..0x16c98bc: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16c98bc (440 bytes, 110 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c98bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((arg0 + 0x9));
        if (*(int64_t*)(x0) != (x0 + 0x9)) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        }
        x9 = (int64_t)(((int64_t)((x9 - x8)) >> 1));
        if (x1 != -1) {
            if ((uint64_t)(x9) <= (uint64_t)(x1)) goto loc_16c9924;
            x9 = (int64_t)((x8 + (x1 << 1)));
            if (x8 == arg0) goto loc_16c9934;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            goto loc_16c992c;
        }
        x1 = (int64_t)(x9);
        loc_16c9924:
        if (x8 != arg0) {
            loc_16c992c:
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            loc_16c9940:
            x9 = (int64_t)((arg0 + 24));
        }
        if (x1 != (((int64_t)((x9 - x8)) >> 1) - 1)) {
            if (x1 != 0) {
                auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2(((x1 + 1) << 1), 0, *(int32_t*)((char*)(arg0) + 0x20));
                int64_t prev_x1_14 = x1;
                x1 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)(vcall_14_1);
                x23 = (int64_t)((prev_x1_14 + 1));
                if (x1 == arg0) goto loc_16c99e0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16c99e8;
            }
            if (x8 != arg0) {
                if (x8 != 0) {
                    if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) >= 3) {
                        if (*(int64_t*)((char*)(arg0) + 0x28) != x8) {
                            auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x8);
                            x0 = (int64_t)(vcall_20_1);
                        }
                    }
                }
            }
            *(int64_t*)(arg0) = arg0;
            *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            *(uint16_t*)((char*)(arg0) + 0x9) = 0;
        }
        loc_16c9a60:
        return x0;
        loc_16c9934:
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)x9) - ((int32_t)(arg0)))))) >> 1)));
        goto loc_16c9940;
        loc_16c99e0:
        x8 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        loc_16c99e8:
        auto call_23_1 = memmove@plt(x20, x1, (x8 - x1));
        *(uint16_t*)((x20 + (x8 - x1))) = 0;
        x0 = (int64_t)(call_23_1);
        int64_t prev_x1_23 = x1;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((x20 + (x8 - prev_x1_23)));
        if (x1 != arg0) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 3) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        auto vcall_27_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                        x0 = (int64_t)(vcall_27_1);
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x20;
        if (x20 != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = (x20 + (x23 << 1));
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)x21) - ((int32_t)(arg0)))))) >> 1)));
        }
        goto loc_16c9a60;
        // 0x16c98bc..0x16c9a74: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x16c9a74 (460 bytes, 115 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c9a74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x9));
        if (x8 != x22) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 2));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
        }
        bool cond_3 = ((uint64_t)((x11 + arg1)) <= (uint64_t)((((int64_t)((x10 - x12)) >> 2) - 1)));
        int64_t prev_x10_3 = x10;
        x10 = (int64_t)((x11 + arg1));
        x12 = (int64_t)((((int64_t)((prev_x10_3 - x12)) >> 2) - 1));
        if (!cond_3) {
            auto v4_1 = (((uint64_t)((((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8));
            x10 = (int64_t)(v4_1);
            if (x8 != arg0) {
                auto v5_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 2)) > (uint64_t)(x10)) ? ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 2) : x10);
                x1 = (int64_t)(v5_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x1 = (int64_t)((((uint64_t)(x10) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : x10));
                x9 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 2)));
                x11 = (int64_t)((arg0 + 24));
            }
            if ((uint64_t)(x1) >= (uint64_t)(((int64_t)((x11 - x9)) >> 2))) {
                sub_16c9c40(arg0);
            }
        }
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != arg0) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x10 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
            }
            if ((arg1 - 1) >= 1) {
                auto v14_1 = (((((uint64_t)((x10 + (arg1 << 2))) > (uint64_t)((x10 + 8))) ? (x10 + (arg1 << 2)) : (x10 + 8)) + (~x10)) - 4);
                x8 = (int64_t)((x10 + (arg1 << 2)));
                x9 = (int64_t)((x10 + 4));
                x11 = (int64_t)((((uint64_t)(v14_1) >> 2) + 1));
                if ((uint64_t)(x11) >= (uint64_t)(8)) {
                    x9 = (int64_t)((x9 + ((x11 & 0x7ffffffffffffff8) << 2)));
                    x10 = (int64_t)((x10 + 20));
                    x12 = (int64_t)((x11 & 0x7ffffffffffffff8));
                    x13 = (int64_t)((x11 & 0x7ffffffffffffff8));
                    d0 = (double)(simd_splat_gpr(((int32_t)x21)));
                    do {
                        *(__int128*)((char*)(x10) - 0x10) = d0;
                        *(__int128*)(x10) = d0;
                        x10 = (int64_t)((x10 + 32));
                        x13 = (int64_t)((x13 - 8));
                    } while (x13 != 0);
                    if (x11 == x12) goto loc_16c9bd0;
                }
                do {
                    *(int32_t*)(x9) = ((int32_t)x21);
                    x9 = (int64_t)((x9 + 0x4));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
                loc_16c9bd0:
                x8 = (int64_t)(*(int64_t*)(arg0));
            }
            if (x8 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
            }
            *(int32_t*)(x8) = ((int32_t)x21);
            if (*(int64_t*)(arg0) != arg0) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 2));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 2)));
            } else {
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)) + (arg1 << 2)) - arg0)) >> 2)));
                auto v25_1 = (arg0 + (((uint8_t)(((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)) + (arg1 << 2)) - arg0)) >> 2))))) << 2));
                x8 = (int64_t)(v25_1);
            }
            *(int32_t*)(x8) = 0;
        }
        return arg0;
        // 0x16c9a74..0x16c9c40: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16c9c40 (440 bytes, 110 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c9c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((arg0 + 0x9));
        if (*(int64_t*)(x0) != (x0 + 0x9)) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
        }
        x9 = (int64_t)(((int64_t)((x9 - x8)) >> 2));
        if (x1 != -1) {
            if ((uint64_t)(x9) <= (uint64_t)(x1)) goto loc_16c9ca8;
            x9 = (int64_t)((x8 + (x1 << 2)));
            if (x8 == arg0) goto loc_16c9cb8;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            goto loc_16c9cb0;
        }
        x1 = (int64_t)(x9);
        loc_16c9ca8:
        if (x8 != arg0) {
            loc_16c9cb0:
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            loc_16c9cc4:
            x9 = (int64_t)((arg0 + 24));
        }
        if (x1 != (((int64_t)((x9 - x8)) >> 2) - 1)) {
            if (x1 != 0) {
                auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2(((x1 + 1) << 2), 0, *(int32_t*)((char*)(arg0) + 0x20));
                int64_t prev_x1_14 = x1;
                x1 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)(vcall_14_1);
                x23 = (int64_t)((prev_x1_14 + 1));
                if (x1 == arg0) goto loc_16c9d64;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16c9d6c;
            }
            if (x8 != arg0) {
                if (x8 != 0) {
                    if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) >= 5) {
                        if (*(int64_t*)((char*)(arg0) + 0x28) != x8) {
                            auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x8);
                            x0 = (int64_t)(vcall_20_1);
                        }
                    }
                }
            }
            *(int64_t*)(arg0) = arg0;
            *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            *(int32_t*)((char*)(arg0) + 0x9) = 0;
        }
        loc_16c9de4:
        return x0;
        loc_16c9cb8:
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)x9) - ((int32_t)(arg0)))))) >> 2)));
        goto loc_16c9cc4;
        loc_16c9d64:
        x8 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
        loc_16c9d6c:
        auto call_23_1 = memmove@plt(x20, x1, (x8 - x1));
        *(int32_t*)((x20 + (x8 - x1))) = 0;
        x0 = (int64_t)(call_23_1);
        int64_t prev_x1_23 = x1;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((x20 + (x8 - prev_x1_23)));
        if (x1 != arg0) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 5) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        auto vcall_27_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                        x0 = (int64_t)(vcall_27_1);
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x20;
        if (x20 != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = (x20 + (x23 << 2));
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)x21) - ((int32_t)(arg0)))))) >> 2)));
        }
        goto loc_16c9de4;
        // 0x16c9c40..0x16c9df8: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x16ca24c (752 bytes, 188 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16ca24c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_108 = 0, local_110 = 0, local_120 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0, local_f8 = 0;
        auto call_0_1 = sub_179fb80(arg0);
        local_108 = (int64_t)(((char*)(&local_f8) + 432));
        local_110 = (int64_t)(call_0_1);
        sub_16cc418(&local_f8, arg1, (arg1 + (((uint32_t)(((int32_t)(((int32_t)(arg2)))))) << 2)), /* sret_x8= */ ((char*)(&local_f8) + 432));
        auto call_0_3 = sub_179fb80();
        local_30 = (int64_t)(((char*)(&local_8) + 48));
        local_8 = (int64_t)(((char*)(&local_8) + 48));
        local_10 = (int64_t)(((char*)(&local_8) + 48));
        local_18 = (int64_t)(((char*)(&local_8) + 240));
        local_20 = (int64_t)(call_0_3);
        sub_16c8750(&local_8, local_f8, /* sret_x8= */ ((char*)(&local_8) + 240));
        sub_179ab40(&local_8);
        auto v0_6 = ((uint64_t)((((local_8 == ((char*)(&local_8) + 9)) ? (local_8 + (local_10 << 1)) : local_10) - local_8)) >> 1);
        auto vcall_0_7 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_163(local_8, v0_6);
        auto call_0_8 = sub_166529c(*(int64_t*)(arg0), *(int64_t*)(&g_data_0x25a6d70), *(int64_t*)(&g_data_0x25a6d88), vcall_0_7);
        auto vcall_0_9 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_15();
        x0 = (int64_t)(vcall_0_9);
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(call_0_8);
        x21 = (int64_t)(((char*)(&local_8) + 9));
        if (x20 != 0) {
            if (x0 == 0) {
                auto vcall_2_1 = x19->vfunc_21(x20);
                x19 = (int64_t)(vcall_2_1);
                goto loc_16ca384;
            }
        }
        x19->vfunc_17();
        x19 = 0;
        loc_16ca384:
        x1 = (int64_t)(local_8);
        if (x1 != x21) {
            if (x1 != 0) {
                if ((local_18 - x1) >= 3) {
                    if (local_30 != x1) {
                        local_20->vfunc_4();
                    }
                }
            }
        }
        x1 = (int64_t)(local_f8);
        if (x1 != ((char*)(&x1) + 9)) {
            if (x1 != 0) {
                if ((local_108 - x1) >= 5) {
                    if (local_120 != x1) {
                        local_110->vfunc_4();
                    }
                }
            }
        }
        return x19;
        // 0x16ca24c..0x16ca53c: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0x16ca690 (344 bytes, 86 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16ca690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_171();
        x0 = 0;
        x8 = (int64_t)(((int32_t)(vcall_0_1)));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg4);
        if ((((int32_t)(x21)) & (1ULL << 31)) == 0) {
            if (((int32_t)x8) > ((int32_t)x21)) {
                auto vcall_2_1 = x19->vfunc_173(arg1, ((int32_t)x21));
                auto vcall_2_2 = x19->vfunc_164(vcall_2_1);
                auto vcall_2_3 = x19->vfunc_165(vcall_2_1, 0);
                x8 = (int64_t)(vcall_2_3);
                x21 = (int64_t)(vcall_2_1);
                x22 = (int64_t)((((uint64_t)(((int32_t)(vcall_2_2))) < (uint64_t)(arg4)) ? ((int32_t)(vcall_2_2)) : (arg4 - 1)));
                if (x22 != 0) {
                    if ((uint64_t)(x22) <= (uint64_t)(7)) {
                        x9 = 0;
                    } else {
                        x9 = (int64_t)((x22 & 0xfffffffffffffff8));
                        x10 = (int64_t)((x8 + 8));
                        x11 = (int64_t)((arg3 + 16));
                        x12 = (int64_t)((x22 & 0xfffffffffffffff8));
                        do {
                            *(__int128*)((char*)(x11) - 0x10) = simd_splat_imm(0x0);
                            *(__int128*)(x11) = simd_splat_imm(0x1);
                            x10 = (int64_t)((x10 + 16));
                            x11 = (int64_t)((x11 + 32));
                            x12 = (int64_t)((x12 - 8));
                        } while (x12 != 0);
                        if (x22 == x9) goto loc_16ca7a0;
                    }
                    int64_t prev_x9_8 = x9;
                    x9 = (int64_t)((x22 - x9));
                    x10 = (int64_t)((x8 + (prev_x9_8 << 1)));
                    x11 = (int64_t)((arg3 + (prev_x9_8 << 2)));
                    do {
                        *(int32_t*)(x11) = ((int32_t)(*(uint16_t*)(x10)));
                        x9 = (int64_t)((x9 - 1));
                        x10 = (int64_t)((x10 + 0x2));
                        x11 = (int64_t)((x11 + 0x4));
                    } while (x9 != 0);
                }
                loc_16ca7a0:
                *(int32_t*)((char*)(arg3) + (x22 << 2)) = 0;
                x19->vfunc_166(x21, x8);
                x19->vfunc_23(x21);
                x0 = 1;
            }
        }
        return x0;
        // 0x16ca690..0x16ca7e8: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16ca7e8 (16 bytes, 4 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16ca7e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(arg0)))->vfunc_22();
        // 0x16ca7e8..0x16ca7f8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16cae04 (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16cae04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(arg0) = &vtable_EA_IO_FileStream;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = -1;
        auto call_0_1 = sub_179fb80(arg0);
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) - 0x80) = (arg0 + 0xc0);
        *(int64_t*)((char*)((arg0 + 0xc0)) - 0x78) = call_0_1;
        *(int32_t*)((char*)((arg0 + 0xc0)) - 0x70) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) - 0x68) = (arg0 + 96);
        *(int64_t*)((char*)((arg0 + 0xc0)) - 0x90) = (arg0 + 96);
        *(int64_t*)((char*)((arg0 + 0xc0)) - 0x88) = (arg0 + 96);
        *(uint8_t*)((char*)((arg0 + 0xc0)) - 0x60) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x8) = 0;
        *(int32_t*)((char*)((arg0 + 0xc0)) + 0x14) = 0xfffffffe;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((arg0 + 0xc0));
        if (arg1 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x8) - 0x98))) == -1) {
                sub_16c8388((arg0 + 48), arg1);
                auto call_2_2 = sub_1798138((arg0 + 48));
                x0 = (int64_t)(call_2_2);
            }
        }
        return x0;
        // 0x16cae04..0x16caef0: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x16cc418 (548 bytes, 137 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16cc418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        if (x20 != x2) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((arg0 + 0x9));
            if (x8 != x24) {
                x9 = (int64_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
                x10 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
            }
            x10 = (int64_t)(((int64_t)((x10 - x8)) >> 2));
            x21 = (int64_t)((x2 - arg1));
            x25 = (int64_t)(((int64_t)((x2 - arg1)) >> 2));
            if (x8 != x24) {
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x11 = (int64_t)((arg0 + 24));
            }
            x10 = (int64_t)((x10 + x25));
            x11 = (int64_t)((((int64_t)((x11 - x8)) >> 2) - 1));
            if ((uint64_t)(x10) > (uint64_t)(x11)) {
                auto v8_1 = (((uint64_t)((((uint64_t)(x11) > (uint64_t)(8)) ? (x11 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x11) > (uint64_t)(8)) ? (x11 << 1) : 8));
                auto vcall_8_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2(((v8_1 + 1) << 2), 0, *(int32_t*)((char*)(arg0) + 0x20));
                x1 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(vcall_8_2);
                x26 = (int64_t)((v8_1 + 1));
                if (x1 == x24) goto loc_16cc504;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16cc50c;
            }
            x1 = (int64_t)((arg1 + 4));
            if (x8 != x24) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 2)));
            }
            memmove@plt((x8 + 4), x1, (x2 - x1));
            if (*(int64_t*)(arg0) != x24) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
            }
            *(int32_t*)((char*)(x8) + (x25 << 2)) = 0;
            x8 = (int64_t)(*(int32_t*)(arg1));
            if (*(int64_t*)(arg0) != x24) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x9 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
            }
            *(int32_t*)(x9) = ((int32_t)x8);
            if (*(int64_t*)(arg0) != x24) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x25 << 2));
            } else {
                auto v30_1 = (((int32_t)((((int32_t)x24) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) << 2)))) + (((int32_t)x25) << 2));
                x8 = (int64_t)((((int32_t)(v30_1)) - ((int32_t)x24)));
                loc_16cc618:
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)x8)) >> 2)));
            }
        }
        loc_16cc620:
        return arg0;
        loc_16cc504:
        x8 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
        loc_16cc50c:
        memmove@plt(x22, x1, (x8 - x1));
        memmove@plt((x22 + (x8 - x1)), arg1, x21);
        *(int32_t*)(((x22 + (x8 - x1)) + (x25 << 2))) = 0;
        int64_t prev_x1_13 = x1;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((x22 + (x8 - prev_x1_13)) + (x25 << 2)));
        if (x1 != x24) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 5) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x22;
        if (x22 != x24) {
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x26 << 2));
        } else {
            x8 = (int64_t)((((int32_t)x20) - ((int32_t)x24)));
            goto loc_16cc618;
        }
        goto loc_16cc620;
        // 0x16cc418..0x16cc63c: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x16cccfc (76 bytes, 19 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16cccfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = arg5;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = arg6;
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)(arg0) = &vtable_EA_IO_MemoryStream;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x4c) = 0x3fc00000;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        if (x1 == 0) {
            if (x2 == 0) {
                return x0;
            }
        }
        return sub_16ccd48(x0, x1, x2, (((int32_t)x3) & 1), (((int32_t)x4) & 1));
        // 0x16cccfc..0x16ccd48: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x16ccd48 (504 bytes, 126 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16ccd48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg5);
        x24 = (int64_t)(((int32_t)(arg4)));
        if (x21 == 0) {
            if (arg2 == 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x21 == 0) goto loc_16cce40;
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x18));
                if (((int32_t)(x8)) < 2) goto loc_16cce14;
                *(int32_t*)((char*)(x21) + 0x18) = ((int32_t)((((int32_t)x8) - 1)));
                goto loc_16cce40;
            }
        }
        if (arg5 == 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x23 == 0) {
                auto call_7_1 = sub_179fb80();
                x0 = (int64_t)(call_7_1);
                x23 = (int64_t)(call_7_1);
                if (x0 == 0) {
                    loc_16ccf14:
                    *(int64_t*)((char*)(arg0) + 0x40) = 0;
                    *(int64_t*)((char*)(arg0) + 0x30) = ((*(int64_t*)((char*)(arg0) + 0x8) == 0) ? 0 : arg2);
                    *(int64_t*)((char*)(arg0) + 0x38) = ((*(int64_t*)((char*)(arg0) + 0x8) == 0) ? 0 : arg2);
                    return x0;
                }
            }
        }
        x25 = (int64_t)(arg1);
        if ((((int32_t)x22) & 1) == 0) {
            auto v9_1 = ((*(int64_t*)((char*)(arg0) + 0x20) == 0) ? "EAIO/EAStreamMemory/data" : *(int64_t*)((char*)(arg0) + 0x20));
            auto vcall_9_2 = x23->vfunc_2(arg2, v9_1, 0);
            x25 = (int64_t)(vcall_9_2);
        }
        if (x25 != 0) {
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x26 != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(x26) + 0x18));
                if (((int32_t)(x8)) >= 2) {
                    *(int32_t*)((char*)(x26) + 0x18) = ((int32_t)((((int32_t)x8) - 1)));
                } else {
                    if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x1c))) != 0) {
                        ((RtObject*)(*(int64_t*)((char*)(x26) + 0x8)))->vfunc_4(*(int64_t*)((char*)(x26) + 0x10), 0);
                    }
                    x26->vfunc_1();
                }
            }
            auto v22_1 = ((*(int64_t*)((char*)(arg0) + 0x20) == 0) ? "EAIO/EAStreamMemory/ptr" : *(int64_t*)((char*)(arg0) + 0x20));
            auto call_22_2 = sub_16cd6b0(32, x23, v22_1);
            *(int64_t*)((char*)(call_22_2) + 0x8) = x23;
            *(int64_t*)((char*)(call_22_2) + 0x10) = x25;
            *(int32_t*)((char*)(call_22_2) + 0x18) = 0;
            *(uint8_t*)((char*)(call_22_2) + 0x1c) = ((int32_t)((((int32_t)x24) & 1)));
            *(int64_t*)(call_22_2) = &vtable_EA_IO_SharedPointer;
            *(int64_t*)((char*)(arg0) + 0x8) = call_22_2;
            x8 = (int64_t)(call_22_2);
            if (x8 != 0) {
                *(int32_t*)((char*)(x8) + 0x18) = 1;
                x0 = 1;
                if (arg1 == 0) goto loc_16ccf14;
                if (arg2 == 0) goto loc_16ccf14;
                if ((((int32_t)x22) & 1) != 0) goto loc_16ccf14;
                memcpy@plt(x25, arg1, arg2);
                goto loc_16cce44;
            }
            if ((((int32_t)x22) & 1) == 0) goto loc_16ccef8;
        }
        x0 = 0;
        goto loc_16ccf14;
        loc_16cce14:
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1c))) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x21) + 0x8)))->vfunc_4(*(int64_t*)((char*)(x21) + 0x10), 0);
        }
        x21->vfunc_1();
        loc_16cce40:
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        loc_16cce44: // loop header
        x0 = 1;
        goto loc_16ccf14;
        loc_16ccef8:
        x23->vfunc_4(x25, 0);
        x0 = 0;
        goto loc_16ccf14;
        // 0x16ccd48..0x16ccf40: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x16cd6b0 (100 bytes, 25 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16cd6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = sub_179fb80();
            x19 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = x19->vfunc_3((arg0 + 16), arg2, 0, 8, 16);
        x0 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            *(int64_t*)(x0) = x19;
            x0 = (int64_t)((x0 + 0x10));
        }
        return x0;
        // 0x16cd6b0..0x16cd714: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x16d8e84 (244 bytes, 61 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16d8e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_17049d8(arg0);
        x20 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint16_t*)((char*)(arg0) + 0xa))) != 0) {
            auto call_1_1 = sub_1704ff8(0, 1, arg0);
            x0 = (int64_t)(call_1_1);
            x21 = 1;
            if (((int32_t)(x0)) == 0) goto loc_16d8f40;
            if (*(int64_t*)((char*)(arg0) + 0x10) != x20) {
                x8 = (int64_t)(*(uint16_t*)((char*)(arg0) + 0xa));
                if (x8 != 0) {
                    x21 = (int64_t)((-x8));
                    loc_16d8ed8: // loop header
                    if ((uint64_t)(*(int64_t*)(arg0)) <= (uint64_t)(1)) {
                        if (*(int64_t*)(arg0) == 0) {
                            auto call_7_1 = sub_1704ff8(0, 1, arg0);
                            x0 = (int64_t)(call_7_1);
                            if (((int32_t)(x0)) == 0) goto loc_16d8f58;
                        }
                        x21 = (int64_t)((x21 + 1));
                        if (x21 != 0) goto loc_16d8ed8;
                    }
                }
            }
        }
        do {
            auto call_9_1 = sub_1704ff8(*(int64_t*)(arg0), (*(int64_t*)(arg0) + 1), arg0);
            x0 = (int64_t)(call_9_1);
        } while (((int32_t)(x0)) != 0);
        if ((uint64_t)(*(int64_t*)(arg0)) >= (uint64_t)(2)) {
            if (*(int64_t*)((char*)(arg0) + 0x10) == x20) {
                x8 = (int64_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x8))) + 1));
                goto loc_16d8f64;
            }
            auto call_14_1 = sub_17051a8(arg0);
            x0 = (int64_t)(call_14_1);
        }
        loc_16d8f58:
        __atomic_thread_fence(__ATOMIC_SEQ_CST);
        *(int64_t*)((char*)(arg0) + 0x10) = x20;
        x8 = 1;
        loc_16d8f64:
        *(uint16_t*)((char*)(arg0) + 0x8) = ((int32_t)x8);
        loc_16d8f68:
        return x0;
        loc_16d8f40:
        __atomic_thread_fence(__ATOMIC_SEQ_CST);
        *(int64_t*)((char*)(arg0) + 0x10) = x20;
        *(uint16_t*)((char*)(arg0) + 0x8) = ((int32_t)x21);
        goto loc_16d8f68;
        // 0x16d8e84..0x16d8f78: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x16e7dd4 (20 bytes, 5 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e7dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != x0) {
            return memcpy@plt(x0, x1, 700);
        }
        return x0;
        // 0x16e7dd4..0x16e7de8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16eb6cc (24 bytes, 6 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16eb6cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)((arg0 + 64));
        do {
            uint32_t excl_1_1 = *(volatile uint32_t*)(x8);
            *(volatile uint32_t*)(x8) = ((int32_t)((((int32_t)(excl_1_1)) + 1)));
            x0 = (int64_t)((((int32_t)(excl_1_1)) + 1));
        } while (0 != 0);
        return x0;
        // 0x16eb6cc..0x16eb6e4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16eb73c (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16eb73c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_16fbd88(arg0);
        *(int32_t*)((char*)(arg0) + 0xa4) = -1;
        *(float*)((char*)(arg0) + 0x94) = 1.0f;
        *(float*)((char*)(arg0) + 0x98) = 1.0f;
        *(double*)((char*)(arg0) + 0x9c) = simd_splat_imm(0xff000000ffffffff);
        *(int64_t*)((char*)(arg0) + 0x74) = 0;
        *(uint16_t*)((char*)(arg0) + 0x34) = 0;
        *(__int128*)((char*)(arg0) + 0x84) = 0.0;
        *(int64_t*)(arg0) = &vtable_EA_Text_OutlineFont;
        *(double*)((char*)(arg0) + 0x7c) = 0.007812501972694008 /* rodata 0x1c5f720: f32x2={400.0f, 1.0f} */;
        memset@plt((arg0 + 168), 0, 68);
        *(int32_t*)((char*)(arg0) + 0x128) = 0;
        *(__int128*)((char*)(arg0) + 0x140) = 0.0;
        *(__int128*)((char*)(arg0) + 0x150) = 0.0;
        *(__int128*)((char*)(arg0) + 0x130) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x100) = 1;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int32_t*)((char*)(arg0) + 0x118) = 0;
        *(uint16_t*)((char*)(arg0) + 0x168) = 0;
        *(uint8_t*)((char*)(arg0) + 0x16b) = 0;
        *(uint8_t*)((char*)(arg0) + 0x16c) = 0;
        *(__int128*)((char*)(arg0) + 0x170) = 0.0;
        *(__int128*)((char*)(arg0) + 0x180) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = eastl_gpEmptyBucketArray;
        *(int64_t*)((char*)(arg0) + 0x160) = 0x600000;
        *(uint8_t*)((char*)(arg0) + 0x16a) = 1;
        *(uint8_t*)((char*)(arg0) + 0x16d) = 1;
        *(int64_t*)((char*)(arg0) + 0x120) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = *(int64_t*)((char*)(arg0) + 0x8);
        *(double*)((char*)(arg0) + 0x110) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        sub_16fe368((arg0 + 440), 0);
        *(uint8_t*)((char*)(arg0) + 0x1b0) = 0;
        auto call_0_4 = sub_16fe4b0((arg0 + 440), *(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x3e8) = 0;
        *(__int128*)((char*)(arg0) + 0x3d0) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x3e0) = 0;
        return call_0_4;
        // 0x16eb73c..0x16eb92c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x16ebe28 (144 bytes, 36 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16ebe28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
        if (*(int64_t*)((char*)(x0) + 0x178) != arg1) {
            if (arg1 != 0) {
                x8 = (int64_t)((arg1 + 64));
                do {
                    uint32_t excl_3_1 = *(volatile uint32_t*)(x8);
                    *(volatile uint32_t*)(x8) = ((int32_t)((((int32_t)(excl_3_1)) + 1)));
                } while (0 != 0);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
            }
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 64));
                do {
                    uint32_t excl_7_1 = *(volatile uint32_t*)(x8);
                    *(volatile uint32_t*)(x8) = ((int32_t)((((int32_t)(excl_7_1)) - 1)));
                } while (0 != 0);
                if ((nzcv & 4u) != 0u) {
                    sub_16eb640(x21);
                    auto vcall_9_2 = ((RtObject*)(*(int64_t*)((char*)(x21) + 0x38)))->vfunc_4(x21, 0);
                    x0 = (int64_t)(vcall_9_2);
                }
            }
            *(int64_t*)((char*)(arg0) + 0x178) = arg1;
        }
        return x0;
        // 0x16ebe28..0x16ebeb8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16ebeb8 (348 bytes, 87 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16ebeb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_4 = 0;
        auto vcall_0_1 = arg0->vfunc_2(72, "EAText/FaceData", 0);
        x19 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg0);
        if (x19 != 0) {
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            sub_1704fa0(0, (x19 + 0x10));
            *(int64_t*)((char*)(x19) + 0x28) = 0;
            *(int64_t*)((char*)(x19) + 0x30) = 0;
            *(int32_t*)((char*)(x19) + 0x18) = 0x1000000;
            *(int64_t*)((char*)(x19) + 0x20) = 0;
            sub_1705188((x19 + 0x10));
            *(int64_t*)((char*)(x19) + 0x38) = arg0;
            x8 = (int64_t)((x19 + 64));
            loc_16ebf54:
            x9 = (int64_t)(*(int32_t*)(x8));
            do {
                uint32_t excl_4_1 = *(volatile uint32_t*)(x8);
                if (((int32_t)(excl_4_1)) != ((int32_t)x9)) goto loc_16ebf50;
                *(volatile uint32_t*)(x8) = 0;
            } while (0 != 0);
            do {
                uint32_t excl_6_1 = *(volatile uint32_t*)(x8);
                *(volatile uint32_t*)(x8) = ((int32_t)((((int32_t)(excl_6_1)) + 1)));
            } while (0 != 0);
            local_4 = 0;
            auto call_7_1 = sub_171db8c(&local_4, 16);
            *(int64_t*)(x19) = call_7_1;
            x23 = (int64_t)(call_7_1);
            if (arg1 != 0) {
                auto vcall_8_1 = arg1->vfunc_8();
                auto call_8_2 = sub_172a104(x23, arg1, g_data_0x16ec014, vcall_8_1, &local_4);
                x0 = (int64_t)(call_8_2);
            } else {
                auto call_9_1 = sub_1729f50(x23, arg2, ((int32_t)x21), &local_4);
                x0 = (int64_t)(call_9_1);
            }
            *(int64_t*)((char*)(x19) + 0x8) = x0;
        }
        return x19;
        loc_16ebf50: // loop header
        goto loc_16ebf54;
        // 0x16ebeb8..0x16ec014: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x16ec014 (112 bytes, 28 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16ec014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = arg0->vfunc_11(((int32_t)(arg2)), 0);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (((vcall_0_1) & 1) != 0) {
            auto vcall_1_1 = arg0->vfunc_13(arg1, ((int32_t)x19));
            if (((int32_t)(vcall_1_1)) == ((int32_t)x19)) {
                x0 = 0;
                goto loc_16ec074;
            }
        }
        x0 = -1;
        loc_16ec074:
        return x0;
        // 0x16ec014..0x16ec084: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x16f2190 (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f2190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        *(double*)((char*)(arg0) + 0x54) = 0.007812501972694008 /* rodata 0x1c5f720: f32x2={400.0f, 1.0f} */;
        *(float*)((char*)(arg0) + 0x6c) = 1.0f;
        *(float*)((char*)(arg0) + 0x70) = 1.0f;
        *(int64_t*)(arg0) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x4c) = 0;
        *(int64_t*)((char*)(arg0) + 0x64) = 0;
        *(int64_t*)((char*)(arg0) + 0x5c) = 0;
        *(double*)((char*)(arg0) + 0x74) = simd_splat_imm(0xff000000ffffffff);
        *(int32_t*)((char*)(arg0) + 0x7c) = -1;
        *(uint16_t*)((char*)(arg0) + 0xc) = 0;
        *(uint8_t*)((char*)(arg0) + 0x80) = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        x22 = (int64_t)((arg0 + 136));
        if (x1 == 0) {
            auto call_1_1 = sub_16eab88();
            x1 = (int64_t)(call_1_1);
        }
        local_20 = (int64_t)(x1);
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        local_28 = 0;
        eastl_fixed_pool_base_init@plt(sp, (x19 + 216), 96, 24, 8, 0);
        *(int64_t*)((char*)(x22) + 0x10) = 0;
        *(__int128*)(x22) = 0.0;
        *(__int128*)((x19 + 0xa0)) = 0.0;
        *(__int128*)((char*)((x19 + 0xa0)) + 0x10) = 0.0;
        *(int64_t*)((char*)((x19 + 0xa0)) + 0x20) = local_20;
        *(int32_t*)((char*)((x19 + 0xa0)) + 0x28) = ((int32_t)(local_28));
        auto call_2_2 = eastl_fixed_pool_base_init@plt((x19 + 0xa0), (x19 + 216), 96, 24, 8, 0);
        *(int64_t*)((char*)((x19 + 0xa0)) + 0x30) = (x19 + 216);
        *(int64_t*)((char*)((x19 + 0xa0)) - 0x18) = x22;
        *(int64_t*)((char*)((x19 + 0xa0)) - 0x10) = x22;
        *(int64_t*)((char*)((x19 + 0xa0)) + 0xb0) = 0;
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0x16f2190..0x16f22b0: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x16f22b0 (408 bytes, 102 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f22b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        *(double*)((char*)(arg0) + 0x54) = 0.007812501972694008 /* rodata 0x1c5f720: f32x2={400.0f, 1.0f} */;
        *(float*)((char*)(arg0) + 0x6c) = 1.0f;
        *(float*)((char*)(arg0) + 0x70) = 1.0f;
        *(int64_t*)((char*)(arg0) + 0x4c) = 0;
        *(__int128*)((char*)(arg0) + 0x5c) = 0.0;
        *(double*)((char*)(arg0) + 0x74) = simd_splat_imm(0xff000000ffffffff);
        *(int32_t*)((char*)(arg0) + 0x7c) = -1;
        *(uint16_t*)((char*)(arg0) + 0xc) = 0;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc0));
        local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0xc8))));
        eastl_fixed_pool_base_init@plt(sp, (arg0 + 216), 96, 24, 8, 0);
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(__int128*)((arg0 + 0x88)) = 0.0;
        *(__int128*)((arg0 + 0xa0)) = 0.0;
        *(__int128*)((char*)(arg0) + 0xb0) = 0.0;
        *(int64_t*)((char*)(arg0) + 0xc0) = local_20;
        *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)(local_28));
        eastl_fixed_pool_base_init@plt((arg0 + 0xa0), x22, 96, 24, 8, 0);
        *(int64_t*)((char*)(arg0) + 0xd0) = x22;
        *(int64_t*)((arg0 + 0x88)) = (arg0 + 0x88);
        *(int64_t*)((char*)(arg0) + 0x90) = (arg0 + 0x88);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        auto call_0_3 = sub_16f2448(arg0, arg1);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x16f22b0..0x16f2448: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x16f2448 (320 bytes, 80 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f2448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0;
        if (arg1 != arg0) {
            *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            memcpy@plt((arg0 + 12), (arg1 + 12), 116);
            *(uint8_t*)((char*)((arg0 + 0x88)) - 0x8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x80)));
            x1 = (int64_t)(*(int64_t*)((arg0 + 0x88)));
            x21 = (int64_t)((arg0 + 0x88));
            if (x1 != x21) {
                do {
                    x22 = (int64_t)(*(int64_t*)(x1));
                    if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0xd0)) <= (uint64_t)(x1)) {
                        if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0xb0)) > (uint64_t)(x1)) {
                            *(int64_t*)(x1) = *(int64_t*)((char*)(arg0) + 0xa0);
                            *(int64_t*)((char*)(arg0) + 0xa0) = x1;
                            goto loc_16f24d4;
                        }
                    }
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_4(x1, *(int64_t*)((char*)(arg0) + 0xb8));
                    loc_16f24d4:
                    x1 = (int64_t)(x22);
                } while (x1 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x88) = x21;
            *(int64_t*)((char*)(arg0) + 0x90) = x21;
            *(int64_t*)((char*)(arg0) + 0x98) = 0;
            sub_16f8944(x21, *(int64_t*)((arg1 + 136)), (arg1 + 136));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
            if (x22 != x21) {
                do {
                    ((RtObject*)(*(int64_t*)((char*)(x22) + 0x10)))->vfunc_3();
                    x22 = (int64_t)(*(int64_t*)(x22));
                } while (x22 != x21);
            }
            x0 = (int64_t)(*(int64_t*)(arg1));
            if (x0 != 0) {
                x0->vfunc_2();
            }
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 != 0) {
                x0->vfunc_3();
            }
            *(int64_t*)(arg0) = *(int64_t*)(arg1);
            if (*(int64_t*)((char*)(arg1) + 0x150) != 0) {
                sub_16eb6cc();
            }
            if (*(int64_t*)((char*)(arg0) + 0x150) != 0) {
                sub_16eb6e4();
            }
            *(int64_t*)((char*)(arg0) + 0x150) = *(int64_t*)((char*)(arg1) + 0x150);
        }
        return arg0;
        // 0x16f2448..0x16f2588: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x16f3384 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f3384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            x10 = 0;
            do {
                x11 = (int64_t)(*(int64_t*)((char*)(x9) + (x10 << 3)));
                if (x11 != 0) {
                    x12 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
                    do {
                        x13 = (int64_t)(*(int64_t*)((char*)(x11) + 0x8));
                        if (x12 != x11) {
                            *(int64_t*)(x11) = *(int64_t*)((char*)(x0) + 0x30);
                            *(int64_t*)((char*)(x0) + 0x30) = x11;
                        }
                        x11 = (int64_t)(x13);
                    } while (x11 != 0);
                }
                *(int64_t*)((char*)(x9) + (x10 << 3)) = 0;
                x10 = (int64_t)((x10 + 1));
            } while (x10 != x8);
            *(int64_t*)((char*)(x0) + 0x18) = 0;
            if ((uint64_t)(x8) >= (uint64_t)(2)) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                if (*(int64_t*)((char*)(x0) + 0x50) != x8) {
                    *(int64_t*)(x8) = *(int64_t*)((char*)(x0) + 0x30);
                    *(int64_t*)((char*)(x0) + 0x30) = x8;
                }
            }
            return x0;
        }
        *(int64_t*)((char*)(x0) + 0x18) = 0;
        return x0;
        // 0x16f3384..0x16f3404: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x16f3404 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f3404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != x0) {
            do {
                auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x1, 184);
                x0 = (int64_t)(vcall_1_1);
                x1 = (int64_t)(*(int64_t*)(x1));
            } while (x1 != arg0);
        }
        return x0;
        // 0x16f3404..0x16f3454: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16f3454 (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f3454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            if (*(int64_t*)((char*)(x0) + 0x28) != x1) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(x0) + 0x18)))->vfunc_4(x1, (*(int64_t*)((char*)(x0) + 0x10) - x1));
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x16f3454..0x16f3494: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x16f5bfc (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f5bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0;
        auto call_0_1 = sub_16ba650(arg0);
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(uint16_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = (arg0 + 144);
        *(int64_t*)((char*)(arg0) + 0x18) = call_0_1;
        *(int64_t*)((char*)(arg0) + 0x28) = (arg0 + 0x30);
        *(int64_t*)(arg0) = (arg0 + 0x30);
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x30);
        x2 = (int64_t)((arg1 - 2));
        do {
            x2 = (int64_t)((x2 + 0x2));
        } while (((int32_t)(*(uint16_t*)(x2))) != 0);
        auto call_2_1 = sub_16f920c(arg0, arg1);
        return call_2_1;
        // 0x16f5bfc..0x16f5cac: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x16f8638 (560 bytes, 140 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f8638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        auto v0_1 = ((*(int64_t*)(arg1) == (arg1 + 9)) ? (*(int64_t*)(arg1) + (*(uint8_t*)((char*)(arg1) + 0x8) << 1)) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)((v0_1 - *(int64_t*)(arg1)));
        x23 = (int64_t)(((int64_t)((v0_1 - *(int64_t*)(arg1))) >> 1));
        x25 = (int64_t)((((int64_t)((v0_1 - *(int64_t*)(arg1))) >> 1) + 1));
        if ((uint64_t)((((int64_t)((v0_1 - x21)) >> 1) + 1)) >= (uint64_t)(2)) {
            x1 = (int64_t)((x25 << 1));
            if ((uint64_t)(x1) >= (uint64_t)(16)) {
                auto vcall_2_1 = x0->vfunc_2(x1, 0);
                *(int64_t*)(arg0) = vcall_2_1;
                x0 = (int64_t)(vcall_2_1);
                x24 = (int64_t)((arg0 + 0x9));
                if (x0 == x24) goto loc_16f8804;
                *(int64_t*)((char*)(arg0) + 0x8) = x0;
                *(int64_t*)((char*)(arg0) + 0x10) = (x0 + (x25 << 1));
                x25 = (int64_t)(x0);
                goto loc_16f86e8;
            }
        }
        *(uint16_t*)((arg0 + 0x9)) = 0;
        *(int64_t*)(arg0) = (arg0 + 0x9);
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)((arg0 + 0x9));
        x24 = (int64_t)((arg0 + 0x9));
        x25 = (int64_t)((arg0 + 0x9));
        loc_16f86e8: // loop header
        memmove@plt(x0, x21, x22);
        x8 = (int64_t)((x25 + (x23 << 1)));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (x9 != x24) {
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint64_t)((x8 - x24)) >> 1)));
            x8 = (int64_t)((x9 + (((uint8_t)(((int32_t)(((uint64_t)((x8 - x24)) >> 1))))) << 1)));
        }
        *(uint16_t*)(x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg2) + 0x18);
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x20)));
        auto v8_1 = ((*(int64_t*)(arg2) == (arg2 + 9)) ? (*(int64_t*)(arg2) + (*(uint8_t*)((char*)(arg2) + 0x8) << 1)) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
        x20 = (int64_t)((v8_1 - *(int64_t*)(arg2)));
        x21 = (int64_t)(*(int64_t*)(arg2));
        x22 = (int64_t)(((int64_t)((v8_1 - *(int64_t*)(arg2))) >> 1));
        x23 = (int64_t)((arg0 + 40));
        x25 = (int64_t)((((int64_t)((v8_1 - *(int64_t*)(arg2))) >> 1) + 1));
        if ((uint64_t)((((int64_t)(x20) >> 1) + 1)) >= (uint64_t)(2)) {
            x1 = (int64_t)((x25 << 1));
            if ((uint64_t)(x1) >= (uint64_t)(16)) {
                auto vcall_10_1 = x0->vfunc_2(x1, 0);
                *(int64_t*)((char*)(arg0) + 0x28) = vcall_10_1;
                x0 = (int64_t)(vcall_10_1);
                x24 = (int64_t)((x23 + 9));
                if (x0 == x24) goto loc_16f8814;
                *(int64_t*)((char*)(arg0) + 0x30) = x0;
                *(int64_t*)((char*)(arg0) + 0x38) = (x0 + (x25 << 1));
                x25 = (int64_t)(x0);
                goto loc_16f87b4;
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = (x23 + 9);
        *(uint16_t*)((char*)(arg0) + 0x31) = 0;
        x0 = (int64_t)((x23 + 9));
        x24 = (int64_t)((x23 + 9));
        x25 = (int64_t)((x23 + 9));
        loc_16f87b4: // loop header
        auto call_13_1 = memmove@plt(x0, x21, x20);
        x0 = (int64_t)(call_13_1);
        x8 = (int64_t)((x25 + (x22 << 1)));
        x9 = (int64_t)(*(int64_t*)(x23));
        if (x9 != x24) {
            *(int64_t*)((char*)(arg0) + 0x30) = x8;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)(((uint64_t)((x8 - x24)) >> 1)));
            x8 = (int64_t)((x9 + (((uint8_t)(((int32_t)(((uint64_t)((x8 - x24)) >> 1))))) << 1)));
        }
        *(uint16_t*)(x8) = 0;
        return x0;
        loc_16f8804:
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        int64_t prev_x0_17 = x0;
        x0 = (int64_t)(x24);
        x25 = (int64_t)(prev_x0_17);
        goto loc_16f86e8;
        loc_16f8814:
        *(uint8_t*)((char*)(arg0) + 0x30) = 0;
        int64_t prev_x0_18 = x0;
        x0 = (int64_t)(x24);
        x25 = (int64_t)(prev_x0_18);
        goto loc_16f87b4;
        // 0x16f8638..0x16f8868: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x16f8944 (332 bytes, 83 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f8944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != x0) {
            loc_16f896c: // loop header
            if (x21 != arg2) {
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                x21 = (int64_t)(*(int64_t*)(x21));
                x22 = (int64_t)(*(int64_t*)(x22));
                if (x22 != arg0) goto loc_16f896c;
            }
        }
        if (x21 != arg2) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)(x0);
                } else {
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                    if (x0 != *(int64_t*)((char*)(arg0) + 0x28)) {
                        *(int64_t*)((char*)(arg0) + 0x20) = (x0 + *(int64_t*)((char*)(arg0) + 0x30));
                    } else {
                        auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x38)))->vfunc_2(*(int64_t*)((char*)(arg0) + 0x30), 0, *(int32_t*)((char*)(arg0) + 0x40));
                        x0 = (int64_t)(vcall_8_1);
                    }
                }
                *(int64_t*)(x0) = arg0;
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)) = x0;
                *(int64_t*)((char*)(arg0) + 0x8) = x0;
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                x21 = (int64_t)(*(int64_t*)(x21));
            } while (x21 != arg2);
            goto loc_16f8a80;
        }
        if (x22 != arg0) {
            do {
                *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8)) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8));
                x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8));
                x22 = (int64_t)(*(int64_t*)(x22));
                if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x48)) <= (uint64_t)(x1)) {
                    if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x28)) > (uint64_t)(x1)) {
                        *(int64_t*)(x1) = *(int64_t*)((char*)(arg0) + 0x18);
                        *(int64_t*)((char*)(arg0) + 0x18) = x1;
                        goto loc_16f8a6c;
                    }
                }
                auto vcall_15_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x38)))->vfunc_4(x1, *(int64_t*)((char*)(arg0) + 0x30));
                x0 = (int64_t)(vcall_15_1);
                loc_16f8a6c:
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) - 1);
            } while (x22 != arg0);
        }
        loc_16f8a80:
        return x0;
        // 0x16f8944..0x16f8a90: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x16f8ee0 (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f8ee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0, local_c = 0;
        auto v0_1 = (*(int64_t*)(arg2) - (((uint64_t)(*(int64_t*)(arg2)) / (uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff))) * (*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (v0_1 << 3)));
        x10 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (v0_1 << 3))));
        x22 = (int64_t)(arg2);
        x25 = (int64_t)(v0_1);
        x26 = (int64_t)(*(int64_t*)(arg2));
        if (*(int64_t*)((*(int64_t*)((char*)(x0) + 0x8) + (x25 << 3))) != 0) {
            do {
                if (*(int64_t*)(x10) == x26) goto loc_16f8f74;
                x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0xe90));
            } while (x10 != 0);
        }
        eastl_prime_rehash_policy_GetRehashRequired@plt((arg0 + 32), x1, *(int32_t*)((char*)(arg0) + 0x18), 1, /* sret_x8= */ &local_8);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x21 != 0) {
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)(x21);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x21 != *(int64_t*)((char*)(arg0) + 0x40)) {
                *(int64_t*)((char*)(arg0) + 0x38) = (x21 + *(int64_t*)((char*)(arg0) + 0x48));
            } else {
                auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_2(*(int64_t*)((char*)(arg0) + 0x48), 0, *(int32_t*)((char*)(arg0) + 0x58));
                x21 = (int64_t)(vcall_8_1);
            }
        }
        *(int64_t*)(x21) = *(int64_t*)(arg2);
        *(__int128*)(&local_10) = 0.0;
        *(__int128*)(&local_20) = 0.0;
        auto call_9_1 = sub_16ba650();
        local_30 = (int64_t)(call_9_1);
        local_38 = 0;
        eastl_fixed_pool_base_init@plt(&local_10, (x21 + 88), 2912, 728, 8, 0);
        *(int64_t*)((char*)(x21) + 0x18) = 0;
        *(__int128*)((x21 + 0x8)) = 0.0;
        *(__int128*)((x21 + 0x20)) = 0.0;
        *(__int128*)((char*)((x21 + 0x20)) + 0x10) = 0.0;
        *(int64_t*)((char*)((x21 + 0x20)) + 0x20) = local_30;
        *(int32_t*)((char*)((x21 + 0x20)) + 0x28) = ((int32_t)(local_38));
        auto call_9_3 = eastl_fixed_pool_base_init@plt((x21 + 0x20), x23, 2912, 728, 8, 0);
        *(int64_t*)((char*)((x21 + 0x20)) + 0x30) = x23;
        *(int64_t*)((x21 + 0x8)) = (x21 + 0x8);
        *(int64_t*)((char*)((x21 + 0x20)) - 0x10) = (x21 + 0x8);
        *(int64_t*)((char*)((x21 + 0x20)) + 0xe70) = 0;
        x0 = (int64_t)(call_9_3);
        if (((int32_t)(local_8)) != 0) {
            auto call_10_1 = sub_16f90dc(arg0, local_c);
            x0 = (int64_t)(call_10_1);
            x25 = (int64_t)((x26 - (((uint64_t)(x26) / (uint64_t)(local_c)) * local_c)));
        }
        *(int64_t*)((char*)(x21) + 0xe90) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x25 << 3));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x25 << 3)) = x21;
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        *(int64_t*)(sret_x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x25 << 3));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        loc_16f90a8:
        return x0;
        loc_16f8f74:
        *(int64_t*)(sret_x8) = x10;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_16f90a8;
        // 0x16f8ee0..0x16f90dc: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x16f90dc (304 bytes, 76 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f90dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(((arg1 << 3) + 8));
        x22 = (int64_t)((arg1 << 3));
        if ((uint64_t)(x1) >= (uint64_t)(81)) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_3(x1, 0, *(int32_t*)((char*)(arg0) + 0x58), 8, 0);
            x21 = (int64_t)(vcall_1_1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        }
        auto call_3_1 = memset@plt(x21, 0, x22);
        *(int64_t*)((char*)(x21) + (arg1 << 3)) = 0xffffffffffffffff;
        x0 = (int64_t)(call_3_1);
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x10 != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x8 = 0;
            x9 = (int64_t)((arg1 & 0xffffffff));
            do {
                x11 = (int64_t)(*(int64_t*)((x1 + (x8 << 3))));
                x12 = (int64_t)((x1 + (x8 << 3)));
                if (x11 != 0) {
                    do {
                        *(int64_t*)(x12) = *(int64_t*)((char*)(x11) + 0xe90);
                        auto v6_1 = *(int64_t*)((char*)(x21) + ((*(int64_t*)(x11) - (((uint64_t)(*(int64_t*)(x11)) / (uint64_t)(x9)) * x9)) << 3));
                        *(int64_t*)((char*)(x11) + 0xe90) = v6_1;
                        *(int64_t*)((char*)(x21) + ((*(int64_t*)(x11) - (((uint64_t)(*(int64_t*)(x11)) / (uint64_t)(x9)) * x9)) << 3)) = x11;
                        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        x11 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 << 3))));
                        x12 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 << 3)));
                    } while (*(int64_t*)((x1 + (x8 << 3))) != 0);
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                x8 = (int64_t)((x8 + 1));
            } while ((uint64_t)(x8) < (uint64_t)(x10));
            if ((uint64_t)(x10) >= (uint64_t)(2)) {
                if (*(int64_t*)((char*)(arg0) + 0x68) != x1) {
                    if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x60)) <= (uint64_t)(x1)) {
                        if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x40)) > (uint64_t)(x1)) {
                            *(int64_t*)(x1) = *(int64_t*)((char*)(arg0) + 0x30);
                            *(int64_t*)((char*)(arg0) + 0x30) = x1;
                            goto loc_16f91f8;
                        }
                    }
                    auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_4(x1, *(int64_t*)((char*)(arg0) + 0x48));
                    x0 = (int64_t)(vcall_14_1);
                }
            }
        }
        loc_16f91f8:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = arg1;
        return x0;
        // 0x16f90dc..0x16f920c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x16f920c (548 bytes, 137 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f920c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        if (x20 != x2) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((arg0 + 0x9));
            if (x8 != x24) {
                x9 = (int64_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
                x10 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            x10 = (int64_t)(((int64_t)((x10 - x8)) >> 1));
            x21 = (int64_t)((x2 - arg1));
            x25 = (int64_t)(((int64_t)((x2 - arg1)) >> 1));
            if (x8 != x24) {
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x11 = (int64_t)((arg0 + 24));
            }
            x10 = (int64_t)((x10 + x25));
            x11 = (int64_t)((((int64_t)((x11 - x8)) >> 1) - 1));
            if ((uint64_t)(x10) > (uint64_t)(x11)) {
                auto v8_1 = (((uint64_t)((((uint64_t)(x11) > (uint64_t)(8)) ? (x11 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x11) > (uint64_t)(8)) ? (x11 << 1) : 8));
                auto vcall_8_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2(((v8_1 + 1) << 1), 0, *(int32_t*)((char*)(arg0) + 0x20));
                x1 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(vcall_8_2);
                x26 = (int64_t)((v8_1 + 1));
                if (x1 == x24) goto loc_16f92f8;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16f9300;
            }
            x1 = (int64_t)((arg1 + 2));
            if (x8 != x24) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
            }
            memmove@plt((x8 + 2), x1, (x2 - x1));
            if (*(int64_t*)(arg0) != x24) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            *(uint16_t*)((char*)(x8) + (x25 << 1)) = 0;
            x8 = (int64_t)(*(uint16_t*)(arg1));
            if (*(int64_t*)(arg0) != x24) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x9 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            *(uint16_t*)(x9) = ((int32_t)x8);
            if (*(int64_t*)(arg0) != x24) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x25 << 1));
            } else {
                auto v30_1 = (((int32_t)((((int32_t)x24) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) << 1)))) + (((int32_t)x25) << 1));
                x8 = (int64_t)((((int32_t)(v30_1)) - ((int32_t)x24)));
                loc_16f940c:
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)x8)) >> 1)));
            }
        }
        loc_16f9414:
        return arg0;
        loc_16f92f8:
        x8 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        loc_16f9300:
        memmove@plt(x22, x1, (x8 - x1));
        memmove@plt((x22 + (x8 - x1)), arg1, x21);
        *(uint16_t*)(((x22 + (x8 - x1)) + (x25 << 1))) = 0;
        int64_t prev_x1_13 = x1;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((x22 + (x8 - prev_x1_13)) + (x25 << 1)));
        if (x1 != x24) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 3) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x22;
        if (x22 != x24) {
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x26 << 1));
        } else {
            x8 = (int64_t)((((int32_t)x20) - ((int32_t)x24)));
            goto loc_16f940c;
        }
        goto loc_16f9414;
        // 0x16f920c..0x16f9430: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x16f9430 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f9430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        auto call_0_1 = sub_16ba650(arg0);
        local_20 = (int64_t)(call_0_1);
        local_28 = 0;
        eastl_fixed_pool_base_init@plt(sp, (arg0 + 80), 1440, 360, 8, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(__int128*)(arg0) = 0.0;
        *(__int128*)((arg0 + 0x18)) = 0.0;
        *(__int128*)((char*)(arg0) + 0x28) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x38) = local_20;
        *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(local_28));
        eastl_fixed_pool_base_init@plt((arg0 + 0x18), x22, 1440, 360, 8, 0);
        *(int64_t*)((char*)(arg0) + 0x48) = x22;
        *(int64_t*)(arg0) = arg0;
        *(int64_t*)((char*)(arg0) + 0x8) = arg0;
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg1) + 0x38);
        *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
        auto call_0_4 = sub_16f95a4(arg0, *(int64_t*)(arg1), arg1);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x16f9430..0x16f95a4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x16f95a4 (368 bytes, 92 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f95a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != x0) {
            loc_16f95d0: // loop header
            if (x21 != arg2) {
                auto call_2_1 = sub_16f2448((x22 + 16), (x21 + 16));
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)(*(int64_t*)(x21));
                x22 = (int64_t)(*(int64_t*)(x22));
                if (x22 != arg0) goto loc_16f95d0;
            }
        }
        if (x21 != arg2) {
            do {
                x22 = (int64_t)((x21 + 16));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x23 != 0) {
                    *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)(x23);
                } else {
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                    if (x23 != *(int64_t*)((char*)(arg0) + 0x28)) {
                        *(int64_t*)((char*)(arg0) + 0x20) = (x23 + *(int64_t*)((char*)(arg0) + 0x30));
                    } else {
                        auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x38)))->vfunc_2(*(int64_t*)((char*)(arg0) + 0x30), 0, *(int32_t*)((char*)(arg0) + 0x40));
                        x23 = (int64_t)(vcall_8_1);
                    }
                }
                auto call_9_1 = sub_16f22b0((x23 + 16), x22);
                *(int64_t*)(x23) = arg0;
                *(int64_t*)((char*)(x23) + 0x8) = *(int64_t*)((char*)(arg0) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)) = x23;
                *(int64_t*)((char*)(arg0) + 0x8) = x23;
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                x0 = (int64_t)(call_9_1);
                x21 = (int64_t)(*(int64_t*)(x21));
            } while (x21 != arg2);
            goto loc_16f9700;
        }
        if (x22 != arg0) {
            do {
                *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8)) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8));
                auto call_12_1 = sub_16f25fc((*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8) + 16));
                x0 = (int64_t)(call_12_1);
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8));
                x22 = (int64_t)(*(int64_t*)(x22));
                if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x48)) <= (uint64_t)(x20)) {
                    if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x28)) > (uint64_t)(x20)) {
                        *(int64_t*)(x20) = *(int64_t*)((char*)(arg0) + 0x18);
                        *(int64_t*)((char*)(arg0) + 0x18) = x20;
                        goto loc_16f96ec;
                    }
                }
                auto vcall_15_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x38)))->vfunc_4(x20, *(int64_t*)((char*)(arg0) + 0x30));
                x0 = (int64_t)(vcall_15_1);
                loc_16f96ec:
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) - 1);
            } while (x22 != arg0);
        }
        loc_16f9700:
        return x0;
        // 0x16f95a4..0x16f9714: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x16f9714 (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f9714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0;
        local_10 = (int64_t)(arg5);
        auto v0_1 = (arg3 - (((uint64_t)(arg3) / (uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff))) * (*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff)));
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(arg3);
        x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (v0_1 << 3)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x27 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (v0_1 << 3))));
        if (*(int64_t*)(x23) != 0) {
            auto v1_1 = ((*(int64_t*)(x2) == (x2 + 9)) ? (*(int64_t*)(x2) + (*(uint8_t*)((char*)(x2) + 0x8) << 1)) : *(int64_t*)((char*)(x2) + 0x8));
            auto v1_2 = ((*(int64_t*)(x2) == (x2 + 9)) ? (*(int64_t*)(x2) + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(x2) + 0x8))))) << 1)) : *(int64_t*)((char*)(x2) + 0x8));
            x25 = (int64_t)(*(int64_t*)(x2));
            x26 = (int64_t)((v1_2 - *(int64_t*)(x2)));
            x28 = (int64_t)((v1_1 - *(int64_t*)(x2)));
            do {
                auto v2_1 = ((*(int64_t*)(x27) == (x27 + 9)) ? (*(int64_t*)(x27) + (*(uint8_t*)((char*)(x27) + 0x8) << 1)) : *(int64_t*)((char*)(x27) + 0x8));
                x1 = (int64_t)(*(int64_t*)(x27));
                if (x28 == (v2_1 - x1)) {
                    auto call_3_1 = memcmp@plt(x25, x1, x26);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) == 0) goto loc_16f9838;
                }
                x27 = (int64_t)(*(int64_t*)((char*)(x27) + 0x7c0));
            } while (x27 != 0);
        }
        eastl_prime_rehash_policy_GetRehashRequired@plt((arg0 + 32), ((int32_t)x24), *(int32_t*)((char*)(arg0) + 0x18), 1, /* sret_x8= */ &local_20);
        if (arg4 != 0) {
            auto call_6_1 = sub_16f9908(arg4, local_10);
            x0 = (int64_t)(call_6_1);
            if (((int32_t)(local_20)) == 0) goto loc_16f9898;
            loc_16f980c: // loop header
            auto call_7_1 = sub_16f9a88(arg0, local_24);
            x0 = (int64_t)(call_7_1);
            x22 = (int64_t)((arg3 - (((uint64_t)(arg3) / (uint64_t)(local_24)) * local_24)));
            goto loc_16f989c;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x21 != 0) {
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)(x21);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x21 != *(int64_t*)((char*)(arg0) + 0x40)) {
                *(int64_t*)((char*)(arg0) + 0x38) = (x21 + *(int64_t*)((char*)(arg0) + 0x48));
            } else {
                auto vcall_13_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_2(*(int64_t*)((char*)(arg0) + 0x48), 0, *(int32_t*)((char*)(arg0) + 0x58));
                x21 = (int64_t)(vcall_13_1);
            }
        }
        auto call_14_1 = sub_16f9908(x21, local_10);
        *(int64_t*)((char*)(x21) + 0x7c0) = 0;
        x0 = (int64_t)(call_14_1);
        x23 = (int64_t)(local_18);
        if (((int32_t)(local_20)) != 0) goto loc_16f980c;
        loc_16f9898:
        loc_16f989c:
        *(int64_t*)((char*)(x21) + 0x7c0) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x22 << 3));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x22 << 3)) = x21;
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        *(int64_t*)(sret_x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x22 << 3));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        loc_16f98d4:
        return x0;
        loc_16f9838:
        *(int64_t*)(sret_x8) = x27;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x23;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_16f98d4;
        // 0x16f9714..0x16f9908: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x16f9908 (384 bytes, 96 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f9908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        auto v0_1 = ((*(int64_t*)(arg1) == (arg1 + 9)) ? (*(int64_t*)(arg1) + (*(uint8_t*)((char*)(arg1) + 0x8) << 1)) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)((v0_1 - *(int64_t*)(arg1)));
        x23 = (int64_t)(((int64_t)((v0_1 - *(int64_t*)(arg1))) >> 1));
        x25 = (int64_t)((((int64_t)((v0_1 - *(int64_t*)(arg1))) >> 1) + 1));
        if ((uint64_t)((((int64_t)((v0_1 - x21)) >> 1) + 1)) >= (uint64_t)(2)) {
            x1 = (int64_t)((x25 << 1));
            if ((uint64_t)(x1) >= (uint64_t)(16)) {
                auto vcall_2_1 = x0->vfunc_2(x1, 0);
                *(int64_t*)(arg0) = vcall_2_1;
                x0 = (int64_t)(vcall_2_1);
                x24 = (int64_t)((arg0 + 0x9));
                if (x0 == x24) goto loc_16f9a34;
                *(int64_t*)((char*)(arg0) + 0x8) = x0;
                *(int64_t*)((char*)(arg0) + 0x10) = (x0 + (x25 << 1));
                x25 = (int64_t)(x0);
                goto loc_16f99b8;
            }
        }
        *(uint16_t*)((arg0 + 0x9)) = 0;
        *(int64_t*)(arg0) = (arg0 + 0x9);
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)((arg0 + 0x9));
        x24 = (int64_t)((arg0 + 0x9));
        x25 = (int64_t)((arg0 + 0x9));
        loc_16f99b8: // loop header
        memmove@plt(x0, x21, x22);
        x8 = (int64_t)((x25 + (x23 << 1)));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (x9 != x24) {
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint64_t)((x8 - x24)) >> 1)));
            x8 = (int64_t)((x9 + (((uint8_t)(((int32_t)(((uint64_t)((x8 - x24)) >> 1))))) << 1)));
        }
        *(uint16_t*)(x8) = 0;
        *(__int128*)((char*)(arg0) + 0x58) = *(__int128*)((char*)(arg1) + 0x58);
        *(__int128*)((char*)(arg0) + 0x48) = *(__int128*)((char*)(arg1) + 0x48);
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)((char*)(arg1) + 0x38);
        *(__int128*)((char*)(arg0) + 0x28) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_8_1 = sub_16f9430((arg0 + 104), (arg1 + 104));
        return call_8_1;
        loc_16f9a34:
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(x24);
        x25 = (int64_t)(prev_x0_9);
        goto loc_16f99b8;
        // 0x16f9908..0x16f9a88: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x16f9a88 (356 bytes, 89 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f9a88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(((arg1 << 3) + 8));
        x22 = (int64_t)((arg1 << 3));
        if ((uint64_t)(x1) >= (uint64_t)(81)) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_3(x1, 0, *(int32_t*)((char*)(arg0) + 0x58), 8, 0);
            x21 = (int64_t)(vcall_1_1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        }
        auto call_3_1 = memset@plt(x21, 0, x22);
        *(int64_t*)((char*)(x21) + (arg1 << 3)) = 0xffffffffffffffff;
        x0 = (int64_t)(call_3_1);
        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x12 != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x8 = 0;
            x9 = 0x1000193;
            do {
                x10 = (int64_t)((x1 + (x8 << 3)));
                x11 = (int64_t)(*(int64_t*)((x1 + (x8 << 3))));
                if (*(int64_t*)(x10) != 0) {
                    do {
                        x12 = 0x811c9dc5;
                        x13 = (int64_t)(*(uint16_t*)(*(int64_t*)(x11)));
                        x14 = (int64_t)(*(int64_t*)(x11));
                        if (((int32_t)(x13)) != 0) {
                            x12 = 0x811c9dc5;
                            x14 = (int64_t)((x14 + 2));
                            do {
                                bool cond_8 = (((int32_t)(*(uint16_t*)(x14))) != 0);
                                x12 = (int64_t)((((int32_t)((((int32_t)x12) * ((int32_t)x9)))) ^ ((int32_t)((((int32_t)x13) & 0xffff)))));
                                x13 = (int64_t)(*(uint16_t*)(x14));
                                x14 = (int64_t)((x14 + 0x2));
                            } while (cond_8);
                        }
                        auto v9_1 = (((int32_t)x12) - (((int32_t)(((uint32_t)(((int32_t)x12)) / (uint32_t)(((int32_t)(arg1)))))) * ((int32_t)(arg1))));
                        *(int64_t*)(x10) = *(int64_t*)((char*)(x11) + 0x7c0);
                        *(int64_t*)((char*)(x11) + 0x7c0) = *(int64_t*)((char*)(x21) + (v9_1 << 3));
                        *(int64_t*)((char*)(x21) + (v9_1 << 3)) = x11;
                        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 << 3)));
                        x11 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 << 3))));
                    } while (*(int64_t*)((x1 + (x8 << 3))) != 0);
                    x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                x8 = (int64_t)((x8 + 1));
            } while ((uint64_t)(x8) < (uint64_t)(x12));
            if ((uint64_t)(x12) >= (uint64_t)(2)) {
                if (*(int64_t*)((char*)(arg0) + 0x68) != x1) {
                    if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x60)) <= (uint64_t)(x1)) {
                        if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x40)) > (uint64_t)(x1)) {
                            *(int64_t*)(x1) = *(int64_t*)((char*)(arg0) + 0x30);
                            *(int64_t*)((char*)(arg0) + 0x30) = x1;
                            goto loc_16f9bd8;
                        }
                    }
                    auto vcall_17_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_4(x1, *(int64_t*)((char*)(arg0) + 0x48));
                    x0 = (int64_t)(vcall_17_1);
                }
            }
        }
        loc_16f9bd8:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = arg1;
        return x0;
        // 0x16f9a88..0x16f9bec: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x16f9bec (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f9bec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0, local_c = 0;
        auto v0_1 = (*(int64_t*)(arg2) - (((uint64_t)(*(int64_t*)(arg2)) / (uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff))) * (*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (v0_1 << 3)));
        x10 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (v0_1 << 3))));
        x22 = (int64_t)(arg2);
        x25 = (int64_t)(v0_1);
        x26 = (int64_t)(*(int64_t*)(arg2));
        if (*(int64_t*)((*(int64_t*)((char*)(x0) + 0x8) + (x25 << 3))) != 0) {
            do {
                if (*(int64_t*)(x10) == x26) goto loc_16f9c80;
                x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0xe90));
            } while (x10 != 0);
        }
        eastl_prime_rehash_policy_GetRehashRequired@plt((arg0 + 32), x1, *(int32_t*)((char*)(arg0) + 0x18), 1, /* sret_x8= */ &local_8);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x21 != 0) {
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)(x21);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x21 != *(int64_t*)((char*)(arg0) + 0x40)) {
                *(int64_t*)((char*)(arg0) + 0x38) = (x21 + *(int64_t*)((char*)(arg0) + 0x48));
            } else {
                auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_2(*(int64_t*)((char*)(arg0) + 0x48), 0, *(int32_t*)((char*)(arg0) + 0x58));
                x21 = (int64_t)(vcall_8_1);
            }
        }
        *(int64_t*)(x21) = *(int64_t*)(arg2);
        *(__int128*)(&local_10) = 0.0;
        *(__int128*)(&local_20) = 0.0;
        auto call_9_1 = sub_16ba650();
        local_30 = (int64_t)(call_9_1);
        local_38 = 0;
        eastl_fixed_pool_base_init@plt(&local_10, (x21 + 88), 2912, 728, 8, 0);
        *(int64_t*)((char*)(x21) + 0x18) = 0;
        *(__int128*)((x21 + 0x8)) = 0.0;
        *(__int128*)((x21 + 0x20)) = 0.0;
        *(__int128*)((char*)((x21 + 0x20)) + 0x10) = 0.0;
        *(int64_t*)((char*)((x21 + 0x20)) + 0x20) = local_30;
        *(int32_t*)((char*)((x21 + 0x20)) + 0x28) = ((int32_t)(local_38));
        auto call_9_3 = eastl_fixed_pool_base_init@plt((x21 + 0x20), x23, 2912, 728, 8, 0);
        *(int64_t*)((char*)((x21 + 0x20)) + 0x30) = x23;
        *(int64_t*)((x21 + 0x8)) = (x21 + 0x8);
        *(int64_t*)((char*)((x21 + 0x20)) - 0x10) = (x21 + 0x8);
        *(int64_t*)((char*)((x21 + 0x20)) + 0xe70) = 0;
        x0 = (int64_t)(call_9_3);
        if (((int32_t)(local_8)) != 0) {
            auto call_10_1 = sub_16f90dc(arg0, local_c);
            x0 = (int64_t)(call_10_1);
            x25 = (int64_t)((x26 - (((uint64_t)(x26) / (uint64_t)(local_c)) * local_c)));
        }
        *(int64_t*)((char*)(x21) + 0xe90) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x25 << 3));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x25 << 3)) = x21;
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        *(int64_t*)(sret_x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x25 << 3));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        loc_16f9db4:
        return x0;
        loc_16f9c80:
        *(int64_t*)(sret_x8) = x10;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_16f9db4;
        // 0x16f9bec..0x16f9de8: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x16f9de8 (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f9de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x9));
        if (x8 != x22) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        }
        bool cond_3 = ((uint64_t)((x11 + arg1)) <= (uint64_t)((((int64_t)((x10 - x12)) >> 1) - 1)));
        int64_t prev_x10_3 = x10;
        x10 = (int64_t)((x11 + arg1));
        x12 = (int64_t)((((int64_t)((prev_x10_3 - x12)) >> 1) - 1));
        if (!cond_3) {
            auto v4_1 = (((uint64_t)((((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8));
            x10 = (int64_t)(v4_1);
            if (x8 != arg0) {
                auto v5_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1)) > (uint64_t)(x10)) ? ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1) : x10);
                x1 = (int64_t)(v5_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x1 = (int64_t)((((uint64_t)(x10) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : x10));
                x9 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
                x11 = (int64_t)((arg0 + 24));
            }
            if ((uint64_t)(x1) >= (uint64_t)(((int64_t)((x11 - x9)) >> 1))) {
                sub_16f9fb4(arg0);
            }
        }
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != arg0) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x10 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            if ((arg1 - 1) >= 1) {
                auto v14_1 = (((((uint64_t)((x10 + (arg1 << 1))) > (uint64_t)((x10 + 4))) ? (x10 + (arg1 << 1)) : (x10 + 4)) + (~x10)) - 2);
                x8 = (int64_t)((x10 + (arg1 << 1)));
                x9 = (int64_t)((x10 + 2));
                x11 = (int64_t)((((uint64_t)(v14_1) >> 1) + 1));
                if ((uint64_t)(x11) >= (uint64_t)(16)) {
                    x9 = (int64_t)((x9 + ((x11 & 0xfffffffffffffff0) << 1)));
                    x10 = (int64_t)((x10 + 18));
                    x12 = (int64_t)((x11 & 0xfffffffffffffff0));
                    x13 = (int64_t)((x11 & 0xfffffffffffffff0));
                    d0 = (double)(simd_splat_gpr(((int32_t)x21)));
                    do {
                        *(__int128*)((char*)(x10) - 0x10) = d0;
                        *(__int128*)(x10) = d0;
                        x10 = (int64_t)((x10 + 32));
                        x13 = (int64_t)((x13 - 16));
                    } while (x13 != 0);
                    if (x11 == x12) goto loc_16f9f44;
                }
                do {
                    *(uint16_t*)(x9) = ((int32_t)x21);
                    x9 = (int64_t)((x9 + 0x2));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
                loc_16f9f44:
                x8 = (int64_t)(*(int64_t*)(arg0));
            }
            if (x8 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            *(uint16_t*)(x8) = ((int32_t)x21);
            if (*(int64_t*)(arg0) != arg0) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1)));
            } else {
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1)));
                auto v25_1 = (arg0 + (((uint8_t)(((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1))))) << 1));
                x8 = (int64_t)(v25_1);
            }
            *(uint16_t*)(x8) = 0;
        }
        return arg0;
        // 0x16f9de8..0x16f9fb4: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16f9fb4 (440 bytes, 110 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f9fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((arg0 + 0x9));
        if (*(int64_t*)(x0) != (x0 + 0x9)) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        }
        x9 = (int64_t)(((int64_t)((x9 - x8)) >> 1));
        if (x1 != -1) {
            if ((uint64_t)(x9) <= (uint64_t)(x1)) goto loc_16fa01c;
            x9 = (int64_t)((x8 + (x1 << 1)));
            if (x8 == arg0) goto loc_16fa02c;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            goto loc_16fa024;
        }
        x1 = (int64_t)(x9);
        loc_16fa01c:
        if (x8 != arg0) {
            loc_16fa024:
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            loc_16fa038:
            x9 = (int64_t)((arg0 + 24));
        }
        if (x1 != (((int64_t)((x9 - x8)) >> 1) - 1)) {
            if (x1 != 0) {
                auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2(((x1 + 1) << 1), 0, *(int32_t*)((char*)(arg0) + 0x20));
                int64_t prev_x1_14 = x1;
                x1 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)(vcall_14_1);
                x23 = (int64_t)((prev_x1_14 + 1));
                if (x1 == arg0) goto loc_16fa0d8;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16fa0e0;
            }
            if (x8 != arg0) {
                if (x8 != 0) {
                    if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) >= 3) {
                        if (*(int64_t*)((char*)(arg0) + 0x28) != x8) {
                            auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x8);
                            x0 = (int64_t)(vcall_20_1);
                        }
                    }
                }
            }
            *(int64_t*)(arg0) = arg0;
            *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            *(uint16_t*)((char*)(arg0) + 0x9) = 0;
        }
        loc_16fa158:
        return x0;
        loc_16fa02c:
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)x9) - ((int32_t)(arg0)))))) >> 1)));
        goto loc_16fa038;
        loc_16fa0d8:
        x8 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        loc_16fa0e0:
        auto call_23_1 = memmove@plt(x20, x1, (x8 - x1));
        *(uint16_t*)((x20 + (x8 - x1))) = 0;
        x0 = (int64_t)(call_23_1);
        int64_t prev_x1_23 = x1;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((x20 + (x8 - prev_x1_23)));
        if (x1 != arg0) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 3) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        auto vcall_27_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                        x0 = (int64_t)(vcall_27_1);
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x20;
        if (x20 != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = (x20 + (x23 << 1));
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)x21) - ((int32_t)(arg0)))))) >> 1)));
        }
        goto loc_16fa158;
        // 0x16f9fb4..0x16fa16c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x16fa16c (960 bytes, 240 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16fa16c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)((arg3 - arg2));
        x24 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 1));
        if ((x3 - x21) != 0) {
            x26 = (int64_t)(arg0);
            x27 = (int64_t)((arg0 + 9));
            if (x8 != (x26 + 9)) {
                x9 = (int64_t)(*(int64_t*)((char*)((x26 + 0x8)) + 0x8));
                x10 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                x26 = (int64_t)((x26 + 0x8));
            } else {
                x9 = (int64_t)(((x26 + 0x8) + 16));
                x10 = (int64_t)((x8 + (*(uint8_t*)((x26 + 0x8)) << 1)));
                x26 = (int64_t)((x26 + 0x8));
            }
            x9 = (int64_t)(((int64_t)((x9 - x10)) >> 1));
            x28 = (int64_t)(((int64_t)(x22) >> 1));
            if ((uint64_t)(x8) > (uint64_t)(x3)) {
                x10 = 0;
            } else {
                if (x8 != x27) {
                    x10 = (int64_t)(*(int64_t*)(x26));
                } else {
                    x10 = (int64_t)((x8 + (*(uint8_t*)(x26) << 1)));
                }
                x10 = (int64_t)(((uint64_t)(x10) >= (uint64_t)(arg2)));
            }
            x11 = (int64_t)((((int32_t)x10) | ((int32_t)((x9 <= x28)))));
            if (x8 != x27) {
                x10 = (int64_t)(((int32_t)(*(int64_t*)(x26))));
                x12 = (int64_t)(*(int64_t*)(x26));
                if ((((int32_t)x11) & 1) == 0) goto loc_16fa258;
                loc_16fa234: // loop header
                x10 = (int64_t)((x12 - x8));
                if (x8 == x27) goto loc_16fa290;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                goto loc_16fa294;
            }
            x10 = (int64_t)(*(uint8_t*)(x26));
            x12 = (int64_t)((x8 + (*(uint8_t*)(x26) << 1)));
            if ((((int32_t)x11) & 1) != 0) goto loc_16fa234;
            loc_16fa258:
            x23 = (int64_t)(((int64_t)((x12 - arg1)) >> 1));
            if (x8 != x27) {
                x10 = (int64_t)(*(int64_t*)(x26));
                x24 = (int64_t)(*(int64_t*)(x26));
                x25 = (int64_t)((x28 - x23));
                if (x25 <= 0) goto loc_16fa340;
                loc_16fa278: // loop header
                x1 = (int64_t)((arg2 + ((x23 + 1) << 1)));
                x22 = (int64_t)((x23 + 1));
                if (x8 == x27) goto loc_16fa3dc;
                x8 = (int64_t)(*(int64_t*)(x26));
                goto loc_16fa3e4;
            }
            x24 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x10) & 255))))) << 1)));
            x25 = (int64_t)((x28 - x23));
            if (x25 > 0) goto loc_16fa278;
            loc_16fa340:
            if (x8 != x27) {
                x8 = (int64_t)(*(int64_t*)(x26));
            } else {
                x8 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x10) & 255))))) << 1)));
            }
            memmove@plt((x8 + 2), ((x8 - (x28 << 1)) + 2), x22);
            if (*(int64_t*)(arg0) != x27) {
                *(int64_t*)(x26) = (*(int64_t*)(x26) + (x28 << 1));
            } else {
                auto v46_1 = (((int32_t)((((int32_t)((((int32_t)x27) + (((int32_t)(*(uint8_t*)(x26))) << 1)))) + (((int32_t)x28) << 1)))) - ((int32_t)x27));
                *(uint8_t*)(x26) = ((int32_t)(((uint32_t)(((int32_t)(v46_1))) >> 1)));
            }
            memmove@plt((arg1 + (x28 << 1)), arg1, (((x23 - x28) << 1) + 2));
            loc_16fa500:
            memmove@plt();
        }
        loc_16fa504:
        return (*(int64_t*)(arg0) + (x24 << 1));
        loc_16fa290:
        x11 = (int64_t)((arg0 + 24));
        loc_16fa294:
        bool cond_20 = (x9 <= x28);
        x9 = (int64_t)(((int64_t)(x10) >> 1));
        if (!cond_20) {
            x8 = (int64_t)((x9 + x28));
        } else {
            auto v22_1 = (((uint64_t)((((int64_t)((x11 - x8)) >> 1) - 1)) > (uint64_t)(8)) ? ((((int64_t)((x11 - x8)) >> 1) - 1) << 1) : 8);
            x8 = (int64_t)((((uint64_t)(v22_1) < (uint64_t)((x9 + x28))) ? (x9 + x28) : v22_1));
        }
        auto vcall_23_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2(((x8 + 1) << 1), 0, *(int32_t*)((char*)(arg0) + 0x20));
        memmove@plt(vcall_23_1, *(int64_t*)(arg0), (arg1 - *(int64_t*)(arg0)));
        memmove@plt((vcall_23_1 + (arg1 - *(int64_t*)(arg0))), arg2, x22);
        x21 = (int64_t)(((vcall_23_1 + (arg1 - *(int64_t*)(arg0))) + (x28 << 1)));
        x23 = (int64_t)(vcall_23_1);
        x24 = (int64_t)((vcall_23_1 + (arg1 - *(int64_t*)(arg0))));
        x25 = (int64_t)((x8 + 1));
        if (*(int64_t*)(arg0) != x27) {
            x8 = (int64_t)(*(int64_t*)(x26));
        } else {
            x8 = (int64_t)((x27 + (*(uint8_t*)(x26) << 1)));
        }
        memmove@plt(x21, arg1, (x8 - arg1));
        *(uint16_t*)((x21 + (x8 - arg1))) = 0;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)((x21 + (x8 - arg1)));
        if (x1 != x27) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 3) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x23;
        if (x23 != x27) {
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = (x23 + (x25 << 1));
        } else {
            *(uint8_t*)(x26) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x27))))) >> 1)));
        }
        goto loc_16fa504;
        loc_16fa3dc:
        x8 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x10) & 255))))) << 1)));
        loc_16fa3e4:
        memmove@plt((x8 + 2), x1, (x3 - x1));
        if (*(int64_t*)(arg0) != x27) {
            *(int64_t*)(x26) = (*(int64_t*)(x26) + (x25 << 1));
            x0 = (int64_t)((*(int64_t*)(x26) + (x25 << 1)));
        } else {
            *(uint8_t*)(x26) = ((int32_t)(((uint64_t)((((x27 + (*(uint8_t*)(x26) << 1)) + (x25 << 1)) - x27)) >> 1)));
            auto v43_1 = (x27 + (((uint8_t)(((int32_t)(((uint64_t)((((x27 + (*(uint8_t*)(x26) << 1)) + (x25 << 1)) - x27)) >> 1))))) << 1));
            x0 = (int64_t)(v43_1);
        }
        memmove@plt(x0, arg1, (((2 - arg1) + x24) & 0xfffffffffffffffe));
        if (*(int64_t*)(arg0) != x27) {
            *(int64_t*)(x26) = (*(int64_t*)(x26) + (x23 << 1));
        } else {
            auto v48_1 = (((int32_t)((((int32_t)((((int32_t)x27) + (((int32_t)(*(uint8_t*)(x26))) << 1)))) + (((int32_t)x23) << 1)))) - ((int32_t)x27));
            *(uint8_t*)(x26) = ((int32_t)(((uint32_t)(((int32_t)(v48_1))) >> 1)));
        }
        goto loc_16fa500;
        // 0x16fa16c..0x16fa52c: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // helper @ 0x16fa52c (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16fa52c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0;
        local_10 = (int64_t)(arg5);
        auto v0_1 = (arg3 - (((uint64_t)(arg3) / (uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff))) * (*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff)));
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(arg3);
        x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (v0_1 << 3)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x27 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (v0_1 << 3))));
        if (*(int64_t*)(x23) != 0) {
            auto v1_1 = ((*(int64_t*)(x2) == (x2 + 9)) ? (*(int64_t*)(x2) + (*(uint8_t*)((char*)(x2) + 0x8) << 1)) : *(int64_t*)((char*)(x2) + 0x8));
            auto v1_2 = ((*(int64_t*)(x2) == (x2 + 9)) ? (*(int64_t*)(x2) + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(x2) + 0x8))))) << 1)) : *(int64_t*)((char*)(x2) + 0x8));
            x25 = (int64_t)(*(int64_t*)(x2));
            x26 = (int64_t)((v1_2 - *(int64_t*)(x2)));
            x28 = (int64_t)((v1_1 - *(int64_t*)(x2)));
            do {
                auto v2_1 = ((*(int64_t*)(x27) == (x27 + 9)) ? (*(int64_t*)(x27) + (*(uint8_t*)((char*)(x27) + 0x8) << 1)) : *(int64_t*)((char*)(x27) + 0x8));
                x1 = (int64_t)(*(int64_t*)(x27));
                if (x28 == (v2_1 - x1)) {
                    auto call_3_1 = memcmp@plt(x25, x1, x26);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) == 0) goto loc_16fa650;
                }
                x27 = (int64_t)(*(int64_t*)((char*)(x27) + 0x50));
            } while (x27 != 0);
        }
        eastl_prime_rehash_policy_GetRehashRequired@plt((arg0 + 32), ((int32_t)x24), *(int32_t*)((char*)(arg0) + 0x18), 1, /* sret_x8= */ &local_20);
        if (arg4 != 0) {
            auto call_6_1 = sub_16fa720(arg4, local_10);
            x0 = (int64_t)(call_6_1);
            if (((int32_t)(local_20)) == 0) goto loc_16fa6b0;
            loc_16fa624: // loop header
            auto call_7_1 = sub_16fa950(arg0, local_24);
            x0 = (int64_t)(call_7_1);
            x22 = (int64_t)((arg3 - (((uint64_t)(arg3) / (uint64_t)(local_24)) * local_24)));
            goto loc_16fa6b4;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x21 != 0) {
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)(x21);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x21 != *(int64_t*)((char*)(arg0) + 0x40)) {
                *(int64_t*)((char*)(arg0) + 0x38) = (x21 + *(int64_t*)((char*)(arg0) + 0x48));
            } else {
                auto vcall_13_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_2(*(int64_t*)((char*)(arg0) + 0x48), 0, *(int32_t*)((char*)(arg0) + 0x58));
                x21 = (int64_t)(vcall_13_1);
            }
        }
        auto call_14_1 = sub_16fa720(x21, local_10);
        *(int64_t*)((char*)(x21) + 0x50) = 0;
        x0 = (int64_t)(call_14_1);
        x23 = (int64_t)(local_18);
        if (((int32_t)(local_20)) != 0) goto loc_16fa624;
        loc_16fa6b0:
        loc_16fa6b4:
        *(int64_t*)((char*)(x21) + 0x50) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x22 << 3));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x22 << 3)) = x21;
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        *(int64_t*)(sret_x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x22 << 3));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        loc_16fa6ec:
        return x0;
        loc_16fa650:
        *(int64_t*)(sret_x8) = x27;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x23;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_16fa6ec;
        // 0x16fa52c..0x16fa720: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x16fa720 (560 bytes, 140 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16fa720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        auto v0_1 = ((*(int64_t*)(arg1) == (arg1 + 9)) ? (*(int64_t*)(arg1) + (*(uint8_t*)((char*)(arg1) + 0x8) << 1)) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)((v0_1 - *(int64_t*)(arg1)));
        x23 = (int64_t)(((int64_t)((v0_1 - *(int64_t*)(arg1))) >> 1));
        x25 = (int64_t)((((int64_t)((v0_1 - *(int64_t*)(arg1))) >> 1) + 1));
        if ((uint64_t)((((int64_t)((v0_1 - *(int64_t*)(x20))) >> 1) + 1)) >= (uint64_t)(2)) {
            x1 = (int64_t)((x25 << 1));
            if ((uint64_t)(x1) >= (uint64_t)(16)) {
                auto vcall_2_1 = x0->vfunc_2(x1, 0);
                *(int64_t*)(arg0) = vcall_2_1;
                x0 = (int64_t)(vcall_2_1);
                x24 = (int64_t)((arg0 + 0x9));
                if (x0 == x24) goto loc_16fa8ec;
                *(int64_t*)((char*)(arg0) + 0x8) = x0;
                *(int64_t*)((char*)(arg0) + 0x10) = (x0 + (x25 << 1));
                x25 = (int64_t)(x0);
                goto loc_16fa7d0;
            }
        }
        *(uint16_t*)((arg0 + 0x9)) = 0;
        *(int64_t*)(arg0) = (arg0 + 0x9);
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)((arg0 + 0x9));
        x24 = (int64_t)((arg0 + 0x9));
        x25 = (int64_t)((arg0 + 0x9));
        loc_16fa7d0: // loop header
        memmove@plt(x0, x21, x22);
        x8 = (int64_t)((x25 + (x23 << 1)));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (x9 != x24) {
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint64_t)((x8 - x24)) >> 1)));
            x8 = (int64_t)((x9 + (((uint8_t)(((int32_t)(((uint64_t)((x8 - x24)) >> 1))))) << 1)));
        }
        *(uint16_t*)(x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        auto v8_1 = ((*(int64_t*)((char*)(arg1) + 0x28) == (arg1 + 49)) ? (*(int64_t*)((char*)(arg1) + 0x28) + (*(uint8_t*)((char*)(arg1) + 0x30) << 1)) : *(int64_t*)((char*)(arg1) + 0x30));
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
        x20 = (int64_t)((v8_1 - *(int64_t*)((char*)(arg1) + 0x28)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        x22 = (int64_t)(((int64_t)((v8_1 - *(int64_t*)((char*)(arg1) + 0x28))) >> 1));
        x23 = (int64_t)((arg0 + 40));
        x25 = (int64_t)((((int64_t)((v8_1 - *(int64_t*)((char*)(arg1) + 0x28))) >> 1) + 1));
        if ((uint64_t)((((int64_t)(x20) >> 1) + 1)) >= (uint64_t)(2)) {
            x1 = (int64_t)((x25 << 1));
            if ((uint64_t)(x1) >= (uint64_t)(16)) {
                auto vcall_10_1 = x0->vfunc_2(x1, 0);
                *(int64_t*)((char*)(arg0) + 0x28) = vcall_10_1;
                x0 = (int64_t)(vcall_10_1);
                x24 = (int64_t)((x23 + 9));
                if (x0 == x24) goto loc_16fa8fc;
                *(int64_t*)((char*)(arg0) + 0x30) = x0;
                *(int64_t*)((char*)(arg0) + 0x38) = (x0 + (x25 << 1));
                x25 = (int64_t)(x0);
                goto loc_16fa89c;
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = (x23 + 9);
        *(uint16_t*)((char*)(arg0) + 0x31) = 0;
        x0 = (int64_t)((x23 + 9));
        x24 = (int64_t)((x23 + 9));
        x25 = (int64_t)((x23 + 9));
        loc_16fa89c: // loop header
        auto call_13_1 = memmove@plt(x0, x21, x20);
        x0 = (int64_t)(call_13_1);
        x8 = (int64_t)((x25 + (x22 << 1)));
        x9 = (int64_t)(*(int64_t*)(x23));
        if (x9 != x24) {
            *(int64_t*)((char*)(arg0) + 0x30) = x8;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)(((uint64_t)((x8 - x24)) >> 1)));
            x8 = (int64_t)((x9 + (((uint8_t)(((int32_t)(((uint64_t)((x8 - x24)) >> 1))))) << 1)));
        }
        *(uint16_t*)(x8) = 0;
        return x0;
        loc_16fa8ec:
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        int64_t prev_x0_17 = x0;
        x0 = (int64_t)(x24);
        x25 = (int64_t)(prev_x0_17);
        goto loc_16fa7d0;
        loc_16fa8fc:
        *(uint8_t*)((char*)(arg0) + 0x30) = 0;
        int64_t prev_x0_18 = x0;
        x0 = (int64_t)(x24);
        x25 = (int64_t)(prev_x0_18);
        goto loc_16fa89c;
        // 0x16fa720..0x16fa950: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x16fa950 (356 bytes, 89 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16fa950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(((arg1 << 3) + 8));
        x22 = (int64_t)((arg1 << 3));
        if ((uint64_t)(x1) >= (uint64_t)(49)) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_3(x1, 0, *(int32_t*)((char*)(arg0) + 0x58), 8, 0);
            x21 = (int64_t)(vcall_1_1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        }
        auto call_3_1 = memset@plt(x21, 0, x22);
        *(int64_t*)((char*)(x21) + (arg1 << 3)) = 0xffffffffffffffff;
        x0 = (int64_t)(call_3_1);
        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x12 != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x8 = 0;
            x9 = 0x1000193;
            do {
                x10 = (int64_t)((x1 + (x8 << 3)));
                x11 = (int64_t)(*(int64_t*)((x1 + (x8 << 3))));
                if (*(int64_t*)(x10) != 0) {
                    do {
                        x12 = 0x811c9dc5;
                        x13 = (int64_t)(*(uint16_t*)(*(int64_t*)(x11)));
                        x14 = (int64_t)(*(int64_t*)(x11));
                        if (((int32_t)(x13)) != 0) {
                            x12 = 0x811c9dc5;
                            x14 = (int64_t)((x14 + 2));
                            do {
                                bool cond_8 = (((int32_t)(*(uint16_t*)(x14))) != 0);
                                x12 = (int64_t)((((int32_t)((((int32_t)x12) * ((int32_t)x9)))) ^ ((int32_t)((((int32_t)x13) & 0xffff)))));
                                x13 = (int64_t)(*(uint16_t*)(x14));
                                x14 = (int64_t)((x14 + 0x2));
                            } while (cond_8);
                        }
                        auto v9_1 = (((int32_t)x12) - (((int32_t)(((uint32_t)(((int32_t)x12)) / (uint32_t)(((int32_t)(arg1)))))) * ((int32_t)(arg1))));
                        *(int64_t*)(x10) = *(int64_t*)((char*)(x11) + 0x50);
                        *(int64_t*)((char*)(x11) + 0x50) = *(int64_t*)((char*)(x21) + (v9_1 << 3));
                        *(int64_t*)((char*)(x21) + (v9_1 << 3)) = x11;
                        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 << 3)));
                        x11 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 << 3))));
                    } while (*(int64_t*)((x1 + (x8 << 3))) != 0);
                    x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                x8 = (int64_t)((x8 + 1));
            } while ((uint64_t)(x8) < (uint64_t)(x12));
            if ((uint64_t)(x12) >= (uint64_t)(2)) {
                if (*(int64_t*)((char*)(arg0) + 0x68) != x1) {
                    if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x60)) <= (uint64_t)(x1)) {
                        if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x40)) > (uint64_t)(x1)) {
                            *(int64_t*)(x1) = *(int64_t*)((char*)(arg0) + 0x30);
                            *(int64_t*)((char*)(arg0) + 0x30) = x1;
                            goto loc_16faaa0;
                        }
                    }
                    auto vcall_17_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_4(x1, *(int64_t*)((char*)(arg0) + 0x48));
                    x0 = (int64_t)(vcall_17_1);
                }
            }
        }
        loc_16faaa0:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = arg1;
        return x0;
        // 0x16fa950..0x16faab4: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x16fbc34 (340 bytes, 85 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16fbc34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x40), *(float*)((char*)(arg1) + 0x40)); // 0x16fbc3c
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (*(float*)((char*)(x0) + 0x40) == *(float*)((char*)(x1) + 0x40)) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x44)))) {
                return 0;
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x48), *(float*)((char*)(x1) + 0x48)); // 0x16fbc5c
            if (*(float*)((char*)(x0) + 0x48) != *(float*)((char*)(x1) + 0x48)) {
                return 0;
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x4c), *(float*)((char*)(x1) + 0x4c)); // 0x16fbc6c
            if (*(float*)((char*)(x0) + 0x4c) != *(float*)((char*)(x1) + 0x4c)) {
                return 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x50)))) {
                return 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x54))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x54)))) {
                return 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x58))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x58)))) {
                return 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x5c)))) {
                return 0;
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x60), *(float*)((char*)(x1) + 0x60)); // 0x16fbcbc
            if (*(float*)((char*)(x0) + 0x60) != *(float*)((char*)(x1) + 0x60)) {
                return 0;
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x64), *(float*)((char*)(x1) + 0x64)); // 0x16fbccc
            if (*(float*)((char*)(x0) + 0x64) != *(float*)((char*)(x1) + 0x64)) {
                return 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x68))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x68)))) {
                return 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x6c))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x6c)))) {
                return 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x70))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x70)))) {
                return 0;
            }
            auto call_13_1 = EA_StdC_Stricmp@plt();
            return (((int32_t)(call_13_1)) == 0);
        }
        return 0;
        // 0x16fbc34..0x16fbd88: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x16fbd88 (132 bytes, 33 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16fbd88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        *(int64_t*)(arg0) = &vtable_EA_Text_Font;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 == 0) {
            auto call_1_1 = sub_16eab88();
            x0 = (int64_t)(call_1_1);
            x1 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = x1;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = (int64_t)(g_data_0x25c1bb8);
        do {
            uint32_t excl_3_1 = *(volatile uint32_t*)(x8);
            *(volatile uint32_t*)(x8) = ((int32_t)((((int32_t)(excl_3_1)) + 1)));
            x9 = (int64_t)(excl_3_1);
        } while (0 != 0);
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x9);
        *(uint16_t*)((char*)(arg0) + 0x2c) = 0;
        x8 = (int64_t)((arg0 + 48));
        loc_16fbde8:
        x9 = (int64_t)(*(int32_t*)(x8));
        do {
            uint32_t excl_7_1 = *(volatile uint32_t*)(x8);
            if (((int32_t)(excl_7_1)) != ((int32_t)x9)) goto loc_16fbde4;
            *(volatile uint32_t*)(x8) = 0;
        } while (0 != 0);
        return x0;
        loc_16fbde4: // loop header
        goto loc_16fbde8;
        // 0x16fbd88..0x16fbe0c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x16fe368 (176 bytes, 44 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16fe368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        *(int32_t*)((char*)(arg0) + 0xc) = 0;
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        *(int32_t*)((char*)(arg0) + 0x2c) = 0;
        *(int32_t*)((char*)(arg0) + 0x3c) = 0;
        *(int32_t*)((char*)(arg0) + 0x4c) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        sub_172d258((arg0 + 440), 0, 0xffffffffffffffff, 0, 0, 0);
        x20 = (int64_t)(arg1);
        if (x20 == 0) {
            auto call_1_1 = sub_16eab88();
            x20 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x208) = x20;
        *(int32_t*)((char*)(arg0) + 0x210) = 0;
        memset@plt(arg0, 0, 92);
        auto call_2_2 = memset@plt((arg0 + 96), 0, 328);
        return call_2_2;
        // 0x16fe368..0x16fe418: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16fe418 (88 bytes, 22 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16fe418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        }
        sub_172d4d4((arg0 + 440));
        return sub_172d43c((arg0 + 440));
        // 0x16fe418..0x16fe470: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16fe4b0 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16fe4b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x208) = arg1;
        return;
        // 0x16fe4b0..0x16fe4b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17049d8 (4 bytes, 1 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_17049d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return pthread_self@plt(arg0);
        // 0x17049d8..0x17049dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1704ff8 (112 bytes, 28 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1704ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        pthread_mutex_lock@plt((g_data_0x25c1bd8 + ((((uint64_t)(arg2) >> 3) & 0x1f) * 40)));
        x19 = (int64_t)((g_data_0x25c1bd8 + ((((uint64_t)(arg2) >> 3) & 0x1f) * 40)));
        if (*(int64_t*)(arg2) == arg0) {
            *(int64_t*)(arg2) = arg1;
            x22 = 0;
        } else {
            x22 = 1;
        }
        pthread_mutex_unlock@plt(x19);
        return ((int32_t)x22);
        // 0x1704ff8..0x1705068: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x17051a0 (8 bytes, 2 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17051a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sem_post@plt((arg0 + 24));
        // 0x17051a0..0x17051a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17051a8 (80 bytes, 20 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17051a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sem_wait@plt((arg0 + 24));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 24));
        if (((int32_t)(x0)) == -1) {
            auto call_1_1 = __errno@plt();
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(call_1_1);
            loc_17051d0: // loop header
            if (((int32_t)(*(int32_t*)(x20))) == 4) {
                auto call_3_1 = sem_wait@plt(x19);
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(x0)) == -1) goto loc_17051d0;
            }
        }
        return x0;
        // 0x17051a8..0x17051f8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x171db8c (128 bytes, 32 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_171db8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)(arg0) = 0;
        auto call_0_1 = sub_172d190(376);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            *(int32_t*)((char*)(x0) + 0x170) = 0xaa005501;
            *(int64_t*)((char*)(x0) + 0x138) = 0;
            *(int64_t*)((char*)(x0) + 0x140) = 0;
            *(__int128*)((char*)(x0) + 0x100) = 0.0;
            *(__int128*)((char*)(x0) + 0x110) = 0.0;
            *(__int128*)((x0 + 340)) = simd_splat_imm(0x100000001);
            *(int32_t*)((char*)(x0) + 0x164) = 1;
            *(int64_t*)((char*)(x0) + 0x120) = 0;
            *(int64_t*)((char*)(x0) + 0x148) = 0;
            *(__int128*)((x0 + 296)) = 0.0;
            *(int32_t*)((char*)(x0) + 0x150) = 0;
            *(double*)((char*)(x0) + 0x168) = simd_splat_imm(0x100000001);
        } else {
            *(int32_t*)(arg0) = 10008;
        }
        return x0;
        // 0x171db8c..0x171dc0c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x171dd18 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_171dd18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_172d190(arg1);
        // 0x171dd18..0x171dd20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1729f50 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1729f50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1729f54(arg0);
        // 0x1729f50..0x1729f54: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1729f54 (144 bytes, 36 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1729f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        if (arg3 != 0) {
            auto call_1_1 = setjmp@plt(arg0);
            *(int32_t*)(arg3) = ((int32_t)(call_1_1));
            if (((int32_t)(call_1_1)) != 0) {
                sub_171ddd0(arg0);
                x0 = 0;
                goto loc_1729fd4;
            }
        }
        auto call_3_1 = sub_171dd18(arg0, 592);
        *(int64_t*)((char*)(call_3_1) + 0x238) = arg0;
        *(int32_t*)((char*)(call_3_1) + 0x228) = 0;
        *(int32_t*)((char*)(call_3_1) + 0x230) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
        *(int64_t*)(call_3_1) = arg1;
        *(int32_t*)((char*)(call_3_1) + 0x22c) = ((int32_t)x19);
        *(double*)((char*)(call_3_1) + 0x220) = 0.0f;
        *(double*)((char*)(call_3_1) + 0x240) = 0.0f;
        *(uint8_t*)((char*)(call_3_1) + 0x234) = 4;
        *(uint8_t*)((char*)(call_3_1) + 0x248) = 0;
        x0 = (int64_t)(call_3_1);
        loc_1729fd4:
        return x0;
        // 0x1729f54..0x1729fe4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x172a104 (156 bytes, 39 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_172a104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        if (arg4 != 0) {
            auto call_1_1 = setjmp@plt(arg0);
            *(int32_t*)(arg4) = ((int32_t)(call_1_1));
            if (((int32_t)(call_1_1)) != 0) {
                sub_171ddd0(arg0);
                x0 = 0;
                goto loc_172a18c;
            }
        }
        auto call_3_1 = sub_171dd18(arg0, 592);
        *(int64_t*)((char*)(call_3_1) + 0x238) = arg0;
        *(int64_t*)(call_3_1) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x8) = arg2;
        *(int64_t*)((char*)(call_3_1) + 0x10) = arg1;
        *(int32_t*)((char*)(call_3_1) + 0x228) = 0;
        *(int32_t*)((char*)(call_3_1) + 0x230) = 0;
        *(int32_t*)((char*)(call_3_1) + 0x22c) = ((int32_t)x19);
        *(double*)((char*)(call_3_1) + 0x220) = 0.0f;
        *(double*)((char*)(call_3_1) + 0x240) = 0.0f;
        *(uint8_t*)((char*)(call_3_1) + 0x234) = 4;
        *(uint8_t*)((char*)(call_3_1) + 0x248) = 0;
        x0 = (int64_t)(call_3_1);
        loc_172a18c:
        return x0;
        // 0x172a104..0x172a1a0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x172d190 (20 bytes, 5 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_172d190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)(&g_data_0x25c8fb8));
        if (x1 != 0) {
            return ((auto(*)(...))(x1))(x0);
        }
        __builtin_trap();
        return;
        // 0x172d190..0x172d1a4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x172d1e8 (44 bytes, 11 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_172d1e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = operator_new_array@plt(arg0);
        x0 = (int64_t)(call_0_1);
        if (arg1 != 0) {
            *(int64_t*)(arg1) = arg0;
        }
        return x0;
        // 0x172d1e8..0x172d214: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x172d214 (12 bytes, 3 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_172d214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            return operator_delete_array@plt(x0);
        }
        return x0;
        // 0x172d214..0x172d220: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x172d258 (280 bytes, 70 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_172d258(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0;
        int64_t local_0 = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = ((arg3 == 0) ? g_data_0x172d1e8 : arg3);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = 0x2000;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = ((arg4 != 0) ? arg4 : g_data_0x172d214);
        *(int64_t*)((char*)(arg0) + 0x38) = ((arg4 != 0) ? arg5 : 0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        if (x2 != -1) {
            local_0 = (int64_t)(x2);
            if (x3 != 0) {
                *(int64_t*)((char*)(arg0) + 0x28) = x3;
                if (x4 != 0) {
                    loc_172d2d0: // loop header
                    *(int64_t*)((char*)(arg0) + 0x30) = x4;
                }
                loc_172d2d4: // loop header
                *(int64_t*)((char*)(arg0) + 0x38) = x5;
                if (x2 == 0) goto loc_172d2fc;
                if ((uint64_t)(x2) > (uint64_t)(23)) goto loc_172d304;
                x2 = 24;
                goto loc_172d300;
            }
            x3 = (int64_t)(g_data_0x172d1e8);
            if (x4 != 0) goto loc_172d2d0;
            goto loc_172d2d4;
        }
        loc_172d34c:
        return x0;
        loc_172d2fc:
        x2 = 0x2000;
        loc_172d300:
        local_0 = (int64_t)(x2);
        loc_172d304:
        if (x1 == 0) {
            auto vcall_12_1 = ((auto(*)(...))(x3))(x2, sp, x5);
            x0 = (int64_t)(vcall_12_1);
            x1 = (int64_t)(vcall_12_1);
            if (x0 == 0) goto loc_172d34c;
            x2 = (int64_t)(local_0);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x1;
        *(int64_t*)((char*)(arg0) + 0x10) = (x1 + x2);
        *(int64_t*)(x1) = 0;
        *(int64_t*)((char*)(x1) + 0x8) = (x1 + x2);
        *(int64_t*)((char*)(arg0) + 0x18) = (x1 + 16);
        *(int64_t*)((char*)(arg0) + 0x20) = (x1 + 16);
        x8 = (int64_t)((x1 + 16));
        if ((x8 & 7) != 0) {
            *(int64_t*)((char*)(arg0) + 0x18) = ((x8 + 7) & 0xfffffffffffffff8);
            *(int64_t*)((char*)(arg0) + 0x20) = ((x8 + 7) & 0xfffffffffffffff8);
        }
        goto loc_172d34c;
        // 0x172d258..0x172d370: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x172d43c (152 bytes, 38 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_172d43c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x20 = (int64_t)((arg0 + 0x8));
        if (x0 != 0) {
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
                if (x8 != 0) {
                    x9 = (int64_t)((x0 + 16));
                    loc_172d468: // loop header
                    x11 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x11) >= (uint64_t)(x9)) {
                        x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                        if ((uint64_t)(x11) < (uint64_t)(x10)) {
                            if ((uint64_t)(x9) <= (uint64_t)(x8)) {
                                if ((uint64_t)(x10) > (uint64_t)(x8)) {
                                    *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)(x8);
                                    x8 = (int64_t)(*(int64_t*)(x8));
                                    if (x8 != 0) goto loc_172d468;
                                }
                            }
                        }
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x21 = (int64_t)(*(int64_t*)(x0));
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(x0, *(int64_t*)((char*)(arg0) + 0x38));
                }
                x0 = (int64_t)(x21);
            } while (x0 != 0);
        }
        *(__int128*)(arg0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x10) = 0.0;
        return 0.0;
        // 0x172d43c..0x172d4d4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x172d4d4 (148 bytes, 37 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_172d4d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x20 = (int64_t)((arg0 + 0x8));
        if (x0 != 0) {
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
                if (x8 != 0) {
                    x9 = (int64_t)((x0 + 16));
                    loc_172d500: // loop header
                    x11 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x11) >= (uint64_t)(x9)) {
                        x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                        if ((uint64_t)(x11) < (uint64_t)(x10)) {
                            if ((uint64_t)(x9) <= (uint64_t)(x8)) {
                                if ((uint64_t)(x10) > (uint64_t)(x8)) {
                                    *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)(x8);
                                    x8 = (int64_t)(*(int64_t*)(x8));
                                    if (x8 != 0) goto loc_172d500;
                                }
                            }
                        }
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x21 = (int64_t)(*(int64_t*)(x0));
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(x0, *(int64_t*)((char*)(arg0) + 0x38));
                }
                x0 = (int64_t)(x21);
            } while (x0 != 0);
        }
        *(__int128*)(arg0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x10) = 0.0;
        return 0.0;
        // 0x172d4d4..0x172d568: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x17916d4 (1012 bytes, 253 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17916d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0;
        memset@plt(&local_20, 0, 12392);
        local_20 = (int64_t)(((int32_t)((((int32_t)(arg6)) & 1))));
        auto call_0_2 = sub_1791ac8(arg1, arg3, &local_20);
        x19 = 0;
        x20 = (int64_t)(call_0_2);
        x22 = (int64_t)(arg5);
        x26 = (int64_t)(((int32_t)(arg4)));
        if (x20 != 0) {
            if (arg5 != 0) {
                local_10 = (int64_t)((x20 + 4104));
                local_1c = (int64_t)(((int32_t)x26));
                x19 = 0;
                x23 = (int64_t)((x20 + 4100));
                x24 = (int64_t)((x20 + 4));
                x25 = (int64_t)(".");
                x27 = (int64_t)(".");
                loc_1791784: // loop header
                auto call_3_1 = sub_16c8f70(x24, x25);
                if (((call_3_1) & 1) == 0) {
                    auto call_4_1 = sub_16c8f70(x24, x27);
                    if (((call_4_1) & 1) == 0) {
                        if (((int32_t)(*(uint8_t*)(x23))) != 0) {
                            if ((((int32_t)x26) & 1) == 0) goto loc_17918f0;
                            auto vcall_7_1 = ((RtObject*)(*(int64_t*)((char*)(arg2) + 0x18)))->vfunc_2(0x1e0, 0, *(int32_t*)((char*)(arg2) + 0x20));
                            *(int32_t*)((char*)(vcall_7_1) + 0x10) = 0;
                            auto call_7_2 = sub_179fb80();
                            *(int32_t*)((char*)(vcall_7_1) + 0x38) = 0;
                            *(int32_t*)((vcall_7_1 + 0x48)) = 0;
                            *(int64_t*)((char*)(vcall_7_1) + 0x28) = (vcall_7_1 + 456);
                            *(int64_t*)((char*)(vcall_7_1) + 0x30) = call_7_2;
                            *(int64_t*)((char*)(vcall_7_1) + 0x1d0) = 0;
                            *(int64_t*)((char*)(vcall_7_1) + 0x1d8) = 0;
                            *(int64_t*)((char*)(vcall_7_1) + 0x1c8) = 0;
                            *(int64_t*)(vcall_7_1) = arg2;
                            *(int64_t*)((char*)(vcall_7_1) + 0x40) = (vcall_7_1 + 0x48);
                            *(int64_t*)((char*)(vcall_7_1) + 0x18) = (vcall_7_1 + 0x48);
                            *(int64_t*)((char*)(vcall_7_1) + 0x20) = (vcall_7_1 + 0x48);
                            *(int64_t*)((char*)(vcall_7_1) + 0x8) = *(int64_t*)((char*)(arg2) + 0x8);
                            *(int64_t*)(*(int64_t*)((char*)(arg2) + 0x8)) = vcall_7_1;
                            *(int64_t*)((char*)(arg2) + 0x8) = vcall_7_1;
                            *(int64_t*)((char*)(arg2) + 0x10) = (*(int64_t*)((char*)(arg2) + 0x10) + 1);
                            *(int32_t*)((char*)(vcall_7_1) + 0x10) = 1;
                            x2 = (int64_t)(x20);
                            x26 = (int64_t)((vcall_7_1 + 456));
                            x27 = (int64_t)(vcall_7_1);
                            x28 = (int64_t)((vcall_7_1 + 24));
                            do {
                                x2 = (int64_t)((x2 + 0x4));
                            } while (((int32_t)(*(int32_t*)(x2))) != 0);
                            goto loc_17918c0;
                        }
                        if ((((int32_t)x26) & (1ULL << 1)) != 0) {
                            auto vcall_11_1 = ((RtObject*)(*(int64_t*)((char*)(arg2) + 0x18)))->vfunc_2(0x1e0, 0, *(int32_t*)((char*)(arg2) + 0x20));
                            *(int32_t*)((char*)(vcall_11_1) + 0x10) = 0;
                            auto call_11_2 = sub_179fb80();
                            *(int32_t*)((char*)(vcall_11_1) + 0x38) = 0;
                            *(int32_t*)((vcall_11_1 + 0x48)) = 0;
                            *(int64_t*)((char*)(vcall_11_1) + 0x28) = (vcall_11_1 + 456);
                            *(int64_t*)((char*)(vcall_11_1) + 0x30) = call_11_2;
                            *(int64_t*)((char*)(vcall_11_1) + 0x1d0) = 0;
                            *(int64_t*)((char*)(vcall_11_1) + 0x1d8) = 0;
                            *(int64_t*)((char*)(vcall_11_1) + 0x1c8) = 0;
                            *(int64_t*)(vcall_11_1) = arg2;
                            *(int64_t*)((char*)(vcall_11_1) + 0x40) = (vcall_11_1 + 0x48);
                            *(int64_t*)((char*)(vcall_11_1) + 0x18) = (vcall_11_1 + 0x48);
                            *(int64_t*)((char*)(vcall_11_1) + 0x20) = (vcall_11_1 + 0x48);
                            *(int64_t*)((char*)(vcall_11_1) + 0x8) = *(int64_t*)((char*)(arg2) + 0x8);
                            *(int64_t*)(*(int64_t*)((char*)(arg2) + 0x8)) = vcall_11_1;
                            *(int64_t*)((char*)(arg2) + 0x8) = vcall_11_1;
                            *(int64_t*)((char*)(arg2) + 0x10) = (*(int64_t*)((char*)(arg2) + 0x10) + 1);
                            *(int32_t*)((char*)(vcall_11_1) + 0x10) = 2;
                            x2 = (int64_t)(x20);
                            x26 = (int64_t)((vcall_11_1 + 456));
                            x27 = (int64_t)(vcall_11_1);
                            x28 = (int64_t)((vcall_11_1 + 24));
                            do {
                                x2 = (int64_t)((x2 + 0x4));
                            } while (((int32_t)(*(int32_t*)(x2))) != 0);
                            loc_17918c0:
                            sub_17937e4(x28, x24);
                            *(__int128*)(x26) = *(__int128*)(local_10);
                            *(int64_t*)((char*)(x27) + 0x1d8) = *(int64_t*)((char*)(x20) + 0x1018);
                            x19 = (int64_t)((x19 + 1));
                            x26 = (int64_t)(local_1c);
                            x27 = (int64_t)(".");
                        }
                    }
                }
                loc_17918f0:
                auto call_14_1 = sub_1792488(x20);
                if (call_14_1 != 0) {
                    if ((uint64_t)(x19) < (uint64_t)(arg5)) goto loc_1791784;
                }
            }
        }
        if (x20 != 0) {
            if ((((int32_t)x26) & (1ULL << 3)) != 0) {
                if ((uint64_t)(x19) < (uint64_t)(arg5)) {
                    auto vcall_19_1 = ((RtObject*)(*(int64_t*)((char*)(arg2) + 0x18)))->vfunc_2(0x1e0, 0, *(int32_t*)((char*)(arg2) + 0x20));
                    *(int32_t*)((char*)(vcall_19_1) + 0x10) = 0;
                    auto call_19_2 = sub_179fb80();
                    *(int32_t*)((char*)(vcall_19_1) + 0x38) = 0;
                    *(int32_t*)((vcall_19_1 + 0x48)) = 0;
                    *(int64_t*)((char*)(vcall_19_1) + 0x28) = (vcall_19_1 + 456);
                    *(int64_t*)((char*)(vcall_19_1) + 0x30) = call_19_2;
                    *(int64_t*)((char*)(vcall_19_1) + 0x1d0) = 0;
                    *(int64_t*)((char*)(vcall_19_1) + 0x1d8) = 0;
                    *(int64_t*)((char*)(vcall_19_1) + 0x1c8) = 0;
                    *(int64_t*)((char*)(vcall_19_1) + 0x40) = (vcall_19_1 + 0x48);
                    *(int64_t*)((char*)(vcall_19_1) + 0x18) = (vcall_19_1 + 0x48);
                    *(int64_t*)((char*)(vcall_19_1) + 0x20) = (vcall_19_1 + 0x48);
                    *(int64_t*)(vcall_19_1) = *(int64_t*)(arg2);
                    *(int64_t*)((char*)(vcall_19_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8);
                    *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8)) = vcall_19_1;
                    *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8) = vcall_19_1;
                    *(int64_t*)((char*)(arg2) + 0x10) = (*(int64_t*)((char*)(arg2) + 0x10) + 1);
                    *(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x10) = 1;
                    sub_17937e4((*(int64_t*)(arg2) + 24), ".", ("." + 12));
                    *(__int128*)((*(int64_t*)(arg2) + 456)) = *(__int128*)((char*)(x20) + 4104);
                    *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x1d8) = *(int64_t*)((char*)(x20) + 0x1018);
                    x19 = (int64_t)((x19 + 1));
                }
            }
            if ((((int32_t)x26) & (1ULL << 2)) != 0) {
                if ((uint64_t)(x19) < (uint64_t)(arg5)) {
                    auto vcall_22_1 = ((RtObject*)(*(int64_t*)((char*)(arg2) + 0x18)))->vfunc_2(0x1e0, 0, *(int32_t*)((char*)(arg2) + 0x20));
                    *(int32_t*)((char*)(vcall_22_1) + 0x10) = 0;
                    auto call_22_2 = sub_179fb80();
                    *(int32_t*)((char*)(vcall_22_1) + 0x38) = 0;
                    *(int32_t*)((vcall_22_1 + 0x48)) = 0;
                    *(int64_t*)((char*)(vcall_22_1) + 0x28) = (vcall_22_1 + 456);
                    *(int64_t*)((char*)(vcall_22_1) + 0x30) = call_22_2;
                    *(int64_t*)((char*)(vcall_22_1) + 0x1d0) = 0;
                    *(int64_t*)((char*)(vcall_22_1) + 0x1d8) = 0;
                    *(int64_t*)((char*)(vcall_22_1) + 0x1c8) = 0;
                    *(int64_t*)((char*)(vcall_22_1) + 0x40) = (vcall_22_1 + 0x48);
                    *(int64_t*)((char*)(vcall_22_1) + 0x18) = (vcall_22_1 + 0x48);
                    *(int64_t*)((char*)(vcall_22_1) + 0x20) = (vcall_22_1 + 0x48);
                    *(int64_t*)(vcall_22_1) = *(int64_t*)(arg2);
                    *(int64_t*)((char*)(vcall_22_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8);
                    *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8)) = vcall_22_1;
                    *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8) = vcall_22_1;
                    *(int64_t*)((char*)(arg2) + 0x10) = (*(int64_t*)((char*)(arg2) + 0x10) + 1);
                    *(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x10) = 1;
                    sub_17937e4((*(int64_t*)(arg2) + 24), ".", ("." + 8));
                    *(__int128*)((*(int64_t*)(arg2) + 456)) = *(__int128*)((char*)(x20) + 4104);
                    *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x1d8) = *(int64_t*)((char*)(x20) + 0x1018);
                    x19 = (int64_t)((x19 + 1));
                }
            }
            sub_17928e0(x20);
        }
        return x19;
        // 0x17916d4..0x1791ac8: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x1791ac8 (2496 bytes, 624 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_1791ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_1e8 = 0, local_1f0 = 0, local_1f8 = 0, local_200 = 0, local_210 = 0, local_278 = 0, local_28 = 0, local_280 = 0, local_288 = 0, local_290 = 0, local_2a0 = 0, local_30 = 0, local_308 = 0, local_310 = 0, local_318 = 0, local_320 = 0, local_330 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_90 = 0, local_a0 = 0;
        x19 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x25 = (int64_t)(arg1);
        x26 = (int64_t)(__tp_idr_el0());
        if (x25 != 0) {
            if (((int32_t)(*(int32_t*)(arg0))) == 0) {
                if (((int32_t)(*(int32_t*)(arg1))) == 0) goto loc_1791c08;
            }
        }
        auto call_3_1 = sub_179fb80();
        local_290 = (int64_t)(call_3_1);
        local_288 = (int64_t)(((char*)(&local_278) + 144));
        auto call_3_2 = sub_179fb80(/* sret_x8= */ ((char*)(&local_278) + 144));
        local_210 = (int64_t)(((char*)(&local_1e8) + 48));
        local_1e8 = (int64_t)(((char*)(&local_1e8) + 48));
        local_1f0 = (int64_t)(((char*)(&local_1e8) + 48));
        local_1f8 = (int64_t)(((char*)(&local_1e8) + 144));
        local_200 = (int64_t)(call_3_2);
        auto call_3_3 = EA_StdC_Strlcpy@plt(0, arg0, 0, 0xffffffffffffffff, /* sret_x8= */ ((char*)(&local_1e8) + 144));
        auto v3_4 = ((local_278 == ((char*)(&local_278) + 9)) ? ((char*)(((char*)(&local_278) + 9)) + local_280) : local_280);
        x0 = (int64_t)(local_278);
        x8 = (int64_t)(local_280);
        x9 = (int64_t)(&local_278);
        x10 = (int64_t)(local_280);
        x11 = (int64_t)((v3_4 - local_278));
        x20 = (int64_t)(&local_278);
        x22 = (int64_t)(((int32_t)(call_3_3)));
        x27 = (int64_t)(((char*)(&local_278) + 9));
        if ((uint64_t)((v3_4 - x0)) > (uint64_t)(x22)) {
            auto v4_1 = ((x0 == x27) ? ((x9 + ((uint8_t)(((int32_t)(((x0 == x27) ? ((int32_t)x8) : ((int32_t)x10))))))) + 9) : x10);
            x8 = (int64_t)((x0 + x22));
            x9 = (int64_t)(v4_1);
            x10 = (int64_t)(((x0 + x22) - v4_1));
            if ((x8 - x9) == 0) goto loc_1791c34;
            *(uint8_t*)(x8) = ((int32_t)(*(uint8_t*)(x9)));
            x0 = (int64_t)(local_278);
            if (x0 == x27) goto loc_1791c10;
            local_280 = (int64_t)((local_280 + x10));
            goto loc_1791c34;
        }
        if ((nzcv & 2u) == 0u) {
            sub_16c93d4(&local_278, (x22 - x11), 0);
            x0 = (int64_t)(local_278);
        }
        loc_1791c34:
        EA_StdC_Strlcpy@plt(x0, arg0, (x22 + 1), 0xffffffffffffffff);
        auto call_11_2 = strncmp@plt(x22, "appbundle:/", 11);
        if (((int32_t)(call_11_2)) != 0) {
            auto call_12_1 = opendir@plt(x22);
            x22 = (int64_t)(call_12_1);
            if (x22 == 0) goto loc_1791f58;
            if (arg1 != 0) {
                auto call_14_1 = EA_StdC_Strlen@plt(arg1);
                sub_17941ac(&local_1e8, arg1, call_14_1);
            }
            if (arg2 == 0) {
                auto call_16_1 = sub_179fb80();
                auto vcall_16_2 = call_16_1->vfunc_2(12392, "EAIO/EAFileDirectory/EntryFindData", 0);
                x19 = (int64_t)(vcall_16_2);
                if (x19 != 0) {
                    memset@plt(x19, 0, 12392);
                    *(uint8_t*)(x19) = 1;
                }
                *(uint8_t*)((char*)(x19) + 4101) = 1;
            }
            x20 = (int64_t)(((char*)(&local_1e8) + 9));
            x25 = (int64_t)((x19 + 4));
            x26 = (int64_t)(".");
            x27 = (int64_t)("..");
            x28 = (int64_t)(&local_1e8);
            loc_1791d00: // loop header
            auto call_20_1 = readdir@plt(x22);
            x23 = (int64_t)(call_20_1);
            if (x23 == 0) goto loc_1791f28;
            auto call_21_1 = strcmp@plt((x23 + 19), x26);
            x24 = (int64_t)((x23 + 19));
            if (((int32_t)(call_21_1)) == 0) goto loc_1791d00;
            auto call_22_1 = strcmp@plt(x24, x27);
            if (((int32_t)(call_22_1)) == 0) goto loc_1791d00;
            auto call_23_1 = EA_StdC_Strlcpy@plt(x25, x24, 0x400, 0xffffffffffffffff);
            if ((uint64_t)(((int32_t)((((int32_t)(call_23_1)) - 1)))) > (uint64_t)(1022)) goto loc_1791d00;
            x0 = (int64_t)(local_1e8);
            if (x0 != ((x0 == x20) ? ((x28 + local_1f0) + 9) : local_1f0)) {
                auto call_25_1 = sub_16c78b8(x0, x24, 0);
                if (((call_25_1) & 1) == 0) goto loc_1791d00;
            }
            *(uint8_t*)((char*)(x19) + 4100) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x23) + 0x12))) == 4)));
            if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x12))) == 4) {
                sub_179cc84(x25, 0x400);
            }
            EA_StdC_Strlcpy@plt((x19 + 4128), arg0, 0x400);
            *(__int128*)((char*)(x19) + 4104) = 0.0;
            *(int64_t*)((char*)(x19) + 0x1018) = 0;
            x25 = (int64_t)((x19 + 4128));
            if (((int32_t)(*(uint8_t*)(x19))) != 0) {
                auto call_29_1 = sub_179fb80();
                local_320 = (int64_t)(call_29_1);
                local_330 = (int64_t)(((char*)(&local_308) + 48));
                local_310 = (int64_t)(((char*)(&local_308) + 48));
                local_308 = (int64_t)(((char*)(&local_308) + 48));
                local_318 = (int64_t)(((char*)(&local_308) + 144));
                sub_16c8940(&local_308, x25, /* sret_x8= */ ((char*)(&local_308) + 144));
                auto call_29_3 = strlen@plt(x24);
                sub_16c5b7c(&local_308, x24, ((x23 + call_29_3) + 19));
                auto call_29_5 = stat@plt(local_308, &local_38);
                if (((int32_t)(call_29_5)) == 0) {
                    *(int64_t*)((char*)(x19) + 0x1008) = local_a0;
                    *(int64_t*)((char*)(x19) + 0x1010) = local_90;
                    *(int64_t*)((char*)(x19) + 0x1018) = local_68;
                }
                x1 = (int64_t)(local_308);
                if (x1 != ((char*)(&x1) + 9)) {
                    if (x1 != 0) {
                        if ((local_318 - x1) >= 2) {
                            if (local_330 != x1) {
                                local_320->vfunc_4();
                            }
                        }
                    }
                }
            }
            sub_179cc84(x25, 0x400);
            x0 = (int64_t)((x19 + 8224));
            if (x20 == 0) goto loc_17921a4;
            EA_StdC_Strlcpy@plt(x0, x20, 0x400);
            goto loc_17921b0;
        }
        sub_16c5fc0(&local_38, arg0);
        sub_179c01c(&local_38);
        auto vcall_38_3 = ((RtObject*)(*(int64_t*)(0x25a6550)))->vfunc_6(&local_28, 65538);
        x23 = 0x25a6550;
        if (((int32_t)(vcall_38_3)) != 0) {
            ((RtObject*)(*(int64_t*)(x23)))->vfunc_4(&local_28, 0);
            x8 = 1;
        } else {
            x8 = 0;
        }
        local_30 = (int64_t)(((int32_t)x8));
        local_28->vfunc_19(16);
        sub_16c5fc0(&local_308, (x20 + 44));
        sub_179c01c(&local_308);
        auto v45_4 = ((uint64_t)((((local_308 == ((char*)(&local_308) + 9)) ? (local_308 + (local_310 << 2)) : local_310) - local_308)) >> 2);
        auto call_45_5 = sub_16ca24c(&local_28, local_308, v45_4);
        x22 = (int64_t)(call_45_5);
        x24 = (int64_t)(((char*)(&local_308) + 9));
        if (x22 != 0) {
            if (arg2 != 0) {
                memset@plt(arg2, 0, 12392);
                x21 = (int64_t)(arg2);
            } else {
                auto call_48_1 = sub_179fb80();
                auto vcall_48_2 = call_48_1->vfunc_2(12392, "EAIO/EAFileDirectory/EntryFindData", 0);
                x21 = (int64_t)(vcall_48_2);
                if (x21 != 0) {
                    memset@plt(x21, 0, 12392);
                    *(uint8_t*)(x21) = 1;
                }
                memset@plt(x21, 0, 12392);
                *(uint8_t*)((char*)(x21) + 4101) = 1;
            }
            *(int64_t*)((char*)(x21) + 0x3020) = g_data_0x260f3ec;
            sub_179cc84((x21 + 4128), 0x400);
            x0 = (int64_t)((x21 + 8224));
            if (arg1 != 0) {
                EA_StdC_Strlcpy@plt(x0, arg1, 0x400);
            } else {
                *(double*)(x0) = 2.08e-322;
            }
            *(int64_t*)((char*)(x21) + 0x3028) = x22;
            *(int32_t*)((char*)(x21) + 0x3030) = 0;
            auto call_54_1 = sub_17936fc(&local_28, x21);
            x19 = (int64_t)(call_54_1);
            if (x19 != 0) goto loc_17920dc;
            sub_16ca7e8(&local_28, *(int64_t*)((char*)(x21) + 0x3028));
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 4101))) != 0) {
                auto call_56_1 = sub_179fb80();
                call_56_1->vfunc_4(x21, 0);
                x19 = 0;
                goto loc_17920dc;
            }
        }
        x19 = 0;
        loc_17920dc:
        x1 = (int64_t)(local_308);
        if (x1 != x24) {
            if (x1 != 0) {
                if ((local_318 - x1) >= 5) {
                    if (local_330 != x1) {
                        local_320->vfunc_4();
                    }
                }
            }
        }
        local_28->vfunc_20(0);
        if (((int32_t)(local_30)) != 0) {
            auto call_64_1 = sub_17049d8();
            if (*(int64_t*)(0x25a6548) != call_64_1) {
                ((RtObject*)(*(int64_t*)(x23)))->vfunc_5();
            }
        }
        x1 = (int64_t)(local_38);
        if (x1 != ((char*)(&x1) + 9)) {
            if (x1 != 0) {
                if ((local_48 - x1) >= 5) {
                    if (local_60 != x1) {
                        local_50->vfunc_4();
                    }
                }
            }
        }
        loc_17921b4:
        x1 = (int64_t)(local_1e8);
        if (x1 != ((char*)(&x1) + 9)) {
            if (x1 != 0) {
                if ((local_1f8 - x1) >= 2) {
                    if (local_210 != x1) {
                        local_200->vfunc_4();
                    }
                }
            }
        }
        x1 = (int64_t)(local_278);
        if (x1 != x27) {
            if (x1 != 0) {
                if ((local_288 - x1) >= 2) {
                    if (local_2a0 != x1) {
                        local_290->vfunc_4();
                    }
                }
            }
        }
        loc_1792234:
        return x19;
        loc_1791c08:
        x19 = 0;
        goto loc_1792234;
        loc_1791c10:
        auto v10_1 = (((int32_t)((((int32_t)(&local_278)) + ((int32_t)(local_280))))) + ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
        local_280 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(v10_1)) + 9))) - ((int32_t)x27)))));
        x0 = (int64_t)(x27);
        goto loc_1791c34;
        loc_1791f28:
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 4101))) != 0) {
            auto call_41_1 = sub_179fb80();
            call_41_1->vfunc_4(x19, 0);
        }
        closedir@plt(x22);
        loc_1791f58:
        x19 = 0;
        goto loc_17921b4;
        loc_17921a4:
        *(double*)(x0) = 2.08e-322;
        loc_17921b0:
        *(int64_t*)((char*)(x19) + 0x3020) = x22;
        goto loc_17921b4;
        // 0x1791ac8..0x1792488: 624 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 127 basic blocks (11 unwind)
    }

    // helper @ 0x1792488 (1112 bytes, 278 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_1792488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_38 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_m70 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0, local_m98 = 0;
        x19 = (int64_t)(arg0);
        if (x19 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3020));
            if (x21 == g_data_0x260f3ec) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x25a6550)))->vfunc_6(&local_m98, 65538);
                x20 = 0x25a6550;
                if (((int32_t)(vcall_2_1)) == 0) goto loc_17925e4;
                ((RtObject*)(*(int64_t*)(x20)))->vfunc_4(&local_m98, 0);
                x8 = 1;
                goto loc_17925e8;
            }
            auto call_4_1 = readdir@plt(x21);
            x20 = (int64_t)(call_4_1);
            if (x20 != 0) {
                auto call_5_1 = sub_179fb80();
                local_m70 = (int64_t)(((char*)(&local_m98) + 48));
                local_m98 = (int64_t)(((char*)(&local_m98) + 48));
                local_m90 = (int64_t)(((char*)(&local_m98) + 48));
                local_m88 = (int64_t)(((char*)(&local_m98) + 144));
                local_m80 = (int64_t)(call_5_1);
                auto call_5_2 = EA_StdC_Strlen@plt((arg0 + 8224), /* sret_x8= */ ((char*)(&local_m98) + 144));
                sub_17941ac(&local_m98, (arg0 + 8224), call_5_2);
                x23 = (int64_t)((arg0 + 4));
                x25 = (int64_t)(((char*)(&local_m98) + 9));
                x26 = (int64_t)(&local_m98);
                do {
                    auto call_6_1 = EA_StdC_Strlcpy@plt(x23, (x20 + 19), 0x400, 0xffffffffffffffff);
                    x22 = (int64_t)((x20 + 19));
                    if ((uint64_t)(((int32_t)((((int32_t)(call_6_1)) - 1)))) <= (uint64_t)(1022)) {
                        x0 = (int64_t)(local_m98);
                        if (x0 == ((x0 == x25) ? ((x26 + local_m90) + 9) : local_m90)) goto loc_1792660;
                        auto call_8_1 = sub_16c78b8(x0, x22, 0);
                        if (((call_8_1) & 1) != 0) goto loc_1792660;
                    }
                    auto call_9_1 = readdir@plt(x21);
                    x20 = (int64_t)(call_9_1);
                } while (x20 != 0);
                x19 = 0;
                goto loc_1792758;
            }
            x19 = 0;
        }
        loc_1792794:
        return x19;
        loc_17925e4:
        x8 = 0;
        loc_17925e8:
        local_m90 = (int64_t)(((int32_t)x8));
        local_m98->vfunc_19(16);
        auto call_12_2 = sub_17936fc(&local_m98, arg0);
        local_m98->vfunc_20(0);
        x19 = (int64_t)(call_12_2);
        if (((int32_t)(local_m90)) != 0) {
            auto call_13_1 = sub_17049d8();
            if (*(int64_t*)(0x25a6548) != call_13_1) {
                ((RtObject*)(*(int64_t*)(x20)))->vfunc_5();
            }
        }
        goto loc_1792794;
        loc_1792660:
        *(uint8_t*)((char*)(arg0) + 4100) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x12))) == 4)));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x12))) == 4) {
            sub_179cc84(x23, 0x400);
        }
        *(__int128*)((char*)(arg0) + 4104) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x1018) = 0;
        if (((int32_t)(*(uint8_t*)(arg0))) != 0) {
            auto call_19_1 = sub_179fb80();
            local_b0 = (int64_t)(((char*)(&local_88) + 48));
            local_88 = (int64_t)(((char*)(&local_88) + 48));
            local_98 = (int64_t)(((char*)(&local_88) + 144));
            local_a0 = (int64_t)(call_19_1);
            sub_16c8940(&local_88, (arg0 + 4128), /* sret_x8= */ ((char*)(&local_88) + 144));
            auto call_19_3 = strlen@plt(x22);
            sub_16c5b7c(&local_88, x22, ((x20 + call_19_3) + 19));
            auto call_19_5 = stat@plt(local_88, &local_8);
            if (((int32_t)(call_19_5)) == 0) {
                *(int64_t*)((char*)(arg0) + 0x1008) = local_70;
                *(int64_t*)((char*)(arg0) + 0x1010) = local_60;
                *(int64_t*)((char*)(arg0) + 0x1018) = local_38;
            }
            x1 = (int64_t)(local_88);
            if (x1 != ((char*)(&x1) + 9)) {
                if (x1 != 0) {
                    if ((local_98 - x1) >= 2) {
                        if (local_b0 != x1) {
                            local_a0->vfunc_4();
                        }
                    }
                }
            }
        }
        loc_1792758:
        x1 = (int64_t)(local_m98);
        if (x1 != x25) {
            if (x1 != 0) {
                if ((local_m88 - x1) >= 2) {
                    if (local_m70 != x1) {
                        local_m80->vfunc_4();
                    }
                }
            }
        }
        goto loc_1792794;
        // 0x1792488..0x17928e0: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 52 basic blocks (7 unwind)
    }

    // helper @ 0x17928e0 (456 bytes, 114 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17928e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3020));
            if (x0 == g_data_0x260f3ec) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x25a6550)))->vfunc_6(&local_8, 65538);
                x21 = 0x25a6550;
                if (((int32_t)(vcall_2_1)) == 0) goto loc_1792994;
                ((RtObject*)(*(int64_t*)(x21)))->vfunc_4(&local_8, 0);
                x8 = 1;
                goto loc_1792998;
            }
            if (x0 != 0) {
                auto call_5_1 = closedir@plt();
                x0 = (int64_t)(call_5_1);
            }
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 4101))) != 0) {
                auto call_7_1 = sub_179fb80();
                auto vcall_7_2 = call_7_1->vfunc_4(arg0, 0);
                x0 = (int64_t)(vcall_7_2);
            }
        }
        loc_1792a24:
        return x0;
        loc_1792994:
        x8 = 0;
        loc_1792998:
        local_10 = (int64_t)(((int32_t)x8));
        local_8->vfunc_19(16);
        sub_16ca7e8(&local_8, *(int64_t*)((char*)(arg0) + 0x3028));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 4101))) != 0) {
            auto call_10_1 = sub_179fb80();
            call_10_1->vfunc_4(arg0, 0);
        }
        auto vcall_11_1 = local_8->vfunc_20(0);
        x0 = (int64_t)(vcall_11_1);
        if (((int32_t)(local_10)) != 0) {
            auto call_12_1 = sub_17049d8();
            x0 = (int64_t)(call_12_1);
            if (*(int64_t*)(0x25a6548) != x0) {
                auto vcall_13_1 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_5();
                x0 = (int64_t)(vcall_13_1);
            }
        }
        goto loc_1792a24;
        // 0x17928e0..0x1792aa8: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x1792aa8 (1720 bytes, 430 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_1792aa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_2c = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0;
        local_3c = (int64_t)(((int32_t)(arg6)));
        local_30 = (int64_t)(arg3);
        auto call_0_1 = sub_179fb80(arg0);
        local_78 = (int64_t)(((char*)(&local_68) + 432));
        local_80 = (int64_t)(call_0_1);
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) + 1)));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg7);
        x22 = (int64_t)(((int32_t)(arg4)));
        x26 = (int64_t)(((int32_t)(arg5)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) {
            *(int64_t*)(arg0) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = arg1;
            auto call_1_1 = EA_StdC_Strlen@plt(arg1);
            *(int64_t*)((char*)(arg0) + 0x18) = call_1_1;
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                if (((int32_t)(*(int32_t*)((char*)((arg1 + (x0 << 2))) - 0x4))) == 47) goto loc_1792b5c;
            }
            *(int64_t*)((char*)(arg0) + 0x18) = (x0 + 1);
        }
        loc_1792b5c:
        local_2c = (int64_t)(((int32_t)(local_60)));
        if ((((int32_t)x22) & (1ULL << 1)) != 0) {
            if ((((int32_t)x26) & 1) == 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) < 2) goto loc_1792d24;
            }
            x8 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x8) < (uint64_t)(arg7)) {
                auto call_8_1 = sub_17916d4(x0, arg1, arg2, local_30, 2, (arg7 - x8), (((int32_t)(local_2c)) & 1));
                x0 = (int64_t)(call_8_1);
                x23 = (int64_t)(arg2);
                if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
                    if (((int32_t)x0) == 0) goto loc_1792bcc;
                    do {
                        x0 = (int64_t)((((int32_t)x0) - 1));
                        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    } while (x0 != 0);
                    goto loc_1792bcc;
                }
                do {
                    x0 = (int64_t)((((int32_t)x0) + 1));
                    x23 = (int64_t)(*(int64_t*)(x23));
                } while (x0 != 0);
                loc_1792bcc:
                if (x23 != arg2) {
                    x27 = (int64_t)((arg1 - 4));
                    do {
                        *(int64_t*)(arg0) = (*(int64_t*)(arg0) + 1);
                        x1 = (int64_t)(*(int64_t*)((x23 + 0x18)));
                        x26 = (int64_t)((x23 + 0x18));
                        x28 = (int64_t)(((x23 + 0x18) + 9));
                        if (x1 != (x26 + 9)) {
                            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        } else {
                            x8 = (int64_t)((x1 + (*(uint8_t*)((char*)(x23) + 0x20) << 2)));
                        }
                        x3 = (int64_t)(x27);
                        x21 = (int64_t)((x8 - x1));
                        do {
                            x3 = (int64_t)((x3 + 0x4));
                        } while (((int32_t)(*(int32_t*)(x3))) != 0);
                        auto call_20_1 = sub_179395c(x26, x1, arg1);
                        x0 = (int64_t)(call_20_1);
                        x8 = (int64_t)(*(int64_t*)(x26));
                        x9 = (int64_t)(((int64_t)(x21) >> 2));
                        if (x8 != x28) {
                            x10 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        } else {
                            x10 = (int64_t)((x28 + (*(uint8_t*)((char*)(x23) + 0x20) << 2)));
                        }
                        x9 = (int64_t)((((int64_t)((x10 - x8)) >> 2) - x9));
                        if (x9 != 0) {
                            x1 = (int64_t)((x8 + (x9 << 2)));
                            if (((int32_t)(*(int32_t*)((char*)(x1) - 0x4))) != 47) {
                                auto call_25_1 = sub_1793d1c(x26, x1, 1, 47);
                                x0 = (int64_t)(call_25_1);
                            }
                        }
                        if (((local_3c) & 1) == 0) {
                            x0 = (int64_t)(*(int64_t*)(x26));
                            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                            if (x0 != x28) {
                                x8 = (int64_t)(((int32_t)(*(int64_t*)((char*)(x23) + 0x20))));
                                x10 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                            } else {
                                x8 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x20));
                                x10 = (int64_t)((x28 + (*(uint8_t*)((char*)(x23) + 0x20) << 2)));
                            }
                            x21 = (int64_t)((((uint64_t)(((int64_t)((x10 - x0)) >> 2)) < (uint64_t)(x9)) ? ((int64_t)((x10 - x0)) >> 2) : x9));
                            if (x21 != 0) {
                                x1 = (int64_t)((x0 + (x21 << 2)));
                                if (x0 != x28) {
                                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                                } else {
                                    x8 = (int64_t)((x28 + (((uint32_t)(((int32_t)((((int32_t)x8) & 255))))) << 2)));
                                }
                                auto call_34_1 = memmove@plt(x0, x1, (((4 - x1) + x8) & 0xfffffffffffffffc));
                                x0 = (int64_t)(call_34_1);
                                if (*(int64_t*)(x26) != x28) {
                                    *(int64_t*)((char*)(x23) + 0x20) = (*(int64_t*)((char*)(x23) + 0x20) - (x21 << 2));
                                } else {
                                    auto v36_1 = (((int32_t)((((int32_t)x28) + (((int32_t)(*(uint8_t*)((char*)(x23) + 0x20))) << 2)))) - (((int32_t)x21) << 2));
                                    *(uint8_t*)((char*)(x23) + 0x20) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v36_1)) - ((int32_t)x28))))) >> 2)));
                                }
                            }
                        }
                        x23 = (int64_t)(*(int64_t*)(x23));
                    } while (x23 != arg2);
                }
            }
        }
        loc_1792d24:
        x26 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(x26) < (uint64_t)(arg7)) {
            local_58 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            local_60 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x20))));
            sub_17916d4(x0, arg1, &local_40, 0, 1, 0x100000, (((int32_t)(local_2c)) & 1));
            x26 = (int64_t)(&local_40);
            if (x28 != x26) {
                local_20 = (int64_t)((arg1 - 4));
                loc_1792d7c: // loop header
                x2 = (int64_t)(local_20);
                if ((uint64_t)(*(int64_t*)(arg0)) < (uint64_t)(arg7)) {
                    do {
                        x2 = (int64_t)((x2 + 0x4));
                    } while (((int32_t)(*(int32_t*)(x2))) != 0);
                    sub_17937e4(&local_68, arg1);
                    sub_179b3d0(&local_68, *(int64_t*)((char*)(x28) + 0x18), 0);
                    if ((((int32_t)x22) & 1) != 0) {
                        if (local_30 != 0) {
                            auto call_45_1 = sub_16c7fcc(local_30, *(int64_t*)((char*)(x28) + 0x18), 32);
                            if (((call_45_1) & 1) == 0) goto loc_1792f18;
                        }
                        *(int64_t*)(arg0) = (*(int64_t*)(arg0) + 1);
                        auto vcall_46_1 = ((RtObject*)(*(int64_t*)((char*)(arg2) + 0x18)))->vfunc_2(0x1e0, 0, *(int32_t*)((char*)(arg2) + 0x20));
                        *(int32_t*)((char*)(vcall_46_1) + 0x10) = 0;
                        auto call_46_2 = sub_179fb80();
                        *(int64_t*)((vcall_46_1 + 0x18)) = (vcall_46_1 + 72);
                        *(int32_t*)((char*)(vcall_46_1) + 0x38) = 0;
                        *(int64_t*)((char*)(vcall_46_1) + 0x40) = (vcall_46_1 + 72);
                        *(int64_t*)((char*)(vcall_46_1) + 0x20) = (vcall_46_1 + 72);
                        *(int64_t*)((char*)(vcall_46_1) + 0x28) = (vcall_46_1 + 456);
                        *(int64_t*)((char*)(vcall_46_1) + 0x30) = call_46_2;
                        *(int32_t*)((char*)(vcall_46_1) + 0x48) = 0;
                        *(int64_t*)((char*)(vcall_46_1) + 0x1d0) = 0;
                        *(int64_t*)((char*)(vcall_46_1) + 0x1d8) = 0;
                        *(int64_t*)((char*)(vcall_46_1) + 0x1c8) = 0;
                        *(int64_t*)(vcall_46_1) = arg2;
                        *(int64_t*)((char*)(vcall_46_1) + 0x8) = *(int64_t*)((char*)(arg2) + 0x8);
                        *(int64_t*)(*(int64_t*)((char*)(arg2) + 0x8)) = vcall_46_1;
                        *(int64_t*)((char*)(arg2) + 0x8) = vcall_46_1;
                        *(int64_t*)((char*)(arg2) + 0x10) = (*(int64_t*)((char*)(arg2) + 0x10) + 1);
                        *(int32_t*)((char*)(vcall_46_1) + 0x10) = 1;
                        x2 = (int64_t)((local_68 - 4));
                        x26 = (int64_t)(vcall_46_1);
                        x27 = (int64_t)((vcall_46_1 + 0x18));
                        do {
                            x2 = (int64_t)((x2 + 0x4));
                        } while (((int32_t)(*(int32_t*)(x2))) != 0);
                        sub_17937e4(x27);
                        if (((local_3c) & 1) == 0) {
                            x0 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                            x23 = (int64_t)((x26 + 33));
                            if (x0 != x23) {
                                x8 = (int64_t)(((int32_t)(*(int64_t*)((char*)(x26) + 0x20))));
                                x10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
                            } else {
                                x8 = (int64_t)(*(uint8_t*)((char*)(x26) + 0x20));
                                x10 = (int64_t)((x0 + (*(uint8_t*)((char*)(x26) + 0x20) << 2)));
                            }
                            x21 = (int64_t)((((uint64_t)(((int64_t)((x10 - x0)) >> 2)) < (uint64_t)(x9)) ? ((int64_t)((x10 - x0)) >> 2) : x9));
                            if (x21 != 0) {
                                x1 = (int64_t)((x0 + (x21 << 2)));
                                if (x0 != x23) {
                                    x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
                                } else {
                                    x8 = (int64_t)((x0 + (((uint32_t)(((int32_t)((((int32_t)x8) & 255))))) << 2)));
                                }
                                memmove@plt(x0, x1, (((4 - x1) + x8) & 0xfffffffffffffffc));
                                if (*(int64_t*)(x27) != x23) {
                                    *(int64_t*)((char*)(x26) + 0x20) = (*(int64_t*)((char*)(x26) + 0x20) - (x21 << 2));
                                } else {
                                    auto v58_1 = (((int32_t)((((int32_t)x23) + (((int32_t)(*(uint8_t*)((char*)(x26) + 0x20))) << 2)))) - (((int32_t)x21) << 2));
                                    *(uint8_t*)((char*)(x26) + 0x20) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v58_1)) - ((int32_t)x23))))) >> 2)));
                                }
                            }
                        }
                    }
                    loc_1792f18:
                    sub_1792aa8(arg0, local_68, arg2, local_30, ((int32_t)x22), 1, (((int32_t)(local_3c)) & 1));
                    x28 = (int64_t)(*(int64_t*)(x28));
                    if (x28 != &local_40) goto loc_1792d7c;
                }
            }
            x20 = (int64_t)(&local_40);
            if (x26 != x20) {
                do {
                    x1 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                    x21 = (int64_t)(*(int64_t*)(x26));
                    if (x1 != (x26 + 33)) {
                        if (x1 != 0) {
                            if ((*(int64_t*)((char*)(x26) + 0x28) - x1) >= 5) {
                                if (*(int64_t*)((char*)(x26) + 0x40) != x1) {
                                    ((RtObject*)(*(int64_t*)((char*)(x26) + 0x30)))->vfunc_4();
                                }
                            }
                        }
                    }
                    local_58->vfunc_4(x26, 0x1e0);
                    x26 = (int64_t)(x21);
                } while (x26 != x20);
            }
            x26 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) - 1)));
        x1 = (int64_t)(local_68);
        if (x1 != ((char*)(&x1) + 9)) {
            if (x1 != 0) {
                if ((local_78 - x1) >= 5) {
                    if (local_90 != x1) {
                        local_80->vfunc_4();
                    }
                }
            }
        }
        return x26;
        // 0x1792aa8..0x1793160: 430 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 97 basic blocks (5 unwind)
    }

    // helper @ 0x17936fc (232 bytes, 58 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17936fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        double d8 = 0.0;
        auto call_0_1 = sub_16ca690(arg0, *(int64_t*)((char*)(arg1) + 0x3028), *(int32_t*)((char*)(arg1) + 0x3030), (arg1 + 4), 0x400);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)((arg1 + 4));
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)((arg1 + 8224));
            x23 = (int64_t)((arg1 + 4100));
            x24 = 1;
            d8 = (double)(2.3e-322);
            do {
                *(int32_t*)((char*)(arg1) + 0x3030) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x3030))) + 1)));
                auto call_2_1 = sub_179b15c(x21, 0);
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(*(int32_t*)(x0))) != 0) {
                    *(uint8_t*)(x23) = 0;
                    if (((int32_t)(*(int32_t*)(x22))) != 0) goto loc_1793794;
                    goto loc_17937c8;
                }
                *(uint8_t*)(x23) = ((int32_t)x24);
                *(double*)(x0) = d8;
                if (((int32_t)(*(int32_t*)(x22))) == 0) {
                    loc_17937c8:
                    return x19;
                }
                loc_1793794:
                auto call_6_1 = sub_16c7fcc(x22, x21, 0);
                if (((call_6_1) & 1) != 0) goto loc_17937c8;
                auto call_7_1 = sub_16ca690(arg0, *(int64_t*)((char*)(arg1) + 0x3028), *(int32_t*)((char*)(arg1) + 0x3030), x21, 0x400);
            } while (((call_7_1) & 1) != 0);
        }
        x19 = 0;
        goto loc_17937c8;
        // 0x17936fc..0x17937e4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x17937e4 (376 bytes, 94 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17937e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x9));
        x23 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if (x0 != x22) {
            x8 = (int64_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)((x0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
        }
        if ((uint64_t)(x23) > (uint64_t)(((int64_t)((x9 - x0)) >> 2))) {
            if (x0 == arg0) goto loc_1793884;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_179388c;
        }
        memmove@plt(x0, arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)((*(int64_t*)(arg0) + (x23 << 2)));
        if (x8 != arg0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x9) {
                loc_1793944:
                return arg0;
            }
            loc_1793874: // loop header
            if (x8 == arg0) goto loc_17938e0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_17938e8;
        }
        x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
        if (x20 != (arg0 + (x9 << 2))) goto loc_1793874;
        goto loc_1793944;
        loc_1793884:
        x8 = (int64_t)((x0 + (((uint32_t)(((int32_t)((((int32_t)x8) & 255))))) << 2)));
        loc_179388c:
        memmove@plt(x0, arg1, (x8 - x0));
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != arg0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
        }
        sub_16c5d9c(arg0, (arg1 + (x9 - x8)), arg2);
        goto loc_1793944;
        loc_17938e0:
        x8 = (int64_t)((arg0 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 2)));
        loc_17938e8:
        memmove@plt(x20, x21, (((4 - x21) + x8) & 0xfffffffffffffffc));
        if (*(int64_t*)(arg0) != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - (x21 - x20));
        } else {
            auto v20_1 = (((int32_t)((((int32_t)(arg0)) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) << 2)))) - ((int32_t)((((int32_t)((((int32_t)x21) - ((int32_t)x20)))) & 0x3fc))));
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v20_1)) - ((int32_t)(arg0)))))) >> 2)));
        }
        goto loc_1793944;
        // 0x17937e4..0x179395c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x179395c (960 bytes, 240 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_179395c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)((arg3 - arg2));
        x24 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 2));
        if ((x3 - x21) != 0) {
            x26 = (int64_t)(arg0);
            x27 = (int64_t)((arg0 + 9));
            if (x8 != (x26 + 9)) {
                x9 = (int64_t)(*(int64_t*)((char*)((x26 + 0x8)) + 0x8));
                x10 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                x26 = (int64_t)((x26 + 0x8));
            } else {
                x9 = (int64_t)(((x26 + 0x8) + 16));
                x10 = (int64_t)((x8 + (*(uint8_t*)((x26 + 0x8)) << 2)));
                x26 = (int64_t)((x26 + 0x8));
            }
            x9 = (int64_t)(((int64_t)((x9 - x10)) >> 2));
            x28 = (int64_t)(((int64_t)(x22) >> 2));
            if ((uint64_t)(x8) > (uint64_t)(x3)) {
                x10 = 0;
            } else {
                if (x8 != x27) {
                    x10 = (int64_t)(*(int64_t*)(x26));
                } else {
                    x10 = (int64_t)((x8 + (*(uint8_t*)(x26) << 2)));
                }
                x10 = (int64_t)(((uint64_t)(x10) >= (uint64_t)(arg2)));
            }
            x11 = (int64_t)((((int32_t)x10) | ((int32_t)((x9 <= x28)))));
            if (x8 != x27) {
                x10 = (int64_t)(((int32_t)(*(int64_t*)(x26))));
                x12 = (int64_t)(*(int64_t*)(x26));
                if ((((int32_t)x11) & 1) == 0) goto loc_1793a48;
                loc_1793a24: // loop header
                x10 = (int64_t)((x12 - x8));
                if (x8 == x27) goto loc_1793a80;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                goto loc_1793a84;
            }
            x10 = (int64_t)(*(uint8_t*)(x26));
            x12 = (int64_t)((x8 + (*(uint8_t*)(x26) << 2)));
            if ((((int32_t)x11) & 1) != 0) goto loc_1793a24;
            loc_1793a48:
            x23 = (int64_t)(((int64_t)((x12 - arg1)) >> 2));
            if (x8 != x27) {
                x10 = (int64_t)(*(int64_t*)(x26));
                x24 = (int64_t)(*(int64_t*)(x26));
                x25 = (int64_t)((x28 - x23));
                if (x25 <= 0) goto loc_1793b30;
                loc_1793a68: // loop header
                x1 = (int64_t)((arg2 + ((x23 + 1) << 2)));
                x22 = (int64_t)((x23 + 1));
                if (x8 == x27) goto loc_1793bcc;
                x8 = (int64_t)(*(int64_t*)(x26));
                goto loc_1793bd4;
            }
            x24 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x10) & 255))))) << 2)));
            x25 = (int64_t)((x28 - x23));
            if (x25 > 0) goto loc_1793a68;
            loc_1793b30:
            if (x8 != x27) {
                x8 = (int64_t)(*(int64_t*)(x26));
            } else {
                x8 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x10) & 255))))) << 2)));
            }
            memmove@plt((x8 + 4), ((x8 - (x28 << 2)) + 4), x22);
            if (*(int64_t*)(arg0) != x27) {
                *(int64_t*)(x26) = (*(int64_t*)(x26) + (x28 << 2));
            } else {
                auto v46_1 = (((int32_t)((((int32_t)((((int32_t)x27) + (((int32_t)(*(uint8_t*)(x26))) << 2)))) + (((int32_t)x28) << 2)))) - ((int32_t)x27));
                *(uint8_t*)(x26) = ((int32_t)(((uint32_t)(((int32_t)(v46_1))) >> 2)));
            }
            memmove@plt((arg1 + (x28 << 2)), arg1, (((x23 - x28) << 2) + 4));
            loc_1793cf0:
            memmove@plt();
        }
        loc_1793cf4:
        return (*(int64_t*)(arg0) + (x24 << 2));
        loc_1793a80:
        x11 = (int64_t)((arg0 + 24));
        loc_1793a84:
        bool cond_20 = (x9 <= x28);
        x9 = (int64_t)(((int64_t)(x10) >> 2));
        if (!cond_20) {
            x8 = (int64_t)((x9 + x28));
        } else {
            auto v22_1 = (((uint64_t)((((int64_t)((x11 - x8)) >> 2) - 1)) > (uint64_t)(8)) ? ((((int64_t)((x11 - x8)) >> 2) - 1) << 1) : 8);
            x8 = (int64_t)((((uint64_t)(v22_1) < (uint64_t)((x9 + x28))) ? (x9 + x28) : v22_1));
        }
        auto vcall_23_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2(((x8 + 1) << 2), 0, *(int32_t*)((char*)(arg0) + 0x20));
        memmove@plt(vcall_23_1, *(int64_t*)(arg0), (arg1 - *(int64_t*)(arg0)));
        memmove@plt((vcall_23_1 + (arg1 - *(int64_t*)(arg0))), arg2, x22);
        x21 = (int64_t)(((vcall_23_1 + (arg1 - *(int64_t*)(arg0))) + (x28 << 2)));
        x23 = (int64_t)(vcall_23_1);
        x24 = (int64_t)((vcall_23_1 + (arg1 - *(int64_t*)(arg0))));
        x25 = (int64_t)((x8 + 1));
        if (*(int64_t*)(arg0) != x27) {
            x8 = (int64_t)(*(int64_t*)(x26));
        } else {
            x8 = (int64_t)((x27 + (*(uint8_t*)(x26) << 2)));
        }
        memmove@plt(x21, arg1, (x8 - arg1));
        *(int32_t*)((x21 + (x8 - arg1))) = 0;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)((x21 + (x8 - arg1)));
        if (x1 != x27) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 5) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x23;
        if (x23 != x27) {
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = (x23 + (x25 << 2));
        } else {
            *(uint8_t*)(x26) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x27))))) >> 2)));
        }
        goto loc_1793cf4;
        loc_1793bcc:
        x8 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x10) & 255))))) << 2)));
        loc_1793bd4:
        memmove@plt((x8 + 4), x1, (x3 - x1));
        if (*(int64_t*)(arg0) != x27) {
            *(int64_t*)(x26) = (*(int64_t*)(x26) + (x25 << 2));
            x0 = (int64_t)((*(int64_t*)(x26) + (x25 << 2)));
        } else {
            *(uint8_t*)(x26) = ((int32_t)(((uint64_t)((((x27 + (*(uint8_t*)(x26) << 2)) + (x25 << 2)) - x27)) >> 2)));
            auto v43_1 = (x27 + (((uint8_t)(((int32_t)(((uint64_t)((((x27 + (*(uint8_t*)(x26) << 2)) + (x25 << 2)) - x27)) >> 2))))) << 2));
            x0 = (int64_t)(v43_1);
        }
        memmove@plt(x0, arg1, (((4 - arg1) + x24) & 0xfffffffffffffffc));
        if (*(int64_t*)(arg0) != x27) {
            *(int64_t*)(x26) = (*(int64_t*)(x26) + (x23 << 2));
        } else {
            auto v48_1 = (((int32_t)((((int32_t)((((int32_t)x27) + (((int32_t)(*(uint8_t*)(x26))) << 2)))) + (((int32_t)x23) << 2)))) - ((int32_t)x27));
            *(uint8_t*)(x26) = ((int32_t)(((uint32_t)(((int32_t)(v48_1))) >> 2)));
        }
        goto loc_1793cf0;
        // 0x179395c..0x1793d1c: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // helper @ 0x1793d1c (1168 bytes, 292 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_1793d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int32_t)(arg3)));
        x25 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 2));
        if (arg2 != 0) {
            x27 = (int64_t)(arg0);
            x28 = (int64_t)((arg0 + 9));
            if (x9 != (x27 + 9)) {
                x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
                x10 = (int64_t)(*(int64_t*)((char*)((x27 + 0x8)) + 0x8));
                x27 = (int64_t)((x27 + 0x8));
                if ((uint64_t)(((int64_t)((x10 - x8)) >> 2)) >= (uint64_t)((arg2 + 1))) goto loc_1793eac;
                x8 = (int64_t)((x8 - x9));
                goto loc_1793dbc;
            }
            x8 = (int64_t)((x9 + (*(uint8_t*)((x27 + 0x8)) << 2)));
            x10 = (int64_t)(((x27 + 0x8) + 16));
            x11 = (int64_t)(*(uint8_t*)((x27 + 0x8)));
            x27 = (int64_t)((x27 + 0x8));
            if ((uint64_t)(((int64_t)((x10 - x8)) >> 2)) < (uint64_t)((arg2 + 1))) {
                x8 = (int64_t)((x11 << 2));
                loc_1793dbc:
                auto v6_1 = (((uint64_t)((((int64_t)((x10 - x9)) >> 2) - 1)) > (uint64_t)(8)) ? ((((int64_t)((x10 - x9)) >> 2) - 1) << 1) : 8);
                auto v6_2 = ((((uint64_t)(v6_1) < (uint64_t)((arg2 + ((int64_t)(x8) >> 2)))) ? (arg2 + ((int64_t)(x8) >> 2)) : v6_1) + 1);
                auto vcall_6_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((v6_2 << 2), 0, *(int32_t*)((char*)(arg0) + 0x20));
                memmove@plt(vcall_6_3, *(int64_t*)(arg0), (arg1 - *(int64_t*)(arg0)));
                x8 = (int64_t)((vcall_6_3 + (arg1 - *(int64_t*)(arg0))));
                x23 = (int64_t)(vcall_6_3);
                x24 = (int64_t)(((vcall_6_3 + (arg1 - *(int64_t*)(arg0))) + (arg2 << 2)));
                x25 = (int64_t)((arg1 - *(int64_t*)(arg0)));
                x26 = (int64_t)(v6_2);
                if (arg2 >= 1) {
                    auto v7_1 = (((uint64_t)((x23 + (x25 + (arg2 << 2)))) > (uint64_t)((x8 + 4))) ? (x23 + (x25 + (arg2 << 2))) : (x8 + 4));
                    x9 = (int64_t)((((uint64_t)((v7_1 + ((~x23) - x25))) >> 2) + 1));
                    if ((uint64_t)(x9) >= (uint64_t)(8)) {
                        x8 = (int64_t)((x8 + ((x9 & 0x7ffffffffffffff8) << 2)));
                        x10 = (int64_t)((x9 & 0x7ffffffffffffff8));
                        x11 = (int64_t)(((x23 + (((int64_t)(x25) >> 2) << 2)) + 16));
                        x12 = (int64_t)((x9 & 0x7ffffffffffffff8));
                        d0 = (double)(simd_splat_gpr(((int32_t)x20)));
                        do {
                            *(__int128*)((char*)(x11) - 0x10) = d0;
                            *(__int128*)(x11) = d0;
                            x11 = (int64_t)((x11 + 32));
                            x12 = (int64_t)((x12 - 8));
                        } while (x12 != 0);
                        if (x9 == x10) goto loc_1793e98;
                    }
                    do {
                        *(int32_t*)(x8) = ((int32_t)x20);
                        x8 = (int64_t)((x8 + 0x4));
                    } while ((uint64_t)(x8) < (uint64_t)(x24));
                }
                loc_1793e98:
                if (*(int64_t*)(arg0) == x28) goto loc_1793f80;
                x8 = (int64_t)(*(int64_t*)(x27));
                goto loc_1793f88;
            }
            loc_1793eac:
            x24 = (int64_t)(((int64_t)((x8 - arg1)) >> 2));
            if ((uint64_t)(x24) < (uint64_t)(arg2)) {
                x10 = (int64_t)((arg2 - x24));
                if ((x10 - 1) >= 1) {
                    auto v16_1 = ((uint64_t)((((((uint64_t)((x8 + (x10 << 2))) > (uint64_t)((x8 + 8))) ? (x8 + (x10 << 2)) : (x8 + 8)) + (~x8)) - 4)) >> 2);
                    x9 = (int64_t)((x8 + (x10 << 2)));
                    x11 = (int64_t)((x8 + 4));
                    x12 = (int64_t)((v16_1 + 1));
                    if ((uint64_t)(x12) >= (uint64_t)(8)) {
                        x11 = (int64_t)((x11 + ((x12 & 0x7ffffffffffffff8) << 2)));
                        x13 = (int64_t)((x12 & 0x7ffffffffffffff8));
                        x14 = (int64_t)((x8 + 20));
                        x15 = (int64_t)((x12 & 0x7ffffffffffffff8));
                        d0 = (double)(simd_splat_gpr(((int32_t)x20)));
                        do {
                            *(__int128*)((char*)(x14) - 0x10) = d0;
                            *(__int128*)(x14) = d0;
                            x14 = (int64_t)((x14 + 32));
                            x15 = (int64_t)((x15 - 8));
                        } while (x15 != 0);
                        if (x12 == x13) goto loc_1793f34;
                    }
                    do {
                        *(int32_t*)(x11) = ((int32_t)x20);
                        x11 = (int64_t)((x11 + 0x4));
                    } while ((uint64_t)(x11) < (uint64_t)(x9));
                    loc_1793f34:
                    x9 = (int64_t)(*(int64_t*)(arg0));
                }
                if (x9 == x28) goto loc_179400c;
                *(int64_t*)(x27) = (*(int64_t*)(x27) + (x10 << 2));
                x0 = (int64_t)((*(int64_t*)(x27) + (x10 << 2)));
                goto loc_1794028;
            }
            memmove@plt((x8 + 4), ((x8 - (arg2 << 2)) + 4), ((x8 + 4) - ((x8 - (arg2 << 2)) + 4)));
            if (*(int64_t*)(arg0) != x28) {
                *(int64_t*)(x27) = (*(int64_t*)(x27) + (arg2 << 2));
            } else {
                auto v39_1 = (((int32_t)((((int32_t)((((int32_t)x28) + (((int32_t)(*(uint8_t*)(x27))) << 2)))) + (((int32_t)(arg2)) << 2)))) - ((int32_t)x28));
                *(uint8_t*)(x27) = ((int32_t)(((uint32_t)(((int32_t)(v39_1))) >> 2)));
            }
            memmove@plt((arg1 + (arg2 << 2)), arg1, (((x24 - arg2) << 2) + 4));
            x23 = (int64_t)((arg1 + (arg2 << 2)));
            if (arg2 >= 1) {
                x9 = (int64_t)((((uint64_t)(((((uint64_t)(x23) > (uint64_t)((arg1 + 4))) ? x23 : (arg1 + 4)) + (~arg1))) >> 2) + 1));
                if ((uint64_t)(x9) < (uint64_t)(8)) {
                    x8 = (int64_t)(arg1);
                } else {
                    x8 = (int64_t)((arg1 + ((x9 & 0x7ffffffffffffff8) << 2)));
                    x10 = (int64_t)((x9 & 0x7ffffffffffffff8));
                    x11 = (int64_t)((arg1 + 16));
                    x12 = (int64_t)((x9 & 0x7ffffffffffffff8));
                    d0 = (double)(simd_splat_gpr(((int32_t)x20)));
                    do {
                        *(__int128*)((char*)(x11) - 0x10) = d0;
                        *(__int128*)(x11) = d0;
                        x11 = (int64_t)((x11 + 32));
                        x12 = (int64_t)((x12 - 8));
                    } while (x12 != 0);
                    if (x9 == x10) {
                        loc_1794184:
                        return (*(int64_t*)(arg0) + (x25 << 2));
                    }
                }
                do {
                    *(int32_t*)(x8) = ((int32_t)x20);
                    x8 = (int64_t)((x8 + 0x4));
                } while ((uint64_t)(x8) < (uint64_t)(x23));
            }
        }
        goto loc_1794184;
        loc_1793f80:
        x8 = (int64_t)((x28 + (*(uint8_t*)(x27) << 2)));
        loc_1793f88:
        memmove@plt(x24, arg1, (x8 - arg1));
        *(int32_t*)((x24 + (x8 - arg1))) = 0;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)((x24 + (x8 - arg1)));
        if (x1 != x28) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 5) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x23;
        if (x23 != x28) {
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = (x23 + (x26 << 2));
        } else {
            *(uint8_t*)(x27) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))) >> 2)));
        }
        goto loc_1794184;
        loc_179400c:
        *(uint8_t*)(x27) = ((int32_t)(((uint64_t)((((x28 + (*(uint8_t*)(x27) << 2)) + (x10 << 2)) - x28)) >> 2)));
        auto v35_1 = (x28 + (((uint8_t)(((int32_t)(((uint64_t)((((x28 + (*(uint8_t*)(x27) << 2)) + (x10 << 2)) - x28)) >> 2))))) << 2));
        x0 = (int64_t)(v35_1);
        loc_1794028:
        memmove@plt(x0, arg1, ((x8 + 4) - arg1));
        if (*(int64_t*)(arg0) != x28) {
            *(int64_t*)(x27) = (*(int64_t*)(x27) + (x24 << 2));
            if ((x24 & (1ULL << 63)) == 0) goto loc_17940dc;
            goto loc_1794184;
        }
        auto v43_1 = (((int32_t)((((int32_t)((((int32_t)x28) + (((int32_t)(*(uint8_t*)(x27))) << 2)))) + (((int32_t)x24) << 2)))) - ((int32_t)x28));
        *(uint8_t*)(x27) = ((int32_t)(((uint32_t)(((int32_t)(v43_1))) >> 2)));
        if ((x24 & (1ULL << 63)) == 0) {
            loc_17940dc:
            auto v44_1 = (((uint64_t)(((arg1 + (x24 << 2)) + 4)) > (uint64_t)((arg1 + 4))) ? ((arg1 + (x24 << 2)) + 4) : (arg1 + 4));
            x8 = (int64_t)(((arg1 + (x24 << 2)) + 4));
            x10 = (int64_t)((((uint64_t)((v44_1 + (~arg1))) >> 2) + 1));
            if ((uint64_t)(x10) < (uint64_t)(8)) {
                x9 = (int64_t)(arg1);
            } else {
                x9 = (int64_t)((arg1 + ((x10 & 0x7ffffffffffffff8) << 2)));
                x11 = (int64_t)((x10 & 0x7ffffffffffffff8));
                x12 = (int64_t)((arg1 + 16));
                x13 = (int64_t)((x10 & 0x7ffffffffffffff8));
                d0 = (double)(simd_splat_gpr(((int32_t)x20)));
                do {
                    *(__int128*)((char*)(x12) - 0x10) = d0;
                    *(__int128*)(x12) = d0;
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 - 8));
                } while (x13 != 0);
                if (x10 == x11) goto loc_1794184;
            }
            do {
                *(int32_t*)(x9) = ((int32_t)x20);
                x9 = (int64_t)((x9 + 0x4));
            } while ((uint64_t)(x9) < (uint64_t)(x8));
        }
        goto loc_1794184;
        // 0x1793d1c..0x17941ac: 292 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 56 basic blocks (0 unwind)
    }

    // helper @ 0x17941ac (368 bytes, 92 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17941ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0;
        auto call_0_1 = EA_StdC_Strlcpy@plt(*(int64_t*)(arg0), arg1, 0, arg2);
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            auto v1_1 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? ((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) : *(int64_t*)((char*)(arg0) + 0x8));
            bool cond_1 = ((uint64_t)((v1_1 - *(int64_t*)(arg0))) <= (uint64_t)(((int32_t)(x0))));
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(*(int64_t*)(arg0));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(((int32_t)(prev_x0_1)));
            x10 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)((v1_1 - *(int64_t*)(arg0)));
            x22 = (int64_t)((arg0 + 9));
            if (cond_1) goto loc_1794284;
            auto v2_1 = ((x0 == x22) ? ((arg0 + ((uint8_t)(((int32_t)(((x0 == x22) ? ((int32_t)x10) : ((int32_t)x8))))))) + 9) : x8);
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)((x0 + x9));
            x10 = (int64_t)(v2_1);
            x11 = (int64_t)(((x0 + prev_x9_2) - v2_1));
            if ((x9 - x10) == 0) goto loc_17942d8;
            *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x10)));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 == x22) goto loc_17942b8;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + x11);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x11));
            goto loc_17942d8;
        }
        auto v5_1 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? ((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) : *(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((arg0 + 9));
        if (x8 != v5_1) {
            *(uint8_t*)(x8) = 0;
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 == x9) goto loc_17942ac;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            x22 = 0;
            goto loc_1794308;
        }
        x22 = 0;
        loc_1794308:
        return ((int32_t)x22);
        loc_1794284:
        if ((nzcv & 2u) == 0u) {
            sub_16c93d4(arg0, (x9 - x11), 0);
            x0 = (int64_t)(*(int64_t*)(arg0));
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        }
        loc_17942d8:
        EA_StdC_Strlcpy@plt(x0, arg1, ((1 - x0) + ((x0 == x22) ? ((arg0 + (((int32_t)x8) & 255)) + 9) : *(int64_t*)((char*)(arg0) + 0x8))), arg2);
        x22 = 1;
        goto loc_1794308;
        loc_17942ac:
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        x22 = 0;
        goto loc_1794308;
        loc_17942b8:
        auto v12_1 = (((int32_t)((((int32_t)(arg0)) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)))))) + ((int32_t)((((int32_t)x9) - ((int32_t)x10)))));
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)((((int32_t)(v12_1)) + 9))) - ((int32_t)x22))));
        x0 = (int64_t)(x22);
        x8 = (int64_t)((((int32_t)((((int32_t)(v12_1)) + 9))) - ((int32_t)x22)));
        goto loc_17942d8;
        // 0x17941ac..0x179431c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x17957f8 (148 bytes, 37 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17957f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 == 0) {
            x1 = (int64_t)((x0 - 2));
            do {
                x1 = (int64_t)((x1 + 0x2));
            } while (((int32_t)(*(uint16_t*)(x1))) != 0);
        }
        x8 = (int64_t)(x1);
        if ((uint64_t)(x8) > (uint64_t)(x0)) {
            x9 = (int64_t)(*(uint16_t*)((char*)(x1) - 0x2));
            if (((int32_t)(x9)) == 47) {
                loc_1795884:
                return x1;
            }
            x8 = (int64_t)((x1 - 2));
            x9 = (int64_t)((((int32_t)x9) & 0xffff));
            if (x9 == 0) {
            } else {
                loc_179583c:
                if (((int32_t)x9) != 47) {
                    if ((uint64_t)(x8) > (uint64_t)(x0)) goto loc_1795830;
                    goto loc_1795854;
                }
            }
            loc_1795850:
            x8 = (int64_t)((x8 + 2));
        }
        loc_1795854:
        x9 = (int64_t)((x0 + 4));
        if ((uint64_t)(x9) <= (uint64_t)(x1)) {
            if (x8 == x9) {
                if (((int32_t)(*(uint16_t*)(x0))) == 92) {
                    if (((int32_t)(*(uint16_t*)((char*)(x0) + 0x2))) == 92) goto loc_1795884;
                }
            }
        }
        x1 = (int64_t)(x8);
        goto loc_1795884;
        loc_1795830: // loop header
        int64_t prev_x8_7 = x8;
        x8 = (int64_t)((x8 - 0x2));
        x9 = (int64_t)((((int32_t)(*(uint16_t*)((prev_x8_7 - 0x2)))) & 0xffff));
        if ((((int32_t)(*(uint16_t*)(x8))) & 0xffff) == 0) goto loc_1795850;
        goto loc_179583c;
        // 0x17957f8..0x179588c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x1795bec (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_1795bec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 == 0) {
            x1 = (int64_t)((x0 - 2));
            do {
                x1 = (int64_t)((x1 + 0x2));
            } while (((int32_t)(*(uint16_t*)(x1))) != 0);
        }
        if ((uint64_t)(x1) > (uint64_t)(x0)) {
            if (((int32_t)(*(uint16_t*)((char*)(x1) - 0x2))) == 47) goto loc_1795cb8;
        }
        x9 = (int64_t)((x0 + 4));
        if ((uint64_t)(x9) <= (uint64_t)(x1)) {
            if (((int32_t)(*(uint16_t*)(x0))) == 92) {
                if (((int32_t)(*(uint16_t*)((char*)(x0) + 0x2))) == 92) {
                    x8 = (int64_t)(x1);
                    if (x8 == 0) {
                        x8 = (int64_t)((x0 + 2));
                        do {
                            x8 = (int64_t)((x8 + 0x2));
                        } while (((int32_t)(*(uint16_t*)(x8))) != 0);
                    }
                    x0 = (int64_t)((((uint64_t)(x9) > (uint64_t)(x8)) ? x0 : x9));
                    loc_1795c50: // loop header
                    if ((uint64_t)(x0) < (uint64_t)(x8)) {
                        x9 = (int64_t)(*(uint16_t*)(x0));
                        if (((int32_t)(x9)) != 47) {
                            x0 = (int64_t)((x0 + 2));
                            if (((int32_t)x9) != 0) goto loc_1795c50;
                        }
                    }
                    if ((uint64_t)(x0) < (uint64_t)(x8)) {
                        x0 = (int64_t)(((((int32_t)(*(uint16_t*)(x0))) == 47) ? (x0 + 0x2) : x0));
                    }
                }
            }
        }
        x8 = (int64_t)((x1 - 2));
        if ((uint64_t)(x8) < (uint64_t)(x0)) {
        } else {
            loc_1795ca0:
            x9 = (int64_t)(*(uint16_t*)(x8));
            if (((int32_t)(x9)) != 0) {
                if (((int32_t)x9) == 46) {
                    loc_1795cbc:
                    return x8;
                }
                if (((int32_t)x9) != 47) goto loc_1795c94;
            }
        }
        loc_1795cb8:
        x8 = (int64_t)(x1);
        goto loc_1795cbc;
        loc_1795c94: // loop header
        x8 = (int64_t)((x8 - 2));
        if ((uint64_t)(x8) < (uint64_t)(x0)) goto loc_1795cb8;
        goto loc_1795ca0;
        // 0x1795bec..0x1795cc4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x1798138 (24 bytes, 6 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_1798138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1798150(arg0, 0);
        return call_0_1;
        // 0x1798138..0x1798150: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1798150 (944 bytes, 236 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_1798150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? ((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) : *(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(v0_1);
        x22 = (int64_t)((arg0 + 9));
        if ((uint64_t)((x9 + 2)) <= (uint64_t)(x20)) {
            if (((int32_t)(*(uint8_t*)(x9))) == 92) {
                if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x1))) == 92) goto loc_17981dc;
            }
        }
        if ((uint64_t)(x9) < (uint64_t)(x20)) {
            x8 = (int64_t)(x9);
            loc_17981b0: // loop header
            x10 = (int64_t)(*(uint8_t*)(x8));
            if (((int32_t)(x10)) == 0) goto loc_17981dc;
            if (((int32_t)x10) != 47) {
                x8 = (int64_t)((x8 + 1));
                if ((uint64_t)(x8) < (uint64_t)(x20)) goto loc_17981b0;
            }
        }
        x8 = 1;
        if ((uint64_t)(x9) < (uint64_t)(x20)) {
            loc_17981e8:
            x10 = (int64_t)((((((int32_t)x1) & 1) != 0) ? 47 : 92));
            loc_17981f8: // loop header
            if (((int32_t)(*(uint8_t*)(x9))) == 92) {
                *(uint8_t*)(x9) = ((int32_t)x10);
                x9 = (int64_t)((x9 + 0x1));
                if ((uint64_t)(x9) < (uint64_t)(x20)) goto loc_17981f8;
            }
        }
        do {
            if ((uint64_t)(x9) < (uint64_t)(x20)) {
                x10 = 47;
                x12 = (int64_t)(x9);
                loc_1798414: // loop header
                x11 = (int64_t)((x9 + 1));
                if ((uint64_t)(x11) >= (uint64_t)(x20)) goto loc_1798224;
                if (((int32_t)(*(uint8_t*)(x9))) != 46) goto loc_1798224;
                if (((int32_t)(*(uint8_t*)(x11))) != 47) goto loc_1798224;
                x9 = (int64_t)((x9 + 2));
                if ((uint64_t)(x9) < (uint64_t)(x20)) {
                    loc_1798444: // loop header
                    if (((int32_t)(*(uint8_t*)(x9))) == 47) {
                        x9 = (int64_t)((x9 + 1));
                        if ((uint64_t)(x9) < (uint64_t)(x20)) goto loc_1798444;
                    }
                }
                if ((uint64_t)(x9) < (uint64_t)(x20)) goto loc_1798414;
                x21 = (int64_t)(x12);
                loc_1798468:
                x23 = (int64_t)((x21 - x20));
                if (x23 != 0) goto loc_1798480;
                goto loc_17984e8;
            }
            x21 = (int64_t)(x9);
            x23 = (int64_t)((x9 - x20));
            if ((x21 - x20) != 0) {
                loc_1798480:
                auto v76_1 = ((*(int64_t*)(arg0) == x22) ? ((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9) : *(int64_t*)((char*)(arg0) + 0x8));
                memmove@plt(x21, x20, ((1 - x20) + v76_1));
                if (*(int64_t*)(arg0) != x22) {
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + x23);
                } else {
                    auto v78_1 = (((int32_t)((((int32_t)(arg0)) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)))))) + ((int32_t)((((int32_t)x21) - ((int32_t)x20)))));
                    *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)((((int32_t)(v78_1)) + 9))) - ((int32_t)x22))));
                }
            }
            loc_17984e8:
            return arg0;
            loc_17981dc:
            x8 = 0;
        } while ((uint64_t)(x9) >= (uint64_t)(x20));
        goto loc_17981e8;
        loc_1798224: // loop header
        x13 = (int64_t)((x9 + 2));
        if ((uint64_t)(x13) < (uint64_t)(x20)) {
            if (((int32_t)(*(uint8_t*)(x9))) == 46) {
                if (((int32_t)(*(uint8_t*)(x11))) == 46) {
                    if (((int32_t)(*(uint8_t*)(x13))) == 47) {
                        x13 = (int64_t)(*(int64_t*)(arg0));
                        if ((uint64_t)(x12) > (uint64_t)(x13)) {
                            x14 = (int64_t)(x12);
                            if (x14 == 0) {
                                x14 = (int64_t)((x13 - 1));
                                do {
                                    x14 = (int64_t)((x14 + 0x1));
                                } while (((int32_t)(*(uint8_t*)(x14))) != 0);
                            }
                            if ((uint64_t)(x14) > (uint64_t)(x13)) {
                                x14 = (int64_t)(((((int32_t)(*(uint8_t*)((x14 - 0x1)))) == 47) ? (x14 - 0x1) : x14));
                                if ((uint64_t)(x14) > (uint64_t)(x13)) goto loc_17982a8;
                                loc_1798294: // loop header
                                if ((uint64_t)(x14) > (uint64_t)(x13)) goto loc_17982c0;
                                goto loc_17982e4;
                            }
                            if ((uint64_t)(x14) <= (uint64_t)(x13)) goto loc_1798294;
                            loc_17982a8:
                            x14 = (int64_t)(((((int32_t)(*(uint8_t*)((x14 - 0x1)))) == 0) ? (x14 - 0x1) : x14));
                            if ((uint64_t)(x14) > (uint64_t)(x13)) {
                                loc_17982c0:
                                x21 = (int64_t)(x14);
                                loc_17982c4: // loop header
                                x15 = (int64_t)(*(uint8_t*)((x21 - 0x1)));
                                x21 = (int64_t)((x21 - 0x1));
                                if (((int32_t)(x15)) != 0) {
                                    if (((int32_t)x15) != 47) {
                                        x14 = (int64_t)(x21);
                                        if ((uint64_t)(x14) > (uint64_t)(x13)) goto loc_17982c4;
                                        goto loc_17982e8;
                                    }
                                }
                            }
                            loc_17982e4:
                            x21 = (int64_t)(x14);
                            loc_17982e8:
                            if (x21 == (x13 + 2)) {
                                if (((int32_t)(*(uint8_t*)(x13))) == 47) {
                                    x21 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x13) + 0x1))) == 47) ? x13 : x21));
                                }
                            }
                            if (((int32_t)((((int32_t)x8) | ((int32_t)(((uint64_t)(x21) > (uint64_t)(x13))))))) == 1) {
                                x13 = (int64_t)((x21 + 2));
                                if ((uint64_t)(x13) >= (uint64_t)(x20)) goto loc_17983ec;
                                if (((int32_t)(*(uint8_t*)(x21))) != 46) goto loc_17983ec;
                                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1))) != 46) goto loc_17983ec;
                                if (((int32_t)(*(uint8_t*)(x13))) != 47) goto loc_17983ec;
                            }
                        }
                    }
                }
            }
        }
        if ((uint64_t)(x9) < (uint64_t)(x20)) {
            x9 = (int64_t)(*(uint8_t*)(x9));
            if (((int32_t)(x9)) != 47) {
                x21 = (int64_t)((x12 + 1));
                do {
                    *(uint8_t*)((char*)(x21) - 0x1) = ((int32_t)x9);
                    if ((((int32_t)x9) & 255) != 0) {
                        if ((uint64_t)(x11) < (uint64_t)(x20)) goto loc_1798394;
                        goto loc_17983d0;
                    }
                    if ((uint64_t)(x11) >= (uint64_t)(x20)) goto loc_17983d0;
                    if (((int32_t)(*(uint8_t*)(x21))) != 47) goto loc_17983d0;
                    loc_1798394:
                    bool cond_52 = (((int32_t)(*(uint8_t*)(x11))) != 47);
                    x9 = (int64_t)(*(uint8_t*)(x11));
                    x11 = (int64_t)((x11 + 0x1));
                    x21 = (int64_t)((x21 + 1));
                } while (cond_52);
                x12 = (int64_t)((x21 - 1));
            }
            *(uint8_t*)(x12) = ((int32_t)x10);
            x21 = (int64_t)((x12 + 0x1));
            if ((uint64_t)(x11) < (uint64_t)(x20)) {
                loc_17983b8: // loop header
                if (((int32_t)(*(uint8_t*)(x11))) == 47) {
                    x11 = (int64_t)((x11 + 1));
                    if ((uint64_t)(x11) < (uint64_t)(x20)) goto loc_17983b8;
                }
            }
            loc_17983d0:
            x9 = (int64_t)(x11);
            goto loc_17983dc;
        }
        x21 = (int64_t)(x12);
        loc_17983dc: // loop header
        x12 = (int64_t)(x21);
        if ((uint64_t)(x9) >= (uint64_t)(x20)) {
            goto loc_1798468;
        }
        goto loc_1798414;
        loc_17983ec:
        x9 = (int64_t)((x9 + 3));
        if ((uint64_t)(x9) >= (uint64_t)(x20)) goto loc_17983dc;
        do {
            if (((int32_t)(*(uint8_t*)(x9))) != 47) goto loc_17983dc;
            x9 = (int64_t)((x9 + 1));
        } while ((uint64_t)(x9) < (uint64_t)(x20));
        goto loc_17983dc;
        // 0x1798150..0x1798500: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 80 basic blocks (0 unwind)
    }

    // helper @ 0x17988e0 (936 bytes, 234 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17988e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? (*(int64_t*)(arg0) + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)) : *(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(v0_1);
        x22 = (int64_t)((arg0 + 9));
        if ((uint64_t)((x9 + 8)) <= (uint64_t)(x20)) {
            if (((int32_t)(*(int32_t*)(x9))) == 92) {
                if (((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) == 92) goto loc_1798968;
            }
        }
        if ((uint64_t)(x9) < (uint64_t)(x20)) {
            x8 = (int64_t)(x9);
            loc_179893c: // loop header
            x10 = (int64_t)(*(int32_t*)(x8));
            if (((int32_t)(x10)) == 0) goto loc_1798968;
            if (((int32_t)x10) != 47) {
                x8 = (int64_t)((x8 + 4));
                if ((uint64_t)(x8) < (uint64_t)(x20)) goto loc_179893c;
            }
        }
        x8 = 1;
        if ((uint64_t)(x9) < (uint64_t)(x20)) {
            loc_1798974:
            x10 = (int64_t)((((((int32_t)x1) & 1) != 0) ? 47 : 92));
            loc_1798984: // loop header
            if (((int32_t)(*(int32_t*)(x9))) == 92) {
                *(int32_t*)(x9) = ((int32_t)x10);
                x9 = (int64_t)((x9 + 0x4));
                if ((uint64_t)(x9) < (uint64_t)(x20)) goto loc_1798984;
            }
        }
        do {
            if ((uint64_t)(x9) < (uint64_t)(x20)) {
                x10 = 47;
                x12 = (int64_t)(x9);
                loc_1798b98: // loop header
                x11 = (int64_t)((x9 + 4));
                if ((uint64_t)(x11) >= (uint64_t)(x20)) goto loc_17989b0;
                if (((int32_t)(*(int32_t*)(x9))) != 46) goto loc_17989b0;
                if (((int32_t)(*(int32_t*)(x11))) != 47) goto loc_17989b0;
                x9 = (int64_t)((x9 + 8));
                if ((uint64_t)(x9) < (uint64_t)(x20)) {
                    loc_1798bc8: // loop header
                    if (((int32_t)(*(int32_t*)(x9))) == 47) {
                        x9 = (int64_t)((x9 + 4));
                        if ((uint64_t)(x9) < (uint64_t)(x20)) goto loc_1798bc8;
                    }
                }
                if ((uint64_t)(x9) < (uint64_t)(x20)) goto loc_1798b98;
                x21 = (int64_t)(x12);
                loc_1798bec:
                if (x21 != x20) goto loc_1798c04;
                goto loc_1798c74;
            }
            x21 = (int64_t)(x9);
            if (x21 != x20) {
                loc_1798c04:
                auto v76_1 = ((*(int64_t*)(arg0) == x22) ? (*(int64_t*)(arg0) + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)) : *(int64_t*)((char*)(arg0) + 0x8));
                memmove@plt(x21, x20, (((4 - x20) + v76_1) & 0xfffffffffffffffc));
                if (*(int64_t*)(arg0) != x22) {
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - (x20 - x21));
                } else {
                    auto v78_1 = (((int32_t)((((int32_t)x22) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) << 2)))) - ((int32_t)((((int32_t)((((int32_t)x20) - ((int32_t)x21)))) & 0x3fc))));
                    *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v78_1)) - ((int32_t)x22))))) >> 2)));
                }
            }
            loc_1798c74:
            return arg0;
            loc_1798968:
            x8 = 0;
        } while ((uint64_t)(x9) >= (uint64_t)(x20));
        goto loc_1798974;
        loc_17989b0: // loop header
        x13 = (int64_t)((x9 + 8));
        if ((uint64_t)(x13) < (uint64_t)(x20)) {
            if (((int32_t)(*(int32_t*)(x9))) == 46) {
                if (((int32_t)(*(int32_t*)(x11))) == 46) {
                    if (((int32_t)(*(int32_t*)(x13))) == 47) {
                        x13 = (int64_t)(*(int64_t*)(arg0));
                        if ((uint64_t)(x12) > (uint64_t)(x13)) {
                            x14 = (int64_t)(x12);
                            if (x14 == 0) {
                                x14 = (int64_t)((x13 - 4));
                                do {
                                    x14 = (int64_t)((x14 + 0x4));
                                } while (((int32_t)(*(int32_t*)(x14))) != 0);
                            }
                            if ((uint64_t)(x14) > (uint64_t)(x13)) {
                                x14 = (int64_t)(((((int32_t)(*(int32_t*)((x14 - 0x4)))) == 47) ? (x14 - 0x4) : x14));
                                if ((uint64_t)(x14) > (uint64_t)(x13)) goto loc_1798a34;
                                loc_1798a20: // loop header
                                if ((uint64_t)(x14) > (uint64_t)(x13)) goto loc_1798a4c;
                                goto loc_1798a70;
                            }
                            if ((uint64_t)(x14) <= (uint64_t)(x13)) goto loc_1798a20;
                            loc_1798a34:
                            x14 = (int64_t)(((((int32_t)(*(int32_t*)((x14 - 0x4)))) == 0) ? (x14 - 0x4) : x14));
                            if ((uint64_t)(x14) > (uint64_t)(x13)) {
                                loc_1798a4c:
                                x21 = (int64_t)(x14);
                                loc_1798a50: // loop header
                                x15 = (int64_t)(*(int32_t*)((x21 - 0x4)));
                                x21 = (int64_t)((x21 - 0x4));
                                if (((int32_t)(x15)) != 0) {
                                    if (((int32_t)x15) != 47) {
                                        x14 = (int64_t)(x21);
                                        if ((uint64_t)(x14) > (uint64_t)(x13)) goto loc_1798a50;
                                        goto loc_1798a74;
                                    }
                                }
                            }
                            loc_1798a70:
                            x21 = (int64_t)(x14);
                            loc_1798a74:
                            if (x21 == (x13 + 8)) {
                                if (((int32_t)(*(int32_t*)(x13))) == 47) {
                                    x21 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x13) + 0x4))) == 47) ? x13 : x21));
                                }
                            }
                            if (((int32_t)((((int32_t)x8) | ((int32_t)(((uint64_t)(x21) > (uint64_t)(x13))))))) == 1) {
                                x13 = (int64_t)((x21 + 8));
                                if ((uint64_t)(x13) >= (uint64_t)(x20)) goto loc_1798b70;
                                if (((int32_t)(*(int32_t*)(x21))) != 46) goto loc_1798b70;
                                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x4))) != 46) goto loc_1798b70;
                                if (((int32_t)(*(int32_t*)(x13))) != 47) goto loc_1798b70;
                            }
                        }
                    }
                }
            }
        }
        if ((uint64_t)(x9) < (uint64_t)(x20)) {
            x9 = (int64_t)(*(int32_t*)(x9));
            if (((int32_t)(x9)) != 47) {
                x21 = (int64_t)((x12 + 4));
                do {
                    *(int32_t*)((char*)(x21) - 0x4) = ((int32_t)x9);
                    if (((int32_t)x9) != 0) {
                        if ((nzcv & 2u) == 0u) goto loc_1798b18;
                        goto loc_1798b54;
                    }
                    if ((nzcv & 2u) != 0u) goto loc_1798b54;
                    if (((int32_t)(*(int32_t*)(x21))) != 47) goto loc_1798b54;
                    loc_1798b18:
                    bool cond_52 = (((int32_t)(*(int32_t*)(x11))) != 47);
                    x9 = (int64_t)(*(int32_t*)(x11));
                    x11 = (int64_t)((x11 + 0x4));
                    x21 = (int64_t)((x21 + 4));
                } while (cond_52);
                x12 = (int64_t)((x21 - 4));
            }
            *(int32_t*)(x12) = ((int32_t)x10);
            x21 = (int64_t)((x12 + 0x4));
            if ((uint64_t)(x11) < (uint64_t)(x20)) {
                loc_1798b3c: // loop header
                if (((int32_t)(*(int32_t*)(x11))) == 47) {
                    x11 = (int64_t)((x11 + 4));
                    if ((uint64_t)(x11) < (uint64_t)(x20)) goto loc_1798b3c;
                }
            }
            loc_1798b54:
            x9 = (int64_t)(x11);
            goto loc_1798b60;
        }
        x21 = (int64_t)(x12);
        loc_1798b60: // loop header
        x12 = (int64_t)(x21);
        if ((uint64_t)(x9) >= (uint64_t)(x20)) {
            goto loc_1798bec;
        }
        goto loc_1798b98;
        loc_1798b70:
        x9 = (int64_t)((x9 + 12));
        if ((uint64_t)(x9) >= (uint64_t)(x20)) goto loc_1798b60;
        do {
            if (((int32_t)(*(int32_t*)(x9))) != 47) goto loc_1798b60;
            x9 = (int64_t)((x9 + 4));
        } while ((uint64_t)(x9) < (uint64_t)(x20));
        goto loc_1798b60;
        // 0x17988e0..0x1798c88: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 80 basic blocks (0 unwind)
    }

    // helper @ 0x179ab40 (116 bytes, 29 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_179ab40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto v0_1 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? (*(int64_t*)(arg0) + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg0 + 9));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != v0_1) {
            x9 = (int64_t)(((x9 == x8) ? (x9 + (((uint8_t)(((int32_t)x10))) << 1)) : x10));
            if (((int32_t)(*(uint16_t*)((char*)(x9) - 0x2))) == 47) {
                *(uint16_t*)((char*)(x9) - 0x2) = 0;
                if (*(int64_t*)(x0) == x8) {
                    auto v5_1 = (((int32_t)((((int32_t)((((int32_t)x8) + (((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) << 1)))) - 2))) - ((int32_t)x8));
                    *(uint8_t*)((char*)(x0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)(v5_1))) >> 1)));
                    return x0;
                }
                *(int64_t*)((char*)(x0) + 0x8) = (*(int64_t*)((char*)(x0) + 0x8) - 2);
            }
        }
        return x0;
        // 0x179ab40..0x179abb4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x179b15c (220 bytes, 55 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_179b15c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 == 0) {
            x1 = (int64_t)((x0 - 4));
            do {
                x1 = (int64_t)((x1 + 0x4));
            } while (((int32_t)(*(int32_t*)(x1))) != 0);
        }
        if ((uint64_t)(x1) > (uint64_t)(x0)) {
            if (((int32_t)(*(int32_t*)((char*)(x1) - 0x4))) == 47) goto loc_179b22c;
        }
        x9 = (int64_t)((x0 + 8));
        if ((uint64_t)(x9) <= (uint64_t)(x1)) {
            if (((int32_t)(*(int32_t*)(x0))) == 92) {
                x10 = (int64_t)((x0 + 0x4));
                if (((int32_t)(*(int32_t*)(x10))) == 92) {
                    x8 = (int64_t)(x1);
                    if (x8 == 0) {
                        x8 = (int64_t)(x10);
                        do {
                            x8 = (int64_t)((x8 + 0x4));
                        } while (((int32_t)(*(int32_t*)(x8))) != 0);
                    }
                    x0 = (int64_t)((((uint64_t)(x9) > (uint64_t)(x8)) ? x0 : x9));
                    loc_179b1c4: // loop header
                    if ((uint64_t)(x0) < (uint64_t)(x8)) {
                        x9 = (int64_t)(*(int32_t*)(x0));
                        if (((int32_t)(x9)) != 47) {
                            x0 = (int64_t)((x0 + 4));
                            if (((int32_t)x9) != 0) goto loc_179b1c4;
                        }
                    }
                    if ((uint64_t)(x0) < (uint64_t)(x8)) {
                        x0 = (int64_t)(((((int32_t)(*(int32_t*)(x0))) == 47) ? (x0 + 0x4) : x0));
                    }
                }
            }
        }
        x8 = (int64_t)((x1 - 4));
        if ((uint64_t)(x8) < (uint64_t)(x0)) {
        } else {
            loc_179b214:
            x9 = (int64_t)(*(int32_t*)(x8));
            if (((int32_t)(x9)) != 0) {
                if (((int32_t)x9) == 46) {
                    loc_179b230:
                    return x8;
                }
                if (((int32_t)x9) != 47) goto loc_179b208;
            }
        }
        loc_179b22c:
        x8 = (int64_t)(x1);
        goto loc_179b230;
        loc_179b208: // loop header
        x8 = (int64_t)((x8 - 4));
        if ((uint64_t)(x8) < (uint64_t)(x0)) goto loc_179b22c;
        goto loc_179b214;
        // 0x179b15c..0x179b238: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x179b3d0 (316 bytes, 79 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_179b3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        x20 = (int64_t)(arg2);
        if (x20 == 0) {
            x20 = (int64_t)((arg1 - 4));
            do {
                x20 = (int64_t)((x20 + 0x4));
            } while (((int32_t)(*(int32_t*)(x20))) != 0);
        }
        if (x20 != arg1) {
            x8 = (int64_t)(x20);
            if (x8 == 0) {
                x8 = (int64_t)((arg1 - 4));
                do {
                    x8 = (int64_t)((x8 + 0x4));
                } while (((int32_t)(*(int32_t*)(x8))) != 0);
            }
            if ((uint64_t)(x8) > (uint64_t)(arg1)) {
                x9 = (int64_t)(arg1);
                loc_179b424: // loop header
                x10 = (int64_t)(*(int32_t*)(x9));
                if (((int32_t)(x10)) != 47) {
                    if (((int32_t)x10) == 0) goto loc_179b44c;
                    x9 = (int64_t)((x9 + 4));
                    if ((uint64_t)(x9) < (uint64_t)(x8)) goto loc_179b424;
                }
                if (((int32_t)(*(int32_t*)(arg1))) == 47) {
                    loc_179b44c:
                    auto v13_1 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? (*(int64_t*)(arg0) + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)) : *(int64_t*)((char*)(arg0) + 0x8));
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    x9 = (int64_t)((arg0 + 9));
                    if (x8 == v13_1) goto loc_179b4e8;
                    *(int32_t*)(x8) = 0;
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    if (x8 == x9) goto loc_179b4e4;
                    *(int64_t*)((char*)(arg0) + 0x8) = x8;
                    goto loc_179b4e8;
                }
            }
            auto v16_1 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? (*(int64_t*)(arg0) + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)) : *(int64_t*)((char*)(arg0) + 0x8));
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != v16_1) {
                x10 = (int64_t)((arg0 + 9));
                if (x8 != ((x8 == x10) ? (x8 + (((uint8_t)(((int32_t)x9))) << 2)) : x9)) {
                    if (((int32_t)(*(int32_t*)((char*)(((x8 == x10) ? (x8 + (((uint8_t)(((int32_t)x9))) << 2)) : x9)) - 0x4))) == 47) goto loc_179b4e8;
                }
                sub_179cb40(arg0, 47);
            }
            loc_179b4e8:
            sub_16c5d9c(arg0, arg1, x20);
        }
        return arg0;
        loc_179b4e4:
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        goto loc_179b4e8;
        // 0x179b3d0..0x179b50c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x179be58 (452 bytes, 113 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_179be58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_179fb80(arg0);
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = (arg0 + 0x30);
        *(int64_t*)(arg0) = (arg0 + 0x30);
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x30);
        *(int64_t*)((char*)(arg0) + 0x10) = (arg0 + 432);
        *(int64_t*)((char*)(arg0) + 0x18) = call_0_1;
        auto call_0_2 = EA_StdC_Strlcpy@plt(0, *(int64_t*)(arg1), 0);
        x0 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((int32_t)(call_0_2)));
        x21 = (int64_t)(call_0_2);
        x24 = (int64_t)((arg0 + 0x9));
        if (x0 != x24) {
            x8 = (int64_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((x0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
        }
        x1 = (int64_t)((x9 - ((int64_t)((x10 - x0)) >> 2)));
        if ((uint64_t)((x9 - ((int64_t)((x10 - x0)) >> 2))) < (uint64_t)(0)) {
            x22 = (int64_t)((x0 + (x9 << 2)));
            if (x0 == arg0) goto loc_179bf24;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x8) {
                loc_179bfa0:
                auto call_16_1 = EA_StdC_Strlcpy@plt(x0, *(int64_t*)(arg1), ((int64_t)(((x21 << 32) + 0x100000000)) >> 32));
                return call_16_1;
            }
            loc_179befc: // loop header
            if (x0 == arg0) goto loc_179bf38;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_179bf40;
        }
        if ((nzcv & 6u) == 2u) {
            sub_16c9050(arg0, x1, 0);
            x0 = (int64_t)(*(int64_t*)(arg0));
        }
        goto loc_179bfa0;
        loc_179bf24:
        x23 = (int64_t)((x0 + (((uint32_t)(((int32_t)((((int32_t)x8) & 255))))) << 2)));
        if (x22 != x23) goto loc_179befc;
        goto loc_179bfa0;
        loc_179bf38:
        x8 = (int64_t)((x0 + (((uint32_t)(((int32_t)((((int32_t)x8) & 255))))) << 2)));
        loc_179bf40:
        memmove@plt(x22, x23, (((4 - x23) + x8) & 0xfffffffffffffffc));
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - (x23 - x22));
        } else {
            auto v15_1 = (((int32_t)((((int32_t)(arg0)) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) << 2)))) - ((int32_t)((((int32_t)((((int32_t)x23) - ((int32_t)x22)))) & 0x3fc))));
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v15_1)) - ((int32_t)(arg0)))))) >> 2)));
            x0 = (int64_t)(arg0);
        }
        goto loc_179bfa0;
        // 0x179be58..0x179c01c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x179c01c (492 bytes, 123 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_179c01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        int64_t local_10 = 0, local_18 = 0, local_1b8 = 0, local_1c8 = 0, local_1d0 = 0, local_1e0 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_179fb80(arg0);
        local_1c8 = (int64_t)(((char*)(&local_1b8) + 432));
        local_1d0 = (int64_t)(call_0_1);
        sub_16c8b24(&local_1b8, *(int64_t*)(arg0), /* sret_x8= */ ((char*)(&local_1b8) + 432));
        sub_17988e0(&local_1b8, 1);
        sub_179be58(&local_8, &local_1b8);
        sub_17937e4(arg0, local_8, ((local_8 == ((char*)(&local_8) + 9)) ? (local_8 + (local_10 << 2)) : local_10));
        x1 = (int64_t)(local_8);
        if (x1 != ((char*)(&x1) + 9)) {
            if (x1 != 0) {
                if ((local_18 - x1) >= 5) {
                    if (local_30 != x1) {
                        local_20->vfunc_4();
                    }
                }
            }
        }
        x1 = (int64_t)(local_1b8);
        if (x1 != ((char*)(&x1) + 9)) {
            if (x1 != 0) {
                if ((local_1c8 - x1) >= 5) {
                    if (local_1e0 != x1) {
                        local_1d0->vfunc_4();
                    }
                }
            }
        }
        return arg0;
        // 0x179c01c..0x179c208: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x179cb40 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_179cb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((arg0 + 0x9));
        if (*(int64_t*)(x0) != (x0 + 0x9)) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
        }
        x11 = (int64_t)((x11 + 4));
        if ((uint64_t)(x11) < (uint64_t)(x10)) {
            if ((uint64_t)(((int64_t)((x10 - x11)) >> 2)) > (uint64_t)(3)) goto loc_179cc30;
        }
        if (x8 != arg0) {
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            x10 = (int64_t)((arg0 + 24));
        }
        auto v8_1 = (((uint64_t)((((int64_t)((x10 - x8)) >> 2) - 1)) > (uint64_t)(8)) ? ((((int64_t)((x10 - x8)) >> 2) - 1) << 1) : 8);
        x10 = (int64_t)(v8_1);
        if (x8 != arg0) {
            auto v9_1 = (((uint64_t)(x10) >= (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 2) + 1))) ? x10 : (((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 2) + 1));
            auto v9_2 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 2)) > (uint64_t)(v9_1)) ? ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 2) : v9_1);
            x1 = (int64_t)(v9_2);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            auto v10_1 = (((uint64_t)((((uint64_t)(x10) >= (uint64_t)(((((int32_t)x9) & 255) + 1))) ? x10 : ((((int32_t)x9) & 255) + 1))) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : (((uint64_t)(x10) >= (uint64_t)(((((int32_t)x9) & 255) + 1))) ? x10 : ((((int32_t)x9) & 255) + 1)));
            x1 = (int64_t)(v10_1);
            x9 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 2)));
            x11 = (int64_t)((arg0 + 24));
        }
        if ((uint64_t)(x1) >= (uint64_t)(((int64_t)((x11 - x9)) >> 2))) {
            auto call_12_1 = sub_16c921c(arg0);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        loc_179cc30:
        if (x8 != arg0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 2)));
        }
        *(int32_t*)((x9 + 0x4)) = 0;
        *(int32_t*)(x9) = ((int32_t)x20);
        x8 = (int64_t)((x9 + 0x4));
        if (*(int64_t*)(arg0) != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)x8) - ((int32_t)(arg0)))))) >> 2)));
        }
        return x0;
        // 0x179cb40..0x179cc84: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x179cc84 (112 bytes, 28 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_179cc84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto call_0_1 = EA_StdC_Strlen@plt(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 & 0xffffffff));
        if ((x0 & 0xffffffff) != 0) {
            x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)((arg0 + (x8 << 2))) - 0x4))) == 47));
        } else {
            x9 = 0;
        }
        x8 = 0;
        if ((uint64_t)((x0 + 2)) <= (uint64_t)(arg1)) {
            if ((((int32_t)x9) & 1) == 0) {
                *(double*)((char*)(arg0) + (x0 << 2)) = 2.3e-322;
                x8 = 1;
            }
        }
        return ((int32_t)x8);
        // 0x179cc84..0x179ccf4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x179fb80 (44 bytes, 11 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_179fb80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x260f3f0));
        if (x0 == 0) {
            auto call_1_1 = sub_16ba650();
            *(int64_t*)(&g_data_0x260f3f0) = call_1_1;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x179fb80..0x179fbac: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17b0698 (580 bytes, 145 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b0698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_16fbd88(arg0);
        *(float*)((char*)(arg0) + 0x98) = 1.0f;
        *(float*)((char*)(arg0) + 0x9c) = 1.0f;
        *(double*)((char*)(arg0) + 0xa0) = simd_splat_imm(0xff000000ffffffff);
        *(int32_t*)((char*)(arg0) + 0xa8) = -1;
        *(uint8_t*)((char*)(arg0) + 0x34) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(uint16_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_EA_Text_PolygonFont;
        *(double*)((char*)(arg0) + 0x80) = 0.007812501972694008 /* rodata 0x1c5f720: f32x2={400.0f, 1.0f} */;
        memset@plt((arg0 + 172), 0, 116);
        *(int32_t*)((char*)(arg0) + 0x158) = 0;
        *(int32_t*)((char*)(arg0) + 0x148) = 0;
        *(int32_t*)((char*)(arg0) + 0x198) = 0;
        *(int32_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int32_t*)((char*)(arg0) + 0x1d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = (arg0 + 424);
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = eastl_gpEmptyBucketArray;
        *(int64_t*)((char*)(arg0) + 0x168) = eastl_gpEmptyBucketArray;
        *(int64_t*)((char*)(arg0) + 0x1a8) = (arg0 + 424);
        *(int64_t*)((char*)(arg0) + 0x150) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x190) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(double*)((char*)(arg0) + 0x140) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(arg0) + 0x130) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(double*)((char*)(arg0) + 0x180) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(arg0) + 0x170) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(uint8_t*)((char*)(arg0) + 0x1c0) = 0;
        sub_1704fa0(0, (arg0 + 480));
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x200) = 0;
        *(int32_t*)((char*)(arg0) + 0x1e8) = 0x1000000;
        *(int64_t*)((char*)(arg0) + 0x1f0) = 0;
        auto call_0_4 = sub_1705188((arg0 + 480));
        return call_0_4;
        // 0x17b0698..0x17b08dc: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x17b22a0 (92 bytes, 23 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b22a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            do {
                sub_17b22a0(arg0, *(int64_t*)(x20));
                auto vcall_1_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(x20, 40);
                x0 = (int64_t)(vcall_1_2);
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            } while (x20 != 0);
        }
        return x0;
        // 0x17b22a0..0x17b22fc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17b2ab0 (604 bytes, 151 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b2ab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_16fbd88(arg0);
        *(float*)((char*)(arg0) + 0x94) = 1.0f;
        *(float*)((char*)(arg0) + 0x98) = 1.0f;
        *(double*)((char*)(arg0) + 0x9c) = simd_splat_imm(0xff000000ffffffff);
        *(int32_t*)((char*)(arg0) + 0xa4) = -1;
        *(int64_t*)((char*)(arg0) + 0x74) = 0;
        *(int64_t*)((char*)(arg0) + 0x8c) = 0;
        *(int64_t*)((char*)(arg0) + 0x84) = 0;
        *(uint16_t*)((char*)(arg0) + 0x34) = 0;
        *(int64_t*)(arg0) = &vtable_EA_Text_BmpFont;
        *(double*)((char*)(arg0) + 0x7c) = 0.007812501972694008 /* rodata 0x1c5f720: f32x2={400.0f, 1.0f} */;
        memset@plt((arg0 + 168), 0, 68);
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x38) = eastl_gpEmptyBucketArray;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x40) = 1;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x8) = 0;
        *(int32_t*)((char*)((arg0 + 0xf0)) + 0x68) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x48) = 0;
        *(int32_t*)((char*)((arg0 + 0xf0)) + 0x58) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x88) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x90) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x78) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x80) = 0;
        *(int32_t*)((char*)((arg0 + 0xf0)) + 0xa8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x80) = ((arg0 + 0xf0) + 120);
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x88) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x78) = ((arg0 + 0xf0) + 120);
        *(double*)((char*)((arg0 + 0xf0)) + 0x50) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x60) = *(int64_t*)((char*)((arg0 + 0xf0)) - 0xe8);
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x98) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0xa0) = *(int64_t*)((char*)((arg0 + 0xf0)) - 0xe8);
        *(uint8_t*)((char*)((arg0 + 0xf0)) + 0x90) = 0;
        auto call_0_3 = sub_16ba650();
        *(int64_t*)((char*)(arg0) + 0x1f8) = (arg0 + 504);
        *(int64_t*)((char*)(arg0) + 0x200) = (arg0 + 504);
        *(int64_t*)((char*)(arg0) + 0x1c8) = ((arg0 + 0xf0) + 224);
        *(int64_t*)((char*)(arg0) + 0x1a0) = ((arg0 + 0xf0) + 224);
        *(int64_t*)((char*)(arg0) + 0x1a8) = ((arg0 + 0xf0) + 224);
        *(int64_t*)((char*)(arg0) + 0x1b0) = (((arg0 + 0xf0) + 224) + 32);
        *(int64_t*)((char*)(arg0) + 0x1b8) = call_0_3;
        *(int32_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x210) = 0;
        *(int64_t*)((char*)(arg0) + 0x208) = 0;
        *(int32_t*)((char*)(arg0) + 0x228) = 0;
        *(uint8_t*)((char*)(arg0) + 0x210) = 0;
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        *(int64_t*)((char*)(arg0) + 0x230) = 0;
        *(int64_t*)((char*)(arg0) + 0x220) = *(int64_t*)((char*)(arg0) + 0x8);
        *(uint16_t*)((char*)(arg0) + 0x238) = 0x100;
        sub_1704fa0(0, (arg0 + 576));
        *(int64_t*)((char*)(arg0) + 0x260) = 0;
        *(int64_t*)((char*)(arg0) + 0x258) = 0;
        *(int32_t*)((char*)(arg0) + 0x248) = 0x1000000;
        *(int64_t*)((char*)(arg0) + 0x250) = 0;
        auto call_0_5 = sub_1705188((arg0 + 576));
        *(__int128*)((char*)((arg0 + 0xf0)) + 0x10) = 0.0;
        *(__int128*)((char*)((arg0 + 0xf0)) + 0x20) = 0.0;
        *(__int128*)((arg0 + 0xf0)) = 0.0;
        return call_0_5;
        // 0x17b2ab0..0x17b2d0c: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x17b55c0 (92 bytes, 23 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b55c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            do {
                sub_17b55c0(arg0, *(int64_t*)(x20));
                auto vcall_1_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(x20, 48);
                x0 = (int64_t)(vcall_1_2);
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            } while (x20 != 0);
        }
        return x0;
        // 0x17b55c0..0x17b561c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x24e62e8) ---
    //   [0] 0x16f36dc  own implementation (rendered above); introduced by EA::Text::FontServer; destructor (called by the deleting destructor in slot 1)
    //   [1] 0x16f3b8c  own implementation (rendered above); introduced by EA::Text::FontServer; deleting destructor (calls operator delete)
    //   [2] 0x16f3bd4  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [3] 0x16f3dd4  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [4] 0x16f3de8  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [5] 0x16f38c0  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [6] 0x16f3e04  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [7] 0x16f3e10  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [8] 0x16f3f34  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [9] 0x16f3e1c  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [10] 0x16f5cac  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [11] 0x16f5f7c  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [12] 0x16f60fc  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [13] 0x16f64e4  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [14] 0x16f699c  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [15] 0x16f7478  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [16] 0x16f7a2c  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [17] 0x16f7ed4  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [18] 0x16f6c60  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [19] 0x16f5018  own implementation (rendered above); introduced by EA::Text::FontServer
    //   [20] 0x16f5174  own implementation (rendered above); introduced by EA::Text::FontServer
};
