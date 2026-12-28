// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantCursor | VTable: 0x2491a60 (15 virtual slots) | type_info 0x2491ae0 | sizeof: 0x58 (88 bytes)
// C++ name: PlantCursor
// Inheritance (RTTI primary bases): PlantCursor -> PacketCursor -> BaseCursor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantCursor : public PacketCursor {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int32_t i32_c; // +0xc
    uint8_t u8_48; // +0x48
    uint8_t u8_49; // +0x49
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50

    // vtable[0] @ 0x10c5ec4 (100 bytes, 25 instructions)
    // strings: ["PlantCursor"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a538));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a538) = call_1_1;
            auto call_1_2 = PacketCursor_getRtClass_0xcb7b88();
            call_1_1->vfunc_8("PlantCursor", call_1_2, &PlantCursor_construct_0x10c5f28);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a538));
        }
        return x0;
        // 0x10c5ec4..0x10c5f28: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10c5fd4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10c5fd4..0x10c5fdc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10c7364 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantCursor;
        RtWeakPtr_Reset_0x14d9154((this + 0x40));
        this->vtable = &vtable_PacketCursor;
        RtWeakPtr_Reset_0x14d9154((this + 0x38));
        return BaseCursor_vfunc_2_0x760bcc(this);
        // 0x10c7364..0x10c73b0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10c73b0 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantCursor;
        RtWeakPtr_Reset_0x14d9154((this + 0x40));
        this->vtable = &vtable_PacketCursor;
        RtWeakPtr_Reset_0x14d9154((this + 0x38));
        BaseCursor_vfunc_2_0x760bcc(this);
        return operator_delete@plt(this);
        // 0x10c73b0..0x10c7404: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x10c7134 (544 bytes, 136 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 64), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)((this + 64));
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_10c71b0;
            }
        }
        x20 = 0;
        loc_10c71b0:
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 104));
        auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, x19, /* sret_x8= */ sp);
        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x20_8 = x20;
        x20 = (int64_t)(call_8_2);
        s8 = (float)(*(float*)((char*)(prev_x20_8) + 0xd8));
        s9 = (float)(*(float*)((char*)(prev_x20_8) + 0xdc));
        if (((call_8_4) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_10_1);
                goto loc_10c7260;
            }
        }
        x20 = 0;
        loc_10c7260:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_12_2 = sub_c6cd8c(x20, -1, -1, 0);
        s10 = (float)(*(float*)((char*)(call_12_2) + 0xe0));
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_16_2 = sub_c6cd8c(x19, -1, -1, 0);
        x0 = (int64_t)(call_16_2);
        s1 = (float)(*(float*)((char*)(call_16_2) + 0xe4));
        return (s8 + s10);
        // 0x10c7134..0x10c7354: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // vtable[12] @ 0x10c6600 (284 bytes, 71 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        this->vfunc_13(/* sret_x8= */ &local_10) /* PlantCursor::vfunc_13 */;
        x22 = (int64_t)(local_10);
        if ((((int32_t)(x22)) & (1ULL << 31)) == 0) {
            auto call_1_1 = sub_ce4d8c();
            x0 = (int64_t)(call_1_1);
            x20 = 0;
            x23 = (int64_t)(local_14);
            if ((uint64_t)(((int32_t)(x23))) > (uint64_t)(4)) goto loc_10c66c0;
            if (((int32_t)x22) >= ((int32_t)(*(int32_t*)((char*)(x0) + 0xd8)))) goto loc_10c66c0;
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x20 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
            }
            local_8 = (int64_t)(((int32_t)x22));
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 64));
            auto call_5_3 = sub_9ba7f4(x20, &local_8, sp, this->i32_4c);
            RtWeakPtr_Reset_0x14d9154(sp);
            x20 = (int64_t)(((int32_t)(call_5_3)));
            goto loc_10c66c0;
        }
        x20 = 0;
        loc_10c66c0:
        return (((int32_t)x20) & 1);
        // 0x10c6600..0x10c671c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[13] @ 0x10c651c (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (this + 64));
        auto call_0_3 = sub_c319d0(&local_10, ((float)((int32_t)(((int32_t)(this->i32_8))))));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 64));
        auto call_0_7 = sub_c31c04(&local_8, ((float)((int32_t)(((int32_t)(this->i32_c))))));
        auto call_0_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(call_0_3))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(call_0_7))));
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x10c651c..0x10c6600: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // vtable[14] @ 0x10c671c (608 bytes, 152 instructions)
    // strings: ["Play_drop"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        this->vfunc_13(/* sret_x8= */ &local_20) /* PlantCursor::vfunc_13 */;
        auto call_0_2 = sub_9b1914(((int32_t)(local_20)), ((int32_t)(local_24)));
        x20 = (int64_t)(local_20);
        x21 = (int64_t)(local_24);
        if (((call_0_2) & 1) != 0) {
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x23 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
            }
            local_18 = (int64_t)(((int32_t)x20));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (this + 64));
            auto call_3_3 = sub_9bbb04(x23, &local_18, &local_10, 0, -1);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_3_5 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 64));
            sub_aac0d0(call_3_5, ((int32_t)x20), ((int32_t)x21), &local_8, ((int32_t)(((int32_t)(call_3_3)))));
            auto call_3_9 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_3_9);
            x22 = (int64_t)((this + 64));
            if (((int32_t)(((int32_t)(call_3_3)))) != 0) goto loc_10c68e8;
            sub_ce4d8c();
            sub_aabff4();
            if (((int32_t)(this->u8_49)) == 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x22);
                auto call_5_3 = sub_7d7078(sp, this->i32_4c);
                auto call_5_4 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_5_4);
                if ((((int32_t)(((int32_t)(call_5_3)))) & 1) == 0) goto loc_10c68e8;
            }
            auto call_6_1 = sub_10c697c(this, ((int32_t)x20), ((int32_t)x21));
            x0 = (int64_t)(call_6_1);
            goto loc_10c68e8;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_8_1 = operator_new@plt(72);
            memset@plt(call_8_1, 0, 72);
            *(int64_t*)(call_8_1) = &vtable_AudioMgr;
            *(int64_t*)((call_8_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
            auto call_8_3 = operator_new@plt(16);
            *(int32_t*)(call_8_3) = 0;
            *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_9_1 = sub_a38d18(x8, "Play_drop", 0);
        x0 = (int64_t)(call_9_1);
        loc_10c68e8:
        return x0;
        // 0x10c671c..0x10c697c: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe690 (4 bytes, 1 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe690..0x5fe694: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe694 (4 bytes, 1 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe694..0x5fe698: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6b4 (4 bytes, 1 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6b4..0x5fe6b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6c8 (4 bytes, 1 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6c8..0x5fe6cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64f97c (16 bytes, 4 instructions, role=helper_d4, classCallers=19)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) == 1);
        // 0x64f97c..0x64f98c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64f98c (12 bytes, 3 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88)))) >> 4) & 0x1);
        // 0x64f98c..0x64f998: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x75a96c (236 bytes, 59 instructions, role=helper_d4, classCallers=18)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75a96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 128));
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x15c));
        return ((int32_t)x19);
        // 0x75a96c..0x75aa58: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x7d7078 (244 bytes, 61 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d7078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_7d70ec;
            }
        }
        x20 = 0;
        loc_7d70ec:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = x20->vfunc_8(((int32_t)x19));
        x19 = (int64_t)(((int32_t)(vcall_4_2)));
        if (((int32_t)(x19)) >= 1) {
            auto call_5_1 = sub_ce4d8c();
            auto call_5_2 = sub_abaf74(call_5_1, ((int32_t)x19));
            x0 = (int64_t)(call_5_2);
        } else {
            x0 = 1;
        }
        return (((int32_t)x0) & 1);
        // 0x7d7078..0x7d716c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x7d716c (232 bytes, 58 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d716c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_7d71e0;
            }
        }
        x20 = 0;
        loc_7d71e0:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = x20->vfunc_8(((int32_t)x19));
        x0 = (int64_t)(vcall_4_2);
        x19 = (int64_t)(((int32_t)(vcall_4_2)));
        if (((int32_t)(((int32_t)(x0)))) >= 1) {
            auto call_5_1 = sub_ce4d8c();
            auto call_5_2 = sub_abae38(call_5_1, ((int32_t)x19));
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x7d716c..0x7d7254: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x7d7254 (452 bytes, 113 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d7254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_30 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg0)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x24 = (int64_t)(((int32_t)(arg3)));
        if (x23 != 0) {
            if ((((int32_t)x24) & 1) == 0) goto loc_7d7354;
            loc_7d72ac: // loop header
            local_18 = 0;
            local_28 = 0;
            local_18 = 16;
            auto call_2_1 = sub_9bb46c(x23, ((int32_t)x22), ((int32_t)x21), &local_18, &local_30);
            x21 = (int64_t)(call_2_1);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg4);
            sub_ec4758(*(int64_t*)((char*)(x21) + 0x80), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(x21) + 0x80)) + 0x19) = ((int32_t)((((int32_t)x19) != 0)));
            goto loc_7d738c;
        }
        operator_new@plt(8);
        sub_9b9a50();
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if ((((int32_t)x24) & 1) != 0) goto loc_7d72ac;
        loc_7d7354:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg4);
        auto call_6_3 = sub_9bb1e0(x23, ((int32_t)x22), ((int32_t)x21), &local_8, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)(call_6_3);
        loc_7d738c:
        return x21;
        // 0x7d7254..0x7d7418: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x9b17d0 (40 bytes, 10 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        return v0_1;
        // 0x9b17d0..0x9b17f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b1914 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b1914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)((((int32_t)(arg0)) < 9))) & ((int32_t)((((int32_t)((((int32_t)(arg1)) | ((int32_t)(arg0))))) >= 0))));
        return (((int32_t)((((int32_t)(arg1)) < 5))) & ((int32_t)(v0_1)));
        // 0x9b1914..0x9b193c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9bb46c (364 bytes, 91 instructions, role=helper_d3, classCallers=17)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bb46c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x24 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x24 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x24 + 8), arg3);
        x23 = (int64_t)(call_2_1);
        if ((x24 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_5_3 = sub_9bb1e0(arg0, ((int32_t)x21), ((int32_t)x20), &local_8, arg4);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_5_3);
        return x19;
        // 0x9bb46c..0x9bb5d8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaa35e4 (548 bytes, 137 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa35e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 72, /* sret_x8= */ &local_18);
        x19 = 0;
        loc_aa3698: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_9_1 = CollectableSun_getRtClass_0x75a52c();
                auto vcall_9_2 = x20->vfunc_4(call_9_1);
                if (((vcall_9_2) & 1) != 0) {
                    auto call_10_1 = sub_64f97c(x20);
                    if (((call_10_1) & 1) != 0) {
                        auto call_11_1 = sub_64f98c(x20);
                        if (((call_11_1) & 1) == 0) {
                            auto call_12_1 = sub_75a96c(x20);
                            x19 = (int64_t)((((int32_t)(call_12_1)) + ((int32_t)x19)));
                        }
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_aa3698;
        }
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        // 0xaa35e4..0xaa3808: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0xaabff4 (20 bytes, 5 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aabff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x378))) == 2) {
            return sub_aa4824();
        }
        return x0;
        // 0xaabff4..0xaac008: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaac0d0 (1292 bytes, 323 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aac0d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        if (((int32_t)(x4)) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            x8 = (int64_t)((((int32_t)x4) - 2));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(50)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcbf64) + (x8 << 2)) + g_data_0x1bcbf64)))))) { // jump table @ 0x1bcbf64
                    case 0: {
                        auto call_3_1 = sub_5ba964(sp, "[", 29);
                        x0 = (int64_t)(call_3_1);
                        break;
                    }
                    case 1: {
                        auto call_16_1 = sub_5ba964(sp, "[", 31);
                        x0 = (int64_t)(call_16_1);
                        break;
                    }
                    case 2: {
                        auto call_17_1 = sub_5ba964(sp, "[", 36);
                        x0 = (int64_t)(call_17_1);
                        break;
                    }
                    case 3: {
                        auto call_18_1 = sub_5ba964(sp, "[", 46);
                        x0 = (int64_t)(call_18_1);
                        break;
                    }
                    case 4: case 43: case 44: case 47: case 48: case 49: break;
                    case 5: {
                        auto call_19_1 = sub_5ba964(sp, "[", 30);
                        x0 = (int64_t)(call_19_1);
                        break;
                    }
                    case 6: {
                        auto call_20_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_20_1);
                        break;
                    }
                    case 7: {
                        auto call_21_1 = sub_5ba964(sp, "[", 23);
                        x0 = (int64_t)(call_21_1);
                        break;
                    }
                    case 8: {
                        auto call_22_1 = sub_5ba964(sp, "[", 35);
                        x0 = (int64_t)(call_22_1);
                        break;
                    }
                    case 9: {
                        auto call_23_1 = sub_5ba964(sp, "[", 40);
                        x0 = (int64_t)(call_23_1);
                        break;
                    }
                    case 10: {
                        auto call_24_1 = sub_5ba964(sp, "[", 48);
                        x0 = (int64_t)(call_24_1);
                        break;
                    }
                    case 11: {
                        auto call_25_1 = sub_5ba964(sp, "[", 45);
                        x0 = (int64_t)(call_25_1);
                        break;
                    }
                    case 12: {
                        auto call_26_1 = sub_5ba964(sp, "[", 27);
                        x0 = (int64_t)(call_26_1);
                        break;
                    }
                    case 13: {
                        auto call_27_1 = sub_5ba964(sp, "[", 25);
                        x0 = (int64_t)(call_27_1);
                        break;
                    }
                    case 14: {
                        auto call_10_1 = sub_5ba964(sp, "[", 23);
                        x0 = (int64_t)(call_10_1);
                        break;
                    }
                    case 15: {
                        auto call_28_1 = sub_5ba964(sp, "[", 25);
                        x0 = (int64_t)(call_28_1);
                        break;
                    }
                    case 16: {
                        auto call_29_1 = sub_5ba964(sp, "[", 31);
                        x0 = (int64_t)(call_29_1);
                        break;
                    }
                    case 17: {
                        auto call_42_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_42_1);
                        break;
                    }
                    case 18: {
                        auto call_43_1 = sub_5ba964(sp, "[", 36);
                        x0 = (int64_t)(call_43_1);
                        break;
                    }
                    case 19: {
                        auto call_11_1 = sub_5ba964(sp, "[", 30);
                        x0 = (int64_t)(call_11_1);
                        break;
                    }
                    case 20: {
                        auto call_30_1 = sub_5ba964(sp, "[", 29);
                        x0 = (int64_t)(call_30_1);
                        break;
                    }
                    case 21: {
                        auto call_44_1 = sub_5ba964(sp, "[", 29);
                        x0 = (int64_t)(call_44_1);
                        break;
                    }
                    case 22: {
                        auto call_12_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_12_1);
                        break;
                    }
                    case 23: {
                        auto call_31_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_31_1);
                        break;
                    }
                    case 24: {
                        auto call_32_1 = sub_5ba964(sp, "[", 30);
                        x0 = (int64_t)(call_32_1);
                        break;
                    }
                    case 25: {
                        auto call_33_1 = sub_5ba964(sp, "[", 32);
                        x0 = (int64_t)(call_33_1);
                        break;
                    }
                    case 26: {
                        auto call_13_1 = sub_5ba964(sp, "[", 28);
                        x0 = (int64_t)(call_13_1);
                        break;
                    }
                    case 27: {
                        auto call_5_1 = sub_5ba964(sp, "[", 28);
                        x0 = (int64_t)(call_5_1);
                        break;
                    }
                    case 28: {
                        auto call_45_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_45_1);
                        break;
                    }
                    case 29: {
                        auto call_34_1 = sub_5ba964(sp, "[", 31);
                        x0 = (int64_t)(call_34_1);
                        break;
                    }
                    case 30: {
                        auto call_35_1 = sub_5ba964(sp, "[", 27);
                        x0 = (int64_t)(call_35_1);
                        break;
                    }
                    case 31: {
                        auto call_36_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_36_1);
                        break;
                    }
                    case 32: {
                        auto call_37_1 = sub_5ba964(sp, "[", 28);
                        x0 = (int64_t)(call_37_1);
                        break;
                    }
                    case 33: {
                        auto call_6_1 = sub_5ba964(sp, "[", 33);
                        x0 = (int64_t)(call_6_1);
                        break;
                    }
                    case 34: {
                        auto call_14_1 = sub_5ba964(sp, "[", 36);
                        x0 = (int64_t)(call_14_1);
                        break;
                    }
                    case 35: {
                        auto call_38_1 = sub_5ba964(sp, "[", 29);
                        x0 = (int64_t)(call_38_1);
                        break;
                    }
                    case 36: {
                        auto call_47_1 = sub_5ba964(sp, "[", 27);
                        x0 = (int64_t)(call_47_1);
                        break;
                    }
                    case 37: {
                        auto call_7_1 = sub_5ba964(sp, "[", 32);
                        x0 = (int64_t)(call_7_1);
                        break;
                    }
                    case 38: {
                        auto call_39_1 = sub_5ba964(sp, "[", 30);
                        x0 = (int64_t)(call_39_1);
                        break;
                    }
                    case 39: {
                        auto call_8_1 = sub_5ba964(sp, "[", 33);
                        x0 = (int64_t)(call_8_1);
                        break;
                    }
                    case 40: {
                        auto call_9_1 = sub_5ba964(sp, "[", 34);
                        x0 = (int64_t)(call_9_1);
                        break;
                    }
                    case 41: {
                        auto call_40_1 = sub_5ba964(sp, "[", 34);
                        x0 = (int64_t)(call_40_1);
                        break;
                    }
                    case 42: {
                        auto call_41_1 = sub_5ba964(sp, "[", 32);
                        x0 = (int64_t)(call_41_1);
                        break;
                    }
                    case 45: {
                        auto call_46_1 = sub_5ba964(sp, "[", 25);
                        x0 = (int64_t)(call_46_1);
                        break;
                    }
                    case 46: {
                        auto call_4_1 = sub_5ba964(sp, "[", 25);
                        x0 = (int64_t)(call_4_1);
                        break;
                    }
                    case 50: {
                        auto call_15_1 = sub_5ba964(sp, "[", 57);
                        x0 = (int64_t)(call_15_1);
                        break;
                    }
                    default: break;
                }
            }
            x8 = (int64_t)(local_0);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) == 0) goto loc_aac5b0;
            auto call_49_1 = sub_aa3808(arg0, sp, 9, 2);
            x0 = (int64_t)(call_49_1);
            if (((int32_t)((((int32_t)(local_0)) & 1))) != 0) {
                loc_aac588: // loop header
                auto call_50_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_50_1);
            }
        }
        loc_aac590: // loop header
        return x0;
        loc_aac5b0:
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_aac588;
        goto loc_aac590;
        // 0xaac0d0..0xaac5dc: 323 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 58 basic blocks (1 unwind)
    }

    // helper @ 0xab297c (348 bytes, 87 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab297c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe6b4);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        sub_aa3808(arg0, sp, 9, 2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_4_1 = sub_a38d18(x8, "Play_Buzzer", 0);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xab297c..0xab2ad8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xabae38 (316 bytes, 79 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abae38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_aa35e4(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((int32_t)((((int32_t)(call_0_1)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x184)))))) < ((int32_t)(x19))) {
            sub_ab297c(arg0);
            x0 = 0;
        } else {
            *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) - ((int32_t)x19))));
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6c0);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) - ((int32_t)x19)));
            x22 = (int64_t)(*(int64_t*)(vcall_2_1));
            x23 = 0x2513070;
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
            if (x22 != x24) {
                do {
                    x22->vfunc_5(((int32_t)x21));
                    x22 = (int64_t)((x22 + 48));
                } while (x24 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(0x5fe6c8);
            *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(*(int64_t*)(vcall_7_1));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_7_1) + 0x8));
            if (x21 != x22) {
                do {
                    x21->vfunc_5(((int32_t)x19));
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            x0 = 1;
        }
        return x0;
        // 0xabae38..0xabaf74: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xabaf74 (48 bytes, 12 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abaf74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_aa35e4(arg0);
        auto v0_2 = (((int32_t)((((int32_t)(call_0_1)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x184)))))) >= ((int32_t)(((int32_t)(arg1)))));
        return v0_2;
        // 0xabaf74..0xabafa4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc319d0 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c319d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9b17d0(arg0);
        // 0xc319d0..0xc319d4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc31a64 (416 bytes, 104 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c31a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                x20 = (int64_t)RtWeakPtr_Resolve((x20 + 104));
                s0 = (float)(simd_scvtf(*(float*)(arg0))); // 0xc31ba4
                *(int32_t*)(arg0) = ((int32_t)(((int32_t)((*(float*)((char*)(x20) + 0xd4) + s0)))));
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        // 0xc31a64..0xc31c04: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xc31c04 (164 bytes, 41 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c31c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_14 = 0, local_8 = 0;
        local_14 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        sub_c31a64(&local_14, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        s0 = (float)(simd_scvtf(*(float*)(&local_14))); // 0xc31c5c
        auto call_0_5 = sub_9b17f8((s0 + farg0));
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0xc31c04..0xc31ca8: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xec4758 (360 bytes, 90 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ec4758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 16));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_2);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_c6cd8c(x21, -1, -1, 0);
        *(int32_t*)((char*)(x23) + 0x140) = ((int32_t)(*(int32_t*)((char*)(call_4_2) + 0x94)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_8_2 = sub_c6cd8c(x19, -1, -1, 0);
        *(int32_t*)((char*)(x21) + 0x144) = ((int32_t)(*(int32_t*)((char*)(call_8_2) + 0x94)));
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xec4758..0xec48c0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x10c5e60 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto PlantCursor_getRtClass_0x10c5e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a538));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a538) = call_1_1;
            auto call_1_2 = PacketCursor_getRtClass_0xcb7b88();
            call_1_1->vfunc_8("PlantCursor", call_1_2, &PlantCursor_construct_0x10c5f28);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a538));
        }
        return x0;
        // 0x10c5e60..0x10c5ec4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10c5f28 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PlantCursor_construct_0x10c5f28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_PacketCursor;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 56));
        *(int64_t*)(call_0_1) = &vtable_PlantCursor;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x40));
        return call_0_1;
        // 0x10c5f28..0x10c5fd4: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x10c697c (1056 bytes, 264 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10c697c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(this->u8_49)) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 64));
            sub_7d716c(&local_18, this->i32_4c);
            RtWeakPtr_Reset_0x14d9154(&local_18);
        }
        auto call_2_1 = sub_10c6d9c(this, ((int32_t)x22), ((int32_t)x21));
        x20 = (int64_t)((this + 56));
        x23 = (int64_t)(call_2_1);
        if (x23 == 0) {
            auto call_3_1 = sub_10c705c(x20);
            if (((call_3_1) & 1) != 0) {
                auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, x20, /* sret_x8= */ &local_20);
                auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x23 = (int64_t)(call_4_1);
                if (((call_4_3) & 1) != 0) goto loc_10c6a58;
                auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_5_1)));
                x0 = (int64_t)(call_5_2);
                if (x0 == 0) goto loc_10c6a58;
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_6_1);
                goto loc_10c6a5c;
            }
            x23 = 0;
            loc_10c6a70:
            auto call_10_1 = sub_10c705c(x20);
            if (((call_10_1) & 1) != 0) {
                auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, x20, /* sret_x8= */ &local_20);
                auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x24 = (int64_t)(call_11_1);
                if (((call_11_3) & 1) != 0) goto loc_10c6acc;
                auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_12_1)));
                x0 = (int64_t)(call_12_2);
                if (x0 == 0) goto loc_10c6acc;
                auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x24 = (int64_t)(call_13_1);
                goto loc_10c6ad0;
            }
            x24 = 0;
            loc_10c6ae0:
            auto call_17_1 = sub_10c705c(x20);
            if (((call_17_1) & 1) != 0) {
                auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_1, x20, /* sret_x8= */ &local_20);
                auto call_18_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x25 = (int64_t)(call_18_1);
                if (((call_18_3) & 1) != 0) goto loc_10c6b4c;
                auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_19_1)));
                x0 = (int64_t)(call_19_2);
                if (x0 == 0) goto loc_10c6b4c;
                auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x25 = (int64_t)(call_20_1);
                goto loc_10c6b50;
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (this + 64));
            loc_10c6b64:
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            auto call_24_3 = sub_7d7254(((int32_t)x22), ((int32_t)x21), ((int32_t)x23), ((int32_t)x24), &local_8, this->i32_4c, this->i32_50);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto vcall_24_5 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe694);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            x22 = (int64_t)(*(int64_t*)(vcall_24_5));
            x23 = (int64_t)(call_24_3);
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_24_5) + 0x8));
            if (x22 != x24) {
                do {
                    x22->vfunc_5(x23);
                    x22 = (int64_t)((x22 + 48));
                } while (x24 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        auto call_30_1 = sub_10c705c(x20);
        x0 = (int64_t)(call_30_1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)(call_31_1);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 56));
            auto vcall_35_2 = x20->vfunc_3(0x5fe690);
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_35_2);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
            x22 = (int64_t)(*(int64_t*)(vcall_35_2));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_35_2) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_36_1 = x22->vfunc_5(x21);
                    x0 = (int64_t)(vcall_36_1);
                    x22 = (int64_t)((x22 + 48));
                } while (x24 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_39_1 = sub_96c98c(x20);
                x0 = (int64_t)(call_39_1);
            }
        }
        this->u8_48 = ((int32_t)((x23 != 0)));
        return x0;
        loc_10c6a58:
        x23 = 0;
        loc_10c6a5c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_9_2 = sub_122816c(x23);
        x23 = (int64_t)(((int32_t)(call_9_2)));
        goto loc_10c6a70;
        loc_10c6acc:
        x24 = 0;
        loc_10c6ad0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x24 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x24) + 0x1c1))) & 1));
        goto loc_10c6ae0;
        loc_10c6b4c:
        x25 = 0;
        loc_10c6b50:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_1225590(x25, /* sret_x8= */ &local_10);
        goto loc_10c6b64;
        // 0x10c697c..0x10c6d9c: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 59 basic blocks (10 unwind)
    }

    // helper @ 0x10c6d9c (704 bytes, 176 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c6d9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_18 = (int64_t)(((int32_t)(arg1)));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 64), /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x19 = (int64_t)((arg0 + 64));
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x20 = (int64_t)(call_2_1);
                goto loc_10c6e14;
            }
        }
        x20 = 0;
        loc_10c6e14:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = sub_c6cd8c(x20, -1, -1, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x20 = (int64_t)(*(int32_t*)((char*)(call_4_2) + 0x94));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        auto call_6_1 = sub_9ba0b4(x0, &local_18, ((int32_t)x20));
        x20 = (int64_t)(call_6_1);
        if (x20 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_11_2 = sub_c6cd8c(x21, -1, -1, 0);
            if (((int32_t)(*(uint8_t*)((char*)(call_11_2) + 0x190))) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 272));
                auto call_12_3 = sub_5ab660(&local_10, x19);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                if ((((int32_t)(((int32_t)(call_12_3)))) & 1) != 0) {
                    sub_1274648(x20);
                    goto loc_10c6fd0;
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_18_2 = sub_c6cd8c(x21, -1, -1, 0);
            if (((int32_t)(*(uint8_t*)((char*)(call_18_2) + 0x194))) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 272));
                auto call_19_3 = sub_5ab660(&local_8, x19);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_19_3)))) & 1) != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(x20) + 0x80)))->vfunc_105();
                    goto loc_10c6fd0;
                }
            }
            x20 = 0;
        }
        loc_10c6fd0:
        return x20;
        // 0x10c6d9c..0x10c705c: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (7 unwind)
    }

    // helper @ 0x10c705c (208 bytes, 52 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c705c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_10c70ec;
        // 0x10c705c..0x10c712c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x122816c (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122816c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x1cc);
        // 0x122816c..0x1228174: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x2491a60) ---
    //   [0] 0x10c5ec4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10c5fd4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10c7364  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x10c73b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xcb7e9c  inherited, implemented by PacketCursor; introduced by BaseCursor
    //   [8] 0x761254  inherited, implemented by BaseCursor; introduced by BaseCursor
    //   [9] 0x761258  inherited, implemented by BaseCursor; introduced by BaseCursor
    //   [10] 0x76125c  inherited, implemented by BaseCursor; introduced by BaseCursor
    //   [11] 0x10c7134  own implementation (rendered above); introduced by BaseCursor
    //   [12] 0x10c6600  own implementation (rendered above); introduced by PacketCursor
    //   [13] 0x10c651c  own implementation (rendered above); introduced by PacketCursor
    //   [14] 0x10c671c  own implementation (rendered above); introduced by PacketCursor
};
