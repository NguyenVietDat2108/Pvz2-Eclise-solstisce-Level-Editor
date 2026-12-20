// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionShowNarrative | VTable: 0x24c88e8 (17 virtual slots) | type_info 0x24c89b0
// C++ name: VaseBreakerFlowActionShowNarrative
// Inheritance (RTTI primary bases): VaseBreakerFlowActionShowNarrative -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x24c8980 (offset_to_top -16, 5 slots): 0x1372ad4, 0x1372b44, 0x136d2ac, 0x136d3b0, 0xd4a720
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionShowNarrative : public VaseBreakerFlowAction {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x136cdac (104 bytes, 26 instructions)
    // strings: ["VaseBreakerFlowActionShowNarrative"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591af0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591af0) = call_1_1;
            auto call_1_2 = sub_d47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionShowNarrative", call_1_2, g_data_0x136ce14);
            sub_136cec8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591af0));
        }
        return x0;
        // 0x136cdac..0x136ce14: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x136cfa8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x136cfa8..0x136cfb0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13729ec (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowActionShowNarrative;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionShowNarrative + 168);
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x13729ec..0x1372a5c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1372a5c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowActionShowNarrative;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionShowNarrative + 168);
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1372a5c..0x1372ad4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x136d200 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)((this + 0x30));
        x8 = (int64_t)(*(uint8_t*)((this + 0x30)));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x30)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_136d23c;
            goto loc_136d288;
        }
        if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
            loc_136d23c:
            local_8 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), x1, &local_8);
            auto call_4_2 = sub_96c79c(*(int64_t*)(0x2513070), 0x9e3d10);
            x0 = (int64_t)(call_4_2);
        }
        loc_136d288:
        return x0;
        // 0x136d200..0x136d2ac: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x136d360 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_11f9284(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        if (((x0) & 1) == 0) {
            auto vcall_1_1 = ((RtObject*)((this + 0x10)))->vfunc_4();
            *(int32_t*)((char*)((this + 0x10)) + 0x8) = 2;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x136d360..0x136d3b0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1117070 (124 bytes, 31 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1117070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x78));
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x78))) | 1))) == 9) {
            x8 = (int64_t)(*(int64_t*)(arg0));
        } else {
            if (((int32_t)x8) != 9) {
                if (((int32_t)x8) != 6) goto loc_11170c0;
            }
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        auto vcall_5_1 = arg0->vfunc_13();
        x0 = (int64_t)(vcall_5_1);
        loc_11170c0:
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x14) = 0;
            *(uint8_t*)((char*)(arg0) + 0x10) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x20)) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
        }
        return x0;
        // 0x1117070..0x11170ec: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x11f9284 (16 bytes, 4 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f9284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e0))) != 7);
        // 0x11f9284..0x11f9294: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11fbcd0 (456 bytes, 114 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fbcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x1);
        } else {
            auto call_2_1 = sub_5b5b84(sret_x8, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
            x0 = (int64_t)(call_2_1);
        }
        auto v3_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
        x8 = (int64_t)(v3_1);
        x9 = (int64_t)(((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0));
        if (((int32_t)(x8)) >= 1) {
            x22 = (int64_t)((sret_x8 + 4));
            loc_11fbd4c: // loop header
            x2 = -1;
            x3 = 0;
            x8 = (int64_t)(((int32_t)(x8)));
            x9 = (int64_t)((((((int32_t)x9) & 1) != 0) ? x22 : *(int64_t*)((char*)(sret_x8) + 0x10)));
            x10 = 0;
            do {
                x11 = (int64_t)(*(int32_t*)((char*)(x9) + (x3 << 2)));
                if ((((int32_t)x10) & 1) != 0) {
                    if (((int32_t)x11) == 125) goto loc_11fbd9c;
                    x10 = 1;
                    goto loc_11fbd8c;
                }
                x2 = (int64_t)(((((int32_t)x11) == 123) ? ((int32_t)x3) : ((int32_t)x2)));
                x10 = (int64_t)((((int32_t)x11) == 123));
                loc_11fbd8c:
                x3 = (int64_t)((x3 + 1));
            } while (x3 < x8);
        }
        loc_11fbe2c:
        return x0;
        loc_11fbd9c:
        local_20 = 0;
        local_30 = 0;
        sub_11fb344(x0, sret_x8, x2, x3, &local_20, /* sret_x8= */ &local_8);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
        *(__int128*)(sret_x8) = *(__int128*)(&local_8);
        auto call_15_2 = sub_11fbe98(arg0, &local_20);
        x0 = (int64_t)(call_15_2);
        if (((local_20) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_16_1);
        }
        auto v17_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
        x8 = (int64_t)(v17_1);
        x9 = (int64_t)(((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0));
        if (((int32_t)(x8)) > 0) goto loc_11fbd4c;
        goto loc_11fbe2c;
        // 0x11fbcd0..0x11fbe98: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x11fc8a8 (784 bytes, 196 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fc8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        sub_11fb17c(arg0, (arg0 + 232), ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sret_x8);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_5b5b84(&local_50, "i", 7);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x20 = (int64_t)(vcall_2_1);
        if (x20 != 0) {
            sub_123e544(x20, /* sret_x8= */ &local_38);
            if (((local_50) & 1) == 0) {
                local_50 = 0;
            } else {
                *(int32_t*)(local_60) = 0;
                local_58 = 0;
            }
            sub_5b5f6c(&local_50, 0);
            local_60 = (int64_t)(local_48);
            *(__int128*)(&local_50) = *(__int128*)(&local_38);
            auto call_6_2 = sub_123e72c(x20);
            x20 = (int64_t)(((int32_t)(call_6_2)));
        }
        sub_14a4c04(sret_x8, "{", &local_50, /* sret_x8= */ &local_38);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_48;
        *(__int128*)(sret_x8) = *(__int128*)(&local_38);
        sub_957fa8(*(int64_t*)(0x2593760), ((int32_t)x20), /* sret_x8= */ &local_8);
        local_30 = 0;
        local_20 = 0;
        auto call_10_3 = wcslen@plt(((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18));
        sub_5b5b84(&local_20, ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), call_10_3);
        sub_14a4c04(sret_x8, "{", &local_20, /* sret_x8= */ &local_38);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_13_1 = sub_5b5f6c(sret_x8, 0);
        local_38 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_48;
        *(__int128*)(sret_x8) = *(__int128*)(&local_38);
        local_48 = 0;
        x0 = (int64_t)(call_13_1);
        if (((local_20) & 1) == 0) {
            if (((local_8) & 1) != 0) goto loc_11fcadc;
            loc_11fca98: // loop header
            if (((local_50) & 1) != 0) {
                loc_11fcaa0: // loop header
                auto call_16_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_16_1);
            }
            loc_11fcaa8: // loop header
            return x0;
        }
        auto call_19_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_19_1);
        if (((local_8) & 1) == 0) goto loc_11fca98;
        loc_11fcadc:
        auto call_20_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_20_1);
        if (((local_50) & 1) != 0) goto loc_11fcaa0;
        goto loc_11fcaa8;
        // 0x11fc8a8..0x11fcbb8: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 42 basic blocks (7 unwind)
    }

    // helper @ 0x11fcc00 (284 bytes, 71 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fcc00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(arg0) + 0xc0) != x8) {
            x20 = 0;
            do {
                sub_1117070(*(int64_t*)((char*)(x8) + (x20 << 3)));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) - x8)) >> 3)));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
        if (x0 != 0) {
            auto call_4_1 = sub_1116530();
            x0 = (int64_t)(call_4_1);
            if (((x0) & 1) != 0) {
                auto call_5_1 = sub_1118e34(*(int64_t*)((char*)(arg0) + 0x138));
                x0 = (int64_t)(call_5_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
                if (((int32_t)(x0)) != 3) {
                    auto call_6_1 = sub_1118e34(x20);
                    x0 = (int64_t)(call_6_1);
                    if (((int32_t)(x0)) != 4) {
                        auto call_7_1 = sub_1118e34(x20);
                        x0 = (int64_t)(call_7_1);
                        if (((int32_t)(x0)) != 7) {
                            auto call_8_1 = sub_1118e34(x20);
                            x0 = (int64_t)(call_8_1);
                            if (((int32_t)(x0)) != 10) {
                                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x108));
                                if (((x8) & 1) == 0) {
                                    if (((uint64_t)(x8) >> 1) != 0) goto loc_11fccb0;
                                    goto loc_11fcd0c;
                                }
                                if (*(int64_t*)((char*)(arg0) + 0x110) != 0) {
                                    loc_11fccb0:
                                    *(uint8_t*)((char*)(arg0) + 0x1d8) = 0;
                                    auto call_13_1 = sub_11168a8(*(int64_t*)((char*)(arg0) + 0x138), (arg0 + 264));
                                    x0 = (int64_t)(call_13_1);
                                    x20 = (int64_t)TimeMgr::GetInstance();
                                    *(float*)((char*)(arg0) + 0x1a0) = (((TimeMgr*)(x20))->m_curTime + 0.05f);
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_11fcd0c:
        return x0;
        // 0x11fcc00..0x11fcd1c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x136cec8 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136cec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25974;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerFlowActionShowNarrative");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("VaseBreakerFlowActionShowNarrative") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x136cfb0, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x136cec8..0x136cfa8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x24c88e8) ---
    //   [0] 0x136cdac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x136cfa8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13729ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1372a5c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x136d200  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [14] 0x136d360  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [15] 0xd4a678  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
    //   [16] 0xd4a67c  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
};
