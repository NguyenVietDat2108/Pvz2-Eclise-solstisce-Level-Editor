// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PinataRewardDrawer | VTable: 0x237ad28 (3 virtual slots) | type_info 0x237ad40
// C++ name: PinataRewardDrawer
// Inheritance (RTTI primary bases): PinataRewardDrawer
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PinataRewardDrawer {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x5ebbd0 (432 bytes, 108 instructions) - deleting destructor (calls operator delete)
    // strings: ["л^"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        this->vtable = &vtable_PinataRewardDrawer;
        x20 = (int64_t)((this + 0x8));
        x21 = (int64_t)(*(int64_t*)((this + 0x8)));
        x24 = (int64_t)(this->ptr_10);
        if (*(int64_t*)(x20) != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                if (x22 != 0) {
                    sub_8aeb28(x22);
                }
                x21 = (int64_t)((x21 + 8));
            } while (x24 != x21);
            x21 = (int64_t)(this->ptr_8);
            x22 = (int64_t)(this->ptr_10);
            if (x22 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (x21 != x22);
            }
        }
        this->ptr_10 = x21;
        auto call_10_1 = OwnedResourceManager_vfunc_0_0x134678c((this + 32));
        x0 = (int64_t)(call_10_1);
        x22 = (int64_t)(this->ptr_8);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_10);
            if (x21 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x22 != x21);
                x0 = (int64_t)(this->vtable);
                goto loc_5ebd08;
            }
            x0 = (int64_t)(x22);
            loc_5ebd08:
            this->ptr_10 = x22;
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0x5ebbd0..0x5ebd80: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // vtable[1] @ 0x5ebd80 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PinataRewardDrawer_vfunc_0_0x5ebbd0(this);
        return operator_delete@plt(this);
        // 0x5ebd80..0x5ebda4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5ebda4 (1168 bytes, 292 instructions) - deleting destructor (calls operator delete)
    // strings: ["animation"]
    // floats: [1.3,3.4028235e+38]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_8 = 0;
        *(float*)(&local_40) = ((float)((int32_t)(((int32_t)(arg1)))));
        *(float*)(&local_44) = ((float)((int32_t)(((int32_t)(arg2)))));
        auto call_0_1 = sub_115b604(this);
        auto call_0_2 = sub_9beedc(call_0_1, (this + 32), arg3);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(((int32_t)(arg4)));
        if (x0 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x20 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_38);
            x0 = (int64_t)(*(int64_t*)((this + 0x10)));
            x27 = (int64_t)((this + 0x10));
            if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(x27) + 0x8))) goto loc_5ebe60;
            sub_14d90ec(x0, &local_20);
            *(int64_t*)(x27) = (*(int64_t*)(x27) + 8);
            goto loc_5ebe6c;
        }
        x27 = (int64_t)((this + 16));
        loc_5ebe7c:
        x20 = (int64_t)((this + 0x8));
        x24 = (int64_t)(*(int64_t*)((this + 0x8)));
        x28 = (int64_t)(*(int64_t*)((char*)((this + 0x8)) + 0x8));
        if (*(int64_t*)(x20) != *(int64_t*)((char*)(x20) + 0x8)) {
            do {
                x25 = (int64_t)RtWeakPtr_Resolve(x24);
                sub_ac46c4(x25, &local_40, 0xf4242);
                auto call_11_3 = RtWeakPtr_Reset_0x14d9154(&local_38);
                x0 = (int64_t)(call_11_3);
                x24 = (int64_t)((x24 + 8));
            } while (x28 != x24);
        }
        if ((((int32_t)x23) & 1) != 0) {
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg3) + 0x20))) - 3));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(26)) {
                x8 = 9;
                switch (((uint32_t)(9))) { // jump table @ 0x1b90008
                    case 0: case 12: case 14: case 21: goto loc_5ec070;
                    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 13: case 15: case 16: case 18: case 19: case 20: case 22: case 23: goto loc_5ec164;
                    case 8: goto loc_5ec060;
                    case 9: goto loc_5ec064;
                    case 10: case 11: case 17: case 24: case 25: case 26: goto loc_5ebf50;
                    default: goto loc_5ec164;
                }
                loc_5ec070:
                auto call_24_1 = sub_115b5b0(x22);
                auto call_24_2 = sub_5ec290(g_data_0x256a850);
                sub_123251c(call_24_1, call_24_2, 0);
                std::string sso_20 = "animation";
                sub_12328b8(call_24_1, &sso_20, 0, 3.4028235e+38f);
                x21 = (int64_t)(call_24_1);
                sub_ac46c4(x21, &local_40, 0xf4241);
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_38);
                x0 = (int64_t)(this->ptr_10);
                if ((uint64_t)(x0) < (uint64_t)(this->ptr_18)) {
                    sub_14d90ec(x0, &local_20);
                    loc_5ec138:
                    *(int64_t*)(x27) = (*(int64_t*)(x27) + 8);
                    goto loc_5ec154;
                }
                sub_5ec77c(x20, &local_20);
                loc_5ec154:
                RtWeakPtr_Reset_0x14d9154(&local_20);
                auto call_30_2 = RtWeakPtr_Reset_0x14d9154(&local_38);
                x0 = (int64_t)(call_30_2);
            }
        }
        loc_5ec164:
        return x0;
        loc_5ebe60:
        sub_5ec77c((this + 8), &local_20);
        loc_5ebe6c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_5_2);
        goto loc_5ebe7c;
        loc_5ebf50: // loop header
        auto call_15_1 = sub_115b5b0(x22);
        auto call_15_2 = sub_5ec290(g_data_0x256a828);
        sub_123251c(call_15_1, call_15_2, 0);
        call_15_1->vfunc_14(1.3f);
        auto call_15_5 = sub_5ec398(call_15_1);
        local_20 = 0;
        local_30 = 0;
        local_20 = 8;
        local_10 = 0;
        local_8 = 0;
        call_15_5->vfunc_13(&local_20, 1, 0, &local_8);
        x0 = (int64_t)(local_8);
        x21 = (int64_t)(call_15_1);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_ac46c4(x21, &local_40, 0xf4241);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_38);
        x0 = (int64_t)(this->ptr_10);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_18)) {
            sub_14d90ec(x0, &local_20);
        } else {
            sub_5ec77c(x20, &local_20);
            goto loc_5ec154;
        }
        goto loc_5ec138;
        loc_5ec060:
        x8 = 9999;
        loc_5ec064:
        if (((int32_t)(*(int32_t*)((char*)(arg3) + 0x58))) <= ((int32_t)x8)) goto loc_5ebf50;
        goto loc_5ec070;
        // 0x5ebda4..0x5ec234: 292 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 56 basic blocks (14 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c81c0 (340 bytes, 85 instructions, role=helper_d2, classCallers=9)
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

    // helper @ 0x5ebb64 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5ebb64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->vtable);
        if (x0->vtable != 0) {
            x20 = (int64_t)(this->ptr_8);
            if (x20 == x21) goto loc_5ebbb8;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(this->vtable);
            goto loc_5ebbbc;
        }
        return x0;
        loc_5ebbb8:
        x0 = (int64_t)(x21);
        loc_5ebbbc:
        this->ptr_8 = x21;
        return operator_delete@plt(x0);
        // 0x5ebb64..0x5ebbd0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5ec290 (264 bytes, 66 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ec290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x5ec96c(arg0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_5ec310;
            }
        }
        x19 = 0;
        loc_5ec310:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_154076c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x5ec290..0x5ec398: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x5ec77c (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ec77c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_5ec8e8;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_5ec828;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_5ec828:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_5ec834: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_5ec888;
            }
            x24 = (int64_t)(x23);
            loc_5ec888:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5ec8e8:
        x19 = 0;
        goto loc_5ec834;
        // 0x5ec77c..0x5ec96c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x5ecacc (424 bytes, 106 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ecacc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(0x2574500));
        x24 = 0x2574500;
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574500)) + 0x1e0));
        if (((int32_t)(x20)) != 0) {
            *(int32_t*)((char*)(x22) + 0x1e0) = ((int32_t)x20);
        }
        auto call_2_1 = sub_1641c4c();
        auto call_2_2 = sub_1644e7c(x22, call_2_1, arg0);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x21 = (int64_t)(call_2_2);
        if (x21 != 0) {
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 32));
        }
        if (((int32_t)x20) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x1e0) = ((int32_t)x25);
        }
        auto call_6_1 = RtWeakPtr_IsNull_0x14d926c(sret_x8);
        x0 = (int64_t)(call_6_1);
        if (((x0) & 1) != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_7_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_7_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_7_1) + 0xf) = *(int64_t*)((char*)("POPANIM_MISSING_POPANIM") + 0xf);
            *(__int128*)(call_7_1) = *(__int128*)("POPANIM_MISSING_POPANIM");
            *(uint8_t*)((char*)(call_7_1) + 0x17) = 0;
            auto call_7_2 = sub_1641c4c();
            auto call_7_3 = sub_1644e7c(*(int64_t*)(x24), call_7_2, sp);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            x20 = (int64_t)(call_7_3);
            if (x20 != 0) {
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 32));
            }
            sub_14d91c8(sret_x8, &local_20);
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_9_2);
            if (((local_0) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x5ecacc..0x5ecc74: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x738860 (176 bytes, 44 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_738860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2f8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256f2f8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256f2f0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x2f0) = call_2_1;
                auto call_2_2 = sub_ac3c64();
                call_2_1->vfunc_8("Effect_ImageCommon", call_2_2, g_data_0x738238);
                sub_738240();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2f0));
            }
            ((auto(*)(...))(x22))(x19, "Effect_StaticImage", x2, g_data_0x738914);
            sub_7389ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2f8));
        }
        return x0;
        // 0x738860..0x738910: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x738ca4 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_738ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200));
        // 0x738ca4..0x738cac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9beedc (4416 bytes, 1104 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9beedc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x20))) - 3));
        x19 = 0;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(26)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc1568) + (x8 << 2)) + g_data_0x1bc1568)))))) { // jump table @ 0x1bc1568
                case 0: goto loc_9bef38;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 13: case 15: case 16: case 18: case 19: case 20: case 22: case 23: goto loc_9bfbf8;
                case 8: goto loc_9bf0cc;
                case 9: goto loc_9beff0;
                case 10: goto loc_9bf1b8;
                case 11: goto loc_9bf234;
                case 12: goto loc_9bf01c;
                case 14: goto loc_9bf0fc;
                case 17: goto loc_9bf110;
                case 21: goto loc_9bf2e4;
                case 24: goto loc_9bf2b4;
                case 25: goto loc_9befc0;
                case 26: goto loc_9bf09c;
                default: goto loc_9bfbf8;
            }
            loc_9bef38:
            auto call_2_1 = sub_115b5b0(arg0);
            x19 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x22 == 0) {
                auto call_3_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((call_3_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x18) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                x22 = (int64_t)(call_3_1);
            }
            auto call_4_1 = sub_5badac((x22 + 8), (arg2 + 40));
            x20 = (int64_t)(call_4_1);
            if ((x22 + 16) != x20) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x20 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            sub_1346958(arg1, (x20 + 232));
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            x8 = (int64_t)((x20 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            sub_163a83c();
            x21 = (int64_t)(call_65_2);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            sub_105cef0((x21 + 80), /* sret_x8= */ &local_a0);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_a0);
            sub_123251c(x19, x21, x20);
            RtWeakPtr_Reset_0x14d9154(&local_a0);
            auto call_73_4 = sub_5ec398(x19);
            call_73_4->vfunc_46();
            loc_9bfbf0:
            loc_9bfbf4:
            RtWeakPtr_Reset_0x14d9154();
        }
        loc_9bfbf8: // loop header
        return x19;
        loc_9befc0:
        auto call_6_1 = sub_115b4f8(arg0);
        sub_12c445c(((int32_t)(*(int32_t*)((char*)(arg2) + 0x58))), /* sret_x8= */ &local_50);
        sub_738ca4(call_6_1, &local_50);
        x19 = (int64_t)(call_6_1);
        goto loc_9bfbf4;
        loc_9beff0:
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x58));
        if (((int32_t)(x8)) <= 1) {
            sub_5afa28(&local_80, "1", 1);
        } else {
            if (((int32_t)x8) == 2) {
                sub_5afa28(&local_80, "2", 1);
            } else {
                if (((int32_t)x8) <= 4) {
                    sub_5afa28(&local_80, "3", 1);
                } else {
                    if (((int32_t)x8) <= 9) {
                        sub_5afa28(&local_80, "4", 1);
                    } else {
                        sub_5afa28(&local_80, "5", 1);
                    }
                }
            }
        }
        auto call_138_1 = sub_115b4f8(arg0);
        sub_14d5764("IMAGE_UI_GEMS_STACK_%s", ((((local_80) & 1) == 0) ? (&local_80 | 1) : local_90), /* sret_x8= */ &local_60);
        sub_5b5dd8(&local_60, *(int32_t*)(0x2574508), /* sret_x8= */ &local_a0);
        RtWeakPtr_InitNull_0x14d90dc(&local_78);
        RtWeakPtr_CopyAssign_0x14d920c(&local_78, &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        sub_738ca4(call_138_1, &local_78);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        x19 = (int64_t)(call_138_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        loc_9bfce8:
        if (((local_80) & 1) == 0) goto loc_9bfbf8;
        operator_delete@plt(local_90);
        goto loc_9bfbf8;
        loc_9bf01c:
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x19 == 0) {
            auto call_10_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((call_10_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x820) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_10_1) + 0x38) = 0;
            *(int64_t*)(call_10_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
            *(int32_t*)((char*)(call_10_1) + 0x3c) = -1;
            x19 = (int64_t)(call_10_1);
        }
        auto call_11_1 = sub_5eb91c((x19 + 8), (arg2 + 40));
        x21 = (int64_t)((arg2 + 40));
        x23 = (int64_t)(call_11_1);
        if ((x19 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_47_1 = sub_115b4f8(arg0);
        local_20 = 0;
        local_10 = 0;
        x19 = (int64_t)(call_47_1);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x21);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9bfd08;
            x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x38));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_9bf9e4;
                goto loc_9bf9f4;
            }
            auto call_108_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_108_1);
            loc_9bf9e4:
            memcpy@plt(x22, x20, x21);
            loc_9bf9f4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        sub_10813b4(&local_10, /* sret_x8= */ &local_30);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        sub_10812a4(x20, /* sret_x8= */ &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_a0);
        sub_738ca4(x19, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        goto loc_9bfbf0;
        loc_9bf09c:
        auto call_13_1 = sub_115b4f8(arg0);
        sub_12c5a0c(((int32_t)(*(int32_t*)((char*)(arg2) + 0x58))), /* sret_x8= */ &local_48);
        sub_738ca4(call_13_1, &local_48);
        x19 = (int64_t)(call_13_1);
        goto loc_9bfbf4;
        loc_9bf0cc:
        auto call_14_1 = sub_115b4f8(arg0);
        sub_12c598c(((int32_t)(*(int32_t*)((char*)(arg2) + 0x58))), /* sret_x8= */ &local_98);
        sub_738ca4(call_14_1, &local_98);
        x19 = (int64_t)(call_14_1);
        goto loc_9bfbf4;
        loc_9bf0fc:
        x8 = (int64_t)((arg2 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        atoi@plt();
        auto call_38_2 = sub_14a0984();
        auto call_38_3 = sub_115b5b0(arg0);
        x19 = (int64_t)(call_38_3);
        x20 = (int64_t)(call_38_2);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_39_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_39_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x20) = 0;
            *(int64_t*)((call_39_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_39_1;
            *(int64_t*)((char*)(call_39_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_39_1) + 0x38) = 0;
            *(int64_t*)(call_39_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_39_1) + 0x8) = (call_39_1 + 0x10);
            *(int32_t*)((char*)(call_39_1) + 0x3c) = -1;
            x22 = (int64_t)(call_39_1);
        }
        auto call_40_1 = sub_5badac((x22 + 8), (x20 + 40));
        x23 = (int64_t)(call_40_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x22 = (int64_t)RtWeakPtr_Resolve(&local_60);
        x8 = (int64_t)((x22 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_82_1 = sub_163a83c();
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x88));
        x22 = (int64_t)(call_82_1);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) goto loc_9bfbdc;
            auto call_84_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_84_1, &local_60, /* sret_x8= */ &local_80);
            auto call_84_3 = RtWeakPtr_IsNull_0x14d926c(&local_80);
            x23 = (int64_t)(call_84_1);
            if (((call_84_3) & 1) != 0) goto loc_9bfab4;
            auto call_85_1 = RtWeakPtr_GetTableId_0x14d9178(&local_80);
            auto call_85_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_85_1)));
            x0 = (int64_t)(call_85_2);
            if (x0 == 0) goto loc_9bfab4;
            auto call_86_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_80);
            x23 = (int64_t)(call_86_1);
            goto loc_9bfab8;
        }
        sub_1346958(arg1, (x20 + 112));
        sub_105cef0((x20 + 88), /* sret_x8= */ &local_a0);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_a0);
        sub_123251c(x19, x20, x22);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        loc_9bfbdc:
        auto call_130_1 = sub_5ec398(x19);
        call_130_1->vfunc_46();
        goto loc_9bfbf0;
        loc_9bf110:
        sub_115b5b0(arg0);
        auto call_17_2 = sub_163a83c("PopAnimRig");
        auto call_17_3 = operator_new@plt(32);
        local_90 = (int64_t)(call_17_3);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_17_3) + 0xf) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_SPROUTDOOBER") + 0xf);
        *(__int128*)(call_17_3) = *(__int128*)("POPANIM_ZEN_GARDEN_SPROUTDOOBER");
        *(uint8_t*)((char*)(call_17_3) + 0x1f) = 0;
        sub_105cef0(&local_80, /* sret_x8= */ &local_a0);
        x20 = (int64_t)(call_17_2);
        x21 = (int64_t)(call_17_5);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_a0);
        sub_123251c(x19, x21, x20);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_34_1 = sub_5ec398(x19);
        local_80 = 0;
        local_88 = 0;
        local_80 = 18;
        local_90 = 0;
        std::string sso_80 = "ANIMATION";
        local_a8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(call_34_1, &sso_80, 0, &local_a8);
        goto loc_9bfce8;
        loc_9bf1b8:
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x19 == 0) {
            auto call_21_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_21_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x20) = 0;
            *(int64_t*)((call_21_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x820) = call_21_1;
            *(int64_t*)((char*)(call_21_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_21_1) + 0x38) = 0;
            *(int64_t*)(call_21_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_21_1) + 0x8) = (call_21_1 + 0x10);
            *(int32_t*)((char*)(call_21_1) + 0x3c) = -1;
            x19 = (int64_t)(call_21_1);
        }
        auto call_22_1 = sub_5eb91c((x19 + 8), (arg2 + 40));
        x20 = (int64_t)(call_22_1);
        if ((x19 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        sub_115b4f8(arg0);
        x20 = (int64_t)(call_88_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_60);
        sub_5b5dd8((x20 + 208), *(int32_t*)(0x2574508), /* sret_x8= */ &sso_80);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &sso_80);
        RtWeakPtr_Reset_0x14d9154(&sso_80);
        sub_738ca4(x19, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        goto loc_9bfbf0;
        loc_9bf234:
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x19 == 0) {
            auto call_25_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_25_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x20) = 0;
            *(int64_t*)((call_25_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x820) = call_25_1;
            *(int64_t*)((char*)(call_25_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_25_1) + 0x38) = 0;
            *(int64_t*)(call_25_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_25_1) + 0x8) = (call_25_1 + 0x10);
            *(int32_t*)((char*)(call_25_1) + 0x3c) = -1;
            x19 = (int64_t)(call_25_1);
        }
        auto call_26_1 = sub_5eb91c((x19 + 8), (arg2 + 40));
        x20 = (int64_t)((arg2 + 40));
        x21 = (int64_t)(call_26_1);
        if ((x19 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_a0, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_94_1 = sub_115b4f8(arg0);
        sub_14cf18c(x20, /* sret_x8= */ &local_60);
        sub_14d5764("IMAGE_ENDLEVEL_KEY_%s", ((((local_60) & 1) == 0) ? (&local_60 | 1) : local_70), /* sret_x8= */ &sso_80);
        sub_9578d8(*(int64_t*)(0x2593760), &sso_80, 0, /* sret_x8= */ &local_38);
        sub_738ca4(call_94_1, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x19 = (int64_t)(call_94_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        goto loc_9bfbf4;
        loc_9bf2b4:
        auto call_28_1 = sub_115b4f8(arg0);
        sub_12c436c(((int32_t)(*(int32_t*)((char*)(arg2) + 0x58))), /* sret_x8= */ &local_58);
        sub_738ca4(call_28_1, &local_58);
        x19 = (int64_t)(call_28_1);
        goto loc_9bfbf4;
        loc_9bf2e4:
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        x8 = (int64_t)((arg2 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_9bfd00;
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x38));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x19 << 1))));
                x23 = (int64_t)((&local_80 | 1));
                if (x19 != 0) goto loc_9bf98c;
                goto loc_9bf99c;
            }
            auto call_104_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_104_1);
            loc_9bf98c:
            memcpy@plt(x23, x21, x19);
            loc_9bf99c:
            *(uint8_t*)((char*)(x23) + x19) = 0;
        }
        auto call_107_1 = sub_115b554(arg0);
        sub_116e7ac(call_107_1, &local_80, ((int32_t)(*(int32_t*)((char*)(arg2) + 0x58))));
        x19 = (int64_t)(call_107_1);
        goto loc_9bfce8;
        loc_9bfab4:
        x23 = 0;
        loc_9bfab8:
        RtWeakPtr_Reset_0x14d9154(&local_80);
        sub_1346958(arg1, (x23 + 232));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_60);
        sub_105cef0((x21 + 80), /* sret_x8= */ &local_a0);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_a0);
        sub_123251c(x19, x21, x22);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        auto call_129_4 = sub_5ec398(x19);
        sub_5c81c0(call_129_4, (x20 + 64), 1);
        goto loc_9bfbdc;
        loc_9bfd00:
        throw_length_error_0x5ac64c(&local_80);
        loc_9bfd08:
        throw_length_error_0x5ac64c(&local_10);
        // 0x9beedc..0x9c001c: 1104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 241 basic blocks (53 unwind)
    }

    // helper @ 0xaa0e44 (1264 bytes, 316 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa0e44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0;
        x9 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        if (x9 > 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x12 = (int64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 > v1_1) {
                x9 = (int64_t)((x12 + (((int64_t)((x28 - x26)) >> 3) * 0xaaaaaaaaaaaaaaab)));
                x10 = 0xaaaaaaaaaaaaaaab;
                x11 = 0xaaaaaaaaaaaaaaa;
                if ((uint64_t)(x9) > (uint64_t)(x11)) goto loc_aa12e4;
                x8 = (int64_t)((((int64_t)((x8 - x26)) >> 3) * x10));
                if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                    x11 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x11 == 0) goto loc_aa12c8;
                }
                local_20 = (int64_t)(x11);
                auto call_5_1 = operator_new@plt(((x11 + (x11 << 1)) << 3));
                x0 = (int64_t)(call_5_1);
                loc_aa0f1c: // loop header
                local_28 = (int64_t)(x0);
                x23 = (int64_t)((x0 + (x27 * 24)));
                x24 = (int64_t)((x0 + (x27 * 24)));
                if (arg2 != arg3) {
                    do {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        *(int64_t*)(x23) = 0;
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x21);
                        } else {
                            x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_aa12d4;
                            x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                            if ((uint64_t)(x25) < (uint64_t)(23)) {
                                *(uint8_t*)(x23) = ((int32_t)((x25 << 1)));
                                x27 = (int64_t)((x23 + 0x1));
                                if (x25 != 0) goto loc_aa0fa4;
                                goto loc_aa0fb4;
                            }
                            auto call_13_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                            *(int64_t*)((char*)(x23) + 0x8) = x25;
                            *(int64_t*)((char*)(x23) + 0x10) = call_13_1;
                            *(int64_t*)(x23) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
                            x27 = (int64_t)(call_13_1);
                            loc_aa0fa4:
                            memcpy@plt(x27, x26, x25);
                            loc_aa0fb4:
                            *(uint8_t*)((char*)(x27) + x25) = 0;
                        }
                        x21 = (int64_t)((x21 + 24));
                        x23 = (int64_t)((x23 + 24));
                    } while (arg3 != x21);
                    x26 = (int64_t)(*(int64_t*)(arg0));
                }
                x8 = (int64_t)(x24);
                if (x26 != arg1) {
                    x9 = (int64_t)(arg1);
                    do {
                        *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)((char*)(x9) - 0x8);
                        *(__int128*)((char*)(x8) - 0x18) = *(__int128*)((char*)(x9) - 0x18);
                        *(int64_t*)((char*)(x9) - 0x18) = 0;
                        *(int64_t*)((char*)(x9) - 0x10) = 0;
                        *(int64_t*)((char*)(x9) - 0x8) = 0;
                        x8 = (int64_t)((x8 - 24));
                        x9 = (int64_t)((x9 - 24));
                    } while (x26 != x9);
                }
                x9 = (int64_t)((local_28 + (local_20 * 24)));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x10 != arg1) {
                    do {
                        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                        *(__int128*)(x23) = *(__int128*)(x19);
                        *(int64_t*)(x19) = 0;
                        *(int64_t*)((char*)(x19) + 0x8) = 0;
                        *(int64_t*)((char*)(x19) + 0x10) = 0;
                        x19 = (int64_t)((x19 + 24));
                        x23 = (int64_t)((x23 + 0x18));
                    } while (x10 != x19);
                    x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = x23;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                x21 = (int64_t)(*(int64_t*)(arg0));
                if (x19 != x21) {
                    x20 = (int64_t)(x19);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x19) - 0x8));
                        }
                        x19 = (int64_t)(x20);
                    } while (x21 != x19);
                }
                if (x21 != 0) {
                    operator_delete@plt(x21);
                }
                x19 = (int64_t)(x24);
                goto loc_aa12a4;
            }
            local_28 = (int64_t)(x12);
            x8 = (int64_t)((((int64_t)((x28 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if (x12 > x8) {
                x23 = (int64_t)(x28);
                x27 = (int64_t)((arg2 + (x8 * 24)));
                if (x27 != arg3) {
                    do {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        *(int64_t*)(x23) = 0;
                        if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x27);
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_aa12dc;
                            x25 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                                x23 = (int64_t)((x23 + 0x1));
                                if (x24 != 0) goto loc_aa113c;
                                goto loc_aa114c;
                            }
                            auto call_40_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            *(int64_t*)((char*)(x23) + 0x8) = x24;
                            *(int64_t*)((char*)(x23) + 0x10) = call_40_1;
                            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
                            x23 = (int64_t)(call_40_1);
                            x26 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                            loc_aa113c:
                            memcpy@plt(x23, x25, x24);
                            loc_aa114c:
                            *(uint8_t*)((char*)(x23) + x24) = 0;
                        }
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                        x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                        x27 = (int64_t)((x27 + 24));
                    } while (arg3 != x27);
                }
                if (local_20 < 1) {
                    loc_aa12a4:
                    return x19;
                }
                goto loc_aa1184;
            }
            x23 = (int64_t)(x28);
            loc_aa1184:
            x8 = (int64_t)((x23 - (arg1 + ((local_28 + (local_28 << 1)) << 3))));
            x9 = (int64_t)((x23 - ((local_28 + (local_28 << 1)) << 3)));
            if ((uint64_t)(x9) < (uint64_t)(x28)) {
                x10 = (int64_t)(x23);
                do {
                    *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(x9) + 0x8) = 0;
                    *(int64_t*)((char*)(x9) + 0x10) = 0;
                    *(int64_t*)(x9) = 0;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x9 = (int64_t)((x9 + 0x18));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                } while ((uint64_t)(x9) < (uint64_t)(x28));
            }
            if (x8 != 0) {
                x24 = 0;
                x25 = (int64_t)(((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab) * 0xffffffffffffffe8));
                x26 = (int64_t)(((x26 + ((x27 + (((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab)) * 24)) - 24));
                do {
                    x8 = (int64_t)((x23 + x24));
                    x20 = (int64_t)(((x23 + x24) - 0x18));
                    if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x8) - 0x17) = 0;
                        *(uint8_t*)(x20) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x8) - 0x8)) = 0;
                        *(int64_t*)((char*)(x8) - 0x10) = 0;
                    }
                    sub_5c4644(x20, 0);
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x26 + x24)) + 0x10);
                    *(__int128*)(x20) = *(__int128*)((x26 + x24));
                    *(int64_t*)((x26 + x24)) = 0;
                    *(int64_t*)((char*)((x26 + x24)) + 0x8) = 0;
                    *(int64_t*)((char*)((x26 + x24)) + 0x10) = 0;
                    x24 = (int64_t)((x24 - 24));
                } while (x25 != x24);
            }
            if (arg2 != arg3) {
                x20 = (int64_t)(arg1);
                do {
                    if (x21 != x20) {
                        auto v59_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                        sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v59_1);
                    }
                    x20 = (int64_t)((x20 + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (arg3 != x21);
            }
        }
        goto loc_aa12a4;
        loc_aa12c8:
        local_20 = 0;
        x0 = 0;
        goto loc_aa0f1c;
        loc_aa12d4:
        throw_length_error_0x5ac64c(x23);
        loc_aa12dc:
        throw_length_error_0x5ac64c(x23);
        loc_aa12e4:
        throw_length_error_0x5ac8b8(arg0);
        // 0xaa0e44..0xaa1334: 316 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 20 stack-frame save/restore/adjust; 74 basic blocks (1 unwind)
    }

    // helper @ 0xce4240 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_956c78(*(int64_t*)(0x2593760), arg0);
        // 0xce4240..0xce425c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x105cb38 (256 bytes, 64 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cb38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0;
        sub_105cc38(arg0, 1, /* sret_x8= */ sret_x8);
        auto call_0_2 = sub_5d8abc(sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) == 0) {
            std::string sso_8 = "IMAGE_MISSING_IMAGE";
            sub_105cc38(&sso_8, 0, /* sret_x8= */ &local_20);
            sub_14d91c8(sret_x8, &local_20);
            auto call_1_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x105cb38..0x105cc38: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x1081284 (32 bytes, 8 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1081284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(122)) {
            return *(int64_t*)((char*)(0x1c0e645) + (((int64_t)(int32_t)(((int32_t)x0))) << 3));
        }
        return 0;
        // 0x1081284..0x10812a4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10812a4 (272 bytes, 68 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10812a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6c))) != 0) {
            sub_5b5dd8((arg0 + 112), *(int32_t*)(0x2574508), /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14d91c8(sret_x8, &local_8);
        } else {
            sub_105cb38((arg0 + 112), /* sret_x8= */ &local_10);
            sub_14d91c8(sret_x8, &local_10);
        }
        auto call_3_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x10812a4..0x10813b4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (4 unwind)
    }

    // helper @ 0x10813b4 (612 bytes, 153 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10813b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 41, /* sret_x8= */ &local_8);
        x23 = (int64_t)((arg0 + 1));
        loc_1081474: // loop header
        auto call_3_1 = sub_14ea3cc(&local_8);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_8, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            auto call_8_2 = sub_1081284(*(int32_t*)((char*)(x21) + 0x68));
            auto call_8_3 = strlen@plt(call_8_2);
            auto v8_4 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x8 = (int64_t)(call_8_3);
            x9 = (int64_t)(*(uint8_t*)(arg0));
            x21 = (int64_t)(call_8_2);
            if (x8 == v8_4) {
                if (x8 == 0) goto loc_108156c;
                if (x8 == -1) goto loc_10815b0;
                auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10)), x21, x8);
                if (((int32_t)(call_11_1)) == 0) goto loc_108156c;
            }
            RtWeakPtr_Reset_0x14d9154(sret_x8);
            sub_14ea3b0(&local_8);
            goto loc_1081474;
        }
        sub_14ea1fc(&local_8);
        auto call_16_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_2);
        goto loc_1081574;
        loc_108156c:
        auto call_13_1 = sub_14ea1fc(&local_8);
        x0 = (int64_t)(call_13_1);
        loc_1081574: // loop header
        return x0;
        loc_10815b0:
        throw_length_error_0x6aab58(arg0);
        // 0x10813b4..0x1081618: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x115b4f8 (92 bytes, 23 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115b4f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_738860(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, *(int32_t*)((char*)(arg0) + 0x8), 1);
        sub_ac4cb8(call_0_2, 1);
        call_0_2->vfunc_22(1);
        sub_ac5370(call_0_2, 1);
        return call_0_2;
        // 0x115b4f8..0x115b554: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x115b554 (92 bytes, 23 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115b554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_116e330(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, *(int32_t*)((char*)(arg0) + 0x8), 1);
        sub_ac4cb8(call_0_2, 1);
        call_0_2->vfunc_22(1);
        sub_ac5370(call_0_2, 1);
        return call_0_2;
        // 0x115b554..0x115b5b0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x115b5b0 (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115b5b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1230edc(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, *(int32_t*)((char*)(arg0) + 0x8), 1);
        sub_ac4cb8(call_0_2, 1);
        sub_12325f8(call_0_2, 1);
        sub_ac5370(call_0_2, 1);
        return call_0_2;
        // 0x115b5b0..0x115b604: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x115b604 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115b604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258c3e8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_115b61c: // loop header
            return g_data_0x258c3d8;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x258c3e8);
        if (((int32_t)(call_2_1)) == 0) goto loc_115b61c;
        *(int64_t*)(g_data_0x258c3d8) = &vtable_StandaloneEffectFactory;
        *(int32_t*)((char*)(g_data_0x258c3d8) + 0x8) = 75;
        __cxa_guard_release@plt(g_data_0x258c3e8);
        goto loc_115b61c;
        // 0x115b604..0x115b66c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x116e330 (104 bytes, 26 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116e330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c9e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c9e0) = call_1_1;
            auto call_1_2 = sub_c61618();
            call_1_1->vfunc_8("Effect_SeedPacket", call_1_2, g_data_0x116e400);
            sub_116e458();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c9e0));
        }
        return x0;
        // 0x116e330..0x116e398: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x116e7ac (88 bytes, 22 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116e7ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        x0 = (int64_t)((arg0 + 208));
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        *(int32_t*)((char*)(arg0) + 0xe8) = ((int32_t)x20);
        return arg0->vfunc_23();
        // 0x116e7ac..0x116e804: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c436c (120 bytes, 30 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c436c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageTickets";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c436c..0x12c43e4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c445c (120 bytes, 30 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c445c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageMints";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c445c..0x12c44d4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c585c (304 bytes, 76 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c585c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x0);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12c5968;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_12c5900;
                goto loc_12c5910;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_12c5900:
            memcpy@plt(x23, x22, x21);
            loc_12c5910:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_12c4570(sp, ((int32_t)x19));
        auto call_9_2 = sub_ce4624(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_9_2);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_12c5968:
        throw_length_error_0x5ac64c(sp);
        // 0x12c585c..0x12c598c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12c598c (128 bytes, 32 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c598c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageCoinsPrize";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c598c..0x12c5a0c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c5a0c (116 bytes, 29 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageSeasonCrowns";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c5a0c..0x12c5a80: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1346958 (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1346958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_aa0e44((arg0 + 8), *(int64_t*)((char*)(arg0) + 0x10), *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
        return sub_ce4240(arg1);
        // 0x1346958..0x1346988: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (3 slots of 0x237ad28) ---
    //   [0] 0x5ebbd0  own implementation (rendered above); introduced by PinataRewardDrawer; deleting destructor (calls operator delete)
    //   [1] 0x5ebd80  own implementation (rendered above); introduced by PinataRewardDrawer; deleting destructor (calls operator delete)
    //   [2] 0x5ebda4  own implementation (rendered above); introduced by PinataRewardDrawer; deleting destructor (calls operator delete)
};
