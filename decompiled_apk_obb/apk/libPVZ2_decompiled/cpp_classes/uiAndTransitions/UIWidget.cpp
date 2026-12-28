// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: UIWidget | VTable: 0x23775d0 (46 virtual slots) | type_info 0x23777a0 | sizeof: 0x1a0 (416 bytes)
// C++ name: UIWidget
// Inheritance (RTTI primary bases): UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// All direct bases: GameObject@+0x0, Renderable@+0x10, TutorialInputStatusListener@+0x18
// Secondary vtable 0x2377750 (offset_to_top -16, 4 slots): 0x5bd36c, 0x5bd3a0, 0x5bd558, 0x5c2384
// Secondary vtable 0x2377780 (offset_to_top -24, 3 slots): 0x5bd374, 0x5bd3c8, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class UIWidget : public GameObject {
public:
    // Member Fields (31 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    __int128 u8_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    void* m_propertySheetName; // +0x38 (UIWidget :: std::wstring, default="")
    char* m_propertySheetName_data; // +0x48 (UIWidget::m_propertySheetName.__data_ :: char*)
    uint64_t m_propertySheetPtr; // +0x50 (UIWidget :: RtWeakPtr<UIWidgetSheet>)
    int32_t m_boundingRect; // +0x58 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boundingRect_mWidth; // +0x60 (UIWidget::m_boundingRect.mWidth :: int32_t)
    int32_t m_boundingRect_mHeight; // +0x64 (UIWidget::m_boundingRect.mHeight :: int32_t)
    int32_t m_overrideSelfAnchor; // +0x68 (UIWidget :: AnchorType, default="Invalid")
    int32_t m_overrideParentAnchor; // +0x6c (UIWidget :: AnchorType, default="Invalid")
    uint64_t m_parentPtr; // +0x70 (UIWidget :: RtWeakPtr<UIWidget>)
    int64_t m_childIdList; // +0x78 (UIWidget :: std::vector<RtWeakPtr<>>, default=[])
    int64_t m_childIdList_end; // +0x80 (UIWidget::m_childIdList.__end_ :: int64_t)
    int32_t m_flags; // +0x90 (UIWidget :: long, default=1)
    float m_stateEnterTime; // +0x94 (UIWidget :: float)
    float m_overridePositionOffset; // +0x98 (UIWidget :: SexyVector2, default={"x":0,"y":0})
    float m_scaledPositionOffset; // +0xa0 (UIWidget :: SexyVector2, default={"x":0,"y":0})
    bool m_positionOffsetOverriden; // +0xa8 (UIWidget :: bool, default=false)
    uint8_t m_overrideInputPriority; // +0xa9 (UIWidget :: unsigned char, default=0)
    bool m_inputPriorityOverriden; // +0xaa (UIWidget :: bool, default=false)
    int64_t m_loadingResourcesList; // +0xb0 (UIWidget :: std::vector<std::string>, default=[])
    int64_t m_loadingResourcesList_end; // +0xb8 (UIWidget::m_loadingResourcesList.__end_ :: int64_t)
    int64_t m_loadingResourcesList_cap; // +0xc0 (UIWidget::m_loadingResourcesList.__end_cap_ :: int64_t)
    uint64_t m_atlasImage; // +0xc8 (UIWidget :: RtWeakPtr<Image>)
    int32_t m_atlasSrcRect; // +0xd0 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t i32_e0; // +0xe0
    uint8_t u8_178; // +0x178
    int64_t ptr_188; // +0x188

    // vtable[0] @ 0x5bb248 (104 bytes, 26 instructions)
    // strings: ["UIWidget"]
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a058));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a058) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("UIWidget", call_1_2, &UIWidget_construct_0x5bb2b0);
            UIWidget_registerClass_0x5bb2f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a058));
        }
        return x0;
        // 0x5bb248..0x5bb2b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5bb9d4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5bb9d4..0x5bb9dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5bd120 (468 bytes, 117 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_UIWidget;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_UIWidget + 400)), 1, (&vtable_UIWidget + 448));
        if (*(int64_t*)((this + 0xb0)) != this->m_loadingResourcesList_end) {
            sub_957370(*(int64_t*)(0x2593760));
            x8 = (int64_t)(this->m_loadingResourcesList_end);
            x20 = (int64_t)(this->m_loadingResourcesList);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
            }
            this->m_loadingResourcesList_end = x20;
        }
        if (((this->u8_178) & 1) != 0) {
            operator_delete@plt(this->ptr_188);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_atlasImage);
        x20 = (int64_t)(this->m_loadingResourcesList);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_loadingResourcesList_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_loadingResourcesList);
                goto loc_5bd208;
            }
            x0 = (int64_t)(x20);
            loc_5bd208:
            this->m_loadingResourcesList_end = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_childIdList);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_childIdList_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_childIdList);
                goto loc_5bd244;
            }
            x0 = (int64_t)(x21);
            loc_5bd244:
            this->m_childIdList_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_parentPtr);
        RtWeakPtr_Reset_0x14d9154(&this->m_propertySheetPtr);
        if (((this->m_propertySheetName) & 1) != 0) {
            operator_delete@plt(this->m_propertySheetName_data);
        }
        this->ptr_18 = &vtable_TutorialInputStatusListener;
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x5bd120..0x5bd2f4: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x5bd37c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x5bd37c..0x5bd3a0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x5bdda4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5bddc8(this);
        return sub_5bdf20(this);
        // 0x5bdda4..0x5bddc8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x5bd3f0 (104 bytes, 26 instructions)
    // strings: ["l6\\"]
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)(&g_data_0x256a0d0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x5bd3f0..0x5bd458: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x5bd67c (308 bytes, 77 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_propertySheetPtr, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_5bd6f4;
            }
        }
        x21 = 0;
        loc_5bd6f4:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = UIWidgetSheet_getRtClass_0x10bc9c0();
        auto vcall_4_3 = x21->vfunc_4(call_4_2);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        *(__int128*)(&local_10) = *(__int128*)(&"h") /* rodata 0x1b8daa0: i32x4={104, 0, 1, 0} */;
        auto call_4_4 = sub_135a5cc(arg1, (((int32_t)(*(int16_t*)((char*)(((((vcall_4_3) & 1) != 0) ? x21 : 0)) + 0xd4))) + 700000), &local_8);
        x0 = (int64_t)(call_4_4);
        return x0;
        // 0x5bd67c..0x5bd7b0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[15] @ 0x5c2364 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c2364..0x5c2368: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x5c2368 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c2368..0x5c236c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x5c236c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c236c..0x5c2370: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x5c2370 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5c2370..0x5c2378: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x5c16c4 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        auto vcall_0_1 = this->vfunc_21() /* UIWidget::vfunc_21 */;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((vcall_0_1) & 1) != 0) {
            if ((((int32_t)(this->m_flags)) & (1ULL << 2)) != 0) {
                auto call_2_1 = sub_1482b60((this + 24));
                if (((call_2_1) & 1) == 0) {
                    sub_5c1788(this, /* sret_x8= */ &local_8);
                    x8 = (int64_t)(local_8);
                    if (((int32_t)(x8)) <= ((int32_t)x20)) {
                        if (((int32_t)((((int32_t)(local_10)) + ((int32_t)x8)))) > ((int32_t)x20)) {
                            x8 = (int64_t)(local_c);
                            if (((int32_t)(x8)) <= ((int32_t)x19)) goto loc_5c1770;
                        }
                    }
                }
            }
        }
        x0 = 0;
        loc_5c174c: // loop header
        return x0;
        loc_5c1770:
        x0 = (int64_t)((((int32_t)((((int32_t)(local_14)) + ((int32_t)x8)))) > ((int32_t)x19)));
        goto loc_5c174c;
        // 0x5c16c4..0x5c1788: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x5c18c8 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0, local_c = 0;
        auto call_0_1 = sub_5bd458(this, /* sret_x8= */ &local_8);
        auto v0_2 = ((((int32_t)(this->m_boundingRect_mWidth)) >= 0) ? ((int32_t)(this->m_boundingRect_mWidth)) : (((int32_t)(this->m_boundingRect_mWidth)) + 1));
        auto v0_3 = ((((int32_t)(this->m_boundingRect_mHeight)) >= 0) ? ((int32_t)(this->m_boundingRect_mHeight)) : (((int32_t)(this->m_boundingRect_mHeight)) + 1));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(local_8)) + ((int32_t)(((int32_t)(v0_2))) >> 1))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(local_c)) + ((int32_t)(((int32_t)(v0_3))) >> 1))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x5c18c8..0x5c1944: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x5c1a18 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)((((int32_t)(this->m_flags)) & 1));
        if ((((int32_t)(x0->m_flags)) & (1ULL << 3)) == 0) {
            if (((int32_t)x19) != 0) {
                auto call_2_1 = sub_5be054((x0 + 112));
                x20 = (int64_t)((x0 + 112));
                if (((call_2_1) & 1) != 0) {
                    x19 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto vcall_7_2 = x19->vfunc_21();
                    x19 = (int64_t)(((int32_t)(vcall_7_2)));
                }
            }
        }
        return (((int32_t)x19) & 1);
        // 0x5c1a18..0x5c1b04: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[22] @ 0x5bf128 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5bf128..0x5bf12c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x5bf12c (428 bytes, 107 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)((char*)((this + 0xb0)) + 0x8));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((this + 0xb0));
        x25 = (int64_t)(*(int64_t*)((this + 0xb0)));
        if (*(int64_t*)((char*)((x0 + 0xb0)) + 0x8) != *(int64_t*)((x0 + 0xb0))) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x25));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x25)) >> 1));
                if (v2_1 == x23) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x23 == 0) goto loc_5bf1f8;
                        x8 = (int64_t)((x25 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x24);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_5bf1ec;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_5bf1f8;
                    }
                    if (x23 == 0) goto loc_5bf1f8;
                    auto call_10_1 = memcmp@plt(x0, x24, x23);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_5bf1f8;
                }
                loc_5bf1ec:
                x25 = (int64_t)((x25 + 24));
            } while (x25 != x20);
        }
        loc_5bf1f8:
        if (x20 == x25) {
            if (x20 != this->m_loadingResourcesList_cap) {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_5bf250;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x20) = *(__int128*)(arg1);
                goto loc_5bf2ac;
            }
            return sub_5ac6ac(this, arg1);
        }
        loc_5bf2b8:
        return x0;
        loc_5bf250:
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_5bf298;
                goto loc_5bf2a8;
            }
            auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x22;
            *(int64_t*)((char*)(x20) + 0x10) = call_21_1;
            *(int64_t*)(x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_21_1);
            loc_5bf298:
            auto call_22_1 = memcpy@plt(x20, x21, x22);
            x0 = (int64_t)(call_22_1);
            loc_5bf2a8:
            *(uint8_t*)((char*)(x20) + x22) = 0;
            loc_5bf2ac:
            this->m_loadingResourcesList_end = (this->m_loadingResourcesList_end + 24);
            goto loc_5bf2b8;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x5bf12c..0x5bf2d8: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x5c2378 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c2378..0x5c237c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x5c237c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c237c..0x5c2380: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x5c1b04 (604 bytes, 151 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x22) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x21 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = this->vfunc_0() /* UIWidget::vfunc_0 */;
        auto call_2_2 = sub_5c1d60(x21, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        auto v2_5 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x30);
        double fv2_6 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x4c);
        *(__int128*)(&local_54) = fv2_6;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x40);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x60);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_b0 = 0;
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(((char*)(&local_8) + 152));
        x8 = (int64_t)(*(int64_t*)(call_2_2));
        x9 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_4 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x20)) * 176)));
            x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (((int32_t)(x20)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_5c1d40;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_5c1c8c;
                goto loc_5c1c9c;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_5c1c8c:
            memcpy@plt(x22, x21, x20);
            loc_5c1c9c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_11_1 = sub_5c1e60((this + 224), &local_8);
        x0 = (int64_t)(call_11_1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            this->m_stateEnterTime = ((TimeMgr*)(x20))->m_curTime;
        }
        if (((local_a0) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        loc_5c1d40:
        throw_length_error_0x5ac64c();
        // 0x5c1b04..0x5c1d60: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // vtable[27] @ 0x5c2380 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c2380..0x5c2384: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x5c2204 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0xb0));
        if (*(int64_t*)((x0 + 0xb0)) != *(int64_t*)((char*)((x0 + 0xb0)) + 0x8)) {
            return sub_956910(*(int64_t*)(0x2593760), x8);
        }
        return x0;
        // 0x5c2204..0x5c2230: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x5c2230 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)((this + 0xb0));
        if (*(int64_t*)((x0 + 0xb0)) != *(int64_t*)((char*)((x0 + 0xb0)) + 0x8)) {
            auto call_1_1 = sub_9572e8(*(int64_t*)(0x2593760), this);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                loc_5c22c0:
                return x0;
            }
        }
        if (((int32_t)(this->i32_e0)) == 0) {
            if (this->m_loadingResourcesList != this->m_loadingResourcesList_end) {
                sub_956fec(*(int64_t*)(0x2593760), this);
            }
            this->vfunc_24() /* UIWidget::vfunc_24 */;
            auto vcall_5_2 = this->vfunc_26(1) /* UIWidget::vfunc_26 */;
            x0 = (int64_t)(vcall_5_2);
            if (((int32_t)(this->i32_e0)) == 0) goto loc_5c22cc;
        }
        goto loc_5c22c0;
        loc_5c22cc:
        if (this->m_loadingResourcesList != this->m_loadingResourcesList_end) {
            sub_956fec(*(int64_t*)(0x2593760), this);
        }
        this->vfunc_24() /* UIWidget::vfunc_24 */;
        return this->vfunc_26(1) /* UIWidget::vfunc_26 */;
        // 0x5c2230..0x5c2318: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x5c2318 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c2318..0x5c231c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x5c231c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c231c..0x5c2320: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x5c2320 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_26(2) /* UIWidget::vfunc_26 */;
        // 0x5c2320..0x5c2330: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x5c2330 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c2330..0x5c2334: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x5c2334 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c2334..0x5c2338: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x5c2338 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c2338..0x5c233c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x5c233c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c233c..0x5c2340: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x5c2340 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c2340..0x5c2344: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x5c2344 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c2344..0x5c2348: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[39] @ 0x5c2348 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c2348..0x5c234c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x5c234c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c234c..0x5c2350: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x5c2350 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c2350..0x5c2354: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x5c2354 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c2354..0x5c2358: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x5c2358 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c2358..0x5c235c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x5c235c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c235c..0x5c2360: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[45] @ 0x5c2360 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c2360..0x5c2364: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bb1e0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto UIWidget_getRtClass_0x5bb1e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a058));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a058) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("UIWidget", call_1_2, &UIWidget_construct_0x5bb2b0);
            UIWidget_registerClass_0x5bb2f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a058));
        }
        return x0;
        // 0x5bb1e0..0x5bb248: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5bb2b0 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto UIWidget_construct_0x5bb2b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(416);
        sub_5bcd64();
        return call_0_1;
        // 0x5bb2b0..0x5bb2f0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5bb2f0 (1764 bytes, 441 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto UIWidget_registerClass_0x5bb2f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                local_28 = 0;
                local_30 = 0;
                local_28 = 16;
                local_38 = 0;
                x0->vfunc_5(&local_28, &UIWidget_buildSymbols_0x5bb9dc, 416, 0);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x256a058) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x58) = call_7_1;
            auto call_7_2 = GameObject_getRtClass_0x8add74();
            call_7_1->vfunc_8("UIWidget", call_7_2, &UIWidget_construct_0x5bb2b0);
            UIWidget_registerClass_0x5bb2f0();
        }
        auto call_8_1 = sub_5bca14(x19);
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8d940) /* rodata 0x1b8d940: i32x4={224, 0, 1, 0} */;
        local_19 = 26478;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8d950) /* rodata 0x1b8d950: i32x4={232, 0, 1, 0} */;
        local_20 = 0;
        local_28 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_WidgetState);
        std::string sso_10 = "WS_Loading";
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8d960) /* rodata 0x1b8d960: i32x4={240, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 10);
        sub_5bcbf0(call_8_1, 0, &local_28);
        x19 = (int64_t)(call_8_1);
        x23 = (int64_t)(&vtable_Sexy_Delegate0);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_WidgetState);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_10 = 30;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8d970) /* rodata 0x1b8d970: i32x4={248, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8d980) /* rodata 0x1b8d980: i32x4={256, 0, 1, 0} */;
        sso_10 = "WS_Initializing";
        local_28 = 1;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8d990) /* rodata 0x1b8d990: i32x4={264, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 15, /* sret_x8= */ &sso_10);
        sub_5bcbf0(x19, 1, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 16;
        local_28 = 2;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8d9a0) /* rodata 0x1b8d9a0: i32x4={272, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8d9b0) /* rodata 0x1b8d9b0: i32x4={280, 0, 1, 0} */;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_19 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8d9c0) /* rodata 0x1b8d9c0: i32x4={288, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 8);
        sub_5bcbf0(x19, 2, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        local_28 = 3;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8d9d0) /* rodata 0x1b8d9d0: i32x4={296, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8d9e0) /* rodata 0x1b8d9e0: i32x4={304, 0, 1, 0} */;
        sso_10 = "WS_NotReady";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8d9f0) /* rodata 0x1b8d9f0: i32x4={312, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 11);
        sub_5bcbf0(x19, 3, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_28 = 4;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8da00) /* rodata 0x1b8da00: i32x4={320, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8da10) /* rodata 0x1b8da10: i32x4={328, 0, 1, 0} */;
        sso_10 = "WS_Pressed";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8da20) /* rodata 0x1b8da20: i32x4={336, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 10);
        sub_5bcbf0(x19, 4, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_19 = 100;
        local_10 = 18;
        local_28 = 5;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8da30) /* rodata 0x1b8da30: i32x4={344, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8da40) /* rodata 0x1b8da40: i32x4={352, 0, 1, 0} */;
        sso_10 = "WS_Paused";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8da50) /* rodata 0x1b8da50: i32x4={360, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 9, /* sret_x8= */ &sso_10);
        auto call_28_2 = sub_5bcbf0(x19, 5, &local_28);
        x0 = (int64_t)(call_28_2);
        if (((local_c0) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0x5bb2f0..0x5bb9d4: 441 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 53 basic blocks (12 unwind)
    }

    // helper @ 0x5bb9dc (4152 bytes, 1038 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto UIWidget_buildSymbols_0x5bb9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_40 = 0, local_41 = 0, local_45 = 0, local_48 = 0, local_49 = 0, local_4b = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a058));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x58) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("UIWidget", call_1_2, &UIWidget_construct_0x5bb2b0);
            UIWidget_registerClass_0x5bb2f0();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x58) = call_3_1;
            auto call_3_2 = GameObject_getRtClass_0x8add74();
            call_3_1->vfunc_8("UIWidget", call_3_2, &UIWidget_construct_0x5bb2b0);
            UIWidget_registerClass_0x5bb2f0();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_60 = "GameObject";
        auto vcall_4_1 = arg0->vfunc_11(&sso_60);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256a090), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_5bbb34: // loop header
            auto call_7_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_7_1);
            *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_7_1) + 0xa) = *(__int128*)((char*)("WidgetState_CmdPropertyGet") + 0xa);
            *(__int128*)(call_7_1) = *(__int128*)("WidgetState_CmdPropertyGet");
            *(uint8_t*)((char*)(call_7_1) + 0x1a) = 0;
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            auto vcall_7_2 = arg0->vfunc_7(2, 0);
            std::string sso_20 = "RtSerialCommand*";
            *(__int128*)(&local_0) = *(__int128*)("RtSerialCommand*");
            sub_161b238(&sso_20, /* sret_x8= */ &local_60);
            auto call_7_4 = sub_161b22c(arg0, &local_60);
            auto vcall_7_5 = arg0->vfunc_8(1, call_7_4, 0);
            x21 = (int64_t)(vcall_7_2);
            x22 = (int64_t)(vcall_7_5);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_9_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            auto vcall_9_2 = ((auto(*)(...))(x23))(arg0, arg1, &local_40, g_data_0x256a060, call_9_1, 1);
            x21 = (int64_t)(vcall_9_2);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256a0c8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_5bc8a8;
            loc_5bbc6c: // loop header
            auto call_14_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_14_1);
            *(__int128*)((char*)(call_14_1) + 0xa) = *(__int128*)((char*)("WidgetState_CmdPropertySet") + 0xa);
            *(__int128*)(call_14_1) = *(__int128*)("WidgetState_CmdPropertySet");
            *(__int128*)(&local_40) = *(__int128*)(&local_10);
            *(uint8_t*)((char*)(call_14_1) + 0x1a) = 0;
            auto vcall_14_2 = arg0->vfunc_7(2, 0);
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_20 = 32;
            *(__int128*)(&local_21) = *(__int128*)(&local_0);
            local_31 = 0;
            sub_161b238(&local_20, /* sret_x8= */ &local_60);
            auto call_14_4 = sub_161b22c(arg0, &local_60);
            auto vcall_14_5 = arg0->vfunc_8(1, call_14_4, 0);
            x22 = (int64_t)(vcall_14_2);
            x23 = (int64_t)(vcall_14_5);
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_16_1 = sub_161be6c(arg0, 6, arg1, x22, 1, x23);
            auto vcall_16_2 = ((auto(*)(...))(x25))(arg0, arg1, &local_40, g_data_0x256a098, call_16_1, 1);
            x22 = (int64_t)(vcall_16_2);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            sso_60 = "WidgetState";
            auto vcall_20_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_14(arg1, &sso_60, vcall_20_1, x21, x22);
            sso_60 = "m_propertySheetName";
            auto vcall_22_1 = arg0->vfunc_7(5, 1);
            auto vcall_22_2 = arg0->vfunc_10(1, vcall_22_1, 0);
            arg0->vfunc_13(arg1, &sso_60, 56, vcall_22_2);
            std::string sso_40 = "m_propertySheetPtr";
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_24_1 = operator_new@plt(32);
            local_30 = (int64_t)(call_24_1);
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_24_1) + 0x10) = *(int64_t*)((char*)("RtWeakPtr<UIWidgetSheet>") + 0x10);
            *(__int128*)(call_24_1) = *(__int128*)("RtWeakPtr<UIWidgetSheet>");
            *(uint8_t*)((char*)(call_24_1) + 0x18) = 0;
            sub_161b388(&local_20, /* sret_x8= */ &local_60);
            auto call_24_3 = sub_161b22c(arg0, &local_60);
            auto vcall_24_4 = arg0->vfunc_10(3, call_24_3, 0);
            x21 = (int64_t)(vcall_24_4);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            ((auto(*)(...))(x22))(arg0, arg1, &sso_40, 80, x21);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_60 = "m_boundingRect";
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 8;
            local_41 = 0x74636552;
            local_45 = 0;
            auto call_30_1 = sub_161b22c(arg0, &local_40);
            arg0->vfunc_13(arg1, &sso_60, 88, call_30_1);
            x22 = 0x74636552;
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_40 = 0;
            local_48 = 0;
            local_40 = 20;
            local_60 = 0;
            local_68 = 0;
            local_60 = 40;
            local_70 = 0;
            local_50 = 0;
            local_49 = 25968;
            sso_60 = "m_overrideSelfAnchor";
            local_4b = 0;
            auto call_34_1 = sub_161b22c(arg0, &local_40);
            arg0->vfunc_13(arg1, &sso_60, 104, call_34_1);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_60 = 44;
            local_40 = 0;
            local_48 = 0;
            local_40 = 20;
            sso_60 = "m_overrideParentAnchor";
            local_50 = 0;
            local_49 = 25968;
            local_4b = 0;
            auto call_38_1 = sub_161b22c(arg0, &local_40);
            arg0->vfunc_13(arg1, &sso_60, 108, call_38_1);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_40 = 0;
            local_48 = 0;
            local_40 = 22;
            local_49 = 0x727450;
            local_20 = 0;
            local_28 = 0;
            local_20 = 38;
            local_50 = 0;
            local_30 = 0;
            local_31 = 0x3e7465;
            sso_40 = "m_parentPtr";
            sso_20 = "RtWeakPtr<UIWidget>";
            sub_161b388(&sso_20, /* sret_x8= */ &local_60);
            auto call_42_2 = sub_161b22c(arg0, &local_60);
            auto vcall_42_3 = arg0->vfunc_10(3, call_42_2, 0);
            x21 = (int64_t)(vcall_42_3);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            ((auto(*)(...))(x23))(arg0, arg1, &sso_40, 112, x21);
            local_40 = 0;
            local_48 = 0;
            local_40 = 34;
            sso_60 = "m_childIdList";
            sso_40 = "std::vector<RtId>";
            auto call_48_1 = sub_5c2660(arg0, &sso_40);
            arg0->vfunc_13(arg1, &sso_60, 120, call_48_1);
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 14;
            auto vcall_52_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &local_60, 144, vcall_52_1);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            sso_60 = "m_stateEnterTime";
            auto vcall_54_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_60, 148, vcall_54_1);
            auto call_56_1 = operator_new@plt(32);
            local_40 = 0;
            local_48 = 0;
            local_40 = 22;
            local_49 = 0x32726f;
            *(__int128*)(&local_60) = *(__int128*)(&local_10);
            local_70 = (int64_t)(call_56_1);
            local_50 = 0;
            *(uint8_t*)((char*)(call_56_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_56_1) + 0x10) = *(int64_t*)((char*)("m_overridePositionOffset") + 0x10);
            *(__int128*)(call_56_1) = *(__int128*)("m_overridePositionOffset");
            auto call_56_2 = sub_161b22c(arg0, &local_40);
            arg0->vfunc_13(arg1, &local_60, 152, call_56_2);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_40 = 0;
            local_48 = 0;
            local_40 = 22;
            local_60 = 44;
            local_50 = 0;
            sso_60 = "m_scaledPositionOffset";
            local_49 = 0x32726f;
            auto call_60_1 = sub_161b22c(arg0, &local_40);
            arg0->vfunc_13(arg1, &sso_60, 160, call_60_1);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_64_1 = operator_new@plt(32);
            local_70 = (int64_t)(call_64_1);
            *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_64_1) + 0x9) = *(__int128*)((char*)("m_positionOffsetOverriden") + 0x9);
            *(__int128*)(call_64_1) = *(__int128*)("m_positionOffsetOverriden");
            *(uint8_t*)((char*)(call_64_1) + 0x19) = 0;
            auto vcall_64_2 = arg0->vfunc_7(3, 1);
            arg0->vfunc_13(arg1, &local_60, 168, vcall_64_2);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_66_1 = operator_new@plt(32);
            local_70 = (int64_t)(call_66_1);
            *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_66_1) + 0xf) = *(int64_t*)((char*)("m_overrideInputPriority") + 0xf);
            *(__int128*)(call_66_1) = *(__int128*)("m_overrideInputPriority");
            *(uint8_t*)((char*)(call_66_1) + 0x17) = 0;
            auto vcall_66_2 = arg0->vfunc_7(7, 1);
            arg0->vfunc_13(arg1, &local_60, 169, vcall_66_2);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_68_1 = operator_new@plt(32);
            local_70 = (int64_t)(call_68_1);
            *(int64_t*)((char*)(call_68_1) + 0x10) = *(int64_t*)((char*)("m_inputPriorityOverriden") + 0x10);
            *(__int128*)(call_68_1) = *(__int128*)("m_inputPriorityOverriden");
            *(__int128*)(&local_60) = *(__int128*)(&local_10);
            *(uint8_t*)((char*)(call_68_1) + 0x18) = 0;
            auto vcall_68_2 = arg0->vfunc_7(3, 1);
            arg0->vfunc_13(arg1, &local_60, 170, vcall_68_2);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            sso_60 = "m_loadingResourcesList";
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            auto call_70_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_70_1);
            *(int64_t*)((char*)(call_70_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
            *(__int128*)(call_70_1) = *(__int128*)("std::vector<std::string>");
            *(__int128*)(&local_40) = *(__int128*)(&local_10);
            *(uint8_t*)((char*)(call_70_1) + 0x18) = 0;
            auto call_70_2 = sub_5c2ba8(arg0, &local_40);
            arg0->vfunc_13(arg1, &sso_60, 176, call_70_2);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_40 = 0;
            local_48 = 0;
            local_40 = 24;
            local_49 = 0x6567616d;
            local_50 = 0;
            local_20 = 0;
            local_28 = 0;
            local_20 = 32;
            local_30 = 0;
            sso_40 = "m_atlasImage";
            sso_20 = "RtWeakPtr<Image>";
            sub_161b388(&sso_20, /* sret_x8= */ &local_60);
            auto call_74_2 = sub_161b22c(arg0, &local_60);
            auto vcall_74_3 = arg0->vfunc_10(3, call_74_2, 0);
            x21 = (int64_t)(vcall_74_3);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            ((auto(*)(...))(x23))(arg0, arg1, &sso_40, 200, x21);
            sso_60 = "m_atlasSrcRect";
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 8;
            local_41 = (int64_t)(((int32_t)x22));
            local_45 = 0;
            auto call_80_1 = sub_161b22c(arg0, &local_40);
            auto vcall_80_2 = arg0->vfunc_13(arg1, &sso_60, 208, call_80_1);
            x0 = (int64_t)(vcall_80_2);
            if (((local_40) & 1) != 0) {
                auto call_81_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_81_1);
            }
            return x0;
        }
        auto call_86_1 = __cxa_guard_acquire@plt(g_data_0x256a090);
        if (((int32_t)(call_86_1)) == 0) goto loc_5bbb34;
        *(int64_t*)((char*)(g_data_0x256a060) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x256a060) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x256a060) + 0x20) = 0;
        *(int64_t*)(g_data_0x256a060) = &vtable_Sexy_Delegate2_UIWidget_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x256a060) + 0x8) = g_data_0x5c2390;
        *(int64_t*)((char*)(g_data_0x256a060) + 0x28) = g_data_0x5c2608;
        __cxa_guard_release@plt(g_data_0x256a090);
        goto loc_5bbb34;
        loc_5bc8a8:
        auto call_88_1 = __cxa_guard_acquire@plt(g_data_0x256a0c8);
        if (((int32_t)(call_88_1)) == 0) goto loc_5bbc6c;
        *(int64_t*)((char*)(g_data_0x256a098) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x256a098) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x256a098) + 0x20) = 0;
        *(int64_t*)(g_data_0x256a098) = &vtable_Sexy_Delegate2_UIWidget_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x256a098) + 0x8) = g_data_0x5c24c0;
        *(int64_t*)((char*)(g_data_0x256a098) + 0x28) = g_data_0x5c2608;
        __cxa_guard_release@plt(g_data_0x256a0c8);
        goto loc_5bbc6c;
        // 0x5bb9dc..0x5bca14: 1038 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 135 basic blocks (25 unwind)
    }

    // helper @ 0x5bca14 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5bca14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_5bcaa4: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_5bca9c;
                goto loc_5bcb14;
            }
            if ((nzcv & 2u) != 0u) goto loc_5bcad8;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_5bcad8;
            x25 = (int64_t)(x8);
            goto loc_5bcaa4;
        }
        x25 = (int64_t)(x24);
        loc_5bcad8:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_5bcae0: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_5bcb3c:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_5bcb48: // loop header
            auto call_21_1 = sub_5c1d60(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_5bcb48;
                goto loc_5bcbbc;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_5bcbf0(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_5bcbbc:
        return x19;
        loc_5bca9c: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_5bcaa4;
        loc_5bcb14:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_5bcae0;
        }
        goto loc_5bcb3c;
        // 0x5bca14..0x5bcbf0: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x5bcbf0 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5bcbf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_WidgetState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_WidgetState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_5bcce0;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_5bcd3c;
        }
        return sub_5c3310(arg0, x2);
        loc_5bcce0:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_5bcd28;
                goto loc_5bcd38;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_5bcd28:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_5bcd38:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_5bcd3c:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x5bcbf0..0x5bcd64: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x5bcd64 (688 bytes, 172 instructions, role=shared_helper_d1, classCallers=66)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5bcd64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)(arg0) = &vtable_UIWidget;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(__int128*)((char*)(arg0) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_UIWidget + 400)), 1, (&vtable_UIWidget + 448));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 80));
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 112));
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        *(int64_t*)(((arg0 + 0x78) + 0x20)) = 0;
        *(int64_t*)(((arg0 + 0x78) + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x40) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x48) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x28) = 0;
        RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0x78) + 80));
        *(int32_t*)((char*)(arg0) + 0xe0) = -1;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int32_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int32_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = &vtable_Sexy_Delegate1_WidgetState;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = &vtable_Sexy_Delegate1_WidgetState;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(uint8_t*)((char*)(((arg0 + 0x78) + 0x20)) + 0x12) = 0;
        *(uint16_t*)((char*)(((arg0 + 0x78) + 0x20)) + 0x10) = 0;
        *(int64_t*)(((arg0 + 0x78) + 0x20)) = 0;
        *(int64_t*)((char*)(((arg0 + 0x78) + 0x20)) + 0x8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x198) = 0;
        *(int32_t*)((char*)(arg0) + 0x90) = 1;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((arg0 + 200), sp);
        auto call_0_7 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x5bcd64..0x5bd014: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x5bd014 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5bd014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0xa8));
        // 0x5bd014..0x5bd028: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5bd0a0 (108 bytes, 27 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5bd0a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_5bd0f4;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5bd0f8;
        }
        return x0;
        loc_5bd0f4:
        x0 = (int64_t)(x21);
        loc_5bd0f8:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x5bd0a0..0x5bd10c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5bd36c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto UIWidget_0x10_vfunc_0_0x5bd36c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UIWidget_vfunc_2_0x5bd120((this - 16));
        // 0x5bd36c..0x5bd374: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5bd374 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto UIWidget_0x18_vfunc_0_0x5bd374(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UIWidget_vfunc_2_0x5bd120((this - 24));
        // 0x5bd374..0x5bd37c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5bd3a0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto UIWidget_0x10_vfunc_1_0x5bd3a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIWidget_vfunc_2_0x5bd120((this - 16));
        return operator_delete@plt((this - 16));
        // 0x5bd3a0..0x5bd3c8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5bd3c8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto UIWidget_0x18_vfunc_1_0x5bd3c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIWidget_vfunc_2_0x5bd120((this - 24));
        return operator_delete@plt((this - 24));
        // 0x5bd3c8..0x5bd3f0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5bd558 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto UIWidget_0x10_vfunc_2_0x5bd558(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)(&g_data_0x256a0d0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x5bd558..0x5bd5c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5bdd40 (100 bytes, 25 instructions, role=shared_helper_d1, classCallers=36)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bdd40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        auto call_0_1 = sub_5bd458(/* sret_x8= */ &local_8);
        d0 = (double)(simd_scvtf_2s(*(double*)(&local_8))); // 0x5bdd74
        double fv0_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x5bdd40..0x5bdda4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5bddc8 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5bddc8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(((uint64_t)((x0->m_childIdList_end - x0->m_childIdList)) >> 3))) >= 1) {
            x23 = 100;
            x24 = (int64_t)(&vtable_PVZDB);
            x25 = (int64_t)(&vtable_Sexy_Event0);
            x26 = 141;
            do {
                sub_14d90fc(sp);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(176);
                    *(int64_t*)((char*)(x22) + 0xd8) = call_3_1;
                    *(int64_t*)(call_3_1) = x24;
                    *(int32_t*)((char*)(call_3_1) + 0x8) = ((int32_t)x23);
                    *(int64_t*)((char*)(call_3_1) + 0x10) = x25;
                    *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
                    *(int64_t*)((call_3_1 + 0x80)) = 0;
                    memset@plt((call_3_1 + 24), 0, 96);
                    *(int64_t*)((char*)(call_3_1) + 0x78) = (call_3_1 + 0x80);
                    *(int64_t*)((call_3_1 + 0x98)) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0xa0) = 0;
                    *(uint16_t*)((char*)(call_3_1) + 0xac) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x90) = (call_3_1 + 0x98);
                    *(int32_t*)((char*)(call_3_1) + 0xa8) = ((int32_t)x26);
                    x20 = (int64_t)(call_3_1);
                }
                auto call_4_1 = sub_11beda0(x20, 62);
                auto call_4_2 = RtDbTable_ResolveWeakPtr_0x14ede00(call_4_1, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                sub_5bdf20(call_4_2);
                auto call_4_5 = sub_8aeb28(call_4_2);
                x0 = (int64_t)(call_4_5);
            } while (((int32_t)(((uint64_t)((this->m_childIdList_end - this->m_childIdList)) >> 3))) > 0);
        }
        return x0;
        // 0x5bddc8..0x5bdf20: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x5c1788 (320 bytes, 80 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c1788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_5bd458(arg0, /* sret_x8= */ sret_x8);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 80));
        auto call_4_2 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(x20) + 0xe4));
        auto call_4_3 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(x20) + 0xe8));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(*(int32_t*)(sret_x8))) + ((int32_t)(((int32_t)(call_4_2)))))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))) + ((int32_t)(((int32_t)(call_4_3)))))));
        auto call_4_4 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(x20) + 0xec));
        auto v4_5 = (((int32_t)((((int32_t)(call_4_4)) - ((int32_t)(((int32_t)(call_4_2))))))) + ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x8))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(v4_5));
        auto call_4_6 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(x20) + 0xf0));
        auto v4_7 = (((int32_t)((((int32_t)(call_4_6)) - ((int32_t)(((int32_t)(call_4_3))))))) + ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(v4_7));
        x0 = (int64_t)(call_4_6);
        return x0;
        // 0x5c1788..0x5c18c8: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x5c1d60 (144 bytes, 36 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c1d60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_5c1de0;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_5c1d60(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_5c1de4:
                return x0;
            }
            auto call_7_1 = sub_5bca14(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_5c1de4;
        }
        x0 = 0;
        goto loc_5c1de4;
        loc_5c1de0:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_5c1de4;
        // 0x5c1d60..0x5c1df0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x5c1e60 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c1e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_5c1eb4;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_5c1eb4:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_5c1f4c;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_5c1f4c:
            x0 = 1;
        }
        return x0;
        // 0x5c1e60..0x5c1f60: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x5c1f68 (668 bytes, 167 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c1f68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_24 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x22) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x20 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = arg0->vfunc_0();
        auto call_2_2 = sub_5c1d60(x20, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        double fv2_5 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x4c);
        auto v2_6 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x30);
        *(__int128*)(&local_54) = fv2_5;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x40);
        local_38 = (int64_t)(v2_6);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x60);
        local_68 = (int64_t)(v2_8);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_a8 = 0;
        local_b0 = 0;
        local_98 = (int64_t)(v2_11);
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(call_2_2);
        x8 = (int64_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))));
        x9 = (int64_t)(v2_6);
        x10 = (int64_t)(v2_8);
        x11 = (int64_t)(v2_11);
        x12 = (int64_t)(*(int64_t*)(call_2_2));
        x13 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
        x20 = (int64_t)(((char*)(&local_8) + 152));
        x26 = (int64_t)(&local_8);
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x13) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x13);
        } else {
            x8 = (int64_t)((x12 + (((int32_t)(x21)) * 176)));
            x21 = (int64_t)(*(int64_t*)((char*)((x12 + (((int32_t)(x21)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_5c21e0;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x20 + 1));
                if (x21 != 0) goto loc_5c20f0;
                goto loc_5c2100;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_5c20f0:
            auto call_9_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_5c2100:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_38);
            x10 = (int64_t)(local_68);
            x11 = (int64_t)(local_98);
        }
        *(int32_t*)((arg0 + 0xe0)) = ((int32_t)x8);
        *(__int128*)((char*)((arg0 + 0xe0)) + 0x1c) = *(__int128*)((char*)((x26 + 16)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0xe0)) + 0x30) = x9;
        *(__int128*)((char*)((arg0 + 0xe0)) + 0x10) = *(__int128*)((x26 + 16));
        *(__int128*)((char*)((arg0 + 0xe0)) + 0x4c) = *(__int128*)((char*)((x26 + 64)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0xe0)) + 0x60) = x10;
        *(__int128*)((char*)((arg0 + 0xe0)) + 0x40) = *(__int128*)((x26 + 64));
        *(__int128*)((char*)((arg0 + 0xe0)) + 0x7c) = *(__int128*)((char*)((x26 + 112)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0xe0)) + 0x90) = x11;
        *(__int128*)((char*)((arg0 + 0xe0)) + 0x70) = *(__int128*)((x26 + 112));
        if ((arg0 + 0xe0) != &local_8) {
            auto call_12_1 = sub_5afa28((arg0 + 376), ((((local_a0) & 1) != 0) ? local_b0 : (x20 + 1)), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
            x0 = (int64_t)(call_12_1);
        }
        if (((local_a0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        loc_5c21e0:
        throw_length_error_0x5ac64c(x20);
        // 0x5c1f68..0x5c2204: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x5c2390 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c2390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg1 + 0x30));
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        if ((((int32_t)(*(uint8_t*)((x1 + 0x30)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x38));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5c249c;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x40));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_5c2438;
                goto loc_5c2448;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_5c2438:
            memcpy@plt(x23, x22, x21);
            loc_5c2448:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_14fa434(x19, sp, *(int32_t*)((char*)(arg0) + 0xe0));
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_5c249c:
        throw_length_error_0x5ac64c(sp);
        // 0x5c2390..0x5c24c0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x5c24c0 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c24c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg1 + 0x10));
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((((int32_t)(*(uint8_t*)((x1 + 0x10)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x18));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5c25e4;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_5c2568;
                goto loc_5c2578;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_5c2568:
            memcpy@plt(x23, x22, x21);
            loc_5c2578:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_5b2aa4(x20, sp);
        auto call_9_2 = sub_14fc8a0(x20, ((int32_t)(call_9_1)), 0);
        auto call_9_3 = sub_5c1f68(arg0, ((int32_t)(call_9_2)));
        x0 = (int64_t)(call_9_3);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_5c25e4:
        throw_length_error_0x5ac64c(sp);
        // 0x5c24c0..0x5c2608: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x5c2608 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c2608(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg1->vfunc_1(arg2, arg2, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x5c2608..0x5c2618: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5c2660 (228 bytes, 57 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c2660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_10(3, 0, 0);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtId;
        auto vcall_0_4 = arg0->vfunc_10(2, vcall_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5c2660..0x5c2744: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x5c3310 (804 bytes, 201 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c3310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = 0x1745d1745d1745d;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_5c3604;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_5c33b8: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_WidgetState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_WidgetState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_WidgetState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_5c3614;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_5c34ac;
                    goto loc_5c34bc;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_5c34ac:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_5c34bc:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_WidgetState);
                x14 = (int64_t)(&vtable_Sexy_Delegate0);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 * x28)));
            x9 = (int64_t)((x25 + 176));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                x12 = (int64_t)((x12 + 16));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                x14 = (int64_t)((x14 + 16));
                do {
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x13;
                    *(int32_t*)((char*)((x25 + x10)) - 0xb0) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0xb0)));
                    *(__int128*)((char*)((x25 + x10)) - 0x94) = *(__int128*)((char*)((x24 + x10)) - 0x94);
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0xa0) = *(__int128*)((char*)((x24 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x25 + x10)) - 0x80) = *(int64_t*)((char*)((x24 + x10)) - 0x80);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x64) = *(__int128*)((char*)((x24 + x10)) - 0x64);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x14;
                    *(__int128*)((char*)((x25 + x10)) - 0x70) = *(__int128*)((char*)((x24 + x10)) - 0x70);
                    *(int64_t*)((char*)((x25 + x10)) - 0x50) = *(int64_t*)((char*)((x24 + x10)) - 0x50);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x34) = *(__int128*)((char*)((x24 + x10)) - 0x34);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0x40) = *(__int128*)((char*)((x24 + x10)) - 0x40);
                    *(int64_t*)((char*)((x25 + x10)) - 0x20) = *(int64_t*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x25 + x10)) - 0x8) = *(int64_t*)((char*)((x24 + x10)) - 0x8);
                    *(__int128*)((char*)((x25 + x10)) - 0x18) = *(__int128*)((char*)((x24 + x10)) - 0x18);
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 176));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x25 = (int64_t)((x25 + x10));
            }
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 176));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5c3604:
        x21 = 0;
        goto loc_5c33b8;
        loc_5c3614:
        throw_length_error_0x5ac64c(x23);
        // 0x5c3310..0x5c3634: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x5c3634 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c3634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x5c3634..0x5c3650: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5c3650 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c3650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x5c3650..0x5c366c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5c37bc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c37bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x5c37bc..0x5c37d8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (46 slots of 0x23775d0) ---
    //   [0] 0x5bb248  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5bb9d4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5bd120  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5bd37c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  own implementation (rendered above); introduced by GameObject
    //   [13] 0x5bd3f0  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  own implementation (rendered above); introduced by UIWidget
    //   [15] 0x5c2364  own implementation (rendered above); introduced by UIWidget
    //   [16] 0x5c2368  own implementation (rendered above); introduced by UIWidget
    //   [17] 0x5c236c  own implementation (rendered above); introduced by UIWidget
    //   [18] 0x5c2370  own implementation (rendered above); introduced by UIWidget
    //   [19] 0x5c16c4  own implementation (rendered above); introduced by UIWidget
    //   [20] 0x5c18c8  own implementation (rendered above); introduced by UIWidget
    //   [21] 0x5c1a18  own implementation (rendered above); introduced by UIWidget
    //   [22] 0x5bf128  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  own implementation (rendered above); introduced by UIWidget
    //   [24] 0x5c2378  own implementation (rendered above); introduced by UIWidget
    //   [25] 0x5c237c  own implementation (rendered above); introduced by UIWidget
    //   [26] 0x5c1b04  own implementation (rendered above); introduced by UIWidget
    //   [27] 0x5c2380  own implementation (rendered above); introduced by UIWidget
    //   [28] 0x5c2204  own implementation (rendered above); introduced by UIWidget
    //   [29] 0x5c2230  own implementation (rendered above); introduced by UIWidget
    //   [30] 0x5c2318  own implementation (rendered above); introduced by UIWidget
    //   [31] 0x5c231c  own implementation (rendered above); introduced by UIWidget
    //   [32] 0x5c2320  own implementation (rendered above); introduced by UIWidget
    //   [33] 0x5c2330  own implementation (rendered above); introduced by UIWidget
    //   [34] 0x5c2334  own implementation (rendered above); introduced by UIWidget
    //   [35] 0x5c2338  own implementation (rendered above); introduced by UIWidget
    //   [36] 0x5c233c  own implementation (rendered above); introduced by UIWidget
    //   [37] 0x5c2340  own implementation (rendered above); introduced by UIWidget
    //   [38] 0x5c2344  own implementation (rendered above); introduced by UIWidget
    //   [39] 0x5c2348  own implementation (rendered above); introduced by UIWidget
    //   [40] 0x5c234c  own implementation (rendered above); introduced by UIWidget
    //   [41] 0x5c2350  own implementation (rendered above); introduced by UIWidget
    //   [42] 0x5c2354  own implementation (rendered above); introduced by UIWidget
    //   [43] 0x5c2358  own implementation (rendered above); introduced by UIWidget
    //   [44] 0x5c235c  own implementation (rendered above); introduced by UIWidget
    //   [45] 0x5c2360  own implementation (rendered above); introduced by UIWidget
};
