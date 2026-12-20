// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantType | VTable: 0x241f170 (18 virtual slots) | type_info 0x241f200
// C++ name: PlantType
// Inheritance (RTTI primary bases): PlantType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: plants (RTTI root PlantType)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantType : public ObjectTypeDescriptor {
public:
    // Member Fields (18 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108

    // vtable[0] @ 0xc6bbd8 (104 bytes, 26 instructions)
    // strings: ["PlantType"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25826f8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25826f8) = call_1_1;
            auto call_1_2 = sub_9c69dc();
            call_1_1->vfunc_8("PlantType", call_1_2, g_data_0xc6bc40);
            sub_c6bc80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25826f8));
        }
        return x0;
        // 0xc6bbd8..0xc6bc40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc6bf40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc6bf40..0xc6bf48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc6f760 (432 bytes, 108 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantType;
        x20 = (int64_t)(this->ptr_100);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_108);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_100);
                goto loc_c6f7c4;
            }
            x0 = (int64_t)(x20);
            loc_c6f7c4:
            this->ptr_108 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_e8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_f0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_e8);
                goto loc_c6f80c;
            }
            x0 = (int64_t)(x20);
            loc_c6f80c:
            this->ptr_f0 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_b0) & 1) == 0) {
            if (((this->u8_98) & 1) != 0) goto loc_c6f840;
            loc_c6f824: // loop header
            x20 = (int64_t)(this->ptr_78);
            if (x20 != 0) goto loc_c6f850;
            goto loc_c6f890;
        }
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) == 0) goto loc_c6f824;
        loc_c6f840:
        operator_delete@plt(this->ptr_a8);
        x20 = (int64_t)(this->ptr_78);
        if (x20 != 0) {
            loc_c6f850:
            x8 = (int64_t)(this->ptr_80);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_78);
                goto loc_c6f888;
            }
            x0 = (int64_t)(x20);
            loc_c6f888:
            this->ptr_80 = x20;
            operator_delete@plt(x0);
        }
        loc_c6f890:
        RtWeakPtr_Reset_0x14d9154((this + 104));
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_c6f8fc;
            loc_c6f8a8: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_c6f8b0: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_c6f8b8: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->u8_8) & 1) != 0) {
                operator_delete@plt(this->ptr_18);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_c6f8a8;
        loc_c6f8fc:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) != 0) goto loc_c6f8b0;
        goto loc_c6f8b8;
        // 0xc6f760..0xc6f910: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 42 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc6f910 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantType_vfunc_2_0xc6f760(this);
        return operator_delete@plt(this);
        // 0xc6f910..0xc6f934: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xc6d2a8 (692 bytes, 173 instructions)
    // strings: ["hypnoshroom","witchhazel"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((this + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this + 0x8))) >> 1) : *(int64_t*)((char*)((this + 0x8)) + 0x8));
        x8 = (int64_t)(*(uint8_t*)((this + 0x8)));
        x9 = (int64_t)(v0_1);
        x20 = (int64_t)(this);
        x21 = (int64_t)((this + 0x8));
        if (x9 != 10) {
            if (x9 != 11) goto loc_c6d3d4;
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? this->ptr_18 : (this + 1)), "hypnoshroom", 11);
            if (((int32_t)(call_2_1)) != 0) goto loc_c6d3d4;
            goto loc_c6d344;
        }
        auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? this->ptr_18 : (this + 1)), "witchhazel", 10);
        if (((int32_t)(call_4_1)) == 0) {
            loc_c6d344:
            auto call_5_1 = sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            call_5_1->vfunc_20(/* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_1068d14(x22, arg1);
        }
        loc_c6d3d4:
        auto call_10_1 = sub_14a16c0(this);
        x0 = (int64_t)(call_10_1);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x88))) == 2) {
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x70));
                x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0x78));
                if (x21 != x25) {
                    x22 = (int64_t)((arg1 + 8));
                    do {
                        auto call_14_1 = sub_8daa04(arg1, x22, &local_8, sp, x21);
                        x0 = (int64_t)(call_14_1);
                        x23 = (int64_t)(call_14_1);
                        if (*(int64_t*)(x0) == 0) {
                            sub_5d0634(arg1, x21, /* sret_x8= */ &local_10);
                            *(int64_t*)(local_10) = 0;
                            *(int64_t*)((char*)(local_10) + 0x8) = 0;
                            *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                            *(int64_t*)(x23) = local_10;
                            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                            if (x8 != 0) {
                                *(int64_t*)(arg1) = x8;
                            }
                            auto call_17_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                            x0 = (int64_t)(call_17_1);
                        }
                        x21 = (int64_t)((x21 + 24));
                    } while (x25 != x21);
                }
            }
        }
        x21 = (int64_t)(this->ptr_e8);
        x23 = (int64_t)(this->ptr_f0);
        if (x21 != x23) {
            x20 = (int64_t)((arg1 + 8));
            do {
                auto call_21_1 = sub_8daa04(arg1, x20, &local_8, sp, x21);
                x0 = (int64_t)(call_21_1);
                x22 = (int64_t)(call_21_1);
                if (*(int64_t*)(x0) == 0) {
                    sub_5d0634(arg1, x21, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x22) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    }
                    auto call_24_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                    x0 = (int64_t)(call_24_1);
                }
                x21 = (int64_t)((x21 + 24));
            } while (x23 != x21);
        }
        return x0;
        // 0xc6d2a8..0xc6d55c: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // vtable[8] @ 0xc6e274 (236 bytes, 59 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_c6cd8c(this, arg1, -1, 0);
        auto call_0_2 = sub_aab784(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x19 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x40));
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_c6cd8c(this, ((int32_t)x21), -1, 0);
            x19 = (int64_t)(*(int32_t*)((char*)(call_1_1) + 0x44));
        } else {
            auto call_2_1 = sub_1182b6c();
            auto call_2_2 = sub_1175f18(call_2_1, (this + 8));
            x20 = (int64_t)(((int32_t)(call_2_2)));
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
            if (x21 == 0) {
                operator_new@plt(72);
                sub_10cc164();
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x50));
            }
            auto call_4_1 = sub_10ccc18(x21, ((int32_t)x20), 6);
            if (((call_4_1) & 1) != 0) {
                auto call_5_1 = sub_10cd568(x21, ((int32_t)x20), 6);
                x19 = (int64_t)(((int32_t)(fmaxf((call_5_1 + ((float)((int32_t)x19))), 0.0f))));
            }
        }
        return ((int32_t)x19);
        // 0xc6e274..0xc6e360: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[9] @ 0xc6e410 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c6cd8c(this, arg1, -1, 0);
        return call_0_1;
        // 0xc6e410..0xc6e430: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0xc6e360 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_c6cd8c(this, arg1, -1, 0);
        auto call_0_2 = sub_1182b6c();
        auto call_0_3 = sub_1175f18(call_0_2, (this + 8));
        x19 = (int64_t)(((int32_t)(call_0_3)));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        s8 = (float)(*(float*)((char*)(call_0_1) + 0x4c));
        if (x20 == 0) {
            operator_new@plt(72);
            sub_10cc164();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        }
        auto call_2_1 = sub_10ccc18(x20, ((int32_t)x19), 3);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            auto call_3_1 = sub_10cd568(x20, ((int32_t)x19), 3);
            x0 = (int64_t)(call_3_1);
            s8 = (float)((s8 + (s8 * call_3_1)));
        }
        return d8;
        // 0xc6e360..0xc6e410: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[11] @ 0xc6e430 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_c6cd8c(this);
        auto call_0_2 = sub_1182b6c();
        auto call_0_3 = sub_1175f18(call_0_2, (this + 8));
        x19 = (int64_t)(((int32_t)(call_0_3)));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        s8 = (float)(*(float*)((char*)(call_0_1) + 0x48));
        if (x20 == 0) {
            operator_new@plt(72);
            sub_10cc164();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        }
        auto call_2_1 = sub_10ccc18(x20, ((int32_t)x19), 2);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            auto call_3_1 = sub_10cd568(x20, ((int32_t)x19), 2);
            x0 = (int64_t)(call_3_1);
            s8 = (float)((s8 * call_3_1));
        }
        return d8;
        // 0xc6e430..0xc6e4d4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[12] @ 0xc6f934 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc6f934..0xc6f938: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xc6e4d4 (76 bytes, 19 instructions)
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_6e6de8(this);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg1) + 0x3e0), call_0_1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_6e7258(x0, (this + 8));
            x0 = (int64_t)(call_1_1);
        } else {
        }
        return x0;
        // 0xc6e4d4..0xc6e520: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xc6f214 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c6e864(this, 1, -1);
        call_0_1->vfunc_46();
        return call_0_1;
        // 0xc6f214..0xc6f24c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xc6e520 (420 bytes, 105 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0, x20 = 0, x22 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(arg1);
        auto vcall_0_2 = props_0_1->vfunc_50();
        auto call_0_3 = sub_c6cd8c(this, -1, -1, 0);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(vcall_0_2)));
        if (((int32_t)(*(uint8_t*)((char*)(call_0_3) + 0x190))) != 0) {
            auto call_1_1 = sub_947870(*(int64_t*)(0x2593760), 17);
            if (((call_1_1) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        if (x22 != this) {
            x19 = 0;
        } else {
            auto vcall_9_1 = this->vfunc_11(-1, -1, 0) /* PlantType::vfunc_11 */;
            float fv9_2 = ((vcall_9_1 * ((float)((int32_t)x20))) / ((float)((int32_t)(((int32_t)((((int32_t)x20) + 1)))))));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0xa4), fv9_2); // 0xc6e654
            x19 = (int64_t)((*(float*)((char*)(arg1) + 0xa4) < fv9_2));
        }
        goto loc_c6e664;
        // 0xc6e520..0xc6e6c4: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[16] @ 0xc6f938 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc6f938..0xc6f940: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xc6d690 (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_c6cd8c(this, -1, -1, 0);
        x0 = 0;
        if (*(int64_t*)((char*)(call_0_1) + 0x168) != *(int64_t*)((char*)(call_0_1) + 0x160)) {
            x21 = 0;
            x22 = (int64_t)((arg1 + 1));
            x23 = 24;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_c6cd8c(this, -1, -1, 0);
                auto v2_2 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(call_2_1) + 0x160) + (x21 * x23))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(call_2_1) + 0x160) + (x21 * x23)))) >> 1) : *(int64_t*)((char*)((*(int64_t*)((char*)(call_2_1) + 0x160) + (x21 * x23))) + 0x8));
                auto v2_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v2_2);
                x8 = (int64_t)((*(int64_t*)((char*)(call_2_1) + 0x160) + (x21 * x23)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(call_2_1) + 0x160) + (x21 * x23)))) >> 1));
                x10 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x160));
                x11 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(call_2_1) + 0x160) + (x21 * x23))));
                x12 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v2_3) {
                    x1 = (int64_t)((((((int32_t)x12) & 1) == 0) ? x22 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x11) & 1) == 0) {
                        if (x2 == 0) goto loc_c6d7c4;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_c6d78c;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_c6d7c4;
                    }
                    if (x2 == 0) goto loc_c6d7c4;
                    auto call_10_1 = memcmp@plt();
                    if (((int32_t)(call_10_1)) == 0) goto loc_c6d7c4;
                }
                loc_c6d78c:
                auto call_11_1 = sub_c6cd8c(this, -1, -1, 0);
                auto v11_2 = (((int64_t)((*(int64_t*)((char*)(call_11_1) + 0x168) - *(int64_t*)((char*)(call_11_1) + 0x160))) >> 3) * x24);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(v11_2) > (uint64_t)(x21));
            x0 = 0;
        }
        loc_c6d7c8:
        return x0;
        loc_c6d7c4:
        x0 = 1;
        goto loc_c6d7c8;
        // 0xc6d690..0xc6d7dc: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c81c0 (340 bytes, 85 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c81c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x400));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
        if (*(int64_t*)((char*)(x0) + 0x400) != *(int64_t*)((char*)(x0) + 0x408)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x23));
                if (v2_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x21 == 0) goto loc_5c8280;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x23 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x22) + x9)))) goto loc_5c8270;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_5c8280;
                    }
                    if (x21 == 0) goto loc_5c8280;
                    auto call_10_1 = memcmp@plt(x0, x22, x21);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_5c8280;
                }
                loc_5c8270:
                x23 = (int64_t)((x23 + 48));
            } while (x23 != x24);
        }
        loc_5c8300:
        return x0;
        loc_5c8280:
        x21 = (int64_t)((x23 + 32));
        x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
        if (x22 != x21) {
            x20 = (int64_t)((((int32_t)x20) & 1));
            loc_5c8294: // loop header
            auto call_15_1 = sub_9db8d0(arg0, (x22 + 32), ((int32_t)x20));
            x0 = (int64_t)(call_15_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x22 = (int64_t)(prev_x8_16);
                } while (x22 != 0);
                goto loc_5c82e8;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                do {
                    bool cond_19 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_19 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_19) + 0x10)));
                } while (cond_19);
                loc_5c82e8:
                if (x22 != x21) goto loc_5c8294;
                goto loc_5c8300;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_5c8294;
        }
        goto loc_5c8300;
        // 0x5c81c0..0x5c8314: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x5c83d0 (292 bytes, 73 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c83d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_14a148c(arg1, sp, 1);
        auto call_0_2 = sub_14a1664(arg1);
        x0 = (int64_t)(local_0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(((int32_t)(call_0_2)))) == 1) {
            if (x0 != local_8) {
                auto call_2_1 = sub_14a10ac(arg1);
                x0 = (int64_t)(local_0);
                x8 = (int64_t)(local_8);
                x20 = (int64_t)(((int32_t)(call_2_1)));
                if (x8 != x0) {
                    x21 = (int64_t)((((int32_t)x21) & 1));
                    x23 = 0;
                    do {
                        x9 = (int64_t)(*(int64_t*)((char*)(x0) + (x23 << 3)));
                        if (((int32_t)x20) == ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) {
                            sub_5c81c0(arg0, (x9 + 64), ((int32_t)x21));
                            x0 = (int64_t)(local_0);
                            x8 = (int64_t)(local_8);
                        }
                        x23 = (int64_t)((x23 + 1));
                    } while ((uint64_t)(((int64_t)((x8 - x0)) >> 3)) > (uint64_t)(x23));
                }
            }
        }
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x5c83d0..0x5c84f4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x6e6de8 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e6de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256db48));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256db48) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("LevelScoringModule", call_1_2, g_data_0x6e6eb8);
            sub_6e6f30();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256db48));
        }
        return x0;
        // 0x6e6de8..0x6e6e50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6e6f30 (200 bytes, 50 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e6f30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelScoringModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x6e7000, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6e6f30..0x6e6ff8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6e7258 (772 bytes, 193 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e7258(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_10 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x88));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x80));
        s8 = (float)(0.0f);
        if (*(int64_t*)((char*)(x0) + 0x80) != *(int64_t*)((char*)(x0) + 0x88)) {
            local_18 = (int64_t)(((char*)(&local_38) + 8));
            x25 = (int64_t)((arg1 + 1));
            x28 = (int64_t)((&local_20 | 1));
            loc_6e72c0: // loop header
            local_38 = (int64_t)(((int32_t)(*(int32_t*)(x26))));
            auto call_2_1 = sub_603560(local_18, (x26 + 0x8));
            x0 = (int64_t)(call_2_1);
            if (x20 != x27) {
                do {
                    local_28 = 0;
                    local_30 = 0;
                    local_20 = 0;
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        *(__int128*)(&local_20) = *(__int128*)(x20);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6e74f8;
                        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)(x28);
                            if (x21 != 0) goto loc_6e7350;
                            goto loc_6e7360;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_9_1);
                        loc_6e7350:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_6e7360:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                    x8 = (int64_t)(local_20);
                    x9 = (int64_t)(((uint64_t)(local_20) >> 1));
                    x10 = (int64_t)(*(uint8_t*)(arg1));
                    if (x2 == v12_1) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x28 : x21));
                        x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                        if ((((int32_t)x8) & 1) != 0) goto loc_6e73ec;
                        if (x2 == 0) goto loc_6e740c;
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x28);
                        loc_6e73bc: // loop header
                        if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                            x1 = (int64_t)((x1 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                            if (x9 != 0) goto loc_6e73bc;
                            goto loc_6e740c;
                        }
                    }
                    x22 = 0;
                    if ((((int32_t)x8) & 1) != 0) {
                        loc_6e741c:
                        loc_6e7420:
                        auto call_25_1 = operator_delete@plt(x21);
                        x0 = (int64_t)(call_25_1);
                    }
                    loc_6e7428:
                    if (((int32_t)x22) != 0) goto loc_6e7454;
                    x20 = (int64_t)((x20 + 24));
                } while (x20 != x27);
                x21 = 0;
                if (x20 != 0) goto loc_6e7460;
                goto loc_6e74a0;
            }
            x21 = 0;
            if (x20 == 0) {
            } else {
                loc_6e7460:
                x8 = (int64_t)(local_48);
                if (x8 != x20) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_40);
                    goto loc_6e7498;
                }
                x0 = (int64_t)(x20);
                loc_6e7498:
                auto call_40_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_40_1);
            }
            loc_6e74a0:
            if (((int32_t)x21) == 0) {
                x26 = (int64_t)((x26 + 32));
                if (x26 != local_10) goto loc_6e72c0;
                goto loc_6e74bc;
            }
            d8 = (double)(d9);
            loc_6e74bc:
        }
        return d8;
        loc_6e73ec:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            s0 = (float)(simd_scvtf(*(float*)(&local_38))); // 0x6e7400
            s9 = (float)(((((int32_t)(call_22_1)) == 0) ? s0 : s9)); // 0x6e7404
            x22 = (int64_t)((((int32_t)(call_22_1)) == 0));
        } else {
            loc_6e740c:
            s9 = (float)(simd_scvtf(*(float*)(&local_38))); // 0x6e7414
            x22 = 1;
            if ((((int32_t)x8) & 1) == 0) goto loc_6e7428;
            goto loc_6e741c;
        }
        goto loc_6e7420;
        loc_6e7454:
        x21 = 1;
        if (x20 == 0) goto loc_6e74a0;
        goto loc_6e7460;
        loc_6e74f8:
        throw_length_error_0x5ac64c(&local_20);
        // 0x6e7258..0x6e755c: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 60 basic blocks (1 unwind)
    }

    // helper @ 0x9f221c (772 bytes, 193 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f221c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x24 = (int64_t)((arg0 + 0x8));
            x25 = (int64_t)(v1_1);
            if (x25 == 0) {
            } else {
                loc_9f2284: // loop header
                x22 = (int64_t)(x25);
                if (x21 != arg2) {
                    if (x22 != x21) {
                        auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : ((x21 + 32) + 1));
                        auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x20)) >> 1) : *(int64_t*)((char*)(x21) + 0x28));
                        sub_5afa28((x22 + 32), v6_1, v6_2);
                    }
                    *(int32_t*)((char*)(x22) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x38)));
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x25 != 0) {
                        x8 = (int64_t)(*(int64_t*)(x25));
                        if (x8 != x22) {
                            *(int64_t*)((char*)(x25) + 0x8) = 0;
                            if (x8 == 0) goto loc_9f2318;
                            loc_9f22e0: // loop header
                            int64_t prev_x8_10 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_10);
                            if (x25 != 0) goto loc_9f22e0;
                            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x8 != 0) goto loc_9f22e0;
                            goto loc_9f2318;
                        }
                        *(int64_t*)(x25) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if (x8 != 0) {
                            loc_9f2304: // loop header
                            int64_t prev_x8_14 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_14);
                            if (x25 != 0) goto loc_9f2304;
                            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x8 != 0) goto loc_9f2304;
                        }
                    }
                    loc_9f2318:
                    x26 = (int64_t)(*(int64_t*)(x24));
                    if (x26 != 0) {
                        auto v17_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x20)) >> 1) : *(int64_t*)((char*)(x22) + 0x28));
                        auto v17_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : ((x22 + 32) + 1));
                        x23 = (int64_t)(v17_2);
                        x27 = (int64_t)(v17_1);
                        loc_9f2344:
                        auto v19_1 = (((((int32_t)(*(uint8_t*)((x26 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1) : *(int64_t*)((char*)((x26 + 0x20)) + 0x8));
                        x8 = (int64_t)((x26 + 0x20));
                        x9 = (int64_t)(*(uint8_t*)((x26 + 0x20)));
                        x28 = (int64_t)(v19_1);
                        if ((((uint64_t)(x28) < (uint64_t)(x27)) ? x28 : x27) != 0) {
                            auto call_20_1 = memcmp@plt(x23, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x30) : (x8 + 1)));
                            x0 = (int64_t)(call_20_1);
                            if (((int32_t)(x0)) != 0) {
                                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9f239c;
                                loc_9f2384: // loop header
                                x8 = (int64_t)((x26 + 0x8));
                                x9 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                                if (*(int64_t*)(x8) != 0) goto loc_9f2340;
                                goto loc_9f23b4;
                            }
                        }
                        if ((uint64_t)(x27) >= (uint64_t)(x28)) goto loc_9f2384;
                        loc_9f239c:
                        x9 = (int64_t)(*(int64_t*)(x26));
                        if (x9 != 0) goto loc_9f2340;
                        x8 = (int64_t)(x26);
                        goto loc_9f23b4;
                    }
                    x8 = (int64_t)(x24);
                    x26 = (int64_t)(x24);
                    loc_9f23b4:
                    *(int64_t*)(x22) = 0;
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = x26;
                    *(int64_t*)(x8) = x22;
                    x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                    if (x9 != 0) {
                        *(int64_t*)(arg0) = x9;
                        x22 = (int64_t)(*(int64_t*)(x8));
                    }
                    auto call_30_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x22);
                    *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                    x0 = (int64_t)(call_30_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_31 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x21 = (int64_t)(prev_x8_31);
                        } while (x21 != 0);
                        goto loc_9f2430;
                    }
                    x8 = (int64_t)((x21 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_9f227c;
                    do {
                        bool cond_34 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_34 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_34) + 0x10)));
                    } while (cond_34);
                    loc_9f2430:
                    if (x25 != 0) goto loc_9f2284;
                    goto loc_9f246c;
                }
                loc_9f243c:
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x8 != 0) goto loc_9f2438;
                return sub_5ac5a0(arg0, x22);
            }
        }
        loc_9f246c: // loop header
        if (x21 != arg2) {
            auto call_42_1 = sub_9f2520(arg0, (x21 + 32));
            x0 = (int64_t)(call_42_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_43 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_43);
                } while (x21 != 0);
                goto loc_9f246c;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_9f2468;
            do {
                bool cond_46 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_46 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_46) + 0x10)));
            } while (cond_46);
            goto loc_9f246c;
        }
        return x0;
        loc_9f227c: // loop header
        x21 = (int64_t)(x9);
        if (x25 == 0) goto loc_9f246c;
        goto loc_9f2284;
        loc_9f2340: // loop header
        x26 = (int64_t)(x9);
        goto loc_9f2344;
        loc_9f2438: // loop header
        x22 = (int64_t)(x8);
        goto loc_9f243c;
        loc_9f2468: // loop header
        x21 = (int64_t)(x9);
        goto loc_9f246c;
        // 0x9f221c..0x9f2520: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0xaab784 (56 bytes, 14 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_127f8e0();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        return (call_0_3 != 0);
        // 0xaab784..0xaab7bc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc6e864 (976 bytes, 244 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6e864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_c = 0;
        auto call_0_1 = sub_14a10ac((arg0 + 8));
        auto call_0_2 = sub_14a0984(((((int32_t)(((int32_t)(arg2)))) == -1) ? ((int32_t)(call_0_1)) : ((int32_t)(((int32_t)(arg2))))));
        local_40 = 0;
        local_30 = 0;
        x8 = (int64_t)((arg0 + 0x50));
        x19 = (int64_t)((arg0 + 8));
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_2);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x8);
            if (x22 != 0) goto loc_c6e954;
            goto loc_c6ea88;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_30 | 1));
                if (x23 != 0) goto loc_c6e93c;
                *(uint8_t*)((char*)(x25) + x23) = 0;
                if (x22 != 0) goto loc_c6e954;
                goto loc_c6ea88;
            }
            auto call_8_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_8_1);
            loc_c6e93c:
            memcpy@plt(x25, x24, x23);
            *(uint8_t*)((char*)(x25) + x23) = 0;
            if (x22 != 0) {
                loc_c6e954:
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x88))) == 2) {
                    local_c = (int64_t)(((int32_t)x20));
                    local_28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x70));
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x70));
                    if (*(int64_t*)((char*)(x22) + 0x78) != x8) {
                        x20 = 0x2593760;
                        x28 = (int64_t)((&local_10 | 1));
                        do {
                            local_20 = 0;
                            local_10 = 0;
                            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                                local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                                *(__int128*)(&local_10) = *(__int128*)(x8);
                            } else {
                                x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_c6eb88;
                                x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                                if ((uint64_t)(x23) < (uint64_t)(23)) {
                                    local_10 = (int64_t)(((int32_t)((x23 << 1))));
                                    x25 = (int64_t)(x28);
                                    if (x23 != 0) goto loc_c6e9f4;
                                    goto loc_c6ea04;
                                }
                                auto call_19_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                                local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                                x25 = (int64_t)(call_19_1);
                                loc_c6e9f4:
                                memcpy@plt(x25, x24, x23);
                                loc_c6ea04:
                                *(uint8_t*)((char*)(x25) + x23) = 0;
                            }
                            auto call_22_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x7c8), &local_10);
                            if (((int32_t)(*(uint8_t*)((char*)(call_22_1) + 0x11))) == 0) {
                                sub_949798(*(int64_t*)(x20), &local_10);
                            }
                            if (((local_10) & 1) != 0) {
                                operator_delete@plt(local_20);
                            }
                            local_28 = (int64_t)((local_28 + 24));
                            x8 = (int64_t)((local_28 + 24));
                        } while (x8 != *(int64_t*)((char*)(x22) + 0x78));
                    }
                    x8 = (int64_t)((x22 + 88));
                    x20 = (int64_t)(local_c);
                    if (&local_30 != x8) {
                        auto v28_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x58))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x68) : (x8 + 1));
                        auto v28_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x58))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x58)) >> 1) : *(int64_t*)((char*)(x22) + 0x60));
                        sub_5afa28(&local_30, v28_1, v28_2);
                    }
                }
            }
            loc_c6ea88:
            sub_105cef0(&local_30, /* sret_x8= */ &local_28);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
            x8 = (int64_t)((arg0 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            sub_163a83c();
            if ((((int32_t)x20) & 1) != 0) {
                auto call_37_1 = sub_9da30c(x22);
                x20 = (int64_t)(call_37_1);
            } else {
                auto call_38_1 = sub_9da144(x22);
                x20 = (int64_t)(call_38_1);
            }
            sub_5c83d0(x20, x19, 1);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            return x20;
        }
        throw_length_error_0x5ac64c(&local_30);
        loc_c6eb88:
        throw_length_error_0x5ac64c(&local_10);
        // 0xc6e864..0xc6ec34: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 63 basic blocks (7 unwind)
    }

    // helper @ 0x10ccc18 (244 bytes, 61 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ccc18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_0 = "ZenGarden";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x21) & 1) != 0) {
            auto call_3_1 = sub_ce4d8c();
            x0 = (int64_t)(call_3_1);
            if (x0 == 0) goto loc_10cccc4;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x3e0));
            if (x21 != 0) {
                auto call_5_1 = sub_1133280();
                auto call_5_2 = sub_a84a1c(x21, call_5_1);
                x0 = (int64_t)(call_5_2);
                if (x0 == 0) goto loc_10cccc4;
                auto call_6_1 = sub_11374b8(x0, ((int32_t)x20), ((int32_t)x19));
                x0 = (int64_t)(call_6_1);
                goto loc_10cccc4;
            }
        }
        x0 = 0;
        loc_10cccc4:
        return (((int32_t)x0) & 1);
        // 0x10ccc18..0x10ccd0c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x10ccd8c (572 bytes, 143 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ccd8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1182b6c();
        sub_1182db0(call_0_1, ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_8);
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto call_10_2 = sub_c6cd8c(x20, -1, -1, 0);
                x20 = (int64_t)(call_10_2);
                x23 = (int64_t)(*(int64_t*)((char*)(call_10_2) + 0x120));
                if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x128) - *(int64_t*)((char*)(x20) + 0x120))) >> 4))) >= 1) {
                    x24 = 0;
                    x25 = 0;
                    do {
                        x21 = (int64_t)RtWeakPtr_Resolve((x23 + x24));
                        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) == ((int32_t)x19)) goto loc_10ccf7c;
                        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x120));
                        x24 = (int64_t)((x24 + 16));
                        x25 = (int64_t)((x25 + 1));
                    } while (x25 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x128) - x23)) >> 4))))));
                }
            }
        }
        x19 = 0;
        loc_10ccf44: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        loc_10ccf7c:
        x19 = (int64_t)((x23 + x24));
        goto loc_10ccf44;
        // 0x10ccd8c..0x10ccfc8: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // helper @ 0x10cd568 (40 bytes, 10 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cd568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_10ccd8c();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            return *(float*)((char*)(x0) + 0x8);
        }
        return 0.0f;
        // 0x10cd568..0x10cd590: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11374b8 (64 bytes, 16 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11374b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x8 != x9) {
            do {
                x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) == ((int32_t)x2)));
                if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)x1)) {
                    return x0;
                }
                x8 = (int64_t)((x8 + 8));
            } while (x8 != x9);
            return 0;
        }
        return 0;
        // 0x11374b8..0x11374f8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1182db0 (284 bytes, 71 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1182db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_1175f5c(/* sret_x8= */ sp);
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
        auto call_2_1 = sub_5badac((x20 + 8), sp);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 56));
            x0 = (int64_t)(call_3_2);
        } else {
            auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_4_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x1182db0..0x1182ecc: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x127f8e0 (104 bytes, 26 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127f8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e780));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e780) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("BeghouledModule", call_1_2, g_data_0x1280eec);
            sub_1280f2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e780));
        }
        return x0;
        // 0x127f8e0..0x127f948: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1280f2c (15684 bytes, 3921 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1280f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0;
        local_48 = 0;
        local_50 = 0;
        local_50 = 32;
        local_38 = 0;
        local_40 = 0;
        std::string sso_50 = "BEGHOULED_Crater";
        local_68 = -1;
        sub_5baa34(&local_38, &sso_50);
        sso_50 = "BEGHOULED_Empty_Spot";
        local_68 = 0;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Peashooter";
        local_68 = 1;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Wallnut";
        local_68 = 2;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Cabbagepult";
        local_68 = 3;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Puffshroom";
        local_68 = 4;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x17) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_22_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_LightningReed") + 0xf);
        *(__int128*)(call_22_1) = *(__int128*)("BEGHOULED_LightningReed");
        local_68 = 5;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_26_1);
        *(uint8_t*)((char*)(call_26_1) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_26_1) + 0x10) = *(int64_t*)((char*)("BEGHOULED_FirePeashooter") + 0x10);
        *(__int128*)(call_26_1) = *(__int128*)("BEGHOULED_FirePeashooter");
        local_68 = 6;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Repeater";
        local_68 = 7;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Threepeater";
        local_68 = 8;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Tallnut";
        local_68 = 9;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Endurian";
        local_68 = 10;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Pepperpult";
        local_68 = 11;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Melonpult";
        local_68 = 12;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Wintermelon";
        local_68 = 13;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Fumeshroom";
        local_68 = 14;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_LaserBean";
        local_68 = 15;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_66_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_66_1);
        *(uint8_t*)((char*)(call_66_1) + 0x1b) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_66_1) + 0xb) = *(__int128*)((char*)("BEGHOULED_ElectricBlueberry") + 0xb);
        *(__int128*)(call_66_1) = *(__int128*)("BEGHOULED_ElectricBlueberry");
        local_68 = 16;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Iceburg";
        local_68 = 17;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Stallia";
        local_68 = 18;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_78_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_78_1);
        *(uint8_t*)((char*)(call_78_1) + 0x1a) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_78_1) + 0xa) = *(__int128*)((char*)("BEGHOULED_PrimalPeashooter") + 0xa);
        *(__int128*)(call_78_1) = *(__int128*)("BEGHOULED_PrimalPeashooter");
        local_68 = 19;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Kernelpult";
        local_68 = 20;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Akee";
        local_68 = 21;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_XShot";
        local_68 = 22;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Starfruit";
        local_68 = 23;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Snapdragon";
        local_68 = 24;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_102_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        local_60 = (int64_t)(call_102_1);
        *(uint8_t*)((char*)(call_102_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_102_1) + 0x10) = *(int64_t*)((char*)("BEGHOULED_ColdSnapdragon") + 0x10);
        *(__int128*)(call_102_1) = *(__int128*)("BEGHOULED_ColdSnapdragon");
        local_68 = 25;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SunBean";
        local_68 = 26;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Hypnoshroom";
        local_68 = 27;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Stunion";
        local_68 = 28;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_LavaGuava";
        local_68 = 29;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Violet";
        local_68 = 30;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Shadowshroom";
        local_68 = 31;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Bloomerang";
        local_68 = 32;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_BonkChoy";
        local_68 = 33;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Spikeweed";
        local_68 = 34;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Spikerock";
        local_68 = 35;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SpringBean";
        local_68 = 36;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SplitPea";
        local_68 = 37;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Torchwood";
        local_68 = 38;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Citron";
        local_68 = 39;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Infinut";
        local_68 = 40;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Peanut";
        local_68 = 41;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Magnetshroom";
        local_68 = 42;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Chomper";
        local_68 = 43;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_BowlingBulb";
        local_68 = 44;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_182_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_182_1);
        *(uint8_t*)((char*)(call_182_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_182_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_HomingThistle") + 0xf);
        *(__int128*)(call_182_1) = *(__int128*)("BEGHOULED_HomingThistle");
        local_68 = 45;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ChardGuard";
        local_68 = 46;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_RedStinger";
        local_68 = 47;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Toadstool";
        local_68 = 48;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Cactus";
        local_68 = 49;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_PhatBeet";
        local_68 = 50;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Garlic";
        local_68 = 51;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_210_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_210_1);
        *(uint8_t*)((char*)(call_210_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_210_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_PrimalWallnut") + 0xf);
        *(__int128*)(call_210_1) = *(__int128*)("BEGHOULED_PrimalWallnut");
        local_68 = 52;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Nightshade";
        local_68 = 53;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Dusklobber";
        local_68 = 54;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Guacodile";
        local_68 = 55;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_226_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_226_1);
        *(uint8_t*)((char*)(call_226_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_226_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_CoconutCannon") + 0xf);
        *(__int128*)(call_226_1) = *(__int128*)("BEGHOULED_CoconutCannon");
        local_68 = 56;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_230_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_230_1);
        *(uint8_t*)((char*)(call_230_1) + 0x19) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_230_1) + 0x9) = *(__int128*)((char*)("BEGHOULED_MagnifyingGrass") + 0x9);
        *(__int128*)(call_230_1) = *(__int128*)("BEGHOULED_MagnifyingGrass");
        local_68 = 57;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_GhostPepper";
        local_68 = 58;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_JackOLantern";
        local_68 = 59;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Dandelion";
        local_68 = 60;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_246_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_246_1);
        *(uint8_t*)((char*)(call_246_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_246_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_BloomingHeart") + 0xf);
        *(__int128*)(call_246_1) = *(__int128*)("BEGHOULED_BloomingHeart");
        local_68 = 61;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SweetPotato";
        local_68 = 62;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Moonflower";
        local_68 = 63;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Sunshroom";
        local_68 = 64;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Sunflower";
        local_68 = 65;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_266_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        local_60 = (int64_t)(call_266_1);
        *(uint8_t*)((char*)(call_266_1) + 0x19) = 0;
        *(__int128*)((char*)(call_266_1) + 0x9) = *(__int128*)((char*)("BEGHOULED_PrimalSunflower") + 0x9);
        *(__int128*)(call_266_1) = *(__int128*)("BEGHOULED_PrimalSunflower");
        local_68 = 66;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_270_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_270_1);
        *(uint8_t*)((char*)(call_270_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_270_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_TwinSunflower") + 0xf);
        *(__int128*)(call_270_1) = *(__int128*)("BEGHOULED_TwinSunflower");
        local_68 = 67;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_WasabiWhip";
        local_68 = 68;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ExplodeONut";
        local_68 = 69;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Aloe";
        local_68 = 70;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Kiwibeast";
        local_68 = 71;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_AppleMortar";
        local_68 = 72;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_WitchHazel";
        local_68 = 73;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SnowPea";
        local_68 = 74;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_302_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_302_1);
        *(uint8_t*)((char*)(call_302_1) + 0x1c) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_302_1) + 0xc) = *(__int128*)((char*)("BEGHOULED_ElectricPeashooter") + 0xc);
        *(__int128*)(call_302_1) = *(__int128*)("BEGHOULED_ElectricPeashooter");
        local_68 = 75;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Dartichoke";
        local_68 = 76;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Pokra";
        local_68 = 77;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Ultomato";
        local_68 = 78;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ZoybeanPod";
        local_68 = 79;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Turkeypult";
        local_68 = 80;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_326_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_10);
        local_60 = (int64_t)(call_326_1);
        *(uint8_t*)((char*)(call_326_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_326_1) + 0xa) = *(__int128*)((char*)("BEGHOULED_ShadowPeashooter") + 0xa);
        *(__int128*)(call_326_1) = *(__int128*)("BEGHOULED_ShadowPeashooter");
        local_68 = 81;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_330_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_10);
        local_60 = (int64_t)(call_330_1);
        *(uint8_t*)((char*)(call_330_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_330_1) + 0xa) = *(__int128*)((char*)("BEGHOULED_PoisonPeashooter") + 0xa);
        *(__int128*)(call_330_1) = *(__int128*)("BEGHOULED_PoisonPeashooter");
        local_68 = 82;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Parsnip";
        local_68 = 83;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_338_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        local_60 = (int64_t)(call_338_1);
        *(uint8_t*)((char*)(call_338_1) + 0x19) = 0;
        *(__int128*)((char*)(call_338_1) + 0x9) = *(__int128*)((char*)("BEGHOULED_ElectricCurrant") + 0x9);
        *(__int128*)(call_338_1) = *(__int128*)("BEGHOULED_ElectricCurrant");
        local_68 = 84;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Sapfling";
        local_68 = 85;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Caulipower";
        local_68 = 86;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SlingPea";
        local_68 = 87;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_354_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_354_1);
        *(uint8_t*)((char*)(call_354_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_354_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_Reincarnation") + 0xf);
        *(__int128*)(call_354_1) = *(__int128*)("BEGHOULED_Reincarnation");
        local_68 = 88;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Blastberry";
        local_68 = 89;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Pumpkin";
        local_68 = 90;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_PyreVine";
        local_68 = 91;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ShineVine";
        local_68 = 92;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_OlivePit";
        local_68 = 93;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ExplodeOVine";
        local_68 = 94;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Murkadamia";
        local_68 = 95;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        auto call_386_1 = sub_1624024();
        if (call_386_1 != 0) {
            auto call_387_1 = sub_162413c();
            x0 = (int64_t)(call_387_1);
            if (x0 != 0) {
                sso_50 = "BeghouledPlantType";
                x0->vfunc_6(&sso_50, &local_38, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_38);
                goto loc_12845f8;
            }
            x0 = (int64_t)(x20);
            loc_12845f8:
            operator_delete@plt(x0);
        }
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        sso_50 = "BeghouledInitializing";
        local_68 = 0;
        sub_5baa34(&local_38, &sso_50);
        sso_50 = "BeghouledPlaying";
        local_68 = 1;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BeghouledMovingPlants";
        local_68 = 2;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BeghouledFillingHoles";
        local_68 = 3;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BeghouledNoMatches";
        local_68 = 4;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        auto call_417_1 = sub_1624024();
        if (call_417_1 != 0) {
            auto call_418_1 = sub_162413c();
            x0 = (int64_t)(call_418_1);
            if (x0 != 0) {
                sso_50 = "BeghouledGameplayState";
                x0->vfunc_6(&sso_50, &local_38, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_38);
                goto loc_1284918;
            }
            x0 = (int64_t)(x20);
            loc_1284918:
            operator_delete@plt(x0);
        }
        auto call_430_1 = sub_1624024();
        x0 = (int64_t)(call_430_1);
        if (x0 != 0) {
            auto call_431_1 = sub_162413c();
            x0 = (int64_t)(call_431_1);
            if (x0 != 0) {
                sso_50 = "BeghouledModule";
                auto vcall_432_1 = x0->vfunc_5(&sso_50, g_data_0x1284c78, 272, 0);
                x0 = (int64_t)(vcall_432_1);
            }
        }
        return x0;
        // 0x1280f2c..0x1284c70: 3921 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 583 basic blocks (121 unwind)
    }

    // helper @ 0x145614c (168 bytes, 42 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145614c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_1453a98(arg0);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x110));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(call_0_3) + 0x118) - *(int64_t*)((char*)(call_0_3) + 0x110))) >> 2));
        x10 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_0_2)))) + 1))));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x118) - *(int64_t*)((char*)(x0) + 0x110))) >> 2)) < (uint64_t)(x10)) {
            local_4 = -100;
            sub_8b7300((x0 + 272), (x10 - x9), &local_4);
            x8 = (int64_t)(*(int64_t*)((x0 + 272)));
        }
        x0 = (int64_t)(*(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
        return x0;
        // 0x145614c..0x14561f4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14a0754 (280 bytes, 70 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x14a0754..0x14a086c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x14a0984 (76 bytes, 19 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = sub_14a0588(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x30));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x0 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) == ((int32_t)x19)) {
                    loc_14a09c4:
                    return x0;
                }
                x0 = (int64_t)((x0 + 144));
            } while (x8 != x0);
        }
        x0 = 0;
        goto loc_14a09c4;
        // 0x14a0984..0x14a09d0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14a10ac (192 bytes, 48 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a10ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_145614c(call_0_1, arg0);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(x19)) <= -2) {
            local_0 = 0;
            local_8 = 0;
            sub_14a116c(arg0, sp, 3);
            x0 = (int64_t)(local_0);
            if (x0 != local_8) {
                x19 = (int64_t)(*(int32_t*)(x0));
            } else {
                if (x0 == 0) goto loc_14a1120;
            }
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_14a1120:
        return ((int32_t)x19);
        // 0x14a10ac..0x14a116c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x14a116c (476 bytes, 119 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a116c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "LoDCostumes";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x22) & 1) != 0) {
            auto call_3_1 = sub_8bf6fc();
            auto call_3_2 = sub_14a0588();
            x0 = (int64_t)(call_3_2);
            x22 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_2);
            x26 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x28));
            if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
                x27 = (int64_t)((arg0 + 1));
                do {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto v5_2 = (((((int32_t)(*(uint8_t*)((x26 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x28))) >> 1) : *(int64_t*)((char*)((x26 + 0x28)) + 0x8));
                    x2 = (int64_t)(v5_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
                    x9 = (int64_t)((x26 + 0x28));
                    x10 = (int64_t)(*(uint8_t*)(arg0));
                    x11 = (int64_t)(*(uint8_t*)((x26 + 0x28)));
                    if (x2 == v5_2) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg0) + 0x10)));
                        x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x38) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x2 == 0) goto loc_14a12a0;
                            x8 = (int64_t)((-x8));
                            x9 = (int64_t)(x27);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14a12e8;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_14a12a0;
                        }
                        if (x2 != 0) {
                            auto call_13_1 = memcmp@plt();
                            x0 = (int64_t)(call_13_1);
                            if (((int32_t)(x0)) != 0) goto loc_14a12e8;
                        }
                        loc_14a12a0:
                        auto call_14_1 = sub_1243f7c(x22, *(int32_t*)((x26 + 0x20)));
                        x0 = (int64_t)(call_14_1);
                        x24 = (int64_t)((x26 + 0x20));
                        if (((x0) & 1) != 0) {
                            if ((((int32_t)(*(int32_t*)((char*)(x26) + 0x88))) & ((int32_t)x19)) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                                if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                                    *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x24)));
                                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + 0x4);
                                } else {
                                    auto call_18_1 = sub_5ff174(arg1, x24);
                                    x0 = (int64_t)(call_18_1);
                                }
                            }
                        }
                    }
                    loc_14a12e8:
                    x26 = (int64_t)((x26 + 144));
                } while (x26 != *(int64_t*)((char*)(x23) + 0x30));
            }
        }
        return x0;
        // 0x14a116c..0x14a1348: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x14a148c (472 bytes, 118 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a148c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "LoDCostumes";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x22) & 1) != 0) {
            auto call_3_1 = sub_8bf6fc();
            auto call_3_2 = sub_14a0588();
            x0 = (int64_t)(call_3_2);
            x22 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_2);
            x25 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x28));
            if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
                x26 = (int64_t)((arg0 + 1));
                do {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto v5_2 = (((((int32_t)(*(uint8_t*)((x25 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + 0x28))) >> 1) : *(int64_t*)((char*)((x25 + 0x28)) + 0x8));
                    x2 = (int64_t)(v5_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
                    x9 = (int64_t)((x25 + 0x28));
                    x10 = (int64_t)(*(uint8_t*)(arg0));
                    x11 = (int64_t)(*(uint8_t*)((x25 + 0x28)));
                    if (x2 == v5_2) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg0) + 0x10)));
                        x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x38) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x2 == 0) goto loc_14a15bc;
                            x8 = (int64_t)((-x8));
                            x9 = (int64_t)(x26);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14a1608;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_14a15bc;
                        }
                        if (x2 != 0) {
                            auto call_13_1 = memcmp@plt();
                            x0 = (int64_t)(call_13_1);
                            if (((int32_t)(x0)) != 0) goto loc_14a1608;
                        }
                        loc_14a15bc:
                        auto call_14_1 = sub_1243f7c(x22, *(int32_t*)((char*)(x25) + 0x20));
                        x0 = (int64_t)(call_14_1);
                        if (((x0) & 1) != 0) {
                            if ((((int32_t)(*(int32_t*)((char*)(x25) + 0x88))) & ((int32_t)x19)) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) {
                                    *(int64_t*)(x8) = x25;
                                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                                } else {
                                    auto call_18_1 = sub_14a1edc(arg1, sp);
                                    x0 = (int64_t)(call_18_1);
                                }
                            }
                        }
                    }
                    loc_14a1608:
                    x25 = (int64_t)((x25 + 144));
                } while (x25 != *(int64_t*)((char*)(x23) + 0x30));
            }
        }
        return x0;
        // 0x14a148c..0x14a1664: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x14a1664 (92 bytes, 23 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a1664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto call_0_1 = sub_14a10ac();
        auto call_0_2 = sub_14a0588();
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x30));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (x8 != x9) {
            loc_14a1688: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) != ((int32_t)x19)) {
                x8 = (int64_t)((x8 + 144));
                if (x9 != x8) goto loc_14a1688;
                goto loc_14a16b0;
            }
            if (x8 != 0) {
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x88));
                goto loc_14a16b4;
            }
        }
        loc_14a16b0:
        x0 = 0;
        loc_14a16b4:
        return x0;
        // 0x14a1664..0x14a16c0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x14a16c0 (80 bytes, 20 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a16c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = sub_14a10ac();
        auto call_0_2 = sub_14a0588();
        x0 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x30));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (x0 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) == ((int32_t)x19)) {
                    loc_14a1704:
                    return x0;
                }
                x0 = (int64_t)((x0 + 144));
            } while (x8 != x0);
        }
        x0 = 0;
        goto loc_14a1704;
        // 0x14a16c0..0x14a1710: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x241f170) ---
    //   [0] 0xc6bbd8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc6bf40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc6f760  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc6f910  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xc6d2a8  own implementation (rendered above); introduced by PlantType
    //   [8] 0xc6e274  own implementation (rendered above); introduced by PlantType
    //   [9] 0xc6e410  own implementation (rendered above); introduced by PlantType
    //   [10] 0xc6e360  own implementation (rendered above); introduced by PlantType
    //   [11] 0xc6e430  own implementation (rendered above); introduced by PlantType
    //   [12] 0xc6f934  own implementation (rendered above); introduced by PlantType
    //   [13] 0xc6e4d4  own implementation (rendered above); introduced by PlantType
    //   [14] 0xc6f214  own implementation (rendered above); introduced by PlantType
    //   [15] 0xc6e520  own implementation (rendered above); introduced by PlantType
    //   [16] 0xc6f938  own implementation (rendered above); introduced by PlantType
    //   [17] 0xc6d690  own implementation (rendered above); introduced by PlantType
};
