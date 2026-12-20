// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EpicQuest | VTable: 0x2385c10 (44 virtual slots) | type_info 0x2385d70
// C++ name: EpicQuest
// Inheritance (RTTI primary bases): EpicQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EpicQuest : public Quest {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int32_t i32_48; // +0x48
    uint8_t u8_78; // +0x78
    uint8_t u8_88; // +0x88
    int64_t ptr_98; // +0x98

    // vtable[0] @ 0x68cec4 (104 bytes, 26 instructions)
    // strings: ["EpicQuest"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca88));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ca88) = call_1_1;
            auto call_1_2 = sub_1314120();
            call_1_1->vfunc_8("EpicQuest", call_1_2, g_data_0x68cf2c);
            sub_68cf6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca88));
        }
        return x0;
        // 0x68cec4..0x68cf2c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x68d030 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x68d030..0x68d038: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6901a0 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EpicQuest;
        EpicQuest_vfunc_20_0x68d51c(this);
        if (((this->u8_88) & 1) != 0) {
            operator_delete@plt(this->ptr_98);
        }
        RtWeakPtr_Reset_0x14d9154((this + 128));
        return Quest_vfunc_2_0x13148c0(this);
        // 0x6901a0..0x690210: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x68d4f8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EpicQuest_vfunc_2_0x6901a0(this);
        return operator_delete@plt(this);
        // 0x68d4f8..0x68d51c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x68df64 (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc((this + 128));
        x20 = (int64_t)(this);
        x21 = (int64_t)((this + 128));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_1314adc(x20, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_6c0748(x20, /* sret_x8= */ sret_x8);
        auto call_10_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_10_3);
        goto loc_68e078;
        // 0x68df64..0x68e0e0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[9] @ 0x68dcdc (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 128), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_68dd50;
            }
        }
        x20 = 0;
        loc_68dd50:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = x20->vfunc_9(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0x68dcdc..0x68ddac: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[12] @ 0x68d5e8 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_68d620(this);
        auto v0_2 = (((int32_t)((((int32_t)(call_0_1)) != 0))) & ((int32_t)((((int32_t)(call_0_1)) != ((int32_t)(this->i32_48))))));
        return v0_2;
        // 0x68d5e8..0x68d620: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x68d840 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_68d620(this);
        this->i32_48 = ((int32_t)(call_0_1));
        return call_0_1;
        // 0x68d840..0x68d864: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x690044 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 2;
        // 0x690044..0x69004c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x68d864 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp, arg2);
        Quest_vfunc_16_0x13151c8(this, arg1, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_4 = sub_68d8f4(this);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x68d864..0x68d8f4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x68dc10 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 128), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_68dc80;
            }
        }
        x19 = 0;
        loc_68dc80:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = x19->vfunc_17();
        x0 = (int64_t)(vcall_4_2);
        return (((int32_t)x0) & 1);
        // 0x68dc10..0x68dcdc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[18] @ 0x68e284 (400 bytes, 100 instructions)
    // strings: ["EpicQuest"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        if (((arg1) & 1) == 0) {
            auto call_1_1 = sub_8bf6fc();
            auto vcall_1_2 = this->vfunc_7() /* Quest::vfunc_7 */;
            std::string sso_0 = "EpicQuest";
            auto call_1_3 = sub_68e414(this);
            vcall_1_2->vfunc_6(call_1_1, 10, sp, call_1_3);
        }
        this->i32_8 = 3;
        this->vfunc_20() /* EpicQuest::vfunc_20 */;
        auto vcall_3_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x1313ecc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_3_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_3_2) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(this);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        this->u8_78 = 1;
        sub_1315930(this);
        auto call_8_2 = sub_d6f850();
        *(uint8_t*)((char*)(call_8_2) + 0xa0) = 1;
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0x68e284..0x68e414: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[20] @ 0x68d51c (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((this + 128));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this + 128));
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_d6f850();
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
            sub_d72bb8(call_1_1, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14d90e4(&local_10, 0);
            sub_14d91c8(x19, &local_10);
            auto call_1_8 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_1_8);
        }
        return x0;
        // 0x68d51c..0x68d5e8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[22] @ 0x69004c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5d8abc((this + 128));
        // 0x69004c..0x690054: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x68e510 (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_13155d0(this);
        auto call_0_2 = sub_5d8abc((this + 128));
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)((this + 128));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_13155d0(x19);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x68e510..0x68e5e4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[28] @ 0x68db28 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc((this + 128));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 128));
        if (((x0) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, x21, /* sret_x8= */ sp);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_68dbb0;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_68dbb0;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_3_1);
            goto loc_68dbb4;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_68dbd0:
        return x0;
        loc_68dbb0:
        x20 = 0;
        loc_68dbb4:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_6_2 = x20->vfunc_28(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(vcall_6_2);
        goto loc_68dbd0;
        // 0x68db28..0x68dc10: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[29] @ 0x68ddac (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((this + 128));
        x20 = (int64_t)((this + 128));
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto vcall_6_2 = x19->vfunc_29();
        x0 = (int64_t)(vcall_6_2);
        goto loc_68de48;
        // 0x68ddac..0x68de88: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[33] @ 0x68de88 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((this + 128));
        x20 = (int64_t)((this + 128));
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto vcall_6_2 = x19->vfunc_33();
        x0 = (int64_t)(vcall_6_2);
        goto loc_68df24;
        // 0x68de88..0x68df64: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[34] @ 0x690054 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x690054..0x69005c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x69005c (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        this->vfunc_28(/* sret_x8= */ sp) /* EpicQuest::vfunc_28 */;
        x8 = (int64_t)(local_0);
        if (((x8) & 1) == 0) {
            x19 = (int64_t)(((uint64_t)(((int32_t)x8)) > (uint64_t)(1)));
        } else {
            operator_delete@plt(local_10);
            x19 = (int64_t)((local_8 != 0));
        }
        return ((int32_t)x19);
        // 0x69005c..0x6900d4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x68f2c4 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc((this + 128));
        x21 = (int64_t)((this + 128));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
        auto vcall_6_2 = x20->vfunc_36(arg1);
        x0 = (int64_t)(vcall_6_2);
        goto loc_68f368;
        // 0x68f2c4..0x68f3ac: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[37] @ 0x68f3ac (528 bytes, 132 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_68e7a8();
        sub_603560(&local_8, (call_0_1 + 416));
        auto call_0_3 = sub_d6f850();
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_3);
        if (x19 != x24) {
            do {
                sub_d6f0c8(x21, x19, /* sret_x8= */ sp);
                auto call_1_2 = sub_5d8abc(sp);
                if (((call_1_2) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(sp);
                    auto vcall_6_2 = x22->vfunc_14(arg1);
                    if (((vcall_6_2) & 1) != 0) goto loc_68f4b4;
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                x19 = (int64_t)((x19 + 24));
            } while (x24 != x19);
            x20 = 0;
            if (x19 != 0) goto loc_68f4c8;
            goto loc_68f508;
        }
        x20 = 0;
        if (x19 == 0) {
        } else {
            loc_68f4c8:
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_68f500;
            }
            x0 = (int64_t)(x19);
            loc_68f500:
            operator_delete@plt(x0);
        }
        loc_68f508:
        return ((int32_t)x20);
        loc_68f4b4:
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = 1;
        if (x19 == 0) goto loc_68f508;
        goto loc_68f4c8;
        // 0x68f3ac..0x68f5bc: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 39 basic blocks (3 unwind)
    }

    // vtable[38] @ 0x6900d4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 8;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x63697045;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
        return;
        // 0x6900d4..0x6900f8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x68e6e0 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        auto call_0_1 = sub_68e7a8(this);
        auto v0_2 = (((((int32_t)(*(uint8_t*)((this + 0x88)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this + 0x88))) >> 1) : *(int64_t*)((char*)((this + 0x88)) + 0x8));
        auto v0_3 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(call_0_1) + 0x1a8) - 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(call_0_1) + 0x1a8) - 0x18))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(call_0_1) + 0x1a8)) - 0x10));
        x2 = (int64_t)(v0_2);
        x8 = (int64_t)((this + 0x88));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((this + 0x88))) >> 1));
        x10 = (int64_t)(*(uint8_t*)((this + 0x88)));
        x11 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x1a8) - 0x18));
        x12 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1a8));
        x13 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(call_0_1) + 0x1a8) - 0x18)));
        if (x2 == v0_3) {
            x1 = (int64_t)((((((int32_t)x13) & 1) != 0) ? *(int64_t*)((char*)(x12) - 0x8) : (x11 + 1)));
            if ((((int32_t)x10) & 1) != 0) goto loc_68e784;
            if (x2 == 0) goto loc_68e798;
            x8 = (int64_t)((x8 + 1));
            x9 = (int64_t)((-x9));
            loc_68e758: // loop header
            if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
                if (x9 != 0) goto loc_68e758;
                goto loc_68e798;
            }
        }
        x0 = 0;
        loc_68e79c:
        return x0;
        loc_68e784:
        if (x2 != 0) {
            auto call_9_1 = memcmp@plt();
            x0 = (int64_t)((((int32_t)(call_9_1)) == 0));
        } else {
            loc_68e798:
            x0 = 1;
        }
        goto loc_68e79c;
        // 0x68e6e0..0x68e7a8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x68e8b0 (156 bytes, 39 instructions)
    // strings: ["$2g"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Quest_const);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x68e94c);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x1313ed4, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x68e8b0..0x68e94c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x68ea3c (692 bytes, 173 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x21 = (int64_t)RtWeakPtr_Resolve((this + 128));
        auto call_4_2 = sub_68e414(x21);
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x0 = (int64_t)(call_4_2);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x0);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_68eca4;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_68eb54;
                goto loc_68eb64;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_10_1);
            loc_68eb54:
            memcpy@plt(x23, x22, x21);
            loc_68eb64:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x0 = (int64_t)((this + 136));
        x8 = (int64_t)(&local_10);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_10) & 1) == 0) ? (x8 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        this->u8_78 = 1;
        if (arg1 != 0) {
            auto call_18_1 = sub_68d620(this);
            auto vcall_18_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xd79708);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            x22 = (int64_t)(((int32_t)(call_18_1)));
            x23 = (int64_t)(*(int64_t*)(vcall_18_2));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_18_2) + 0x8));
            if (x23 != x24) {
                do {
                    x23->vfunc_5(this, arg1, ((int32_t)x22));
                    x23 = (int64_t)((x23 + 48));
                } while (x24 != x23);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
        }
        this->vfunc_20() /* EpicQuest::vfunc_20 */;
        sub_13156d0(this);
        auto vcall_23_3 = this->vfunc_41() /* EpicQuest::vfunc_41 */;
        x0 = (int64_t)(vcall_23_3);
        if (((x0) & 1) == 0) {
            auto call_24_1 = sub_68d8f4(this);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        loc_68eca4:
        throw_length_error_0x5ac64c(&local_10);
        // 0x68ea3c..0x68ecf0: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x68cf6c (196 bytes, 49 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68cf6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EpicQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x68d038, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x68cf6c..0x68d030: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x68d620 (544 bytes, 136 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68d620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x88)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x88))) >> 1) : *(int64_t*)((char*)((arg0 + 0x88)) + 0x8));
        x19 = (int64_t)((arg0 + 0x88));
        if (v0_1 != 0) {
            auto call_1_1 = sub_68e7a8(arg0);
            x26 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x1a0));
            x27 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x1a8));
            if (x26 == x27) goto loc_68d7ec;
            x19 = 1;
            x25 = (int64_t)((&local_10 | 1));
            x28 = (int64_t)((arg0 + 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_68d834;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x25);
                        if (x21 != 0) goto loc_68d704;
                        goto loc_68d714;
                    }
                    auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_9_1);
                    loc_68d704:
                    memcpy@plt(x23, x22, x21);
                    loc_68d714:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x88)) >> 1) : *(int64_t*)((char*)(arg0) + 0x90));
                x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                x8 = (int64_t)(local_10);
                x9 = (int64_t)(((uint64_t)(local_10) >> 1));
                x10 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x88));
                if (x2 == v12_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg0) + 0x98)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_68d7bc;
                    if (x2 == 0) goto loc_68d7fc;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x25);
                    loc_68d770: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_68d770;
                        x21 = 0;
                        if ((((int32_t)x8) & 1) == 0) goto loc_68d7b4;
                        loc_68d798: // loop header
                        operator_delete@plt(local_20);
                        if ((((int32_t)x21) & 1) != 0) goto loc_68d7d4;
                        goto loc_68d7fc;
                    }
                }
                x19 = (int64_t)((((int32_t)x19) + 1));
                x21 = 1;
                if ((((int32_t)x8) & 1) != 0) goto loc_68d798;
                loc_68d7b4:
                if (((int32_t)x21) == 0) {
                    goto loc_68d7fc;
                }
                loc_68d7d4:
                x26 = (int64_t)((x26 + 24));
            } while (x26 != x27);
            goto loc_68d7fc;
        }
        x19 = 0;
        loc_68d7fc:
        return ((int32_t)x19);
        loc_68d7bc:
        if (x2 != 0) {
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) != 0) {
                operator_delete@plt(x21);
                x19 = (int64_t)((((int32_t)x19) + 1));
                goto loc_68d7d4;
            }
        }
        operator_delete@plt(x21);
        goto loc_68d7fc;
        loc_68d7ec:
        x19 = 1;
        goto loc_68d7fc;
        loc_68d834:
        throw_length_error_0x5ac64c(&local_10);
        // 0x68d620..0x68d840: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x68d8f4 (564 bytes, 141 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68d8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_d6f850(arg0);
        sub_68ecf0(arg0, /* sret_x8= */ &local_8);
        sub_d6f0c8(call_0_1, &local_8, /* sret_x8= */ &local_20);
        x20 = (int64_t)(call_0_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        sub_d72d24(x20, sp, /* sret_x8= */ &local_8);
        sub_14d91c8((arg0 + 128), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)(call_2_7);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 128));
        auto call_6_2 = sub_68d620(arg0);
        auto vcall_6_3 = x20->vfunc_3(0xd79704);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(vcall_6_3));
        x23 = (int64_t)(((int32_t)(call_6_2)));
        x25 = (int64_t)(*(int64_t*)((char*)(vcall_6_3) + 0x8));
        if (x22 != x25) {
            x23 = (int64_t)((((int32_t)x23) + 1));
            do {
                x22->vfunc_5(arg0, x21, ((int32_t)x23));
                x22 = (int64_t)((x22 + 48));
            } while (x25 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x68d8f4..0x68db28: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // helper @ 0x68e0e0 (420 bytes, 105 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68e0e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x88)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x88))) >> 1) : *(int64_t*)((char*)((arg0 + 0x88)) + 0x8));
        x20 = (int64_t)((arg0 + 0x88));
        if (v0_1 != 0) {
            auto call_1_1 = sub_d6f850();
            sub_d6f0c8(call_1_1, arg0, /* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_6c0748(x20, /* sret_x8= */ sret_x8);
            goto loc_68e20c;
        }
        sub_1314adc(/* sret_x8= */ sp);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_6c07d8(x20, /* sret_x8= */ sret_x8);
        loc_68e20c:
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x68e0e0..0x68e284: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // helper @ 0x68e414 (252 bytes, 63 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68e414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1315400(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            sub_1314adc(arg0, /* sret_x8= */ &local_8);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)((x19 + 192));
        goto loc_68e4b8;
        // 0x68e414..0x68e510: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x68e7a8 (264 bytes, 66 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68e7a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_5_1 = sub_6c6fc4();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x68e7a8..0x68e8b0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x68ecf0 (840 bytes, 210 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68ecf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_68e7a8(arg0);
        auto call_0_2 = sub_603560(sp, (call_0_1 + 416));
        auto v0_3 = (((((int32_t)(*(uint8_t*)((arg0 + 0x88)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x88))) >> 1) : *(int64_t*)((char*)((arg0 + 0x88)) + 0x8));
        auto v0_4 = (((((int32_t)(*(uint8_t*)((x22 - 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 - 0x18))) >> 1) : *(int64_t*)((char*)(x22) - 0x10));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x88))) >> 1));
        x9 = (int64_t)((x22 - 0x18));
        x10 = (int64_t)(*(uint8_t*)((x22 - 0x18)));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(v0_3);
        x21 = (int64_t)(arg0);
        x25 = (int64_t)((arg0 + 0x88));
        x26 = (int64_t)(*(uint8_t*)((arg0 + 0x88)));
        if (x20 == v0_4) {
            x0 = (int64_t)((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x98) : (arg0 + 1)));
            x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x22) - 0x8) : (x9 + 1)));
            if ((((int32_t)x26) & 1) == 0) {
                if (x20 == 0) goto loc_68eec0;
                x8 = (int64_t)((-x8));
                x9 = (int64_t)((arg0 + 1));
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_68edc8;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != 0);
                goto loc_68eec0;
            }
            if (x20 == 0) goto loc_68eec0;
            auto call_8_1 = memcmp@plt(x0, x1, x20);
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_68eec0;
        }
        loc_68edc8:
        if (x22 != x24) {
            x21 = (int64_t)((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x98) : (arg0 + 1)));
            x25 = (int64_t)(x24);
            do {
                auto v11_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x25));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x25)) >> 1));
                if (v11_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_68ee68;
                        x8 = (int64_t)((x25 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_68ee58;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_68ee68;
                    }
                    if (x20 == 0) goto loc_68ee68;
                    auto call_19_1 = memcmp@plt(x0, x21, x20);
                    x0 = (int64_t)(call_19_1);
                    if (((int32_t)(x0)) == 0) goto loc_68ee68;
                }
                loc_68ee58:
                x25 = (int64_t)((x25 + 24));
            } while (x25 != x22);
        }
        loc_68ee94:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
            d0 = (double)(*(__int128*)(x24));
            loc_68eeb0:
            *(__int128*)(sret_x8) = d0;
            if (sret_x8 != 0) goto loc_68ef64;
            goto loc_68efa4;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(23)) {
                auto call_33_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                x0 = (int64_t)(call_33_1);
                x22 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
            } else {
                loc_68ef18:
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_68ef48;
                goto loc_68ef58;
            }
            loc_68ef38:
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = x0;
            *(int64_t*)(sret_x8) = (x22 | 1);
            x19 = (int64_t)(x0);
            loc_68ef48:
            auto call_40_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_40_1);
            loc_68ef58:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (x19 != 0) {
                loc_68ef64:
                x8 = (int64_t)(local_8);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_0);
                    goto loc_68ef9c;
                }
                x0 = (int64_t)(x19);
                loc_68ef9c:
                auto call_49_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_49_1);
            }
            loc_68efa4:
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_68ee68:
        if (x22 != x25) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x8 = (int64_t)((x25 + 0x18));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_68ef00;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            d0 = (double)(*(__int128*)(x8));
            goto loc_68eeb0;
        }
        goto loc_68ee94;
        loc_68eec0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (sret_x8 == 0) {
            goto loc_68efa4;
        }
        goto loc_68ef64;
        loc_68ef00:
        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x28));
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_68ef28;
            goto loc_68ef18;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_68ef28:
        auto call_38_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        x0 = (int64_t)(call_38_1);
        x22 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
        goto loc_68ef38;
        // 0x68ecf0..0x68f038: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 64 basic blocks (1 unwind)
    }

    // helper @ 0x6c0748 (136 bytes, 34 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c0748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cfd1c((arg0 + 216), /* sret_x8= */ sp);
        auto call_0_2 = sub_14a2e4c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6c0748..0x6c07d0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6c07d8 (136 bytes, 34 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c07d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cfd1c((arg0 + 240), /* sret_x8= */ sp);
        auto call_0_2 = sub_14a2e4c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6c07d8..0x6c0860: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6c6fc4 (176 bytes, 44 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c6fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d660));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d660) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x5d0) = call_2_1;
                auto call_2_2 = sub_1639f80();
                call_2_1->vfunc_8("QuestData", call_2_2, g_data_0x6bd6fc);
                sub_6bd704();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d0));
            }
            ((auto(*)(...))(x22))(x19, "EpicQuestData", x2, g_data_0x6c7078);
            sub_6c7160();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d660));
        }
        return x0;
        // 0x6c6fc4..0x6c7074: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6c7160 (200 bytes, 50 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c7160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EpicQuestData";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x6c7230, 440, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6c7160..0x6c7228: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9535b4 (724 bytes, 181 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9535b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        local_18 = 0;
        local_28 = 0;
        auto call_0_1 = sub_d6e584();
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x20));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        if (x19 != x25) {
            x8 = 1;
            x20 = (int64_t)("%s");
            x21 = (int64_t)("Unknown null");
            x22 = (int64_t)(", ");
            x26 = (int64_t)((sp | 1));
            do {
                if ((((int32_t)x8) & 1) == 0) {
                    sub_60fb50(&local_18, x22, 2);
                }
                auto call_4_1 = sub_5d8abc(x19);
                if (((call_4_1) & 1) != 0) {
                    auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, x19, /* sret_x8= */ sp);
                    auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x23 = (int64_t)(call_5_1);
                    if (((call_5_3) & 1) != 0) goto loc_953698;
                    auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_2);
                    if (x0 == 0) goto loc_953698;
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x23 = (int64_t)(call_7_1);
                    goto loc_95369c;
                }
                sub_60fb50(&local_18, x21, 12);
                loc_953758:
                x8 = 0;
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_17_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_17_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_17_1) + 0x9) = *(__int128*)((char*)("Current Active Quest List") + 0x9);
        *(__int128*)(call_17_1) = *(__int128*)("Current Active Quest List");
        *(uint8_t*)((char*)(call_17_1) + 0x19) = 0;
        auto call_17_2 = sub_1687918(sp, &local_18);
        x0 = (int64_t)(call_17_2);
        if (((local_0) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_18_1);
        }
        if (((local_18) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        loc_953698:
        x23 = 0;
        loc_95369c:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_68e414(x23);
        x23 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_14_2 = sub_68e414(x23);
        auto v14_3 = (((((int32_t)(*(uint8_t*)(call_14_2))) & 1) != 0) ? *(int64_t*)((char*)(call_14_2) + 0x10) : (call_14_2 + 1));
        sub_14d5764(x20, v14_3, /* sret_x8= */ sp);
        sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? x26 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        goto loc_953758;
        // 0x9535b4..0x953888: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (6 unwind)
    }

    // helper @ 0xd711f4 (744 bytes, 186 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d711f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x20) + 0x28) != *(int64_t*)((char*)(x20) + 0x20)) {
            loc_d7122c: // loop header
            auto call_1_1 = sub_5ab660(x21, arg1);
            if (((call_1_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_d7122c;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        }
        if (x24 != x21) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x24 != x21) {
                loc_d71260: // loop header
                auto call_6_1 = sub_5ab660(x21, arg1);
                if (((call_6_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x24 != x21) goto loc_d71260;
                }
                if (x24 != x21) {
                    x22 = (int64_t)((x21 + 8));
                    if (x22 != x24) {
                        do {
                            auto call_10_1 = sub_5ab660(x22, arg1);
                            if (((call_10_1) & 1) == 0) {
                                sub_14d91c8(x21, x22);
                                x21 = (int64_t)((x21 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x24 != x22);
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x21 != x22) {
                x8 = (int64_t)((x22 - x21));
                if ((x21 + x8) != x22) {
                    x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                    x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x21, (x21 + x24));
                        x21 = (int64_t)((x21 + 8));
                    } while (x22 != x21);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                }
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x28) = x21;
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x24 != x21) {
            loc_d7132c: // loop header
            auto call_22_1 = sub_5ab660(x21, arg1);
            if (((call_22_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_d7132c;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        if (x24 != x21) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x21) {
                loc_d71360: // loop header
                auto call_27_1 = sub_5ab660(x21, arg1);
                if (((call_27_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x24 != x21) goto loc_d71360;
                }
                if (x24 != x21) {
                    x22 = (int64_t)((x21 + 8));
                    if (x22 != x24) {
                        do {
                            auto call_31_1 = sub_5ab660(x22, arg1);
                            if (((call_31_1) & 1) == 0) {
                                sub_14d91c8(x21, x22);
                                x21 = (int64_t)((x21 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x24 != x22);
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x21 != x22) {
                x8 = (int64_t)((x22 - x21));
                if ((x21 + x8) != x22) {
                    x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                    x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x21, (x21 + x24));
                        x21 = (int64_t)((x21 + 8));
                    } while (x22 != x21);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x10) = x21;
            }
        }
        sub_9535b4(*(int64_t*)(0x2593760));
        auto call_42_2 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_42_2);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_47_2 = sub_1315930(x19);
            x0 = (int64_t)(call_47_2);
        }
        return x0;
        // 0xd711f4..0xd714dc: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0xd71c68 (1108 bytes, 277 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d71c68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x20 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x21 != x27) {
                x22 = (int64_t)(g_data_0xd780ec);
                x24 = 0;
                x25 = 0x2513070;
                do {
                    if (((int32_t)x19) != 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve(x21);
                        auto call_10_2 = sub_d72814(x23);
                        if (((int32_t)(call_10_2)) != ((int32_t)x19)) goto loc_d72014;
                    }
                    x23 = (int64_t)RtWeakPtr_Resolve(x21);
                    if (((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) == 2) {
                        x23 = (int64_t)RtWeakPtr_Resolve(x21);
                        auto call_20_2 = sub_68e414(x23);
                        auto call_20_3 = sub_124ca58(x20, call_20_2);
                        if (((call_20_3) & 1) == 0) {
                            x24 = (int64_t)(call_21_1);
                            x23 = (int64_t)RtWeakPtr_Resolve(x21);
                            auto vcall_25_2 = x23->vfunc_3(x22);
                            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x50))) + 1)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x50))) + 1));
                            int64_t prev_x22_25 = x22;
                            x22 = (int64_t)(*(int64_t*)((char*)(vcall_25_2) + 0x8));
                            x25 = (int64_t)(*(int64_t*)(vcall_25_2));
                            x28 = (int64_t)(prev_x22_25);
                            if (x25 != x28) {
                                do {
                                    x25->vfunc_5(x24);
                                    x25 = (int64_t)((x25 + 48));
                                } while (x22 != x25);
                                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                            }
                            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                            if ((((int32_t)x8) - 1) == 0) {
                                sub_96c98c(x23);
                            }
                            x23 = (int64_t)RtWeakPtr_Resolve(x21);
                            sub_68e414(x23);
                            x24 = (int64_t)(call_34_3);
                            x23 = (int64_t)RtWeakPtr_Resolve(x21);
                            x25 = (int64_t)(call_38_2);
                            x24 = (int64_t)RtWeakPtr_Resolve(x21);
                            sub_124cb68(x20, x23, ((int32_t)x24), *(int64_t*)((char*)(x25) + 0x50));
                            x22 = (int64_t)(x28);
                            x24 = 1;
                            x25 = 0x2513070;
                        }
                    }
                    loc_d72014:
                    x21 = (int64_t)((x21 + 8));
                } while (x21 != x27);
                goto loc_d72028;
            }
            x24 = 0;
            loc_d72028:
            x0 = (int64_t)((((int32_t)x24) & 1));
        }
        return x0;
        // 0xd71c68..0xd720bc: 277 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 63 basic blocks (12 unwind)
    }

    // helper @ 0xd72bb8 (196 bytes, 49 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72bb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)(&g_data_0x2584cf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x19 = (int64_t)(call_1_1);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_d711f4(x19, sp);
        auto call_2_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0xd72bb8..0xd72c7c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xd72d24 (212 bytes, 53 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)(&g_data_0x2584cf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x21 = (int64_t)(call_1_1);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_d72df8(x21, sp, /* sret_x8= */ sret_x8);
        auto call_2_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0xd72d24..0xd72df8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xd72df8 (720 bytes, 180 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_2_1);
                goto loc_d72e78;
            }
        }
        x22 = 0;
        loc_d72e78:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_4_2 = x22->vfunc_7();
        auto vcall_4_3 = vcall_4_2->vfunc_3();
        x22 = (int64_t)(vcall_4_3);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x23 == 0) {
            auto call_5_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x25) + 0xd8) = call_5_1;
            *(int32_t*)((char*)(call_5_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
            *(int64_t*)(call_5_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_5_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_5_1 + 0x80)) = 0;
            memset@plt((call_5_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_5_1) + 0x78) = (call_5_1 + 0x80);
            *(int64_t*)((call_5_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_5_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x90) = (call_5_1 + 0x98);
            *(int32_t*)((char*)(call_5_1) + 0xa8) = 141;
            x23 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_11beda0(x23, 35);
        sub_14edb24(call_6_1, x22, 0, 1, 0, /* sret_x8= */ &local_8);
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x80));
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_14d90fc(sp, &local_8);
        ((auto(*)(...))(x25))(x22, (x21 + 192), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x30))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 8);
        } else {
            sub_d7b6b8((arg0 + 32), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_9535b4(*(int64_t*)(0x2593760));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        auto call_13_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_13_5);
        return x0;
        // 0xd72df8..0xd730c8: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0xd73e2c (116 bytes, 29 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d73e2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)(&g_data_0x2584cf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_d71c68(x20, 0);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0xa0) = 1;
        }
        return x0;
        // 0xd73e2c..0xd73ea0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x111b374 (148 bytes, 37 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x9 = 0;
        float s0 = 0.0f;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x64))) != 0) {
            return time@plt(0);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x50), 0.0f); // 0x111b3a0
        s0 = (float)(*(float*)((char*)(arg0) + 0x50));
        if (s0 != 0.0f) {
            auto v3_1 = ((*(int64_t*)((char*)(arg0) + 0x58) == 0) ? (*(int64_t*)((char*)(arg0) + 0x48) + ((int64_t)(*(float*)((char*)(arg0) + 0x60)))) : *(int64_t*)((char*)(arg0) + 0x58));
            x9 = (int64_t)(((int64_t)roundf((*(float*)((char*)(arg0) + 0x18) - s0)))); // 0x111b3cc
            x0 = (int64_t)((v3_1 + x9));
        } else {
            auto call_4_1 = time@plt(0);
            auto call_4_2 = sub_1457edc();
            x0 = (int64_t)(((int64_t)((*(float*)((char*)(arg0) + 0x60) + ((float)((int64_t)((call_4_2 + call_4_1))))))));
        }
        return x0;
        // 0x111b374..0x111b408: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1315400 (376 bytes, 94 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1315400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 104));
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)((arg0 + 112));
        } else {
            auto call_2_1 = sub_d6f850();
            sub_d730c8(call_2_1, (arg0 + 16), /* sret_x8= */ &local_8);
            x20 = (int64_t)(call_2_3);
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 112));
            sub_14d91c8((x20 + 104), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_11_2 = sub_5d8abc((x19 + 104));
        x0 = (int64_t)(call_11_2);
        return (((int32_t)x0) & 1);
        // 0x1315400..0x1315578: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13155d0 (256 bytes, 64 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13155d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 2;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b374(x20);
        *(int64_t*)((char*)(arg0) + 0x50) = call_2_1;
        *(uint8_t*)((char*)(arg0) + 0x78) = 1;
        sub_96cad4(*(int64_t*)(0x2513070), arg0);
        auto vcall_2_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1313ed4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_2_3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_2_3));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_2_3) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_3_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_3_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x20);
        // 0x13155d0..0x13156d0: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x13156d0 (68 bytes, 17 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13156d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = arg0->vfunc_41();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            sub_13155d0(arg0);
            sub_d6f850();
            return sub_d73e2c();
        }
        return x0;
        // 0x13156d0..0x1315714: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1315930 (304 bytes, 76 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1315930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 112));
        sub_14d90e4(&local_10, 0);
        sub_14d91c8((arg0 + 112), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_6 = RtObjectIdMgr_GetInstance_0x14ead90();
        sub_14d90fc(sp, &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_6, sp, /* sret_x8= */ &local_10);
        auto call_0_9 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_6);
        if (((call_0_9) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                sub_14ec7dc(x0, &local_10);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_3_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_3_3);
        return x0;
        // 0x1315930..0x1315a60: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (5 unwind)
    }

    // helper @ 0x1457edc (32 bytes, 8 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
        }
        return x0;
        // 0x1457edc..0x1457efc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1688880 (464 bytes, 116 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1688880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0;
        if (*(int64_t*)(arg0) == 0) {
            __android_log_print@plt(6, "EZJNI", "Calling uninitialized static method!");
        }
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x24 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x24));
            if (x0 == 0) goto loc_16889fc;
        }
        auto vcall_4_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x22 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x22)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x22));
            if (((int32_t)x22) != -2) goto loc_16889fc;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x22 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((int32_t)(x22)) != 0) goto loc_16889fc;
        }
        sub_14b7278(x22, arg1, *(int64_t*)(arg0), arg2);
        auto vcall_7_2 = x22->vfunc_228();
        x0 = (int64_t)(vcall_7_2);
        if ((((int32_t)(x0)) & 255) != 0) {
            x22->vfunc_16();
            auto vcall_8_2 = x22->vfunc_17();
            x0 = (int64_t)(vcall_8_2);
        }
        return x0;
        loc_16889fc:
        abort@plt();
        // 0x1688880..0x1688a50: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (44 slots of 0x2385c10) ---
    //   [0] 0x68cec4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x68d030  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6901a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x68d4f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x68df64  own implementation (rendered above); introduced by Quest
    //   [9] 0x68dcdc  own implementation (rendered above); introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x68d5e8  own implementation (rendered above); introduced by Quest
    //   [13] 0x68d840  own implementation (rendered above); introduced by Quest
    //   [14] 0x690044  own implementation (rendered above); introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x68d864  own implementation (rendered above); introduced by Quest
    //   [17] 0x68dc10  own implementation (rendered above); introduced by Quest
    //   [18] 0x68e284  own implementation (rendered above); introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x68d51c  own implementation (rendered above); introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x69004c  own implementation (rendered above); introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x68e510  own implementation (rendered above); introduced by Quest
    //   [27] 0x5d601c  inherited, implemented by Quest; introduced by Quest
    //   [28] 0x68db28  own implementation (rendered above); introduced by Quest
    //   [29] 0x68ddac  own implementation (rendered above); introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x5d6074  inherited, implemented by Quest; introduced by Quest
    //   [33] 0x68de88  own implementation (rendered above); introduced by Quest
    //   [34] 0x690054  own implementation (rendered above); introduced by Quest
    //   [35] 0x69005c  own implementation (rendered above); introduced by Quest
    //   [36] 0x68f2c4  own implementation (rendered above); introduced by Quest
    //   [37] 0x68f3ac  own implementation (rendered above); introduced by Quest
    //   [38] 0x6900d4  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x68e6e0  own implementation (rendered above); introduced by Quest
    //   [42] 0x68e8b0  own implementation (rendered above); introduced by Quest
    //   [43] 0x68ea3c  own implementation (rendered above); introduced by EpicQuest
};
