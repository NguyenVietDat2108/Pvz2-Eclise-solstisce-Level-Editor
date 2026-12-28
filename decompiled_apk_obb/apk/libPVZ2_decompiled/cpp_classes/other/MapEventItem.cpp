// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MapEventItem | VTable: 0x249b678 (5 virtual slots) | type_info 0x249b6a0 | sizeof: 0x180 (384 bytes)
// C++ name: MapEventItem
// Inheritance (RTTI primary bases): MapEventItem
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MapEventItem {
public:
    // Member Fields (49 RtClass / accessed offsets):
    float m_position; // +0x8 (MapEventItem :: SexyVector2)
    float m_position_mY; // +0xc (MapEventItem::m_position.mY :: float)
    uint16_t m_imageID; // +0x10 (MapEventItem :: unsigned short)
    int32_t m_eventType; // +0x14 (MapEventItem :: MapEventType)
    int32_t m_eventSubType; // +0x18 (MapEventItem :: MapEventSubType)
    void* m_name; // +0x20 (MapEventItem :: std::string)
    char* m_name_data; // +0x30 (MapEventItem::m_name.__data_ :: char*)
    void* m_dataString; // +0x38 (MapEventItem :: std::string)
    uint64_t m_dataString_size; // +0x40 (MapEventItem::m_dataString.__size_ :: uint64_t)
    char* m_dataString_data; // +0x48 (MapEventItem::m_dataString.__data_ :: char*)
    void* m_unlockedFrom; // +0x50 (MapEventItem :: std::string)
    char* m_unlockedFrom_data; // +0x60 (MapEventItem::m_unlockedFrom.__data_ :: char*)
    void* m_visibleFrom; // +0x68 (MapEventItem :: std::string)
    char* m_visibleFrom_data; // +0x78 (MapEventItem::m_visibleFrom.__data_ :: char*)
    void* m_parentEvent; // +0x80 (MapEventItem :: std::string)
    char* m_parentEvent_data; // +0x90 (MapEventItem::m_parentEvent.__data_ :: char*)
    void* m_displayText; // +0x98 (MapEventItem :: std::string)
    uint64_t m_displayText_size; // +0xa0 (MapEventItem::m_displayText.__size_ :: uint64_t)
    char* m_displayText_data; // +0xa8 (MapEventItem::m_displayText.__data_ :: char*)
    void* m_toggleName; // +0xb0 (MapEventItem :: std::string)
    char* m_toggleName_data; // +0xc0 (MapEventItem::m_toggleName.__data_ :: char*)
    uint32_t m_cost; // +0xc8 (MapEventItem :: unsigned long)
    void* m_unlockedNarrationID; // +0xd0 (MapEventItem :: std::string)
    char* m_unlockedNarrationID_data; // +0xe0 (MapEventItem::m_unlockedNarrationID.__data_ :: char*)
    void* m_completedNarrationID; // +0xe8 (MapEventItem :: std::string)
    char* m_completedNarrationID_data; // +0xf8 (MapEventItem::m_completedNarrationID.__data_ :: char*)
    int32_t m_worldMapTutorial; // +0x100 (MapEventItem :: MapTutorialState)
    int32_t m_worldMapTutorialVisibleWhen; // +0x104 (MapEventItem :: WorldMapEventStatus)
    int32_t m_levelNodeType; // +0x108 (MapEventItem :: LevelNodeType)
    int8_t m_drawLayer; // +0x10c (MapEventItem :: char)
    int16_t m_rotationAngle; // +0x10e (MapEventItem :: short)
    float m_rotationRate; // +0x110 (MapEventItem :: float)
    float m_scaleX; // +0x114 (MapEventItem :: float)
    float m_scaleY; // +0x118 (MapEventItem :: float)
    int8_t m_parallaxLayer; // +0x11c (MapEventItem :: char)
    uint16_t m_eventId; // +0x11e (MapEventItem :: unsigned short)
    float f32_128; // +0x128
    int32_t i32_12c; // +0x12c
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140
    uint16_t u16_160; // +0x160
    uint16_t u16_162; // +0x162
    int64_t ptr_168; // +0x168
    uint8_t u8_171; // +0x171
    uint8_t u8_172; // +0x172
    uint8_t u8_173; // +0x173
    bool m_isArtFlipped; // +0x174 (MapEventItem :: bool)
    bool m_isChallengeType; // +0x175 (MapEventItem :: bool)
    int64_t ptr_178; // +0x178

    // vtable[0] @ 0x1141bb8 (308 bytes, 77 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_MapEventItem;
        x0 = (int64_t)(this->ptr_178);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_178 = 0;
        }
        x0 = (int64_t)(this->ptr_138);
        if (x0 != 0) {
            this->ptr_140 = x0;
            operator_delete@plt(x0);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154((this + 288));
        x0 = (int64_t)(call_4_1);
        if (((this->m_completedNarrationID) & 1) == 0) {
            if (((this->m_unlockedNarrationID) & 1) != 0) goto loc_1141c6c;
            loc_1141c18: // loop header
            if (((this->m_toggleName) & 1) != 0) goto loc_1141c7c;
            loc_1141c20: // loop header
            if (((this->m_displayText) & 1) != 0) goto loc_1141c8c;
            loc_1141c28: // loop header
            if (((this->m_parentEvent) & 1) != 0) goto loc_1141c9c;
            loc_1141c30: // loop header
            if (((this->m_visibleFrom) & 1) != 0) goto loc_1141cac;
            loc_1141c38: // loop header
            if (((this->m_unlockedFrom) & 1) != 0) goto loc_1141cbc;
            loc_1141c40: // loop header
            if (((this->m_dataString) & 1) != 0) goto loc_1141ccc;
            loc_1141c48: // loop header
            if (((this->m_name) & 1) != 0) goto loc_1141cdc;
            loc_1141c50: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(this->m_completedNarrationID_data);
        x0 = (int64_t)(call_14_1);
        if (((this->m_unlockedNarrationID) & 1) == 0) goto loc_1141c18;
        loc_1141c6c:
        auto call_15_1 = operator_delete@plt(this->m_unlockedNarrationID_data);
        x0 = (int64_t)(call_15_1);
        if (((this->m_toggleName) & 1) == 0) goto loc_1141c20;
        loc_1141c7c:
        auto call_16_1 = operator_delete@plt(this->m_toggleName_data);
        x0 = (int64_t)(call_16_1);
        if (((this->m_displayText) & 1) == 0) goto loc_1141c28;
        loc_1141c8c:
        auto call_17_1 = operator_delete@plt(this->m_displayText_data);
        x0 = (int64_t)(call_17_1);
        if (((this->m_parentEvent) & 1) == 0) goto loc_1141c30;
        loc_1141c9c:
        auto call_18_1 = operator_delete@plt(this->m_parentEvent_data);
        x0 = (int64_t)(call_18_1);
        if (((this->m_visibleFrom) & 1) == 0) goto loc_1141c38;
        loc_1141cac:
        auto call_19_1 = operator_delete@plt(this->m_visibleFrom_data);
        x0 = (int64_t)(call_19_1);
        if (((this->m_unlockedFrom) & 1) == 0) goto loc_1141c40;
        loc_1141cbc:
        auto call_20_1 = operator_delete@plt(this->m_unlockedFrom_data);
        x0 = (int64_t)(call_20_1);
        if (((this->m_dataString) & 1) == 0) goto loc_1141c48;
        loc_1141ccc:
        auto call_21_1 = operator_delete@plt(this->m_dataString_data);
        x0 = (int64_t)(call_21_1);
        if (((this->m_name) & 1) == 0) goto loc_1141c50;
        loc_1141cdc:
        return operator_delete@plt(this->m_name_data);
        // 0x1141bb8..0x1141cec: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1141cec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MapEventItem_vfunc_0_0x1141bb8(this);
        return operator_delete@plt(this);
        // 0x1141cec..0x1141d10: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1142008 (1368 bytes, 342 instructions)
    // floats: [-1,1,1,0,0.5]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s5 = 0.0f, s6 = 0.0f, s7 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_eventType);
        x21 = (int64_t)(arg1);
        d8 = (double)(farg0);
        if ((uint64_t)(((int32_t)((((int32_t)(x0->m_eventType)) - 9)))) < (uint64_t)(2)) {
            x22 = (int64_t)(this->u16_162);
            if (((int32_t)(x22)) == 0xffff) goto loc_11421ec;
            s11 = (float)(((((int32_t)(this->m_isArtFlipped)) == 0) ? 1.0f : -1.0f)); // 0x11420a8
            auto call_2_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position, -1.0f, 1.0f);
            auto call_2_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position_mY, this->m_position_mY);
            s12 = (float)(simd_scvtf(simd_splat_imm(0x1))); // 0x11420ec
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            x24 = (int64_t)(this->ptr_168);
            x25 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8))) + 0x2f0));
            s8 = (float)((call_2_1 + s8));
            d9 = (double)(call_2_2);
            s10 = (float)(this->m_scaleY);
            s11 = (float)((s11 * this->m_scaleX));
            if (x25 == 0) {
                auto call_3_1 = operator_new@plt(104);
                memset@plt(call_3_1, 0, 104);
                *(int64_t*)((char*)(x28) + 0x10) = call_3_1;
                *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                x25 = (int64_t)(call_3_1);
            }
            auto vcall_4_1 = ((auto(*)(...))(x27))(x23, arg1, arg2, ((int32_t)x22), x24, d8, d9, d11, d10);
            x0 = (int64_t)(vcall_4_1);
            goto loc_11424e4;
        }
        if (((int32_t)x8) == 1) {
            if (((int32_t)(this->m_levelNodeType)) == 3) {
                x22 = (int64_t)(this->u16_160);
                if (((int32_t)(x22)) != 0xffff) {
                    auto call_8_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position);
                    auto call_8_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position_mY, this->m_position_mY);
                    auto vcall_8_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)))->vfunc_92(arg1, arg2, ((int32_t)x22), call_8_1, call_8_2, 1.0f, 1.0f);
                    x0 = (int64_t)(vcall_8_3);
                }
            }
        }
        loc_11424e4:
        return x0;
        loc_11421ec:
        x22 = (int64_t)(call_9_1);
        x21 = (int64_t)RtWeakPtr_Resolve((this + 288));
        auto call_13_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_2, x21, /* sret_x8= */ &local_10);
        auto call_13_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x22_13 = x22;
        x22 = (int64_t)(call_13_2);
        s9 = (float)(*(float*)((char*)(prev_x22_13) + 0x48));
        if (((call_13_4) & 1) == 0) {
            auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_14_1)));
            x0 = (int64_t)(call_14_2);
            if (x0 != 0) {
                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_15_1);
                goto loc_1142294;
            }
        }
        x22 = 0;
        loc_1142294:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_17_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_2, x21, /* sret_x8= */ &local_10);
        auto call_17_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x22_17 = x22;
        x22 = (int64_t)(call_17_2);
        x23 = (int64_t)(this->m_isArtFlipped);
        s10 = (float)(this->m_scaleX);
        s11 = (float)(*(float*)((char*)(prev_x22_17) + 0x48));
        if (((call_17_4) & 1) == 0) {
            auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_18_1)));
            x0 = (int64_t)(call_18_2);
            if (x0 != 0) {
                auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                local_8 = (int64_t)(call_19_1);
                x22 = (int64_t)(((int32_t)x23));
                goto loc_11422fc;
            }
        }
        local_8 = 0;
        x22 = (int64_t)(((int32_t)x23));
        loc_11422fc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_21_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->m_position)), this->m_position);
        auto call_21_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->m_position_mY)), this->m_position_mY);
        x23 = (int64_t)(((int32_t)(call_21_2)));
        x24 = (int64_t)(((int32_t)(call_21_3)));
        x25 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x28 = (int64_t)(this->i32_12c);
        s14 = (float)(this->f32_128);
        s15 = (float)(this->m_rotationAngle);
        if (x25 == 0) {
            auto call_22_1 = operator_new@plt(104);
            memset@plt(call_22_1, 0, 104);
            *(int64_t*)((char*)(x27) + 0x10) = call_22_1;
            *(int64_t*)(call_22_1) = &vtable_TimeMgr;
            x25 = (int64_t)(call_22_1);
        }
        auto call_23_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_23_1, x21, /* sret_x8= */ &local_10);
        auto call_23_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        *(float*)(&local_0) = this->m_rotationRate;
        *(float*)(&local_4) = *(float*)((char*)(x25) + 0x24);
        x25 = (int64_t)(call_23_1);
        if (((call_23_3) & 1) == 0) {
            auto call_24_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_24_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_24_1)));
            x0 = (int64_t)(call_24_2);
            if (x0 != 0) {
                auto call_25_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x25 = (int64_t)(call_25_1);
                d12 = (double)(d10);
                goto loc_11423d8;
            }
        }
        x25 = 0;
        d12 = (double)(d10);
        loc_11423d8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_27_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_2, x21, /* sret_x8= */ &local_10);
        auto call_27_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x25_27 = x25;
        x25 = (int64_t)(call_27_2);
        s10 = (float)(this->m_scaleX);
        s13 = (float)(*(float*)((char*)(prev_x25_27) + 0x48));
        if (((call_27_4) & 1) == 0) {
            auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_28_1)));
            x0 = (int64_t)(call_28_2);
            if (x0 != 0) {
                auto call_29_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_29_1);
                goto loc_1142434;
            }
        }
        x21 = 0;
        loc_1142434:
        s0 = (float)(simd_scvtf(s11)); // 0x1142438
        s1 = (float)(simd_scvtf(s9)); // 0x114243c
        s6 = (float)(simd_scvtf(s14)); // 0x1142460
        s7 = (float)(simd_scvtf(s13)); // 0x1142470
        s5 = (float)(simd_scvtf(simd_splat_imm(0xf))); // 0x1142474
        float fv31_1 = (((((float)((int32_t)x23)) + s8) + s6) + ((float)((int32_t)(((int32_t)(((int32_t)(((s1 - (s12 * s0)) * 0.5f)))))))));
        RtWeakPtr_Reset_0x14d9154(&local_10, ((float)((int32_t)(((int32_t)(((int32_t)(((s1 - (s12 * s0)) * 0.5f)))))))), ((((float)((int32_t)x23)) + s8) + s6), (*(float*)(&local_4) * *(float*)(&local_0)), 0.5f);
        s0 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x4c))); // 0x114249c
        s8 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x28) + ((int32_t)x24))))))));
        s9 = (float)(((*(float*)(&local_4) * *(float*)(&local_0)) + s5));
        s10 = (float)((s10 * s7));
        s11 = (float)(fv31_1);
        if (((int32_t)x22) != 0) {
            d0 = (double)(d11);
            d1 = (double)(d8);
            d2 = (double)(d9);
        } else {
            d0 = (double)(d11);
            d1 = (double)(d8);
            d2 = (double)(d9);
        }
        auto call_34_1 = sub_1074d24(s0, s1, s2, d10);
        x0 = (int64_t)(call_34_1);
        goto loc_11424e4;
        // 0x1142008..0x1142560: 342 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 47 basic blocks (8 unwind)
    }

    // vtable[3] @ 0x1142be4 (5316 bytes, 1329 instructions) - deleting destructor (calls operator delete)
    // strings: ["open_idle","AllowPinatasOnSpine","dangerroom","%","IMAGE_WORLDMAP_DANGER_LEVEL_%s"]
    // floats: [1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,-0.8,-0.5,-1]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d8 = 0.0;
        int64_t local_108 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_c5 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int32_t)(this->m_eventType)) - 1));
        x20 = (int64_t)(this);
        x26 = (int64_t)(arg2);
        x28 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)((((int32_t)(x0->m_eventType)) - 1)))) <= (uint64_t)(11)) {
            x19 = (int64_t)(&local_c0);
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c176c8) + (x8 << 2)) + g_data_0x1c176c8)))))) { // jump table @ 0x1c176c8
                case 0: goto loc_1142c4c;
                case 1: goto loc_1142e38;
                case 2: goto loc_1142f98;
                case 3: goto loc_1143068;
                case 4: goto loc_114315c;
                case 5: case 6: case 7: case 8: case 9: goto loc_1143e80;
                case 10: goto loc_1142d28;
                case 11: goto loc_1142eb0;
                default: goto loc_1143e80;
            }
            loc_1142c4c:
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            x23 = (int64_t)(this->u16_160);
            x25 = 0x2593760;
            if (((int32_t)(this->m_levelNodeType)) == 3) {
                sub_7aeccc(x22, ((int32_t)x23));
                auto call_3_2 = sub_7e08d8();
                auto call_3_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position);
                auto call_3_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position_mY, this->m_position_mY);
                sub_1075360(*(int64_t*)((char*)(x22) + 0x308), call_3_2, call_3_3, call_3_4, 1.0f, 1.0f);
                auto call_3_6 = sub_142c200((this->ptr_168 + 56));
                x0 = (int64_t)(call_3_6);
                x19 = 0x25a4618;
                if (x0 != this) goto loc_1143e80;
                auto call_4_1 = sub_6d0dd4(*(int64_t*)(x19), this->m_position);
                auto call_4_2 = sub_6d0dd4(*(int64_t*)(x19), this->m_position_mY, this->m_position_mY);
                auto vcall_4_3 = x22->vfunc_93(arg1, arg2, call_4_1, call_4_2);
                x0 = (int64_t)(vcall_4_3);
                goto loc_1143e80;
            }
            x8 = 0xffff;
            if (((int32_t)x23) != x8) {
                auto call_52_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position);
                auto call_52_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position_mY, this->m_position_mY);
                x22->vfunc_92(arg1, arg2, ((int32_t)x23), call_52_1, call_52_2, 1.0f, 1.0f);
            } else {
                x23 = (int64_t)(this->u16_162);
                if (((int32_t)(x23)) == ((int32_t)x8)) goto loc_1143e80;
                auto call_84_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position);
                auto call_84_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position_mY, this->m_position_mY);
                x22->vfunc_94(arg1, arg2, ((int32_t)x23), this->ptr_168, call_84_1, call_84_2, 1.0f, 1.0f);
            }
            x8 = (int64_t)(*(uint8_t*)((this + 0x38)));
            x9 = (int64_t)((this + 0x38));
            if (((x8) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
                x19 = (int64_t)((x9 + 1));
                if (x8 >= 10) goto loc_1143844;
                goto loc_1143e20;
            }
            x8 = (int64_t)(this->m_dataString_size);
            x19 = (int64_t)(this->m_dataString_data);
            if (x8 >= 10) {
                loc_1143844:
                x0 = (int64_t)(x19);
                x21 = (int64_t)((x19 + x8));
                x23 = (int64_t)("dangerroom");
                loc_1143854: // loop header
                if ((x8 - 9) != 0) {
                    auto call_91_1 = memchr@plt(x0, 100);
                    x24 = (int64_t)(call_91_1);
                    if (x24 != 0) {
                        auto call_92_1 = memcmp@plt(x24, x23, 10);
                        if (((int32_t)(call_92_1)) != 0) {
                            x0 = (int64_t)((x24 + 1));
                            x8 = (int64_t)((x21 - (x24 + 1)));
                            if ((x21 - x0) >= 10) goto loc_1143854;
                            goto loc_1143e20;
                        }
                        if (x24 != x21) {
                            if ((x24 - x19) != -1) {
                                if (((int32_t)(this->u8_171)) != 0) {
                                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x336))) == 0) {
                                        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                                        if (x0 == 0) {
                                            operator_new@plt(232);
                                            sub_9ea554();
                                            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
                                        }
                                        auto vcall_115_1 = x0->vfunc_3();
                                        auto call_115_2 = sub_1244324(vcall_115_1, (this->ptr_168 + 56));
                                        x21 = (int64_t)(arg2);
                                        x22 = (int64_t)(vcall_115_1);
                                        if (((call_115_2) & 1) != 0) {
                                            sub_12443f4(x22, (this->ptr_168 + 56));
                                        } else {
                                        }
                                        sub_14d5980("%", /* sret_x8= */ &local_c0);
                                        auto call_118_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 100);
                                        sub_153bc90(&local_a8, 1);
                                        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_a8);
                                        sub_14cf18c((this->ptr_168 + 56), /* sret_x8= */ &local_90);
                                        sub_14d5764("IMAGE_WORLDMAP_DANGER_LEVEL_%s", ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0), /* sret_x8= */ &local_a8);
                                        x22 = (int64_t)(((int32_t)(call_118_2)));
                                        x26 = 0x25a4618;
                                        if (((local_90) & 1) != 0) {
                                            operator_delete@plt(local_a0);
                                        }
                                        auto call_120_1 = sub_1640d3c();
                                        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x7c8)))->vfunc_2(call_120_1, &local_a8, 0, /* sret_x8= */ &local_90);
                                        RtWeakPtr_InitNull_0x14d90dc(&local_88);
                                        RtWeakPtr_CopyAssign_0x14d920c(&local_88, &local_90);
                                        RtWeakPtr_Reset_0x14d9154(&local_90);
                                        x23 = (int64_t)RtWeakPtr_Resolve(&local_88);
                                        RtWeakPtr_Reset_0x14d9154(&local_88);
                                        auto call_124_3 = sub_6d0dd4(*(int64_t*)(x26), this->m_position);
                                        auto call_124_4 = sub_6d0e74(*(int64_t*)(x26), 0xfffffffe);
                                        auto call_124_5 = sub_1523624(x23);
                                        auto call_124_6 = sub_6d0dd4(*(int64_t*)(x26), this->m_position_mY);
                                        auto call_124_7 = sub_6d0e74(*(int64_t*)(x26), 45);
                                        auto call_124_8 = sub_152362c(x23);
                                        auto v124_9 = ((int32_t)(((int32_t)(((((int32_t)(call_124_5)) >= 0) ? ((int32_t)(call_124_5)) : (((int32_t)(call_124_5)) + 1))))) >> 1);
                                        auto v124_10 = ((int32_t)(((int32_t)(((((int32_t)(call_124_8)) >= 0) ? ((int32_t)(call_124_8)) : (((int32_t)(call_124_8)) + 1))))) >> 1);
                                        float fv124_11 = ((call_124_3 + ((float)((int32_t)(((int32_t)(((int32_t)(call_124_4)))))))) - ((float)((int32_t)(((int32_t)(v124_9))))));
                                        float fv124_12 = ((call_124_6 + ((float)((int32_t)(((int32_t)(((int32_t)(call_124_7)))))))) - ((float)((int32_t)(((int32_t)(v124_10))))));
                                        sub_1074a60(x21, x23, 0, fv124_11, fv124_12, -1.0f, -1.0f);
                                        auto call_124_14 = sub_78dc64(*(int64_t*)(0x2575a08));
                                        auto call_124_15 = sub_6d0dd4(*(int64_t*)(x26), this->m_position);
                                        auto call_124_16 = sub_6d0e74(*(int64_t*)(x26), 0xfffffffe);
                                        auto call_124_17 = sub_6d0dd4(*(int64_t*)(x26), this->m_position_mY);
                                        auto call_124_18 = sub_6d0e74(*(int64_t*)(x26), 30);
                                        auto v124_19 = (((int32_t)(((int32_t)(call_124_15)))) - ((int32_t)(((int32_t)(((((int32_t)x22) >= 0) ? ((int32_t)x22) : (((int32_t)x22) + 1))))) >> 1));
                                        sub_1075198(x21, call_124_14, &local_c0, (((int32_t)(v124_19)) + ((int32_t)(((int32_t)(call_124_16))))), (((int32_t)(call_124_18)) + ((int32_t)(((int32_t)(call_124_17))))), ((int32_t)x22), 0);
                                        if (((local_a8) & 1) != 0) {
                                            operator_delete@plt(local_b8);
                                        }
                                        x26 = (int64_t)(x21);
                                        if (((local_c0) & 1) != 0) {
                                            operator_delete@plt(local_d0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            loc_1143e20:
            auto call_128_1 = sub_1142560(this);
            x0 = (int64_t)(call_128_1);
            if (this->ptr_178 != 0) {
                sub_154e9ac(arg1);
                d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->ptr_178) + 0x44))); // 0x1143e44
                double fv129_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
                ((RtObject*)(this->ptr_178))->vfunc_37(arg1, fv129_2, *(double*)((char*)(arg1) + 0x10));
                auto call_129_4 = sub_154eb48(arg1);
                x0 = (int64_t)(call_129_4);
            }
            if (((int32_t)(this->m_eventSubType)) != 0) {
                auto call_131_1 = sub_11440a8(this, arg1, x26);
                x0 = (int64_t)(call_131_1);
            }
        }
        loc_1143e80:
        return x0;
        loc_1142d28:
        x22 = (int64_t)(this->u16_162);
        if (x22 != -1) {
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_168) + 0x88)) + (x22 << 3)));
            if (((int32_t)(this->u8_172)) != 0) {
                local_c0 = 0;
                local_c8 = 0;
                local_c0 = 18;
                local_d0 = 0;
                *(uint16_t*)((char*)(x19) + 0x9) = 101;
                *(int64_t*)((char*)(x19) + 0x1) = *(int64_t*)("open_idle");
                auto call_7_1 = sub_9dcb30(x24, &local_c0);
                x21 = (int64_t)(*(int64_t*)("open_idle"));
                x25 = (int64_t)(((int32_t)(call_7_1)));
                if (((local_c0) & 1) != 0) {
                    operator_delete@plt(local_d0);
                }
                if ((((int32_t)x25) & 1) == 0) goto loc_11436ec;
            }
            if (((int32_t)(this->u8_171)) == 0) {
                local_c0 = 0;
                local_c8 = 0;
                local_d0 = 0;
                local_c0 = 8;
                *(int32_t*)((char*)(x19) + 0x1) = 0x656c6469;
                local_c5 = 0;
                auto call_11_1 = sub_9dcb30(x24, &local_c0);
                x21 = 0x656c6469;
                x25 = (int64_t)(((int32_t)(call_11_1)));
                if (((local_c0) & 1) != 0) {
                    operator_delete@plt(local_d0);
                }
                if ((((int32_t)x25) & 1) == 0) {
                    local_c0 = 0;
                    local_c8 = 0;
                    local_c0 = 8;
                    local_d0 = 0;
                    *(int32_t*)((char*)(x19) + 0x1) = ((int32_t)x21);
                    local_c5 = 0;
                    local_d8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                    sub_9dbedc(x24, &local_c0, 0, &local_d8);
                    loc_1143738:
                    if (((local_c0) & 1) != 0) {
                        operator_delete@plt(local_d0);
                    }
                }
            }
            auto call_81_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position);
            auto call_81_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position_mY, this->m_position_mY);
            x0 = (int64_t)(x23);
            x1 = (int64_t)(arg1);
            x2 = (int64_t)(arg2);
            x3 = (int64_t)(((int32_t)x22));
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x2f0));
            x24 = (int64_t)(this->ptr_168);
            d1 = (double)(call_81_2);
            s2 = (float)(1.0f);
            d8 = (double)(call_81_1);
            loc_1143798:
            auto vcall_82_1 = ((auto(*)(...))(x21))(x0, x1, x2, x3, x24, d8, s1, s2, d2);
            x0 = (int64_t)(vcall_82_1);
        }
        goto loc_1143e80;
        loc_1142e38:
        auto call_15_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position);
        auto call_15_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position_mY, this->m_position_mY);
        auto vcall_15_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)))->vfunc_92(arg1, arg2, ((int32_t)(this->u16_160)), call_15_1, call_15_2, 1.0f, 1.0f);
        x0 = (int64_t)(vcall_15_3);
        x19 = 0x25a4618;
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        if (((int32_t)(this->u8_172)) == 0) {
        } else {
            loc_114300c:
            x23 = (int64_t)(this->u16_162);
            if (((int32_t)(x23)) != 0xffff) {
                auto call_27_1 = sub_6d0dd4(*(int64_t*)(x19), this->m_position);
                auto call_27_2 = sub_6d0dd4(*(int64_t*)(x19), this->m_position_mY, this->m_position_mY);
                x0 = (int64_t)(x22);
                x1 = (int64_t)(arg1);
                x2 = (int64_t)(arg2);
                x3 = (int64_t)(((int32_t)x23));
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x2f0));
                x24 = (int64_t)(this->ptr_168);
                d1 = (double)(call_27_2);
                s2 = (float)(1.0f);
                d8 = (double)(call_27_1);
                goto loc_1143798;
            }
        }
        goto loc_1143e80;
        loc_1142eb0:
        auto call_17_1 = sub_75c2b8();
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 38;
        *(__int128*)((char*)(x19) + 0x1) = *(__int128*)("AllowPinatasOnSpine");
        *(int32_t*)((char*)(x19) + 0x11) = 0x656e69;
        auto call_17_2 = sub_75c7c0(call_17_1, &local_c0);
        x0 = (int64_t)(call_17_2);
        x21 = (int64_t)(((int32_t)(call_17_2)));
        if (((local_c0) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_18_1);
        }
        if ((((int32_t)x21) & 1) != 0) {
            sub_dce454(&local_a8, (this->ptr_168 + 56), /* sret_x8= */ &local_c0);
            auto call_20_2 = sub_dcdc18(&local_a8, &local_c0);
            x0 = (int64_t)(call_20_2);
            if (((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8) != 0) {
                if (((int32_t)(this->u8_172)) != 0) {
                    sub_105cb38((x0 + 208), /* sret_x8= */ &local_90);
                    auto call_22_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_22_2, &local_90, /* sret_x8= */ &local_a8);
                    auto call_22_4 = RtWeakPtr_IsNull_0x14d926c(&local_a8);
                    x21 = (int64_t)(call_22_2);
                    if (((call_22_4) & 1) != 0) goto loc_1143a7c;
                    auto call_23_1 = RtWeakPtr_GetTableId_0x14d9178(&local_a8);
                    auto call_23_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_23_1)));
                    x0 = (int64_t)(call_23_2);
                    if (x0 == 0) goto loc_1143a7c;
                    auto call_24_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_a8);
                    x21 = (int64_t)(call_24_1);
                    goto loc_1143a80;
                }
                sub_105cb38((x0 + 184), /* sret_x8= */ &local_90);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_90);
                auto call_105_2 = RtWeakPtr_Reset_0x14d9154(&local_90);
                x0 = (int64_t)(call_105_2);
                if (x21 != 0) {
                    auto call_106_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->m_position)), this->m_position);
                    auto call_106_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->m_position_mY)), this->m_position_mY);
                    s2 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x48))); // 0x1143acc
                    s3 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x4c))); // 0x1143ad0
                    auto call_106_3 = sub_1074a60(arg2, x21, 0, (((float)((int32_t)(((int32_t)(((int32_t)(call_106_1))))))) + (s2 * -0.5f)), ((float)((((double)((int32_t)(((int32_t)(call_106_2))))) + (((double)(s3)) * -0.8)))), s2, s3);
                    x0 = (int64_t)(call_106_3);
                }
            }
            if (((local_c0) & 1) != 0) {
                auto call_108_1 = operator_delete@plt(local_d0);
                x0 = (int64_t)(call_108_1);
            }
        }
        goto loc_1143e80;
        loc_1142f98:
        auto call_25_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position);
        auto call_25_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position_mY, this->m_position_mY);
        auto vcall_25_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)))->vfunc_92(arg1, arg2, ((int32_t)(this->u16_160)), call_25_1, call_25_2, 1.0f, 1.0f);
        x0 = (int64_t)(vcall_25_3);
        x19 = 0x25a4618;
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        if (((int32_t)(this->u8_172)) == 0) goto loc_11434f4;
        goto loc_114300c;
        loc_1143068:
        if (((int32_t)(this->u8_172)) != 0) {
            x22 = (int64_t)(this->u16_162);
            if (((int32_t)(x22)) != 0xffff) {
                auto call_30_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->m_position)), this->m_position);
                auto call_30_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->m_position_mY)), this->m_position_mY);
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)))->vfunc_94(arg1, arg2, ((int32_t)x22), this->ptr_168, ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_128)) + ((int32_t)(call_30_1)))))))), ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_12c)) + ((int32_t)(call_30_2)))))))), 1.0f, 1.0f);
            }
        }
        x23 = (int64_t)(call_31_1);
        x22 = (int64_t)RtWeakPtr_Resolve((this + 288));
        auto call_39_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->m_position)), this->m_position);
        auto call_39_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->m_position_mY)), this->m_position_mY);
        x21 = (int64_t)(this->i32_12c);
        x24 = (int64_t)(((int32_t)(call_39_2)));
        x25 = (int64_t)(((int32_t)(call_39_3)));
        x26 = (int64_t)(call_39_4);
        x19 = (int64_t)RtWeakPtr_Resolve(x22);
        auto call_43_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_43_2, x22, /* sret_x8= */ &local_c0);
        auto call_43_4 = RtWeakPtr_IsNull_0x14d926c(&local_c0);
        int64_t prev_x26_43 = x26;
        x26 = (int64_t)(call_43_2);
        s10 = (float)(*(float*)((char*)(prev_x26_43) + 0x48));
        if (((call_43_4) & 1) == 0) {
            auto call_44_1 = RtWeakPtr_GetTableId_0x14d9178(&local_c0);
            auto call_44_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_44_1)));
            x0 = (int64_t)(call_44_2);
            if (x0 != 0) {
                auto call_45_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_c0);
                x26 = (int64_t)(call_45_1);
                goto loc_11432a0;
            }
        }
        x26 = 0;
        loc_11432a0:
        s10 = (float)(simd_scvtf(s10)); // 0x11432b4
        RtWeakPtr_Reset_0x14d9154(&local_c0);
        s3 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x4c))); // 0x11432cc
        auto call_47_2 = sub_1074a60(x28, x23, 0, ((float)((int32_t)(((int32_t)((((int32_t)x19) + ((int32_t)x24))))))), ((float)((int32_t)(((int32_t)((((int32_t)x21) + ((int32_t)x25))))))), s10, s3);
        x0 = (int64_t)(call_47_2);
        x21 = 0x25a4618;
        if (((int32_t)(this->u8_173)) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            auto call_54_2 = sub_6d0dc0(*(int64_t*)(x21), ((int32_t)(this->m_position)), this->m_position);
            auto call_54_3 = sub_6d0dc0(*(int64_t*)(x21), ((int32_t)(this->m_position_mY)), this->m_position_mY);
            sub_1523624(x22);
            auto call_54_5 = sub_152362c(x22);
            auto call_54_6 = sub_1141eac(call_54_5, x25, x28, x22, ((int32_t)((((int32_t)(this->i32_128)) + ((int32_t)(call_54_2))))), ((int32_t)((((int32_t)(this->i32_12c)) + ((int32_t)(call_54_3))))));
            x0 = (int64_t)(call_54_6);
        }
        x8 = (int64_t)(*(uint8_t*)((this + 0x98)));
        x22 = (int64_t)((this + 0x98));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_114342c;
            goto loc_1143e80;
        }
        if (this->m_displayText_size != 0) {
            loc_114342c:
            auto call_59_1 = sub_6d0dc0(*(int64_t*)(x21), 100);
            auto call_59_2 = sub_78dc64(*(int64_t*)(0x2575b00));
            auto call_59_3 = sub_6d0dc0(*(int64_t*)(x21), ((int32_t)(this->m_position)), this->m_position);
            auto call_59_4 = sub_6d0dc0(*(int64_t*)(x21), (((int32_t)(((int32_t)(this->m_position_mY)))) + 28), this->m_position_mY);
            sub_14cfd1c(x22, /* sret_x8= */ &local_68);
            sub_153bc90(&local_58, -1);
            auto v59_7 = ((((int32_t)(((int32_t)(call_59_1)))) >= 0) ? ((int32_t)(((int32_t)(call_59_1)))) : (((int32_t)(((int32_t)(call_59_1)))) + 1));
            float fv59_8 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_59_3)))) - ((int32_t)(((int32_t)(v59_7))) >> 1)))))));
            auto call_59_9 = sub_16b3df4(call_59_2, x25, &local_68, 0, 0, &local_58, 0, fv59_8, ((float)((int32_t)(((int32_t)(((int32_t)(call_59_4))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_59_1))))))), ((float)((int32_t)(((int32_t)(*(int32_t*)(0x2555698)))))));
            x0 = (int64_t)(call_59_9);
            if (((local_68) & 1) != 0) {
                auto call_60_1 = operator_delete@plt(local_78);
                x0 = (int64_t)(call_60_1);
            }
        }
        goto loc_1143e80;
        loc_114315c:
        if (((int32_t)(this->u8_172)) == 0) {
            x23 = (int64_t)(call_35_1);
            x22 = (int64_t)RtWeakPtr_Resolve((this + 288));
            auto call_66_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->m_position)), this->m_position);
            auto call_66_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->m_position_mY)), this->m_position_mY);
            auto call_66_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_66_4, x22, /* sret_x8= */ &local_c0);
            auto call_66_6 = RtWeakPtr_IsNull_0x14d926c(&local_c0);
            x19 = (int64_t)(this->i32_12c);
            x23 = (int64_t)(this->i32_128);
            x24 = (int64_t)(((int32_t)(call_66_2)));
            x25 = (int64_t)(((int32_t)(call_66_3)));
            x26 = (int64_t)(call_66_4);
            x28 = 0x25a4618;
            if (((call_66_6) & 1) == 0) {
                auto call_67_1 = RtWeakPtr_GetTableId_0x14d9178(&local_c0);
                auto call_67_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_67_1)));
                x0 = (int64_t)(call_67_2);
                if (x0 != 0) {
                    auto call_68_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_c0);
                    x26 = (int64_t)(call_68_1);
                    goto loc_1143600;
                }
            }
            x26 = 0;
            loc_1143600:
            RtWeakPtr_Reset_0x14d9154(&local_c0);
            auto call_70_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_70_2, x22, /* sret_x8= */ &local_c0);
            auto call_70_4 = RtWeakPtr_IsNull_0x14d926c(&local_c0);
            int64_t prev_x26_70 = x26;
            x26 = (int64_t)(call_70_2);
            s10 = (float)(*(float*)((char*)(prev_x26_70) + 0x48));
            if (((call_70_4) & 1) == 0) {
                auto call_71_1 = RtWeakPtr_GetTableId_0x14d9178(&local_c0);
                auto call_71_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_71_1)));
                x0 = (int64_t)(call_71_2);
                if (x0 != 0) {
                    auto call_72_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_c0);
                    x26 = (int64_t)(call_72_1);
                    goto loc_1143658;
                }
            }
            x26 = 0;
            loc_1143658:
            s10 = (float)(simd_scvtf(s10)); // 0x114366c
            RtWeakPtr_Reset_0x14d9154(&local_c0);
            s3 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x4c))); // 0x1143684
            sub_1074a60(x19, x21, 0, ((float)((int32_t)(((int32_t)((((int32_t)x23) + ((int32_t)x24))))))), ((float)((int32_t)(((int32_t)((((int32_t)x19) + ((int32_t)x25))))))), s10, s3);
            if (((int32_t)(this->u8_173)) != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x22);
                auto call_96_2 = sub_6d0dc0(*(int64_t*)(x28), ((int32_t)(this->m_position)), this->m_position);
                auto call_96_3 = sub_6d0dc0(*(int64_t*)(x28), ((int32_t)(this->m_position_mY)), this->m_position_mY);
                sub_1523624(x22);
                auto call_96_5 = sub_152362c(x22);
                sub_1141eac(call_96_5, local_20, x19, x22, ((int32_t)((((int32_t)(this->i32_128)) + ((int32_t)(call_96_2))))), ((int32_t)((((int32_t)(this->i32_12c)) + ((int32_t)(call_96_3))))));
            }
            auto call_97_1 = sub_6d0dc0(*(int64_t*)(x28), 100);
            auto call_97_2 = sub_78dc64(*(int64_t*)(0x2575b00));
            auto call_97_3 = sub_6d0dc0(*(int64_t*)(x28), ((int32_t)(this->m_position)), this->m_position);
            auto call_97_4 = sub_6d0dc0(*(int64_t*)(x28), (((int32_t)(((int32_t)(this->m_position_mY)))) + 28), this->m_position_mY);
            sub_14cfd1c(&this->m_displayText, /* sret_x8= */ &local_40);
            sub_153bc90(&local_30, -1);
            auto v97_7 = ((((int32_t)(((int32_t)(call_97_1)))) >= 0) ? ((int32_t)(((int32_t)(call_97_1)))) : (((int32_t)(((int32_t)(call_97_1)))) + 1));
            float fv97_8 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_97_3)))) - ((int32_t)(((int32_t)(v97_7))) >> 1)))))));
            auto call_97_9 = sub_16b3df4(call_97_2, local_20, &local_40, 0, 0, &local_30, 0, fv97_8, ((float)((int32_t)(((int32_t)(((int32_t)(call_97_4))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_97_1))))))), ((float)((int32_t)(((int32_t)(*(int32_t*)(0x2555698)))))));
            x0 = (int64_t)(call_97_9);
            if (((local_40) & 1) != 0) {
                auto call_98_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_98_1);
            }
        }
        goto loc_1143e80;
        loc_11434f4:
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_62_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_62_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x20) = 0;
            *(int64_t*)((call_62_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_62_1;
            *(int64_t*)((char*)(call_62_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_62_1) + 0x38) = 0;
            *(int64_t*)(call_62_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_62_1) + 0x8) = (call_62_1 + 0x10);
            *(int32_t*)((char*)(call_62_1) + 0x3c) = -1;
            x22 = (int64_t)(call_62_1);
        }
        auto call_63_1 = sub_5badac((x22 + 8), &this->m_dataString);
        x23 = (int64_t)(call_63_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_c0, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_c0);
        auto call_100_3 = sub_6d0dd4(*(int64_t*)(x19), this->m_position);
        auto call_100_4 = sub_6d0dd4(*(int64_t*)(x19), this->m_position_mY);
        sub_142ffac(arg1, arg2, &local_80, call_100_3, call_100_4);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        auto call_100_7 = RtWeakPtr_Reset_0x14d9154(&local_c0);
        x0 = (int64_t)(call_100_7);
        goto loc_1143e80;
        loc_11436ec:
        local_c0 = 0;
        local_c8 = 0;
        local_c0 = 18;
        local_d0 = 0;
        *(uint16_t*)((char*)(x19) + 0x9) = 101;
        *(int64_t*)((char*)(x19) + 0x1) = x21;
        local_108 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x24, &local_c0, 0, &local_108);
        goto loc_1143738;
        // 0x1142be4..0x11440a8: 1329 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 200 basic blocks (39 unwind)
    }

    // vtable[4] @ 0x114471c (1384 bytes, 346 instructions)
    // strings: ["Play_UI_Map_Plant_Appears","animation","Play_UI_Map_Minigame_Node_Reveal","Play_UI_Map_Gargantuar_Node_Reveal","Play_UI_Map_Level_Node_Reveal"]
    // floats: [1]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_50 = 0, local_58 = 0, local_64 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        x8 = (int64_t)(this->u8_171);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(this->m_eventType);
        if (((int32_t)(x8)) != 0) {
            if ((uint64_t)(((int32_t)x23)) <= (uint64_t)(12)) {
                x9 = 1;
                if ((((int32_t)((1 << (((int32_t)x23) & 31)))) & 6172) != 0) {
                    this->u8_172 = ((int32_t)x9);
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                    if (x8 == 0) {
                        auto call_4_1 = operator_new@plt(72);
                        memset@plt(call_4_1, 0, 72);
                        *(int64_t*)(call_4_1) = &vtable_AudioMgr;
                        *(int64_t*)((call_4_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x24) + 0x180) = call_4_1;
                        *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
                        auto call_4_3 = operator_new@plt(16);
                        *(int32_t*)(call_4_3) = 0;
                        *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                        *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
                    }
                    sub_a38d18(x8, "Play_UI_Map_Plant_Appears", 0);
                    sub_7b76b4(arg1, this, 1);
                    sub_96c79c(*(int64_t*)(0x2513070), 0xc2d000);
                    auto call_5_4 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x258c030, /* sret_x8= */ &local_8);
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_4, &local_8, /* sret_x8= */ &local_50);
                    auto call_5_7 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                    x21 = (int64_t)(call_5_4);
                    if (((call_5_7) & 1) != 0) goto loc_11448bc;
                    auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_2);
                    if (x0 == 0) goto loc_11448bc;
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                    x21 = (int64_t)(call_7_1);
                    goto loc_11448c0;
                }
            }
        }
        if (((int32_t)(this->u8_172)) != 0) {
            sub_7b76b4(arg1, this, 1);
            loc_11448a0: // loop header
            auto call_10_1 = sub_96c79c(*(int64_t*)(0x2513070), 0xc2d000);
            x0 = (int64_t)(call_10_1);
            goto loc_1144bd4;
        }
        if (((int32_t)x8) == 0) goto loc_11448a0;
        if (((int32_t)x23) != 1) goto loc_11448a0;
        auto call_21_1 = sub_7aeccc(arg1, this->u16_160);
        call_21_1->vfunc_33();
        call_21_1->vfunc_14(1.0f);
        x19 = (int64_t)(this->m_levelNodeType);
        if (((int32_t)(x19)) == 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            if (x8 == 0) {
                auto call_23_1 = operator_new@plt(72);
                memset@plt(call_23_1, 0, 72);
                *(int64_t*)(call_23_1) = &vtable_AudioMgr;
                *(int64_t*)((call_23_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_23_1;
                *(int64_t*)((char*)(call_23_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_23_1) + 0x10) = (call_23_1 + 0x18);
                auto call_23_3 = operator_new@plt(16);
                *(int32_t*)(call_23_3) = 0;
                *(int64_t*)((char*)(call_23_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_23_1 + 56)), call_23_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_23_1 + 48)), call_23_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_23_1) + 0x28) = call_23_3;
                *(int64_t*)((char*)(call_23_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            x0 = (int64_t)(x8);
            x1 = (int64_t)("Play_UI_Map_Minigame_Node_Reveal");
            goto loc_1144bcc;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        if (x0 == 0) {
            auto call_26_1 = operator_new@plt(72);
            memset@plt(call_26_1, 0, 72);
            *(int64_t*)(call_26_1) = &vtable_AudioMgr;
            *(int64_t*)((call_26_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_26_1;
            *(int64_t*)((char*)(call_26_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_26_1) + 0x10) = (call_26_1 + 0x18);
            auto call_26_3 = operator_new@plt(16);
            *(int32_t*)(call_26_3) = 0;
            *(int64_t*)((char*)(call_26_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_26_1 + 56)), call_26_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_26_1 + 48)), call_26_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_26_1) + 0x28) = call_26_3;
            *(int64_t*)((char*)(call_26_1) + 0x40) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        if (((int32_t)x19) == 2) {
            x1 = (int64_t)("Play_UI_Map_Gargantuar_Node_Reveal");
        } else {
            x1 = (int64_t)("Play_UI_Map_Level_Node_Reveal");
        }
        loc_1144bcc:
        auto call_30_1 = sub_a38d18(x0, x1, 0);
        x0 = (int64_t)(call_30_1);
        loc_1144bd4:
        return x0;
        loc_11448bc:
        x21 = 0;
        loc_11448c0:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        if (x21 != 0) {
            auto call_13_1 = sub_154076c();
            auto vcall_13_2 = x21->vfunc_4(call_13_1);
            x21 = (int64_t)(((((vcall_13_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_14_2 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_14_3 = sub_9da30c(x21, call_14_2);
        local_50 = 0;
        local_58 = 0;
        local_50 = 18;
        std::string sso_50 = "animation";
        *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, 0x7b76ac);
        local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(call_14_3, &sso_50, 0, &local_78);
        x21 = (int64_t)(call_14_3);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_14cd32c(&local_50);
        sub_14cd340(&local_50);
        auto call_16_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 97);
        auto call_16_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), 115);
        *(float*)(&local_58) = (*(float*)(&local_58) + ((float)((int32_t)(((int32_t)((-((int32_t)(call_16_3)))))))));
        *(float*)(&local_64) = (*(float*)(&local_64) + ((float)((int32_t)(((int32_t)((-((int32_t)(call_16_4)))))))));
        sub_9dcc44(x21, &local_50, (*(float*)(&local_64) + ((float)((int32_t)(((int32_t)((-((int32_t)(call_16_4))))))))), ((float)((int32_t)(((int32_t)((-((int32_t)(call_16_4)))))))));
        auto call_16_6 = sub_7a8910(arg1, x21, this);
        x0 = (int64_t)(call_16_6);
        if (((int32_t)x23) == 11) {
            local_8 = 0;
            local_8 = 8;
            local_18 = 0;
            local_20 = (int64_t)((x24 + 16));
            auto call_17_1 = sub_9dbce4(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_168) + 0x88)) + (this->u16_162 << 3)), &local_8, 0, &local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
        }
        goto loc_1144bd4;
        // 0x114471c..0x1144c84: 346 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 45 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x630568 (80 bytes, 20 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_630568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_13a291c(x0, ((int32_t)x19));
                x0 = (int64_t)(((int64_t)(call_2_1)));
                goto loc_6305ac;
            }
        }
        x0 = 0xffffffffffffffff;
        loc_6305ac:
        return x0;
        // 0x630568..0x6305b8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6305b8 (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6305b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x20 = (int64_t)(((int32_t)(arg0)));
        x21 = (int64_t)(call_0_2);
        if (x21 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x21);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_13a291c(x0, ((int32_t)x20));
                x20 = (int64_t)(((int64_t)(call_2_1)));
                if (x20 >= 1) {
                    sub_14a2f54("[", /* sret_x8= */ &local_20);
                    local_8 = 0;
                    local_18 = 0;
                    sub_5b5b84(&local_8, "[", 23);
                    auto call_3_3 = sub_ce6aa4(x20, &local_20, &local_8, /* sret_x8= */ sret_x8);
                    x0 = (int64_t)(call_3_3);
                    if (((local_8) & 1) != 0) {
                        auto call_4_1 = operator_delete@plt(local_18);
                        x0 = (int64_t)(call_4_1);
                    }
                    if (((local_20) & 1) == 0) goto loc_630694;
                    auto call_6_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_6_1);
                    goto loc_630694;
                }
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_7_1 = sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        x0 = (int64_t)(call_7_1);
        loc_630694:
        return x0;
        // 0x6305b8..0x630708: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x631e80 (60 bytes, 15 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_631e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            auto call_1_1 = sub_8bf6fc(x0);
            return sub_123f7f8(call_1_1, ((int32_t)(*(uint16_t*)((char*)(x0) + 0x11e))), ((int32_t)x19));
        }
        return x0;
        // 0x631e80..0x631ebc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7a8910 (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a8910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x398));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x398) = arg1;
        *(int64_t*)((char*)(arg0) + 0x3a0) = arg2;
        return x0;
        // 0x7a8910..0x7a8958: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7aeccc (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7aeccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a0)) + (((int16_t)(arg1)) << 3));
        // 0x7aeccc..0x7aecdc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7b76ac (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b76ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x3a0) = 0;
        return;
        // 0x7b76ac..0x7b76b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7b76b4 (992 bytes, 248 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b76b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((arg2) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) == 1) {
                x8 = (int64_t)(*(int16_t*)((char*)(arg1) + 0x160));
                if (x8 != -1) {
                    auto v3_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a0)) + (x8 << 3)))) + 0x118);
                    local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                    *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x7b7a94);
                    ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a0)) + (x8 << 3))))->vfunc_35(&local_18);
                    auto v3_3 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a0)) + (x8 << 3)))) + 0x70);
                    ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a0)) + (x8 << 3))))->vfunc_14(1.0f);
                    sub_96c79c(*(int64_t*)(0x2513070), 0xc2cffc);
                    x20 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x108));
                    if (((int32_t)(x20)) != 1) goto loc_7b79a0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                    if (x8 == 0) {
                        auto call_5_1 = operator_new@plt(72);
                        memset@plt(call_5_1, 0, 72);
                        *(int64_t*)(call_5_1) = &vtable_AudioMgr;
                        *(int64_t*)((call_5_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x21) + 0x180) = call_5_1;
                        *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
                        auto call_5_3 = operator_new@plt(16);
                        *(int32_t*)(call_5_3) = 0;
                        *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
                        *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                    }
                    x0 = (int64_t)(x8);
                    x1 = (int64_t)("Play_UI_Map_Minigame_Node_Complete");
                    goto loc_7b7a30;
                }
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x368));
        if (*(int64_t*)((char*)(arg0) + 0x370) != x8) {
            local_10 = (int64_t)(&vtable_TimeMgr);
            x24 = 0;
            s8 = (float)(0.001f);
            s9 = (float)(0.01f);
            do {
                x23 = (int64_t)((x8 + (x24 << 5)));
                x27 = (int64_t)(((x8 + (x24 << 5)) + 0x18));
                if (*(int64_t*)((x23 + 0x18)) == arg1) {
                    x25 = (int64_t)((x23 + 0x8));
                    x26 = (int64_t)(*(int64_t*)(x23));
                    if (*(int64_t*)(x25) != x26) {
                        x21 = 0;
                        x28 = 0;
                        do {
                            x1 = (int64_t)(*(int64_t*)((char*)((x26 + x28)) + 0x10));
                            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x14))) - 11)))) <= (uint64_t)(1)) {
                                auto call_13_1 = sub_7b76b4(arg0, x1, 1);
                                x0 = (int64_t)(call_13_1);
                            } else {
                                if (((int32_t)(*(uint8_t*)((char*)(x26) + x28))) == 0) {
                                    float vl15_1_x = (*(float*)((char*)(x1) + 0x8) - *(float*)((char*)(*(int64_t*)(x27)) + 0x8));
                                    float vl15_2_y = (*(float*)((char*)(x1) + 0xc) - *(float*)((char*)(*(int64_t*)(x27)) + 0xc));
                                    nzcv = arm64_fcmp_nzcv(sqrtf(((vl15_1_x * vl15_1_x) + (vl15_2_y * vl15_2_y))), sqrtf(((vl15_1_x * vl15_1_x) + (vl15_2_y * vl15_2_y)))); // 0x7b78d4
                                    s0 = (float)(sqrtf(((vl15_1_x * vl15_1_x) + (vl15_2_y * vl15_2_y))));
                                    s1 = (float)(((vl15_1_x * vl15_1_x) + (vl15_2_y * vl15_2_y)));
                                    if __overflow(s0, s0) {
                                        auto call_16_1 = sqrtf@plt(d1);
                                        s0 = (float)(call_16_1);
                                    }
                                    *(uint8_t*)((char*)(x26) + x28) = 1;
                                    nzcv = arm64_fcmp_nzcv(fabsf((s0 / *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x1d0)) + 0x64))), s8); // 0x7b7904
                                    s10 = (float)(((fabsf((s0 / *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x1d0)) + 0x64))) <= s8) ? s9 : (s0 / *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x1d0)) + 0x64)))); // 0x7b7908
                                    x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                                    if (x22 == 0) {
                                        auto call_18_1 = operator_new@plt(104);
                                        memset@plt(call_18_1, 0, 104);
                                        *(int64_t*)(&g_data_0x256a010) = call_18_1;
                                        *(int64_t*)(call_18_1) = local_10;
                                        x22 = (int64_t)(call_18_1);
                                    }
                                    *(int32_t*)((char*)((x26 + x28)) + 0x4) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x24)));
                                    *(float*)((char*)((x26 + x28)) + 0x8) = (s10 + *(float*)((char*)(x22) + 0x24));
                                    auto call_19_1 = sub_96c79c(*(int64_t*)(0x2513070), 0xc2cffc);
                                    x0 = (int64_t)(call_19_1);
                                }
                            }
                            x21 = (int64_t)((x21 + 1));
                            x26 = (int64_t)(*(int64_t*)(x23));
                            x28 = (int64_t)((x28 + 32));
                        } while ((uint64_t)(x21) < (uint64_t)(((int64_t)((*(int64_t*)(x25) - x26)) >> 5)));
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x368));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x370) - x8)) >> 5)));
        }
        loc_7b7a38:
        return x0;
        loc_7b79a0:
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        if (x0 == 0) {
            auto call_24_1 = operator_new@plt(72);
            memset@plt(call_24_1, 0, 72);
            *(int64_t*)(call_24_1) = &vtable_AudioMgr;
            *(int64_t*)((call_24_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_24_1;
            *(int64_t*)((char*)(call_24_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x10) = (call_24_1 + 0x18);
            auto call_24_3 = operator_new@plt(16);
            *(int32_t*)(call_24_3) = 0;
            *(int64_t*)((char*)(call_24_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_24_1 + 56)), call_24_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_24_1 + 48)), call_24_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_24_1) + 0x28) = call_24_3;
            *(int64_t*)((char*)(call_24_1) + 0x40) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        if (((int32_t)x20) == 2) {
            x1 = (int64_t)("Play_UI_Map_Gargantuar_Node_Complete");
        } else {
            x1 = (int64_t)("Play_UI_Map_Level_Node_Complete");
        }
        loc_7b7a30:
        auto call_28_1 = sub_a38d18(x0, x1, 0);
        x0 = (int64_t)(call_28_1);
        goto loc_7b7a38;
        // 0x7b76b4..0x7b7a94: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x7b7a94 (280 bytes, 70 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b7a94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(0x2593760));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2593760)) + 0xbf8));
        x22 = 0x2593760;
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0xbf8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_7b7ae0;
            goto loc_7b7b68;
        }
        if (*(int64_t*)((char*)(x8) + 0xc00) != 0) {
            loc_7b7ae0:
            sub_96c79c(*(int64_t*)(0x2513070), 0xc2d000);
            auto call_4_2 = sub_1429ba8();
            auto call_4_3 = sub_d95710(call_4_2, (*(int64_t*)(x22) + 3064));
            x8 = (int64_t)(*(int16_t*)((char*)(call_4_3) + 0x160));
            x20 = (int64_t)(call_4_3);
            if (x8 != -1) {
                auto v5_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a0)) + (x8 << 3)))) + 0x120);
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a0)) + (x8 << 3))))->vfunc_36();
            }
            local_0 = 0;
            local_10 = 0;
            auto call_6_1 = sub_958854(*(int64_t*)(x22), sp);
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x352))) == 0) {
                auto call_9_1 = sub_7b76b4(arg0, x20, 1);
                x0 = (int64_t)(call_9_1);
            }
        }
        loc_7b7b68:
        return x0;
        // 0x7b7a94..0x7b7bac: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x7be714 (28 bytes, 7 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7be714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x7be714..0x7be730: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7e08d8 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e08d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x250);
        // 0x7e08d8..0x7e08e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x958854 (56 bytes, 14 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_958854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 3064));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x958854..0x95888c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc2cffc (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2cffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc2cffc..0xc2d000: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2d000 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2d000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc2d000..0xc2d004: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce5ec0 (988 bytes, 247 instructions, role=helper_d4, classCallers=59)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce5ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)((((int32_t)(arg0)) - (((int32_t)(v0_4)) * 60)));
        x21 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x22 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))));
        if (((int32_t)(x22)) > 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ce5fc0;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_ce5fcc;
        }
        sub_5ba964(sret_x8, "[", 34);
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_26_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_26_1);
        loc_ce61bc:
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        loc_ce5fc0:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ce5fcc:
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt(((int32_t)x22), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_19_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_19_1);
        goto loc_ce61bc;
        // 0xce5ec0..0xce629c: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (12 unwind)
    }

    // helper @ 0xce6aa4 (264 bytes, 66 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (x0 <= 86399) {
            sub_ce5ec0(/* sret_x8= */ sp);
            auto call_1_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_2);
        } else {
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x0) >> 4)) * (unsigned __int128)(uint64_t)(0x91a2b3c4d5e6f81)) >> 64));
            auto v2_2 = (((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f)))) >> 63)));
            sub_14d296c(v2_2, (((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f), 24.0f, /* sret_x8= */ sp);
            auto call_2_4 = sub_14a4c04(arg2, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_4);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce6aa4..0xce6bac: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd90c44 (7280 bytes, 1820 instructions, role=register, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto WorldData_registerClass_0xd90c44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_1f = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 8;
        local_19 = 0x656e6f6e;
        local_1d = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        x20 = 0x656e6f6e;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 108;
        local_28 = 0;
        local_19 = 0x6576656c;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x786f62746e616c70;
        local_21 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 116;
        local_28 = 0;
        local_19 = 0x6e616c70;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_19 = 0x65646172677075;
        local_28 = 0;
        local_30 = 4;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_19 = 0x70757265776f70;
        local_28 = 0;
        local_30 = 5;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        std::string sso_18 = "star_gate";
        local_30 = 6;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x657461675f79656b;
        local_21 = 0;
        local_30 = 7;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "path_node";
        local_30 = 8;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 25710;
        local_19 = 0x616c7369;
        local_1f = 0;
        local_30 = 9;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 25697;
        local_19 = 0x646f6f64;
        local_1f = 0;
        local_30 = 10;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_19 = 0x786f6274666967;
        local_28 = 0;
        local_30 = 11;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_1d = 24948;
        local_20 = 0;
        local_28 = 0;
        local_18 = 12;
        local_19 = 0x616e6970;
        local_1f = 0;
        local_30 = 12;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_50_1 = sub_1624024();
        if (call_50_1 != 0) {
            auto call_51_1 = sub_162413c();
            x0 = (int64_t)(call_51_1);
            if (x0 != 0) {
                sso_18 = "MapEventType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x21 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_0);
                goto loc_d91390;
            }
            x0 = (int64_t)(x21);
            loc_d91390:
            operator_delete@plt(x0);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 8;
        local_19 = (int64_t)(((int32_t)x20));
        local_1d = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 27745;
        local_19 = 0x6d726f6e;
        local_1f = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 100;
        local_28 = 0;
        local_19 = 0x656d6974;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "laststand";
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_21 = 0;
        local_30 = 4;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 97;
        local_28 = 0;
        local_19 = 0x6e657261;
        local_30 = 5;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "arena_conveyor";
        local_30 = 6;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x726f7965766e6f63;
        local_21 = 0;
        local_30 = 7;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_19 = 0x73736f626d6f7a;
        local_28 = 0;
        local_30 = 8;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_97_1 = sub_1624024();
        if (call_97_1 != 0) {
            auto call_98_1 = sub_162413c();
            x0 = (int64_t)(call_98_1);
            if (x0 != 0) {
                sso_18 = "MapEventSubType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_d918a4;
            }
            x0 = (int64_t)(x22);
            loc_d918a4:
            operator_delete@plt(x0);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 8;
        local_19 = (int64_t)(((int32_t)x20));
        local_1d = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_18 = "map_intro";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "challenge_intro";
        local_30 = 7;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "almanac_intro";
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "continue_egypt";
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "store_intro";
        local_30 = 9;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "quest_intro";
        local_30 = 17;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x676f6c7473657571;
        local_21 = 0;
        local_30 = 18;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "elder_quest_intro";
        local_30 = 19;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "elder_almanac_intro";
        local_30 = 20;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "elder_almanac_outro";
        local_30 = 21;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "elder_store_intro";
        local_30 = 22;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "elder_store_outro";
        local_30 = 23;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_160_1 = sub_1624024();
        if (call_160_1 != 0) {
            auto call_161_1 = sub_162413c();
            x0 = (int64_t)(call_161_1);
            if (x0 != 0) {
                sso_18 = "MapTutorialState";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x22);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_d91ff8;
            }
            x0 = (int64_t)(x20);
            loc_d91ff8:
            operator_delete@plt(x0);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 12;
        local_1d = 27745;
        local_19 = 0x6d726f6e;
        local_1f = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_21 = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x73736f62696e696d;
        local_21 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x73736f62;
        local_1d = 0;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_187_1 = sub_1624024();
        if (call_187_1 != 0) {
            auto call_188_1 = sub_162413c();
            x0 = (int64_t)(call_188_1);
            if (x0 != 0) {
                sso_18 = "LevelNodeType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_d92270;
            }
            x0 = (int64_t)(x20);
            loc_d92270:
            operator_delete@plt(x0);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sso_18 = "undiscovered";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 25701;
        local_19 = 0x6b636f6c;
        local_1f = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x64656b636f6c6e75;
        local_21 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_19 = 0x64657261656c63;
        local_28 = 0;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_214_1 = sub_1624024();
        if (call_214_1 != 0) {
            auto call_215_1 = sub_162413c();
            x0 = (int64_t)(call_215_1);
            if (x0 != 0) {
                sso_18 = "WorldMapEventStatus";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_d92500;
            }
            x0 = (int64_t)(x20);
            loc_d92500:
            operator_delete@plt(x0);
        }
        auto call_227_1 = sub_1624024();
        if (call_227_1 != 0) {
            auto call_228_1 = sub_162413c();
            x0 = (int64_t)(call_228_1);
            if (x0 != 0) {
                sso_18 = "MapEventItem";
                x0->vfunc_5(&sso_18, &MapEventItem_buildSymbols_0xd928bc, 0x180, 0);
            }
        }
        auto call_231_1 = sub_1624024();
        x0 = (int64_t)(call_231_1);
        if (x0 != 0) {
            auto call_232_1 = sub_162413c();
            x0 = (int64_t)(call_232_1);
            if (x0 != 0) {
                sso_18 = "WorldData";
                auto vcall_233_1 = x0->vfunc_5(&sso_18, &WorldData_buildSymbols_0xd936dc, 200, 0);
                x0 = (int64_t)(vcall_233_1);
            }
        }
        return x0;
        // 0xd90c44..0xd928b4: 1820 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 34 stack-frame save/restore/adjust; 342 basic blocks (49 unwind)
    }

    // helper @ 0xd928bc (3616 bytes, 904 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto MapEventItem_buildSymbols_0xd928bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_27 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_8 = 0;
        std::string sso_20 = "m_position";
        std::string sso_8 = "SexyVector2";
        auto call_0_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 8, call_0_1);
        sso_20 = "m_imageID";
        auto vcall_4_1 = arg0->vfunc_7(7, 2);
        arg0->vfunc_13(arg1, &sso_20, 16, vcall_4_1);
        sso_20 = "m_eventType";
        sso_8 = "MapEventType";
        auto call_6_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 20, call_6_1);
        sso_20 = "m_eventSubType";
        sso_8 = "MapEventSubType";
        auto call_10_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 24, call_10_1);
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_25 = 25965;
        local_21 = 0x616e5f6d;
        local_27 = 0;
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &local_20, 32, vcall_14_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_toggleName";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 176, vcall_16_2);
        sso_20 = "m_dataString";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 56, vcall_18_2);
        sso_20 = "m_unlockedFrom";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 80, vcall_20_2);
        sso_20 = "m_visibleFrom";
        auto vcall_22_1 = arg0->vfunc_7(4, 1);
        auto vcall_22_2 = arg0->vfunc_10(0, vcall_22_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 104, vcall_22_2);
        sso_20 = "m_parentEvent";
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_24_2);
        sso_20 = "m_displayText";
        auto vcall_26_1 = arg0->vfunc_7(4, 1);
        auto vcall_26_2 = arg0->vfunc_10(0, vcall_26_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 152, vcall_26_2);
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_25 = 29811;
        local_21 = 0x6f635f6d;
        local_27 = 0;
        auto vcall_28_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_20, 200, vcall_28_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_completedNarrationID";
        auto vcall_30_1 = arg0->vfunc_7(4, 1);
        auto vcall_30_2 = arg0->vfunc_10(0, vcall_30_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 232, vcall_30_2);
        sso_20 = "m_unlockedNarrationID";
        auto vcall_32_1 = arg0->vfunc_7(4, 1);
        auto vcall_32_2 = arg0->vfunc_10(0, vcall_32_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 208, vcall_32_2);
        sso_20 = "m_worldMapTutorial";
        local_20 = 36;
        local_8 = 0;
        local_10 = 0;
        sso_8 = "MapTutorialState";
        auto call_34_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 0x100, call_34_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_38_1 = operator_new@plt(32);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_38_1) + 0xd) = *(__int128*)((char*)("m_worldMapTutorialVisibleWhen") + 0xd);
        *(__int128*)(call_38_1) = *(__int128*)("m_worldMapTutorialVisibleWhen");
        local_30 = (int64_t)(call_38_1);
        *(uint8_t*)((char*)(call_38_1) + 0x1d) = 0;
        sso_8 = "WorldMapEventStatus";
        auto call_38_2 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 260, call_38_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_isArtFlipped";
        auto vcall_42_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 372, vcall_42_1);
        local_8 = 0;
        local_10 = 0;
        local_8 = 26;
        sso_20 = "m_levelNodeType";
        sso_8 = "LevelNodeType";
        auto call_44_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 264, call_44_1);
        sso_20 = "m_isChallengeType";
        auto vcall_48_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 373, vcall_48_1);
        sso_20 = "m_drawLayer";
        auto vcall_50_1 = arg0->vfunc_7(6, 1);
        arg0->vfunc_13(arg1, &sso_20, 268, vcall_50_1);
        sso_20 = "m_rotationAngle";
        auto vcall_52_1 = arg0->vfunc_7(6, 2);
        arg0->vfunc_13(arg1, &sso_20, 270, vcall_52_1);
        sso_20 = "m_rotationRate";
        auto vcall_54_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 272, vcall_54_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x58656c6163735f6d;
        local_29 = 0;
        auto vcall_56_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 276, vcall_56_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x59656c6163735f6d;
        local_29 = 0;
        auto vcall_58_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 280, vcall_58_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_parallaxLayer";
        auto vcall_60_1 = arg0->vfunc_7(6, 1);
        arg0->vfunc_13(arg1, &sso_20, 284, vcall_60_1);
        sso_20 = "m_eventId";
        auto vcall_62_1 = arg0->vfunc_7(7, 2);
        auto vcall_62_2 = arg0->vfunc_13(arg1, &sso_20, 286, vcall_62_1);
        x0 = (int64_t)(vcall_62_2);
        return x0;
        // 0xd928bc..0xd936dc: 904 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 97 basic blocks (23 unwind)
    }

    // helper @ 0xdce454 (12 bytes, 3 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_695840("hunt_");
        // 0xdce454..0xdce460: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1074a60 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1074a60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0;
        float s9 = 0.0f, s11 = 0.0f;
        double d9 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_8 = 0, local_c = 0;
        nzcv = arm64_fcmp_nzcv(farg2, 0.0f); // 0x1074aa4
        x21 = (int64_t)(((int32_t)(arg2)));
        d9 = (double)(farg3);
        d11 = (double)(farg2);
        if (d11 < 0.0f) {
            auto call_1_1 = sub_1523624(arg1);
            s11 = (float)(((float)((int32_t)(((int32_t)(call_1_1))))));
        }
        nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0x1074abc
        if (s9 < 0.0f) {
            auto call_3_1 = sub_152362c(arg1);
            s9 = (float)(((float)((int32_t)(((int32_t)(call_3_1))))));
        }
        auto call_4_1 = sub_1523624(arg1);
        auto call_4_2 = sub_152362c(arg1);
        local_18 = 0;
        *(float*)(&local_8) = farg0;
        *(float*)(&local_c) = farg1;
        *(float*)(&local_10) = s11;
        *(float*)(&local_14) = s9;
        auto call_4_3 = sub_1074b40(arg0, arg1, &local_18, &local_8, (((int32_t)x21) & 1));
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x1074a60..0x1074b40: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1074b40 (484 bytes, 121 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1074b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        float fv0_1 = ((*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(arg0) + 0x1c)) * *(float*)((char*)(arg0) + 0x14));
        float fv0_2 = (*(float*)((char*)(arg0) + 0x18) + ((*(float*)(arg3) - *(float*)((char*)(arg0) + 0x18)) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_3 = ((*(float*)((char*)(arg0) + 0x1c) + fv0_1) + ((*(float*)((char*)(arg0) + 0x14) * *(float*)((char*)(arg3) + 0xc)) * 0.5f));
        sub_14cd32c(sp, fv0_2, (*(float*)((char*)(arg0) + 0x1c) + fv0_1), *(float*)((char*)(arg0) + 0x18), *(float*)((char*)(arg0) + 0x1c));
        sub_14cd340(sp);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x1074be0
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x1074be4
        x21 = (int64_t)(((int32_t)(arg4)));
        float prev_s0_0 = s0;
        s0 = (float)((*(float*)((char*)(arg0) + 0x14) * (*(float*)((char*)(arg3) + 0xc) / s1)));
        s1 = (float)((*(float*)((char*)(arg0) + 0x10) * (*(float*)((char*)(arg3) + 0x8) / prev_s0_0)));
        s2 = (float)(*(float*)((char*)(arg3) + 0x8));
        s3 = (float)(*(float*)((char*)(arg3) + 0xc));
        s8 = (float)(fv0_3);
        s9 = (float)((fv0_2 + ((*(float*)((char*)(arg0) + 0x10) * *(float*)((char*)(arg3) + 0x8)) * 0.5f)));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x40))) != 0) {
            auto v1_1 = ((((int32_t)(((int32_t)((s2 * s1))))) >= 0) ? ((int32_t)(((int32_t)((s2 * s1))))) : (((int32_t)(((int32_t)((s2 * s1))))) + 1));
            float fv1_2 = ((s9 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v1_1))) >> 1))))))) + *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10));
            auto v1_3 = ((((int32_t)(((int32_t)((s3 * s0))))) >= 0) ? ((int32_t)(((int32_t)((s3 * s0))))) : (((int32_t)(((int32_t)((s3 * s0))))) + 1));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)(((int32_t)((s3 * s0))));
            x10 = (int64_t)(((int32_t)(fv1_2)));
            x11 = (int64_t)(v1_3);
            if (((int32_t)((((int32_t)(x10)) + ((int32_t)(((int32_t)((s2 * s1)))))))) <= ((int32_t)(x8))) goto loc_1074cf4;
            float fv2_1 = ((s8 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x11)) >> 1))))))) + *(float*)((char*)(x0) + 0x14));
            x11 = (int64_t)(((int32_t)(fv2_1)));
            x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x34));
            if (((int32_t)((((int32_t)(x11)) + ((int32_t)x9)))) <= ((int32_t)(x12))) goto loc_1074cf4;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) + ((int32_t)x8)))) <= ((int32_t)x10)) goto loc_1074cf4;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c))) + ((int32_t)x12)))) > ((int32_t)x11)) goto loc_1074c98;
            goto loc_1074cf4;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_1074c98:
        float prev_s1_7_1 = s1;
        s1 = (float)((((((int32_t)x21) & 1) != 0) ? (-s1) : s1)); // 0x1074ca4
        *(float*)(&local_0) = (*(float*)(&local_0) * s1);
        *(float*)(&local_4) = (*(float*)(&local_4) * s1);
        *(float*)(&local_c) = (*(float*)(&local_c) * s0);
        *(float*)(&local_10) = (*(float*)(&local_10) * s0);
        *(float*)(&local_8) = (s9 + (s1 * *(float*)(&local_8)));
        *(float*)(&local_14) = (s8 + (s0 * *(float*)(&local_14)));
        auto call_7_2 = sub_155103c(x0, arg1, sp, arg2, 0.0f, 0.0f, *(float*)(&local_14), *(float*)(&local_8));
        x0 = (int64_t)(call_7_2);
        loc_1074cf4:
        return x0;
        // 0x1074b40..0x1074d24: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1074d24 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1074d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0;
        float s10 = 0.0f, s12 = 0.0f;
        double d10 = 0.0, d12 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_8 = 0, local_c = 0;
        nzcv = arm64_fcmp_nzcv(farg3, 0.0f); // 0x1074d70
        x21 = (int64_t)(((int32_t)(arg2)));
        d10 = (double)(farg4);
        d12 = (double)(farg3);
        if (d12 < 0.0f) {
            auto call_1_1 = sub_1523624(arg1);
            s12 = (float)(((float)((int32_t)(((int32_t)(call_1_1))))));
        }
        nzcv = arm64_fcmp_nzcv(s10, 0.0f); // 0x1074d88
        if (s10 < 0.0f) {
            auto call_3_1 = sub_152362c(arg1);
            s10 = (float)(((float)((int32_t)(((int32_t)(call_3_1))))));
        }
        auto call_4_1 = sub_1523624(arg1);
        auto call_4_2 = sub_152362c(arg1);
        local_18 = 0;
        *(float*)(&local_8) = farg0;
        *(float*)(&local_c) = farg1;
        *(float*)(&local_10) = s12;
        *(float*)(&local_14) = s10;
        auto call_4_3 = sub_1074e14(arg0, arg1, &local_18, &local_8, (((int32_t)x21) & 1), farg2);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x1074d24..0x1074e14: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1074e14 (544 bytes, 136 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1074e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        float fv0_1 = ((*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(arg0) + 0x1c)) * *(float*)((char*)(arg0) + 0x14));
        float fv0_2 = (*(float*)((char*)(arg0) + 0x18) + ((*(float*)(arg3) - *(float*)((char*)(arg0) + 0x18)) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_3 = ((*(float*)((char*)(arg0) + 0x1c) + fv0_1) + ((*(float*)((char*)(arg0) + 0x14) * *(float*)((char*)(arg3) + 0xc)) * 0.5f));
        sub_14cd32c(sp, fv0_2, (*(float*)((char*)(arg0) + 0x1c) + fv0_1), *(float*)((char*)(arg0) + 0x18), *(float*)((char*)(arg0) + 0x1c));
        auto call_0_5 = sub_14cd340(sp);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x1074ebc
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x1074ec0
        x0 = (int64_t)(call_0_5);
        x21 = (int64_t)(((int32_t)(arg4)));
        float prev_s0_0 = s0;
        s0 = (float)((*(float*)((char*)(arg0) + 0x14) * (*(float*)((char*)(arg3) + 0xc) / s1)));
        s1 = (float)((*(float*)((char*)(arg0) + 0x10) * (*(float*)((char*)(arg3) + 0x8) / prev_s0_0)));
        s2 = (float)(*(float*)((char*)(arg3) + 0x8));
        s3 = (float)(*(float*)((char*)(arg3) + 0xc));
        s9 = (float)(fv0_3);
        s10 = (float)((fv0_2 + ((*(float*)((char*)(arg0) + 0x10) * *(float*)((char*)(arg3) + 0x8)) * 0.5f)));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x40))) != 0) {
            auto v1_1 = ((((int32_t)(((int32_t)((s2 * s1))))) >= 0) ? ((int32_t)(((int32_t)((s2 * s1))))) : (((int32_t)(((int32_t)((s2 * s1))))) + 1));
            float fv1_2 = ((s10 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v1_1))) >> 1))))))) + *(float*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10));
            auto v1_3 = ((((int32_t)(((int32_t)((s3 * s0))))) >= 0) ? ((int32_t)(((int32_t)((s3 * s0))))) : (((int32_t)(((int32_t)((s3 * s0))))) + 1));
            x8 = (int64_t)(((int32_t)((s3 * s0))));
            x9 = (int64_t)(*(int32_t*)((char*)((arg0 + 0x8)) + 0x28));
            x10 = (int64_t)(((int32_t)(fv1_2)));
            x11 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
            x12 = (int64_t)(v1_3);
            x23 = (int64_t)((arg0 + 0x8));
            if (((int32_t)((((int32_t)(x10)) + ((int32_t)(((int32_t)((s2 * s1)))))))) <= ((int32_t)(x9))) goto loc_1075000;
            float fv2_1 = ((s9 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x12)) >> 1))))))) + *(float*)((char*)(x11) + 0x14));
            x11 = (int64_t)(((int32_t)(fv2_1)));
            x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x34));
            if (((int32_t)((((int32_t)(x11)) + ((int32_t)x8)))) <= ((int32_t)(x12))) goto loc_1075000;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) + ((int32_t)x9)))) <= ((int32_t)x10)) goto loc_1075000;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c))) + ((int32_t)x12)))) > ((int32_t)x11)) goto loc_1074f78;
            goto loc_1075000;
        }
        x23 = (int64_t)((arg0 + 8));
        loc_1074f78:
        float prev_s1_7_1 = s1;
        s1 = (float)((((((int32_t)x21) & 1) != 0) ? (-s1) : s1)); // 0x1074f84
        *(float*)(&local_0) = (*(float*)(&local_0) * s1);
        *(float*)(&local_4) = (*(float*)(&local_4) * s1);
        *(float*)(&local_8) = (s1 * *(float*)(&local_8));
        *(float*)(&local_c) = (s0 * *(float*)(&local_c));
        *(float*)(&local_10) = (*(float*)(&local_10) * s0);
        *(float*)(&local_14) = (*(float*)(&local_14) * s0);
        sub_6b03c8(sp, ((farg0 * 3.1415927f) / 180.0f), *(double*)(&local_10), 180.0f, (farg0 * 3.1415927f));
        *(float*)(&local_8) = (s10 + *(float*)(&local_8));
        *(float*)(&local_14) = (s9 + *(float*)(&local_14));
        auto call_7_3 = sub_155103c(*(int64_t*)(x23), arg1, sp, arg2, 0.0f, 0.0f);
        x0 = (int64_t)(call_7_3);
        loc_1075000:
        return x0;
        // 0x1074e14..0x1075034: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1075198 (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1075198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0;
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))));
        float fv0_1 = ((((float)((int32_t)(((int32_t)(arg3))))) - *(float*)((char*)(arg0) + 0x18)) * std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10)))));
        float fv0_2 = ((((float)((int32_t)(((int32_t)(arg4))))) - *(float*)((char*)(arg0) + 0x1c)) * std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x14)))));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(((((int32_t)(arg7)) == 1) ? 2 : ((int32_t)((((int32_t)(arg7)) == 0)))));
        s0 = (float)(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x14)))));
        s8 = (float)((*(float*)((char*)(arg0) + 0x18) + fv0_1));
        s9 = (float)((*(float*)((char*)(arg0) + 0x1c) + fv0_2));
        s10 = (float)(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10)))));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x40))) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)(((int32_t)(((s8 + *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10)) * s10))));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (((int32_t)(x8)) > ((int32_t)(x9))) goto loc_1075310;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) + ((int32_t)x8)))) <= ((int32_t)x9)) goto loc_1075310;
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x34));
            x9 = (int64_t)(((int32_t)(((s9 + *(float*)((char*)(x22) + 0x14)) * s0))));
            if (((int32_t)(x8)) > ((int32_t)(x9))) goto loc_1075310;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c))) + ((int32_t)x8)))) > ((int32_t)x9)) goto loc_1075284;
            goto loc_1075310;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_1075284:
        local_20 = 0;
        local_10 = 0;
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x2);
            x8 = (int64_t)(x22);
        } else {
            sub_5b5b84(&local_10, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        sub_153bb9c(sp, (x8 + 56));
        auto call_10_2 = sub_16b3a3c(arg1, x22, &local_10, ((int32_t)x21), sp, &local_30, d8, d9, ((float)((int32_t)(((int32_t)(((int32_t)((s10 * ((float)((int32_t)x20)))))))))));
        x0 = (int64_t)(call_10_2);
        if (((local_10) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_11_1);
        }
        loc_1075310:
        return x0;
        // 0x1075198..0x1075360: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x1075360 (472 bytes, 118 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1075360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s7 = 0.0f, s8 = 0.0f, s9 = 0.0f, s16 = 0.0f;
        double d2 = 0.0, d3 = 0.0, d4 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_50 = 0, local_60 = 0;
        float fv0_1 = (*(float*)((char*)(arg0) + 0x18) + ((farg0 - *(float*)((char*)(arg0) + 0x18)) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_2 = (*(float*)((char*)(arg0) + 0x1c) + ((farg1 - *(float*)((char*)(arg0) + 0x1c)) * *(float*)((char*)(arg0) + 0x14)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        s2 = (float)(farg2);
        s3 = (float)(farg3);
        s4 = (float)(farg4);
        s7 = (float)(*(float*)((char*)(arg0) + 0x10));
        s8 = (float)(fv0_1);
        s9 = (float)(fv0_2);
        s16 = (float)(*(float*)((char*)(arg0) + 0x14));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x40))) != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0x3c))); // 0x10753c4
            auto v1_1 = ((((int32_t)(((int32_t)((s7 * s0))))) >= 0) ? ((int32_t)(((int32_t)((s7 * s0))))) : (((int32_t)(((int32_t)((s7 * s0))))) + 1));
            s1 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0x40))); // 0x10753e4
            float fv1_2 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10) + (s8 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v1_1))) >> 1))))))));
            auto v1_3 = ((((int32_t)(((int32_t)((s16 * s1))))) >= 0) ? ((int32_t)(((int32_t)((s16 * s1))))) : (((int32_t)(((int32_t)((s16 * s1))))) + 1));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)(((int32_t)((s16 * s1))));
            x12 = (int64_t)(((int32_t)(fv1_2)));
            x13 = (int64_t)(v1_3);
            if (((int32_t)((((int32_t)(x12)) + ((int32_t)(((int32_t)((s7 * s0)))))))) <= ((int32_t)(x9))) goto loc_107550c;
            float fv2_1 = (*(float*)((char*)(x10) + 0x14) + (s9 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x13)) >> 1))))))));
            x10 = (int64_t)(((int32_t)(fv2_1)));
            x13 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x34));
            if (((int32_t)((((int32_t)(x10)) + ((int32_t)x11)))) <= ((int32_t)(x13))) goto loc_107550c;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) + ((int32_t)x9)))) <= ((int32_t)x12)) goto loc_107550c;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c))) + ((int32_t)x13)))) <= ((int32_t)x10)) goto loc_107550c;
        }
        *(__int128*)(&local_0) = d2;
        *(__int128*)(&local_60) = *(__int128*)((char*)(x8) + 0x8c);
        *(__int128*)(&local_50) = *(__int128*)((char*)(x8) + 0x7c);
        *(__int128*)(&local_30) = *(__int128*)((char*)(x8) + 0x8c);
        *(__int128*)(&local_10) = d3;
        *(__int128*)(&local_20) = *(__int128*)((char*)(x8) + 0x7c);
        sub_6b03c8(&local_20, d4);
        double fv5_2 = simd_pack_f32x2((*(float*)(&local_20) * *(float*)(&local_0)), (*(float*)(&local_24) * *(float*)(&local_0)));
        double fv5_3 = simd_pack_f32x2((*(float*)(&local_2c) * *(float*)(&local_10)), (*(float*)(&local_30) * *(float*)(&local_10)));
        float vl5_4_x = ((*(float*)(&local_20) * *(float*)(&local_0)) * *(float*)((char*)(arg0) + 0x10));
        float vl5_5_y = ((*(float*)(&local_24) * *(float*)(&local_0)) * *(float*)((char*)(arg0) + 0x10));
        float vl5_6_x = ((*(float*)(&local_2c) * *(float*)(&local_10)) * *(float*)((char*)(arg0) + 0x14));
        float vl5_7_y = ((*(float*)(&local_30) * *(float*)(&local_10)) * *(float*)((char*)(arg0) + 0x14));
        *(float*)(&local_20) = vl5_4_x;
        *(float*)(&local_24) = vl5_5_y;
        *(float*)(&local_2c) = vl5_6_x;
        *(float*)(&local_30) = vl5_7_y;
        *(float*)(&local_28) = (s8 + ((*(float*)(&local_28) * *(__int128*)(&local_0)) * *(float*)((char*)(arg0) + 0x10)));
        *(float*)(&local_34) = (s9 + ((*(float*)(&local_34) * *(__int128*)(&local_10)) * *(float*)((char*)(arg0) + 0x14)));
        sub_9dcc44(arg1, &local_20, (s8 + ((*(float*)(&local_28) * *(__int128*)(&local_0)) * *(float*)((char*)(arg0) + 0x10))), (s9 + ((*(float*)(&local_34) * *(__int128*)(&local_10)) * *(float*)((char*)(arg0) + 0x14))), simd_pack_f32x2(vl5_6_x, vl5_7_y), ((*(float*)(&local_34) * *(__int128*)(&local_10)) * *(float*)((char*)(arg0) + 0x14)));
        sub_9dcc7c(arg1, *(int64_t*)((char*)(arg0) + 0x8));
        auto call_5_10 = sub_9dcc44(arg1, &local_50);
        x0 = (int64_t)(call_5_10);
        loc_107550c:
        return x0;
        // 0x1075360..0x1075538: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1141eac (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1141eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_18 = 0, local_8 = 0;
        x22 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = fmodf@plt(((TimeMgr*)(x24))->m_curTime, 1.0f);
        nzcv = arm64_fcmp_nzcv((call_2_1 * 0.5f), 0.0f); // 0x1141f3c
        s0 = (float)((call_2_1 * 0.5f));
        s8 = (float)(1.0f);
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, s8); // 0x1141f48
            if (s0 < s8) {
                sub_7ca638(12);
            }
        }
        sub_153bbe4(&local_18, 0xffee44);
        sub_153bb9c(&local_8, (arg1 + 56));
        *(int32_t*)((char*)(arg1) + 0x50) = 1;
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_18);
        auto call_5_3 = sub_1074a60(arg2, arg3, 0, ((float)((int32_t)x23)), ((float)((int32_t)x22)), -1.0f, -1.0f);
        *(uint8_t*)((char*)(arg1) + 0x54) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x54)));
        *(int32_t*)((char*)(arg1) + 0x50) = 0;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_5_3);
        return x0;
        // 0x1141eac..0x1142008: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1142560 (1664 bytes, 416 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_1142560(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0;
        x8 = (int64_t)(*(uint8_t*)((this + 0x38)));
        x9 = (int64_t)((this + 0x38));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x22 = (int64_t)((x9 + 1));
        } else {
            x8 = (int64_t)(this->m_dataString_size);
            x22 = (int64_t)(this->m_dataString_data);
        }
        x23 = (int64_t)((x22 + x8));
        if (x8 >= 10) {
            x0 = (int64_t)(x22);
            x20 = (int64_t)("dangerroom");
            loc_11425c8: // loop header
            if ((x8 - 9) != 0) {
                auto call_6_1 = memchr@plt(x0, 100);
                x21 = (int64_t)(call_6_1);
                if (x21 != 0) {
                    auto call_7_1 = memcmp@plt(x21, x20, 10);
                    if (((int32_t)(call_7_1)) == 0) goto loc_1142608;
                    x0 = (int64_t)((x21 + 1));
                    x8 = (int64_t)((x23 - (x21 + 1)));
                    if ((x23 - x0) > 9) goto loc_11425c8;
                }
            }
        }
        x21 = (int64_t)(x23);
        loc_1142608:
        auto call_10_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 100);
        x0 = (int64_t)(call_10_1);
        x8 = (int64_t)(this->ptr_178);
        x20 = (int64_t)(((int32_t)(call_10_1)));
        x25 = 0x25a4618;
        x26 = (int64_t)(this->m_eventSubType);
        x27 = (int64_t)((((int32_t)(((x21 - x22) != -1))) & ((int32_t)((x21 != x23)))));
        if (x8 != 0) {
            x9 = (int64_t)(this->u8_171);
            x28 = (int64_t)((((int32_t)x26) == 0));
            if (((int32_t)(x9)) == 0) goto loc_11428c0;
            goto loc_1142998;
        }
        x8 = (int64_t)(this->u8_171);
        x28 = (int64_t)((((int32_t)x26) == 0));
        if (((int32_t)(x8)) == 0) {
            if ((((int32_t)x28) & 1) == 0) {
                auto call_15_1 = sub_6d0dc0(*(int64_t*)(x25), 60);
                auto call_15_2 = operator_new@plt(208);
                auto call_15_3 = sub_78dc64(*(int64_t*)(0x2575a08));
                local_b0 = 0;
                local_c0 = 0;
                sub_5b5b84(&local_b0, g_data_0x1c48058, 0);
                sub_153bc90(&local_a0, 1);
                auto call_15_6 = sub_16b8cc4(call_15_3, &local_b0, 1, 1, &local_a0, 0.0f, 0.0f, ((float)((int32_t)x20)), ((float)((int32_t)(((int32_t)(((int32_t)(call_15_1))))))));
                sub_1650ea0(call_15_2, call_15_6);
                this->ptr_178 = call_15_2;
                x21 = (int64_t)(call_15_2);
                if (((local_b0) & 1) == 0) goto loc_11428a4;
                x0 = (int64_t)(local_c0);
                goto loc_114289c;
            }
        }
        if ((((int32_t)x27) & 1) != 0) {
            if (((int32_t)x8) == 0) goto loc_11428b0;
            sub_14cf18c((this->ptr_168 + 56), /* sret_x8= */ &local_48);
            sub_14d5764("[%s_DANGER_ROOM_NAME]", ((((local_48) & 1) == 0) ? (&local_48 | 1) : local_58), /* sret_x8= */ &local_60);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            auto call_21_1 = operator_new@plt(208);
            auto call_21_2 = sub_78dc64(*(int64_t*)(0x2575a08));
            sub_14cfd1c(&local_60, /* sret_x8= */ &local_48);
            sub_14a2e4c(&local_48, /* sret_x8= */ &local_30);
            sub_153bc90(&local_20, 1);
            auto call_21_6 = sub_16b8ba8(call_21_2, &local_30, 1, &local_20, 0.0f, 0.0f, ((float)((int32_t)(((int32_t)((((int32_t)x20) << 1)))))));
            sub_1650ea0(call_21_1, call_21_6);
            this->ptr_178 = call_21_1;
            x20 = (int64_t)((((int32_t)x20) << 1));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            auto call_25_1 = sub_16510b8(this->ptr_178, 0);
            x0 = (int64_t)(call_25_1);
            if (((local_60) & 1) == 0) goto loc_11428b0;
            auto call_26_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_26_1);
            goto loc_11428b0;
        }
        auto call_27_1 = sub_142c0b0(this);
        x0 = (int64_t)(call_27_1);
        if (((x0) & 1) == 0) {
            auto call_28_1 = operator_new@plt(208);
            auto call_28_2 = sub_78dc64(*(int64_t*)(0x2575a08));
            sub_14cfd1c(&this->m_displayText, /* sret_x8= */ &local_88);
            sub_153bc90(&local_78, 1);
            auto call_28_5 = sub_16b8ba8(call_28_2, &local_88, 1, &local_78, 0.0f, 0.0f, ((float)((int32_t)x20)));
            sub_1650ea0(call_28_1, call_28_5);
            this->ptr_178 = call_28_1;
            x21 = (int64_t)(call_28_1);
            if (((local_88) & 1) != 0) {
                x0 = (int64_t)(local_98);
                loc_114289c:
                operator_delete@plt(x0);
                x21 = (int64_t)(this->ptr_178);
            }
            loc_11428a4:
            auto call_31_1 = sub_16510b8(x21, 0);
            x0 = (int64_t)(call_31_1);
        }
        loc_11428b0:
        x8 = (int64_t)(this->ptr_178);
        if (x8 != 0) {
            x9 = (int64_t)(this->u8_171);
            if (((int32_t)(x9)) == 0) {
                loc_11428c0:
                if ((((int32_t)x28) & 1) == 0) {
                    auto call_35_1 = sub_630568((((int32_t)(this->m_eventId)) - 1));
                    if (call_35_1 <= 0) {
                        ((RtObject*)(this->ptr_178))->vfunc_44(0);
                    }
                    sub_6305b8((((int32_t)(this->m_eventId)) - 1), /* sret_x8= */ &local_60);
                    sub_16515d0(this->ptr_178, &local_60);
                    auto call_37_3 = sub_6d0dd4(*(int64_t*)(x25), this->m_position);
                    auto call_37_4 = sub_6d0e74(*(int64_t*)(x25), 0xfffffffe);
                    auto v37_5 = (((int32_t)(((int32_t)(call_37_3)))) - ((int32_t)(((int32_t)(((((int32_t)x20) >= 0) ? ((int32_t)x20) : (((int32_t)x20) + 1))))) >> 1));
                    *(int32_t*)((char*)(this->ptr_178) + 0x44) = ((int32_t)((((int32_t)(v37_5)) + ((int32_t)(call_37_4)))));
                    auto call_37_6 = sub_6d0dd4(*(int64_t*)(x25), this->m_position_mY);
                    auto call_37_7 = sub_6d0e74(*(int64_t*)(x25), -80);
                    *(int32_t*)((char*)(this->ptr_178) + 0x48) = ((int32_t)((((int32_t)(call_37_7)) + ((int32_t)(((int32_t)(call_37_6)))))));
                    auto call_37_8 = sub_6304e0((((int32_t)(this->m_eventId)) - 1));
                    x0 = (int64_t)(call_37_8);
                    if (((x0) & 1) != 0) {
                        this->u8_171 = 1;
                    }
                    if (((local_60) & 1) == 0) goto loc_1142acc;
                    auto call_40_1 = operator_delete@plt(local_70);
                    x0 = (int64_t)(call_40_1);
                    goto loc_1142acc;
                }
            }
            loc_1142998:
            if ((((int32_t)x27) & 1) != 0) {
                if (((int32_t)x9) == 0) goto loc_1142acc;
                auto call_43_1 = sub_6d0dd4(*(int64_t*)(x25), this->m_position);
                auto call_43_2 = sub_6d0e74(*(int64_t*)(x25), 0xfffffffe);
                *(int32_t*)((char*)(this->ptr_178) + 0x44) = ((int32_t)((((int32_t)((((int32_t)(((int32_t)(call_43_1)))) - ((int32_t)x20)))) + ((int32_t)(call_43_2)))));
                auto call_43_3 = sub_6d0dd4(*(int64_t*)(x25), this->m_position_mY);
                x20 = (int64_t)(((int32_t)(call_43_3)));
                goto loc_1142abc;
            }
            if (((int32_t)x26) != 0) {
                x8->vfunc_44(1);
                sub_14cfd1c(&this->m_displayText, /* sret_x8= */ &local_60);
                sub_16515d0(this->ptr_178, &local_60);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                auto call_47_1 = sub_6d0dc0(*(int64_t*)(x25), 100);
                auto call_47_2 = sub_6d0dc0(*(int64_t*)(x25), 30);
                local_10 = 0;
                sub_1651700(this->ptr_178, &local_10);
            }
            auto call_48_1 = sub_142c0b0(this);
            x0 = (int64_t)(call_48_1);
            if (((x0) & 1) == 0) {
                auto call_49_1 = sub_6d0dd4(*(int64_t*)(x25), this->m_position);
                auto call_49_2 = sub_6d0e74(*(int64_t*)(x25), 0xfffffffe);
                auto v49_3 = (((int32_t)(((int32_t)(call_49_1)))) - ((int32_t)(((int32_t)(((((int32_t)x20) >= 0) ? ((int32_t)x20) : (((int32_t)x20) + 1))))) >> 1));
                *(int32_t*)((char*)(this->ptr_178) + 0x44) = ((int32_t)((((int32_t)(v49_3)) + ((int32_t)(call_49_2)))));
                auto call_49_4 = sub_6d0dd4(*(int64_t*)(x25), this->m_position_mY);
                x20 = (int64_t)(((int32_t)(call_49_4)));
                loc_1142abc:
                auto call_50_1 = sub_6d0e74();
                *(int32_t*)((char*)(this->ptr_178) + 0x48) = ((int32_t)((((int32_t)(call_50_1)) + ((int32_t)x20))));
                x0 = (int64_t)(call_50_1);
            }
        }
        loc_1142acc:
        return x0;
        // 0x1142560..0x1142be0: 416 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 80 basic blocks (11 unwind)
    }

    // helper @ 0x11440a8 (1596 bytes, 399 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_11440a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d13 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_8 = (int64_t)(arg2);
        sub_154e9ac(arg1);
        x26 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(this->u8_171)) != 0) {
            x20 = 0x25a4618;
            x23 = 0;
            x24 = 0xffffffffffffffff;
            s12 = (float)(-0.5f);
            d13 = (double)(1.5);
            s14 = (float)(-12.0f);
            do {
                auto call_2_1 = sub_6d0dd4(*(int64_t*)(x20), (this->m_position + *(float*)((char*)(*(int64_t*)((char*)(x25) + 0x238)) + x23)), *(float*)((char*)(*(int64_t*)((char*)(x25) + 0x238)) + x23));
                auto call_2_2 = sub_6d0dd4(*(int64_t*)(x20), (this->m_position_mY + *(float*)((char*)((*(int64_t*)((char*)(x25) + 0x238) + x23)) + 0x4)), *(float*)((char*)((*(int64_t*)((char*)(x25) + 0x238) + x23)) + 0x4));
                auto call_2_3 = sub_6d0dc0(*(int64_t*)(x20), 40);
                auto call_2_4 = sub_6d0dc0(*(int64_t*)(x20), 40);
                auto call_2_5 = sub_631e80(this, ((int32_t)((x24 + 1))));
                x19 = (int64_t)(x26);
                x26 = (int64_t)((x24 + 1));
                x27 = (int64_t)(((int32_t)(call_2_5)));
                d8 = (double)(call_2_1);
                d9 = (double)(call_2_2);
                s10 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_2_3))))))));
                s11 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_2_4))))))));
                if (((x27) & 1) != 0) {
                    auto call_3_1 = sub_5e7aa4(g_data_0x258c1c0);
                    sub_1074a60(local_8, call_3_1, 0, (s8 + (s10 * s12)), d9, d10, d11);
                } else {
                    auto call_4_1 = sub_5e7aa4(g_data_0x258c1e8);
                    sub_1074a60(local_8, call_4_1, 0, (s8 + (s10 * s12)), d9, d10, d11);
                }
                auto call_5_1 = sub_5e7aa4(g_data_0x258c210);
                sub_1074a60(local_8, call_5_1, 0, (s8 + (s10 * s12)), d9, d10, d11);
                if ((((int32_t)x27) & 1) != 0) {
                    sub_5d7904(g_data_0x258c0a8);
                    auto call_6_2 = sub_1523624();
                    sub_5d7904(g_data_0x258c0a8);
                    auto call_6_4 = sub_152362c();
                    auto call_6_5 = sub_5e7aa4(g_data_0x258c0a8);
                    sub_1074a60(local_8, call_6_5, 0, (s8 + (((float)((((double)((int32_t)(((int32_t)(((int32_t)(call_6_2))))))) * d13))) * s12)), (s9 + s14), ((float)((((double)((int32_t)(((int32_t)(((int32_t)(call_6_2))))))) * d13))), ((float)((((double)((int32_t)(((int32_t)(((int32_t)(call_6_4))))))) * d13))));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                if (((int32_t)x26) != 1) {
                    if (((int32_t)x26) != 0) goto loc_1144350;
                    RtObjectIdMgr_GetInstance_0x5b5c70((((((int32_t)x27) & 1) != 0) ? g_data_0x258c0d0 : g_data_0x258c0f8), /* sret_x8= */ &local_20);
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    sub_14d91c8(&local_18, &local_10);
                    goto loc_1144398;
                }
                RtObjectIdMgr_GetInstance_0x5b5c70((((((int32_t)x27) & 1) != 0) ? g_data_0x258c120 : g_data_0x258c148), /* sret_x8= */ &local_20);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                sub_14d91c8(&local_18, &local_10);
                loc_1144398:
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x26 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_1523624(x22);
                x27 = (int64_t)(call_16_3);
                x26 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_152362c(x22);
                x28 = (int64_t)(call_20_3);
                x27 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_1074a60(local_8, x28, 0, (s8 + (((float)((int32_t)x26)) * s12)), d9, ((float)((int32_t)x26)), ((float)((int32_t)x27)));
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x23 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 1));
                x26 = (int64_t)(x19);
            } while ((uint64_t)(x24) < (uint64_t)(2));
            goto loc_11445c4;
        }
        x8 = (int64_t)(this->ptr_178);
        if (x8 != 0) {
            int64_t prev_x8_27 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0xc0));
            x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(prev_x8_27) + 0xc0)) + 0x10));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & 1) == 0) {
                if (((uint64_t)(x9) >> 1) == 0) goto loc_1144538;
                loc_1144524: // loop header
                s9 = (float)(-110.0f);
                goto loc_1144540;
            }
            if (*(int64_t*)((char*)(x8) + 0x18) != 0) goto loc_1144524;
        }
        loc_1144538:
        s9 = (float)(-60.0f);
        loc_1144540:
        auto call_32_1 = sub_5e7aa4(g_data_0x258c058);
        auto call_32_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->m_position + 0.0f), 0.0f);
        sub_5d7904(g_data_0x258c058);
        auto call_32_4 = sub_1523624();
        auto call_32_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s9 + this->m_position_mY));
        auto v32_6 = ((((int32_t)(((int32_t)(call_32_4)))) >= 0) ? ((int32_t)(((int32_t)(call_32_4)))) : (((int32_t)(((int32_t)(call_32_4)))) + 1));
        sub_1074a60(local_8, call_32_1, 0, (call_32_2 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v32_6))) >> 1))))))), call_32_5, -1.0f, -1.0f);
        loc_11445c4:
        auto call_33_1 = sub_154eb48(local_0);
        x0 = (int64_t)(call_33_1);
        return x0;
        loc_1144350:
        RtObjectIdMgr_GetInstance_0x5b5c70((((((int32_t)x27) & 1) != 0) ? g_data_0x258c170 : g_data_0x258c198), /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_14d91c8(&local_18, &local_10);
        goto loc_1144398;
        // 0x11440a8..0x11446e4: 399 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 68 basic blocks (22 unwind)
    }

    // helper @ 0x123f7f8 (80 bytes, 20 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) != 2) {
            if (((int32_t)x2) == 1) goto loc_123f81c;
            if (((int32_t)x2) != 0) {
                return 0;
            }
            x8 = (int64_t)((x0 + 1008));
            goto loc_123f820;
        }
        x8 = (int64_t)((x0 + 1024));
        loc_123f820:
        return ((*(int64_t*)(x8) & ((int32_t)((1 << (((int32_t)((((int32_t)x1) - 1))) & 31))))) != 0);
        loc_123f81c:
        x8 = (int64_t)((x0 + 1016));
        goto loc_123f820;
        // 0x123f7f8..0x123f848: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1244324 (196 bytes, 49 instructions, role=helper_d1, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x240) - *(int64_t*)((char*)(arg0) + 0x238)));
        if ((*(int64_t*)((char*)(arg0) + 0x240) - x8) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x19 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x20 = 0;
            x21 = (int64_t)((((int64_t)(x9) >> 3) * 0x4ec4ec4ec4ec4ec5));
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((x8 + 16));
            do {
                x8 = (int64_t)(*(uint8_t*)((char*)(x23) - 0x10));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x23 - 15));
                    x24 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)(x23));
                    x24 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                }
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_6_1 = memcmp@plt(x0, x19);
                    if (((int32_t)(call_6_1)) != 0) goto loc_12443b8;
                }
                if (x24 == x22) {
                    loc_12443cc:
                    return (((int32_t)(((uint32_t)(((int32_t)x20)) >> 31))) ^ 1);
                }
                loc_12443b8:
                x20 = (int64_t)((x20 + 1));
                x23 = (int64_t)((x23 + 104));
            } while ((uint64_t)(x21) > (uint64_t)(x20));
        }
        x20 = -1;
        goto loc_12443cc;
        // 0x1244324..0x12443e8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x13a291c (360 bytes, 90 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a291c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_111b408(x19);
        auto call_2_2 = sub_13a0504((arg0 + 112));
        x0 = (int64_t)(call_2_2);
        x8 = (int64_t)(((call_2_2 == 0) ? g_data_0x2592db8 : (call_2_2 + 64)));
        x19 = (int64_t)(call_2_1);
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            x21 = (int64_t)(((int32_t)(x21)));
            x22 = (int64_t)(*(int64_t*)(x8));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x8) + 0x8) - x22)) >> 2)) > (uint64_t)(x21)) {
                auto call_4_1 = sub_13a19f0();
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(*(int16_t*)((char*)(x22) + (x21 << 2)));
                x9 = (int64_t)(*(int64_t*)((char*)(call_4_1) + 0x28));
                x10 = (int64_t)((*(int64_t*)((char*)(call_4_1) + 0x30) - *(int64_t*)((char*)(call_4_1) + 0x28)));
                x11 = (int64_t)(*(int64_t*)((char*)(call_4_1) + 0x30));
                if ((*(int64_t*)((char*)(x0) + 0x30) - *(int64_t*)((char*)(x0) + 0x28)) != 0) {
                    x12 = (int64_t)(*(int64_t*)(arg0));
                    x13 = (int64_t)(x11);
                    do {
                        if ((uint64_t)(*(int64_t*)((char*)(x13) - 0x100)) <= (uint64_t)(x12)) {
                            if ((uint64_t)(*(int64_t*)((char*)(x13) - 0xf8)) > (uint64_t)(x12)) goto loc_13a2a34;
                        }
                        x13 = (int64_t)((x13 - 256));
                    } while (x9 != x13);
                    loc_13a29f4: // loop header
                    x10 = 0xffffffffffffffff;
                    if (((int32_t)x8) < 1) goto loc_13a2a20;
                    loc_13a2a00: // loop header
                    if (x10 <= x19) goto loc_13a2a20;
                    goto loc_13a2a24;
                }
                x10 = 0xffffffffffffffff;
                loc_13a2a18: // loop header
                if (((int32_t)x8) >= 1) goto loc_13a2a00;
            }
        }
        loc_13a2a20: // loop header
        loc_13a2a24:
        return x0;
        loc_13a2a34:
        x11 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 8))) - ((int32_t)(((uint64_t)((x11 - x13)) >> 8)))))) - 1));
        if (x11 < 0) goto loc_13a29f4;
        bool cond_17 = ((uint64_t)(((int64_t)(x10) >> 8)) <= (uint64_t)(((int32_t)(x11))));
        x10 = 0xffffffffffffffff;
        x11 = (int64_t)(((int32_t)(x11)));
        if (cond_17) goto loc_13a2a18;
        x9 = (int64_t)((x9 + (x11 << 8)));
        if (x9 == 0) goto loc_13a2a18;
        x10 = (int64_t)((*(int64_t*)(x9) + (x8 * 86400)));
        if (((int32_t)x8) >= 1) goto loc_13a2a00;
        goto loc_13a2a20;
        // 0x13a291c..0x13a2a84: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x142c0b0 (100 bytes, 25 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c0b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1141e3c(arg0);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(call_0_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_0_1)) >> 1) : *(int64_t*)((char*)(call_0_1) + 0x8));
        if (v0_2 != 0) {
            auto call_1_1 = sub_75c2b8();
            auto call_1_2 = sub_1141e3c(arg0);
            auto call_1_3 = sub_75c7c0(call_1_1, call_1_2);
            if (((call_1_3) & 1) == 0) goto loc_142c104;
        }
        x0 = 0;
        loc_142c108:
        return x0;
        loc_142c104:
        x0 = 1;
        goto loc_142c108;
        // 0x142c0b0..0x142c114: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x142c200 (204 bytes, 51 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_142bd60(arg0, sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        if (x0 == x8) {
        } else {
            loc_142c248:
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x14))) != 1) goto loc_142c23c;
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x108))) != 3) goto loc_142c23c;
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x171))) == 0) goto loc_142c23c;
            if (x0 != 0) {
                loc_142c270: // loop header
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_142c278: // loop header
            return x19;
        }
        do {
            x19 = 0;
            if (x0 != 0) goto loc_142c270;
            goto loc_142c278;
            loc_142c23c: // loop header
            x8 = (int64_t)((x8 - 8));
        } while (x0 == x8);
        goto loc_142c248;
        // 0x142c200..0x142c2cc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x142ffac (1916 bytes, 479 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ffac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_14 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_94 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0, local_d4 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_ec = 0, local_f0 = 0, local_f4 = 0, local_f8 = 0;
        *(double*)(&local_0) = farg1;
        *(double*)(&local_10) = farg0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
        x21 = (int64_t)(arg2);
        if (x20 == 0) {
            operator_new@plt(808);
            sub_137e210();
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_6_2 = sub_137e3c4(x20, (x21 + 8));
        auto call_6_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_3, *(int64_t*)(call_6_2), /* sret_x8= */ &local_108);
        auto call_6_5 = RtWeakPtr_IsNull_0x14d926c(&local_108);
        x20 = (int64_t)(call_6_2);
        x21 = (int64_t)(call_6_3);
        s8 = (float)(*(float*)((char*)(*(int64_t*)(call_6_2)) + 0x44));
        s9 = (float)(*(float*)((char*)(*(int64_t*)(call_6_2)) + 0x40));
        if (((call_6_5) & 1) == 0) {
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_108);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 != 0) {
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_108);
                x21 = (int64_t)(call_8_1);
                goto loc_14300cc;
            }
        }
        x21 = 0;
        loc_14300cc:
        s0 = (float)(simd_scvtf(s9)); // 0x14300d0
        s2 = (float)(simd_scvtf(s8)); // 0x14300d8
        double fv10_1 = simd_pack_f32x2((*(float*)(&local_10) - ((s0 * 0.5f) * 0.75f)), (*(float*)(&local_0) - (s2 * 0.75f)));
        *(__int128*)(&local_10) = fv10_1;
        RtWeakPtr_Reset_0x14d9154(&local_108, fv10_1, 0.5f, s2, simd_pack_f32x2(*(float*)(&local_10), *(float*)(&local_0)));
        local_f8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(x20) + 0x58))); // 0x1430124
        *(double*)(&local_100) = *(double*)((char*)(x20) + 0x50);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x20) + 0x50))); // 0x143012c
        double fv10_3 = simd_pack_f32x2((*(float*)(&local_10) + (simd_lane_f32(d1, 0) * 0.75f)), (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * 0.75f)));
        *(float*)(&local_e8) = (*(float*)(&local_10) + (simd_lane_f32(d1, 0) * 0.75f));
        *(float*)(&local_ec) = (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * 0.75f));
        *(float*)(&local_f0) = (simd_lane_f32(d0, 0) * 0.75f);
        *(float*)(&local_f4) = (simd_lane_f32(d0, 1) * 0.75f);
        sub_1074b40(arg1, x21, &local_f8, &local_e8, 0, simd_pack_f32x2((simd_lane_f32(d0, 0) * 0.75f), (simd_lane_f32(d0, 1) * 0.75f)), fv10_3, *(__int128*)(&local_10));
        d8 = (double)(simd_pack_f32x2(0.75f, 0.75f));
        x21 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(x20));
        local_d8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(x20) + 0x40))); // 0x14301c0
        *(double*)(&local_e0) = *(double*)((char*)(x20) + 0x38);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x20) + 0x38))); // 0x14301c8
        double fv14_2 = simd_pack_f32x2((*(float*)(&local_10) + (simd_lane_f32(d1, 0) * s8)), (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * simd_lane_f32(d8, 1))));
        *(float*)(&local_c8) = (*(float*)(&local_10) + (simd_lane_f32(d1, 0) * s8));
        *(float*)(&local_cc) = (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * simd_lane_f32(d8, 1)));
        *(float*)(&local_d0) = (simd_lane_f32(d0, 0) * s8);
        *(float*)(&local_d4) = (simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1));
        sub_1074b40(arg1, x21, &local_d8, &local_c8, 0, simd_pack_f32x2((simd_lane_f32(d0, 0) * s8), (simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1))), fv14_2, *(__int128*)(&local_10));
        x21 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(x20));
        local_b8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x80));
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)(x20)) + 0x90))); // 0x1430260
        *(double*)(&local_c0) = *(double*)((char*)(*(int64_t*)(x20)) + 0x88);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)(x20)) + 0x88))); // 0x1430268
        double fv18_2 = simd_pack_f32x2((*(float*)(&local_10) + (simd_lane_f32(d1, 0) * s8)), (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * simd_lane_f32(d8, 1))));
        *(float*)(&local_a8) = (*(float*)(&local_10) + (simd_lane_f32(d1, 0) * s8));
        *(float*)(&local_ac) = (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * simd_lane_f32(d8, 1)));
        *(float*)(&local_b0) = (simd_lane_f32(d0, 0) * s8);
        *(float*)(&local_b4) = (simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1));
        sub_1074b40(arg1, x21, &local_b8, &local_a8, 0, simd_pack_f32x2((simd_lane_f32(d0, 0) * s8), (simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1))), fv18_2, *(__int128*)(&local_10));
        x21 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(x20));
        local_98 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0xb0));
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)(x20)) + 0xc0))); // 0x1430300
        *(double*)(&local_a0) = *(double*)((char*)(*(int64_t*)(x20)) + 0xb8);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)(x20)) + 0xb8))); // 0x1430308
        double fv22_2 = simd_pack_f32x2((*(float*)(&local_10) + (simd_lane_f32(d1, 0) * s8)), (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * simd_lane_f32(d8, 1))));
        *(float*)(&local_88) = (*(float*)(&local_10) + (simd_lane_f32(d1, 0) * s8));
        *(float*)(&local_8c) = (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * simd_lane_f32(d8, 1)));
        *(float*)(&local_90) = (simd_lane_f32(d0, 0) * s8);
        *(float*)(&local_94) = (simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1));
        sub_1074b40(arg1, x21, &local_98, &local_88, 0, simd_pack_f32x2((simd_lane_f32(d0, 0) * s8), (simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1))), fv22_2, *(__int128*)(&local_10));
        x21 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(x20));
        local_78 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x98));
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)(x20)) + 0xa8))); // 0x14303a4
        *(double*)(&local_80) = *(double*)((char*)(*(int64_t*)(x20)) + 0xa0);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)(x20)) + 0xa0))); // 0x14303ac
        double fv26_2 = simd_pack_f32x2((*(float*)(&local_10) + (simd_lane_f32(d1, 0) * s8)), (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * simd_lane_f32(d8, 1))));
        *(float*)(&local_68) = (*(float*)(&local_10) + (simd_lane_f32(d1, 0) * s8));
        *(float*)(&local_6c) = (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * simd_lane_f32(d8, 1)));
        *(float*)(&local_70) = (simd_lane_f32(d0, 0) * s8);
        *(float*)(&local_74) = (simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1));
        sub_1074b40(arg1, x22, &local_78, &local_68, 0, simd_pack_f32x2((simd_lane_f32(d0, 0) * s8), (simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1))), fv26_2, *(__int128*)(&local_10));
        auto call_26_4 = RtObjectIdMgr_GetInstance_0x14d925c((x20 + 0x10));
        x0 = (int64_t)(call_26_4);
        x21 = (int64_t)((x20 + 0x10));
        if (((x0) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_31_1);
            if (x22 != 0) {
                sub_6d0e74(*(int64_t*)(0x25a4618), -6);
                auto call_32_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffd);
                *(__int128*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x38) = *(__int128*)((char*)(x20) + 0x18);
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x54) = 1;
                x23 = (int64_t)(((int32_t)(call_32_2)));
                x24 = (int64_t)(call_32_3);
                x22 = (int64_t)RtWeakPtr_Resolve((x20 + 40));
                x24 = (int64_t)RtWeakPtr_Resolve((x24 + 88));
                local_58 = (int64_t)(*(int64_t*)((char*)(x20) + 0xa8));
                *(double*)(&local_60) = *(double*)((char*)(x20) + 0xb0);
                d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x20) + 0xb0))); // 0x143054c
                float vl40_2_y = ((simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1)) * ((int32_t)(0x3f4ccccd /* 0.8f */)));
                s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0xb8))); // 0x1430558
                s2 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0xbc))); // 0x143055c
                float vl40_3_x = (((simd_lane_f32(d0, 0) * s8) * ((int32_t)(0x3f4ccccd /* 0.8f */))) * s8);
                *(float*)(&local_48) = (*(__int128*)(&local_10) + ((((float)((int32_t)x22)) + s1) * 0.75f));
                *(float*)(&local_4c) = (*(float*)(&local_14) + ((((float)((int32_t)x23)) + s2) * 0.75f));
                *(float*)(&local_50) = vl40_3_x;
                *(float*)(&local_54) = (vl40_2_y * simd_lane_f32(d8, 1));
                sub_1074b40(arg1, x24, &local_58, &local_48, 0, simd_pack_f32x2(vl40_3_x, (vl40_2_y * simd_lane_f32(d8, 1))), (*(__int128*)(&local_10) + ((((float)((int32_t)x22)) + s1) * 0.75f)), (*(float*)(&local_14) + ((((float)((int32_t)x23)) + s2) * 0.75f)), *(float*)((char*)(x20) + 0xbc));
                sub_153bc90(&local_108, 1);
                *(__int128*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x38) = *(__int128*)(&local_108);
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x54) = 0;
                auto call_40_6 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_40_6, x21, /* sret_x8= */ &local_108);
                auto call_40_8 = RtWeakPtr_IsNull_0x14d926c(&local_108);
                int64_t prev_x22_40 = x22;
                x22 = (int64_t)(call_40_6);
                s9 = (float)(((float)((int32_t)prev_x22_40)));
                s10 = (float)(((float)((int32_t)x23)));
                s11 = (float)(0.75f);
                s12 = (float)(*(float*)(&local_14));
                if (((call_40_8) & 1) == 0) {
                    auto call_41_1 = RtWeakPtr_GetTableId_0x14d9178(&local_108);
                    auto call_41_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_41_1)));
                    x0 = (int64_t)(call_41_2);
                    if (x0 != 0) {
                        auto call_42_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_108);
                        x21 = (int64_t)(call_42_1);
                        goto loc_1430608;
                    }
                }
                x21 = 0;
                loc_1430608:
                RtWeakPtr_Reset_0x14d9154(&local_108);
                local_38 = (int64_t)(*(int64_t*)((char*)(x20) + 0x90));
                *(double*)(&local_40) = *(double*)((char*)(x20) + 0x98);
                d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x20) + 0x98))); // 0x143063c
                double fv44_2 = simd_pack_f32x2(((simd_lane_f32(d0, 0) * s8) * s8), ((simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1)) * simd_lane_f32(d8, 1)));
                s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0xa0))); // 0x1430648
                s2 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0xa4))); // 0x143064c
                *(float*)(&local_28) = (*(__int128*)(&local_10) + ((s9 + s1) * s11));
                *(float*)(&local_2c) = (s12 + ((s10 + s2) * s11));
                *(float*)(&local_30) = ((simd_lane_f32(d0, 0) * s8) * s8);
                *(float*)(&local_34) = ((simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1)) * simd_lane_f32(d8, 1));
                auto call_44_3 = sub_1074b40(arg1, x21, &local_38, &local_28, 0, fv44_2, (*(__int128*)(&local_10) + ((s9 + s1) * s11)), (s12 + ((s10 + s2) * s11)), *(__int128*)(&local_10));
                x0 = (int64_t)(call_44_3);
            }
        }
        return x0;
        // 0x142ffac..0x1430728: 479 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 67 basic blocks (18 unwind)
    }

    // helper @ 0x153bbe4 (44 bytes, 11 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153bbe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0;
        d0 = (double)(simd_neg_2s(1.69759663356e-313)); // 0x153bbf8
        d0 = (double)(simd_ushl_2s(simd_splat_gpr(((int32_t)(arg1))), d0)); // 0x153bbfc
        d0 = (double)(simd_and_8b(d0, simd_splat_imm(0xff000000ff))); // 0x153bc00
        *(double*)(arg0) = d0;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(arg1)) & 255)));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg2));
        return;
        // 0x153bbe4..0x153bc10: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16510b8 (12 bytes, 3 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16510b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xcc) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x16510b8..0x16510c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x249b678) ---
    //   [0] 0x1141bb8  own implementation (rendered above); introduced by MapEventItem; deleting destructor (calls operator delete)
    //   [1] 0x1141cec  own implementation (rendered above); introduced by MapEventItem; deleting destructor (calls operator delete)
    //   [2] 0x1142008  own implementation (rendered above); introduced by MapEventItem
    //   [3] 0x1142be4  own implementation (rendered above); introduced by MapEventItem; deleting destructor (calls operator delete)
    //   [4] 0x114471c  own implementation (rendered above); introduced by MapEventItem
};
