// Full lifted C++ pseudocode chunk libSnowie_00b132c-00cd8c0 of libSnowie.so (407 functions, address order)
// Covers 100% of function ranges [va, va + size) from functions_index.json in this chunk.
#include <cstdint>
#include <cmath>
#include <bit>

// Honesty marker for any machine register produced by an unlifted instruction (never zero-initialized):
extern int64_t UNLIFTED_REG(const char* reg_name, uint64_t insn_va);
extern void* __tp_idr_el0();
extern void* __aapcs64_sret_x8();
extern uint64_t arm64_mrs(const char* sysreg);
extern void arm64_msr(const char* sysreg, uint64_t val);
extern void arm64_msr_pstate(uint32_t imm4);
extern void arm64_sys(uint32_t op1, uint32_t crn, uint32_t crm, uint32_t op2, uint64_t rt_val);
extern uint64_t arm64_sysl(uint32_t op1, uint32_t crn, uint32_t crm, uint32_t op2);
extern void arm64_exception_op(const char* kind, uint32_t imm16);
extern void arm64_eret();
extern uint32_t arm64_crc32(uint32_t sz, uint32_t crc32c, uint32_t acc, uint64_t val);
extern double simd_pack_f32x2(float lane0, float lane1);
extern float simd_lane_f32(double vec64, int lane_idx);

inline uint32_t arm64_sub_nzcv32(uint32_t a, uint32_t b) {
    uint32_t r = a - b;
    uint32_t n = (r >> 31) & 1u, z = (r == 0u) ? 1u : 0u, c = (a >= b) ? 1u : 0u;
    uint32_t v = (((a ^ b) & (a ^ r)) >> 31) & 1u;
    return (n << 3) | (z << 2) | (c << 1) | v;
}
inline uint32_t arm64_sub_nzcv64(uint64_t a, uint64_t b) {
    uint64_t r = a - b;
    uint32_t n = (uint32_t)((r >> 63) & 1ULL), z = (r == 0ULL) ? 1u : 0u, c = (a >= b) ? 1u : 0u;
    uint32_t v = (uint32_t)((((a ^ b) & (a ^ r)) >> 63) & 1ULL);
    return (n << 3) | (z << 2) | (c << 1) | v;
}
inline uint32_t arm64_add_nzcv32(uint32_t a, uint32_t b) {
    uint64_t sum = (uint64_t)a + (uint64_t)b;
    uint32_t r = (uint32_t)sum;
    uint32_t n = (r >> 31) & 1u, z = (r == 0u) ? 1u : 0u, c = (uint32_t)((sum >> 32) & 1ULL);
    uint32_t v = ((~(a ^ b) & (a ^ r)) >> 31) & 1u;
    return (n << 3) | (z << 2) | (c << 1) | v;
}
inline uint32_t arm64_add_nzcv64(uint64_t a, uint64_t b) {
    unsigned __int128 sum = (unsigned __int128)a + (unsigned __int128)b;
    uint64_t r = (uint64_t)sum;
    uint32_t n = (uint32_t)((r >> 63) & 1ULL), z = (r == 0ULL) ? 1u : 0u, c = (uint32_t)((sum >> 64) & 1u);
    uint32_t v = (uint32_t)(((~(a ^ b) & (a ^ r)) >> 63) & 1ULL);
    return (n << 3) | (z << 2) | (c << 1) | v;
}
inline uint32_t arm64_adc_nzcv32(uint32_t a, uint32_t b, uint32_t cin) {
    uint64_t sum = (uint64_t)a + (uint64_t)b + (uint64_t)(cin & 1u);
    uint32_t r = (uint32_t)sum;
    uint32_t n = (r >> 31) & 1u, z = (r == 0u) ? 1u : 0u, c = (uint32_t)((sum >> 32) & 1ULL);
    uint32_t v = ((~(a ^ b) & (a ^ r)) >> 31) & 1u;
    return (n << 3) | (z << 2) | (c << 1) | v;
}
inline uint32_t arm64_adc_nzcv64(uint64_t a, uint64_t b, uint32_t cin) {
    unsigned __int128 sum = (unsigned __int128)a + (unsigned __int128)b + (unsigned __int128)(cin & 1u);
    uint64_t r = (uint64_t)sum;
    uint32_t n = (uint32_t)((r >> 63) & 1ULL), z = (r == 0ULL) ? 1u : 0u, c = (uint32_t)((sum >> 64) & 1u);
    uint32_t v = (uint32_t)(((~(a ^ b) & (a ^ r)) >> 63) & 1ULL);
    return (n << 3) | (z << 2) | (c << 1) | v;
}
inline uint32_t arm64_sbc_nzcv32(uint32_t a, uint32_t b, uint32_t cin) {
    return arm64_adc_nzcv32(a, ~b, cin);
}
inline uint32_t arm64_sbc_nzcv64(uint64_t a, uint64_t b, uint32_t cin) {
    return arm64_adc_nzcv64(a, ~b, cin);
}
inline uint32_t arm64_logic_nzcv32(uint32_t r) {
    uint32_t n = (r >> 31) & 1u, z = (r == 0u) ? 1u : 0u;
    return (n << 3) | (z << 2);
}
inline uint32_t arm64_logic_nzcv64(uint64_t r) {
    uint32_t n = (uint32_t)((r >> 63) & 1ULL), z = (r == 0ULL) ? 1u : 0u;
    return (n << 3) | (z << 2);
}
inline uint32_t arm64_fcmp_nzcv(double a, double b) {
    if (std::isnan(a) || std::isnan(b)) return 0x3u;
    if (a == b) return 0x6u;
    return (a < b) ? 0x8u : 0x2u;
}
inline uint32_t arm64_rev16_32(uint32_t v) {
    return ((v >> 8) & 0x00ff00ffU) | ((v & 0x00ff00ffU) << 8);
}
inline uint64_t arm64_rev16_64(uint64_t v) {
    return ((v >> 8) & 0x00ff00ff00ff00ffULL) | ((v & 0x00ff00ff00ff00ffULL) << 8);
}
inline uint64_t arm64_rev32_64(uint64_t v) {
    return ((v >> 24) & 0x000000ff000000ffULL) | ((v >> 8) & 0x0000ff000000ff00ULL) | ((v & 0x0000ff000000ff00ULL) << 8) | ((v & 0x000000ff000000ffULL) << 24);
}
inline uint32_t arm64_cls32(uint32_t v) {
    uint32_t x = (v >> 31) ? ~v : v;
    return x == 0u ? 31u : (uint32_t)(__builtin_clz(x) - 1);
}
inline uint32_t arm64_cls64(uint64_t v) {
    uint64_t x = (v >> 63) ? ~v : v;
    return x == 0ULL ? 63u : (uint32_t)(__builtin_clzll(x) - 1);
}
template <typename T> inline T arm64_atomic_fetch_smax(T* p, T v) { T old = *p; if (v > old) *p = v; return old; }
template <typename T> inline T arm64_atomic_fetch_smin(T* p, T v) { T old = *p; if (v < old) *p = v; return old; }
template <typename T> inline T arm64_atomic_fetch_umax(T* p, T v) { T old = *p; if (v > old) *p = v; return old; }
template <typename T> inline T arm64_atomic_fetch_umin(T* p, T v) { T old = *p; if (v < old) *p = v; return old; }

// Resolved libPVZ2.so original function pointers stored in libSnowie.so .bss via A64HookFunction:
extern int64_t (*orig_pvz2_0xc12b7c_ZombieCarnieMagician_vfunc_199)(...); // bss 0xd7c30 -> libPVZ2.so+0xc12b7c (ZombieCarnieMagician_vfunc_199_0xc12b7c), detour sub_7fe74
extern int64_t (*orig_pvz2_0xbf7bd4_ZombieCarnieMagician_vfunc_71)(...); // bss 0xd7c38 -> libPVZ2.so+0xbf7bd4 (ZombieCarnieMagician_vfunc_71_0xbf7bd4), detour sub_7fe90
extern int64_t (*orig_pvz2_0xc0f91c_ZombieRomanHealer_vfunc_199)(...); // bss 0xd7c40 -> libPVZ2.so+0xc0f91c (ZombieRomanHealer_vfunc_199_0xc0f91c), detour sub_7fed4
extern int64_t (*orig_pvz2_0xbd873c_ZombieRomanHealer_vfunc_71)(...); // bss 0xd7c48 -> libPVZ2.so+0xbd873c (ZombieRomanHealer_vfunc_71_0xbd873c), detour sub_7fef0
extern int64_t (*orig_pvz2_0x11797b4)(...); // bss 0xd7c50 -> libPVZ2.so+0x11797b4 (sub_11797b4), detour sub_7ff34
extern int64_t (*orig_pvz2_0x14665c4)(...); // bss 0xd7c58 -> libPVZ2.so+0x14665c4 (sub_14665c4), detour sub_80048
extern int64_t (*orig_pvz2_0xa9e25c)(...); // bss 0xd7c60 -> libPVZ2.so+0xa9e25c (sub_a9e25c), detour sub_8015c
extern int64_t (*orig_pvz2_0xc1d1fc)(...); // bss 0xd7c78 -> libPVZ2.so+0xc1d1fc (sub_c1d1fc), detour sub_8018c
extern int64_t (*orig_pvz2_0x7b1afc)(...); // bss 0xd7c80 -> libPVZ2.so+0x7b1afc (sub_7b1afc), detour sub_80378
extern int64_t (*orig_pvz2_0xaa09e0)(...); // bss 0xd7cb8 -> libPVZ2.so+0xaa09e0 (sub_aa09e0), detour sub_80548
extern int64_t (*orig_pvz2_0xaa0c40)(...); // bss 0xd7cc8 -> libPVZ2.so+0xaa0c40 (sub_aa0c40), detour sub_807e8
extern int64_t (*orig_pvz2_0x12738f0_Plant_vfunc_29)(...); // bss 0xd7cd0 -> libPVZ2.so+0x12738f0 (Plant_vfunc_29_0x12738f0), detour sub_80a7c
extern int64_t (*orig_pvz2_0xaac0d0)(...); // bss 0xd7cd8 -> libPVZ2.so+0xaac0d0 (sub_aac0d0), detour sub_81014
extern int64_t (*orig_pvz2_0xaae9f0)(...); // bss 0xd7cf0 -> libPVZ2.so+0xaae9f0 (sub_aae9f0), detour sub_81b04
extern int64_t (*orig_pvz2_0x133c870)(...); // bss 0xd7d00 -> libPVZ2.so+0x133c870 (sub_133c870), detour sub_82590
extern int64_t (*orig_pvz2_0x127b7f0_Plant_vfunc_18)(...); // bss 0xd7d10 -> libPVZ2.so+0x127b7f0 (Plant_vfunc_18_0x127b7f0), detour sub_82890
extern int64_t (*orig_pvz2_0x1274bd4_Plant_vfunc_16)(...); // bss 0xd7d18 -> libPVZ2.so+0x1274bd4 (Plant_vfunc_16_0x1274bd4), detour sub_82928
extern int64_t (*orig_pvz2_0x1274fc8)(...); // bss 0xd7d30 -> libPVZ2.so+0x1274fc8 (sub_1274fc8), detour sub_854ec
extern int64_t (*orig_pvz2_0x76e6ac_GridItemAnimation_vfunc_66)(...); // bss 0xd7d38 -> libPVZ2.so+0x76e6ac (GridItemAnimation_vfunc_66_0x76e6ac), detour sub_85664
extern int64_t (*orig_pvz2_0x9bbb04)(...); // bss 0xd7d48 -> libPVZ2.so+0x9bbb04 (sub_9bbb04), detour sub_85e2c
extern int64_t (*orig_pvz2_0x127b220)(...); // bss 0xd7e38 -> libPVZ2.so+0x127b220 (sub_127b220), detour sub_87358
extern int64_t (*orig_pvz2_0xc4bc48)(...); // bss 0xd7e40 -> libPVZ2.so+0xc4bc48 (sub_c4bc48), detour sub_87458
extern int64_t (*orig_pvz2_0x127a0bc)(...); // bss 0xd7e48 -> libPVZ2.so+0x127a0bc (sub_127a0bc), detour sub_874f8
extern int64_t (*orig_pvz2_0x7c9694_PlantFramework_vfunc_67)(...); // bss 0xd7e50 -> libPVZ2.so+0x7c9694 (PlantFramework_vfunc_67_0x7c9694), detour sub_877e8
extern int64_t (*orig_pvz2_0xabb580_Get_ShakeBoard)(...); // bss 0xd7e58 -> libPVZ2.so+0xabb580 (Get_ShakeBoard_0xabb580), detour sub_8799c
extern int64_t (*orig_pvz2_0xabab44_Board_vfunc_37)(...); // bss 0xd7e70 -> libPVZ2.so+0xabab44 (Board_vfunc_37_0xabab44), detour sub_88ca0
extern int64_t (*orig_pvz2_0xf68600_PlantSpearmint_vfunc_123)(...); // bss 0xd7e78 -> libPVZ2.so+0xf68600 (PlantSpearmint_vfunc_123_0xf68600), detour sub_89240
extern int64_t (*orig_pvz2_0xf59884_PlantEmpowermint_vfunc_86)(...); // bss 0xd7e80 -> libPVZ2.so+0xf59884 (PlantEmpowermint_vfunc_86_0xf59884), detour sub_89270
extern int64_t (*orig_pvz2_0x94817c)(...); // bss 0xd7e88 -> libPVZ2.so+0x94817c (sub_94817c), detour sub_9ca78
extern int64_t (*orig_pvz2_0xc6e520_PlantType_vfunc_15)(...); // bss 0xd7e90 -> libPVZ2.so+0xc6e520 (PlantType_vfunc_15_0xc6e520), detour sub_895c0
extern int64_t (*orig_pvz2_0xe04f5c_PlantTypePeapod_vfunc_15)(...); // bss 0xd7e98 -> libPVZ2.so+0xe04f5c (PlantTypePeapod_vfunc_15_0xe04f5c), detour sub_895f0
extern int64_t (*orig_pvz2_0xb30cc0_ZombieGargantuar_vfunc_170)(...); // bss 0xd7ec8 -> libPVZ2.so+0xb30cc0 (ZombieGargantuar_vfunc_170_0xb30cc0), detour sub_89b00
extern int64_t (*orig_pvz2_0xb16770)(...); // bss 0xd7ee8 -> libPVZ2.so+0xb16770 (sub_b16770), detour sub_8d494
extern int64_t (*orig_pvz2_0x6bce5c_GridItem_vfunc_11)(...); // bss 0xd7ef8 -> libPVZ2.so+0x6bce5c (GridItem_vfunc_11_0x6bce5c), detour sub_90d38
extern int64_t (*orig_pvz2_0xaa2550)(...); // bss 0xd7f00 -> libPVZ2.so+0xaa2550 (sub_aa2550), detour sub_90e50
extern int64_t (*orig_pvz2_0x1081284)(...); // bss 0xd7f30 -> libPVZ2.so+0x1081284 (sub_1081284), detour sub_96754
extern int64_t (*orig_pvz2_0x9de784_PopAnimRig_vfunc_18)(...); // bss 0xd7fc0 -> libPVZ2.so+0x9de784 (PopAnimRig_vfunc_18_0x9de784), detour sub_978e8
extern int64_t (*orig_pvz2_0xca160c_Projectile_vfunc_52)(...); // bss 0xd7fc8 -> libPVZ2.so+0xca160c (Projectile_vfunc_52_0xca160c), detour sub_97930
extern int64_t (*orig_pvz2_0x129bff4_PlantConditionTracker_vfunc_3)(...); // bss 0xd7fd8 -> libPVZ2.so+0x129bff4 (PlantConditionTracker_vfunc_3_0x129bff4), detour sub_97ba8
extern int64_t (*orig_pvz2_0xa0ec6c)(...); // bss 0xd7fe0 -> libPVZ2.so+0xa0ec6c (sub_a0ec6c), detour sub_98020
extern int64_t (*orig_pvz2_0x806314_GridItem_vfunc_29)(...); // bss 0xd8000 -> libPVZ2.so+0x806314 (GridItem_vfunc_29_0x806314), detour sub_985cc
extern int64_t (*orig_pvz2_0xc581e4)(...); // bss 0xd8008 -> libPVZ2.so+0xc581e4 (sub_c581e4), detour sub_98610
extern int64_t (*orig_pvz2_0xc6e274_PlantType_vfunc_8)(...); // bss 0xd8010 -> libPVZ2.so+0xc6e274 (PlantType_vfunc_8_0xc6e274), detour sub_98b54
extern int64_t (*orig_pvz2_0xa145ac_SettingsDialog_vfunc_94)(...); // bss 0xd8060 -> libPVZ2.so+0xa145ac (SettingsDialog_vfunc_94_0xa145ac), detour sub_9be9c
extern int64_t (*orig_pvz2_0x1279328)(...); // bss 0xd8068 -> libPVZ2.so+0x1279328 (sub_1279328), detour sub_9cc54
extern int64_t (*orig_pvz2_0x1278a14_Plant_vfunc_35)(...); // bss 0xd8078 -> libPVZ2.so+0x1278a14 (Plant_vfunc_35_0x1278a14), detour sub_9cdb4
extern int64_t (*orig_pvz2_0x127ce70)(...); // bss 0xd8080 -> libPVZ2.so+0x127ce70 (sub_127ce70), detour sub_9ce38
extern int64_t (*orig_pvz2_0x677b40_ZombieConditionTracker_vfunc_3)(...); // bss 0xd8088 -> libPVZ2.so+0x677b40 (ZombieConditionTracker_vfunc_3_0x677b40), detour sub_9ced0
extern int64_t (*orig_pvz2_0x9bb1e0)(...); // bss 0xd8090 -> libPVZ2.so+0x9bb1e0 (sub_9bb1e0), detour sub_9d244
extern int64_t (*orig_pvz2_0x9dbdb8)(...); // bss 0xd8098 -> libPVZ2.so+0x9dbdb8 (sub_9dbdb8), detour sub_9d268
extern int64_t (*orig_pvz2_0x9dbedc)(...); // bss 0xd80a0 -> libPVZ2.so+0x9dbedc (sub_9dbedc), detour sub_9d540
extern int64_t (*orig_pvz2_0x9dbce4)(...); // bss 0xd80a8 -> libPVZ2.so+0x9dbce4 (sub_9dbce4), detour sub_9d714
extern int64_t (*orig_pvz2_0xc40910)(...); // bss 0xd80b0 -> libPVZ2.so+0xc40910 (sub_c40910), detour sub_9d8e8
extern int64_t (*orig_pvz2_0xc4987c)(...); // bss 0xd80b8 -> libPVZ2.so+0xc4987c (sub_c4987c), detour sub_9d9b0
extern int64_t (*orig_pvz2_0xc6e864)(...); // bss 0xd80e0 -> libPVZ2.so+0xc6e864 (sub_c6e864), detour sub_9e43c
extern int64_t (*orig_pvz2_0xa615d4_CollectableSeedPacket_vfunc_27)(...); // bss 0xe5800 -> libPVZ2.so+0xa615d4 (CollectableSeedPacket_vfunc_27_0xa615d4), detour sub_a6f7c

// @ 0x0b132c (1420 bytes, 355 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cda60, 0x0addc0, 0x049cec, 0x0a90bc, 0x0cd950, 0x0cd920, 0x03b878, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b132c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0;
        auto call_0_1 = sub_adcdc(0x5e0af4);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))((arg0 + 96));
        auto call_0_3 = __android_log_print@plt(4, "Snowie64", "I1");
        auto call_0_4 = sub_adcdc(0xca065c);
        auto vcall_0_5 = ((auto(*)(...))(call_0_4))(arg0, arg1);
        local_1c = (int64_t)(((int32_t)(vcall_0_5)));
        auto call_0_6 = __android_log_print@plt(4, "Snowie64", "I2");
        x23 = (int64_t)(vcall_0_2);
        if (arg1 != 0) {
            auto call_1_1 = sub_addc0(0x13356d4);
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(call_1_1);
            auto vcall_1_3 = local_28->vfunc_4(vcall_1_2);
            if ((((int32_t)(vcall_1_3)) & 1) != 0) {
                if (*(int64_t*)((char*)(local_28) + 0x88) != *(int64_t*)((char*)(local_28) + 0x90)) {
                    auto call_3_1 = __android_log_print@plt(4, "Snowie64", "ConditionFunc");
                    auto call_3_2 = sub_adcdc(0x5e0af4);
                    auto vcall_3_3 = ((auto(*)(...))(call_3_2))(*(int64_t*)((char*)(local_28) + 0x88));
                    auto call_3_4 = sub_adcdc(0x14ceebc);
                    auto vcall_3_5 = ((auto(*)(...))(call_3_4))(call_3_4);
                    x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2c8));
                    x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2d0));
                    x22 = (int64_t)(vcall_3_3);
                    if (x19 != x20) {
                        x24 = (int64_t)((x22 + 400));
                        x25 = (int64_t)("Snowie64");
                        x26 = (int64_t)("duration: %f");
                        loc_b147c: // loop header
                        auto call_5_1 = sub_adcdc(0x14a4210);
                        auto vcall_5_2 = ((auto(*)(...))(call_5_1))(0, *(float*)((char*)(x19) + 0x4), *(float*)((char*)(x19) + 0x8));
                        auto call_5_3 = __android_log_print@plt(4, x25, x26, ((double)(vcall_5_2)));
                        auto call_5_4 = sub_adcdc(0x1279328);
                        auto vcall_5_5 = ((auto(*)(...))(call_5_4))(x24, x22, ((int32_t)(*(int32_t*)(x19))), vcall_5_2, 0.0f);
                        x19 = (int64_t)((x19 + 0xc));
                        if (x20 != x19) goto loc_b147c;
                    }
                }
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2b8));
        x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2b0));
        if (x22 != x21) {
            local_10 = (int64_t)((local_20 + 104));
            x23 = (int64_t)(((char*)(&local_38) + 48));
            x24 = (int64_t)("Snowie64");
            x25 = (int64_t)("action func");
            x27 = (int64_t)(((char*)(&local_38) + 24));
            x28 = (int64_t)(((char*)(&local_38) + 72));
            x29 = (int64_t)(((char*)(&local_38) + 96));
            loc_b154c:
            auto call_9_1 = sub_a90bc(&local_38, x22);
            auto call_9_2 = __android_log_print@plt(4, x24, x25);
            if ((((((int32_t)(local_98)) & 1) == 0) ? ((uint64_t)(local_98) >> 1) : local_a0) == 9) {
                auto call_10_1 = std_string_compare@plt(x29, 0, 0xffffffffffffffff, "Collision", 9);
                if (((int32_t)(call_10_1)) == 0) goto loc_b1608;
            }
            loc_b15a4: // loop header
            if ((((int32_t)(local_98)) & 1) == 0) {
                if ((((int32_t)(local_80)) & 1) != 0) goto loc_b15dc;
                loc_b15b8: // loop header
                if ((((int32_t)(local_68)) & 1) != 0) goto loc_b15ec;
                loc_b15c0: // loop header
                if ((((int32_t)(local_50)) & 1) == 0) goto loc_b1538;
                goto loc_b15fc;
            }
            auto call_16_1 = operator_delete@plt(local_a8);
            if ((((int32_t)(local_80)) & 1) == 0) goto loc_b15b8;
            loc_b15dc:
            auto call_17_1 = operator_delete@plt(local_90);
            if ((((int32_t)(local_68)) & 1) == 0) goto loc_b15c0;
            loc_b15ec:
            auto call_18_1 = operator_delete@plt(local_78);
            if ((((int32_t)(local_50)) & 1) == 0) goto loc_b1538;
            loc_b15fc:
            auto call_19_1 = operator_delete@plt(local_60);
            goto loc_b1538;
        }
        loc_b17d0:
        return (((int32_t)(local_1c)) & 1);
        loc_b1538: // loop header
        auto call_8_1 = sub_49cec(&local_38);
        x22 = (int64_t)((x22 + 120));
        if (x22 == x21) goto loc_b17d0;
        goto loc_b154c;
        loc_b1608:
        x8 = (int64_t)(local_88);
        x9 = (int64_t)((((int32_t)(local_80)) & 1));
        x10 = (int64_t)(((uint64_t)(local_80) >> 1));
        if (((x9 == 0) ? x10 : x8) == 10) {
            auto call_21_1 = std_string_compare@plt(x28, 0, 0xffffffffffffffff, "Projectile", 10);
            if (((int32_t)(call_21_1)) == 0) goto loc_b170c;
            x8 = (int64_t)(local_88);
            x9 = (int64_t)((((int32_t)(local_80)) & 1));
            x10 = (int64_t)(((uint64_t)(local_80) >> 1));
        }
        if ((((((int32_t)x9) & 255) == 0) ? x10 : x8) == 6) {
            auto call_24_1 = std_string_compare@plt(x28, 0, 0xffffffffffffffff, "Target", 6);
            if (((int32_t)(call_24_1)) == 0) goto loc_b1720;
            x8 = (int64_t)(local_88);
            x9 = (int64_t)((((int32_t)(local_80)) & 1));
            x10 = (int64_t)(((uint64_t)(local_80) >> 1));
        }
        if ((((((int32_t)x9) & 255) == 0) ? x10 : x8) != 5) goto loc_b15a4;
        auto call_27_1 = std_string_compare@plt(x28, 0, 0xffffffffffffffff, "Owner", 5);
        if (((int32_t)(call_27_1)) != 0) goto loc_b15a4;
        auto call_28_1 = sub_adcdc(0x5d8abc);
        auto vcall_28_2 = ((auto(*)(...))(call_28_1))(local_10);
        if ((((int32_t)(vcall_28_2)) & 1) == 0) goto loc_b15a4;
        auto call_29_1 = sub_adcdc(0x5e0af4);
        auto vcall_29_2 = ((auto(*)(...))(call_29_1))(local_10);
        auto call_29_3 = sub_3b878(x27, x23, vcall_29_2);
        goto loc_b15a4;
        loc_b170c:
        auto call_30_1 = sub_3b878(x27, x23, local_20);
        goto loc_b15a4;
        loc_b1720:
        if (local_28 == 0) goto loc_b15a4;
        auto call_32_1 = sub_addc0(0x13356d4);
        auto vcall_32_2 = ((auto(*)(...))(call_32_1))(call_32_1);
        auto vcall_32_3 = local_28->vfunc_4(vcall_32_2);
        if ((((int32_t)(vcall_32_3)) & 1) != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(local_28) + 0x88));
            x26 = (int64_t)(*(int64_t*)((char*)(local_28) + 0x90));
            if (x19 == x26) goto loc_b15a4;
            loc_b1760: // loop header
            local_30 = (int64_t)(*(int64_t*)(x19));
            auto call_34_1 = sub_adcdc(0x5e0af4);
            auto vcall_34_2 = ((auto(*)(...))(call_34_1))(&local_30);
            auto call_34_3 = sub_3b878(x27, x23, vcall_34_2);
            auto call_34_4 = sub_adcdc(0x14d8b08);
            auto vcall_34_5 = ((auto(*)(...))(call_34_4))(&local_30, 0);
            x19 = (int64_t)((x19 + 8));
            if (x26 != x19) goto loc_b1760;
            goto loc_b15a4;
        }
        auto call_36_1 = sub_3b878(x27, x23, local_28);
        goto loc_b15a4;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b17fc: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_b1834: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_b183c: // DWARF LSDA landing pad
        if ((((int32_t)(local_98)) & 1) == 0) {
            if ((((int32_t)(local_80)) & 1) != 0) goto loc_b1880;
            loc_b1850: // loop header
            if ((((int32_t)(local_68)) & 1) != 0) goto loc_b1890;
            loc_b1858: // loop header
            if ((((int32_t)(local_50)) & 1) != 0) goto loc_b18a0;
            loc_b1860: // loop header
            auto call_44_1 = sub_49cec(&local_38);
            auto call_44_2 = sub_c9488(x19);
        }
        auto call_45_1 = operator_delete@plt(local_a8);
        if ((((int32_t)(local_80)) & 1) == 0) goto loc_b1850;
        loc_b1880: // DWARF LSDA landing pad
        auto call_46_1 = operator_delete@plt(local_90);
        if ((((int32_t)(local_68)) & 1) == 0) goto loc_b1858;
        loc_b1890: // DWARF LSDA landing pad
        auto call_47_1 = operator_delete@plt(local_78);
        if ((((int32_t)(local_50)) & 1) == 0) goto loc_b1860;
        loc_b18a0: // DWARF LSDA landing pad
        auto call_48_1 = operator_delete@plt(local_60);
        auto call_48_2 = sub_49cec(&local_38);
        auto call_48_3 = sub_c9488(x19);
        #endif
        // 0xb132c..0xb18b8: 355 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 49 basic blocks (3 unwind)
}

// @ 0x0b18b8 (76 bytes, 19 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b18b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_adcdc(0x5e0af4);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))((arg0 + 96));
        x0 = (int64_t)(vcall_0_2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x298))) != 0) {
            *(int32_t*)((char*)(arg0) + 0x24) = 3;
        }
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x2a4)));
        return x0;
        // 0xb18b8..0xb1904: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
}

// @ 0x0b1904 (284 bytes, 71 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48, 0x0adcdc, 0x0b1c9c
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieProjectile_construct_0xb1904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(408);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x80) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x90) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xb0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xc0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xd0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xe0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xf0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x100) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x110) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x120) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x130) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x140) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x150) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x160) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x170) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = &vtable_AttachedEffectManager;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)((call_0_1 + 256)) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x100) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(__int128*)((char*)(call_0_1) + 0x84) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x94) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa4) = 0.0;
        *(int64_t*)((char*)((call_0_1 + 288)) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x138) = &vtable_EntityComponent_GroundEffect;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(__int128*)((call_0_1 + 328)) = 0.0;
        *(__int128*)((char*)((call_0_1 + 328)) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_SnowieProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x188) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x190) = 0;
        auto call_0_2 = sub_addc0(0xc9ca4c);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe58b8));
        *(int32_t*)((char*)(call_0_1) + 0x178) = 0;
        auto call_0_5 = sub_adcdc(0x256a010);
        *(float*)((char*)(call_0_1) + 0x174) = *(float*)((char*)(*(int64_t*)(call_0_5)) + 0x24);
        auto call_0_6 = sub_b1c9c((call_0_1 + 384), 0, 0);
        return call_0_1;
        // 0xb1904..0xb1a20: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b1a20 (188 bytes, 47 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieProjectile_registerClass_0xb1a20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_19 = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(32);
                local_19 = (int64_t)(0);
                *(__int128*)(&local_9) = *(__int128*)("SnowieProjectile");
                auto vcall_2_1 = x0->vfunc_5(&local_8, &SnowieProjectile_buildSymbols_0xb1f4c, 408, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b1ac0: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xb1a20..0xb1adc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0b1adc (48 bytes, 12 instructions, sizeSource=fde)
// vtable slots: Projectile::v35, SnowieProjectile::v35
// calls: 0x0adcdc, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto Projectile_vfunc_35_0xb1adc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x14d8b08);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(this, 0);
        return vcall_0_2;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b1b08: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xb1adc..0xb1b0c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
}

// @ 0x0b1b0c (48 bytes, 12 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b1b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x14d8b08);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0, 0);
        return vcall_0_2;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b1b38: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xb1b0c..0xb1b3c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
}

// @ 0x0b1b3c (48 bytes, 12 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b1b3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x14d8b08);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0, 0);
        return vcall_0_2;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b1b68: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xb1b3c..0xb1b6c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
}

// @ 0x0b1b6c (144 bytes, 36 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf48, 0x0cd920, 0x0b1bfc, 0x0b1c20, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b1b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)(arg0) = &vtable_ModularRealObject;
        auto call_0_1 = sub_adcdc(0x66308c);
        auto call_0_2 = sub_adcdc(0x239b650);
        auto call_0_3 = sub_adf48(arg0, call_0_2);
        auto vcall_0_4 = ((auto(*)(...))(call_0_1))((arg0 + 48));
        *(int64_t*)((char*)(arg0) + 0x30) = &vtable_AttachedEffectManager;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x40) = x0;
            auto call_1_1 = operator_delete@plt(x0);
        }
        return sub_b1c20(arg0);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b1be0: // DWARF LSDA landing pad
        auto call_3_1 = sub_b1bfc((x19 + 48));
        auto call_3_2 = sub_b1c20(x19);
        Sexy_RtClass_vfunc_8_0x3dd74(x0);
        #endif
        // 0xb1b6c..0xb1bfc: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b1bfc (36 bytes, 9 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b1bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(arg0) = &vtable_AttachedEffectManager;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
            *(int64_t*)((char*)(x0) + 0x10) = x8;
            return operator_delete@plt(x8);
        }
        return x0;
        // 0xb1bfc..0xb1c20: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
}

// @ 0x0b1c20 (124 bytes, 31 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf48, 0x0addc0, 0x049cec, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b1c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)(arg0) = &vtable_RealObject;
        auto call_0_1 = sub_adcdc(0xa38e60);
        auto call_0_2 = sub_adcdc(0x248ff00);
        auto call_0_3 = sub_adf48(arg0, call_0_2);
        auto call_0_4 = sub_addc0(0x256a180);
        auto vcall_0_5 = ((auto(*)(...))(call_0_1))(arg0, *(int64_t*)(call_0_4));
        return sub_49cec(arg0);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b1c88: // DWARF LSDA landing pad
        auto call_1_1 = sub_49cec(x19);
        Sexy_RtClass_vfunc_8_0x3dd74(x0);
        #endif
        // 0xb1c20..0xb1c9c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
}

// @ 0x0b1c9c (688 bytes, 172 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cdb80, 0x0cd920, 0x0cd910, 0x0cdaa0, 0x0cdab0, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b1c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((arg2 - arg1));
        x26 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x20 - arg1)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x23 == 0) goto loc_b1e78;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            loc_b1ce4: // loop header
            if (x23 == x22) goto loc_b1e60;
            auto call_4_1 = sub_adcdc(0x14d8b08);
            auto vcall_4_2 = ((auto(*)(...))(call_4_1))((x22 - 8), 0);
            x22 = (int64_t)((x22 - 8));
            goto loc_b1ce4;
        }
        auto v5_1 = (((uint64_t)(x26) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)) : arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)((v5_1 - arg1));
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)));
        x27 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23));
        x28 = (int64_t)(v5_1);
        x29 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 3));
        if (x24 != 0) {
            auto call_6_1 = memmove@plt(x23, arg1, x24);
            x0 = (int64_t)(call_6_1);
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x26) > (uint64_t)(x29)) {
            if (x28 == arg2) goto loc_b1f18;
            auto v9_1 = (((((x27 >= 0) ? x27 : (~0)) < 1) ? ((x27 >= 0) ? x27 : (~0)) : (0 + 1)) * ((uint64_t)((((x23 - x8) > x27) ? (x23 - x8) : x27)) >> 3));
            int64_t prev_x8_9 = x8;
            x8 = (int64_t)(((((x27 >= 0) ? x27 : (~0)) < 1) ? ((x27 >= 0) ? x27 : (~0)) : (0 + 1)));
            x9 = (int64_t)((x23 - prev_x8_9));
            x10 = (int64_t)(((arg2 + ((~v9_1) << 3)) - arg1));
            if ((uint64_t)(x10) >= (uint64_t)(24)) {
                auto v10_1 = (((((x27 >= 0) ? x27 : (~0)) < 1) ? ((x27 >= 0) ? x27 : (~0)) : (0 + 1)) * ((uint64_t)(((x9 > x27) ? x9 : x27)) >> 3));
                x11 = (int64_t)(((uint64_t)(((arg2 + ((~v10_1) << 3)) - arg1)) >> 3));
                if ((uint64_t)(x22) < (uint64_t)(((arg1 + ((x11 + v10_1) << 3)) + 8))) {
                    if ((uint64_t)(x25) < (uint64_t)(((x22 + (x11 << 3)) + 8))) goto loc_b1e44;
                }
                int64_t prev_x8_12 = x8;
                x8 = (int64_t)((x22 + (((((uint64_t)(x10) >> 3) + 1) & 0x3ffffffffffffffc) << 3)));
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(((((uint64_t)(x10) >> 3) + 1) & 0x3ffffffffffffffc));
                int64_t prev_x10_12 = x10;
                x10 = (int64_t)((x22 + 16));
                x11 = (int64_t)((((uint64_t)(prev_x10_12) >> 3) + 1));
                x12 = (int64_t)(((arg1 + ((prev_x8_12 * ((uint64_t)(((prev_x9_12 > x27) ? prev_x9_12 : x27)) >> 3)) << 3)) + 16));
                x13 = (int64_t)(((((uint64_t)(prev_x10_12) >> 3) + 1) & 0x3ffffffffffffffc));
                x25 = (int64_t)((x25 + (((((uint64_t)(prev_x10_12) >> 3) + 1) & 0x3ffffffffffffffc) << 3)));
                loc_b1e20: // loop header
                *(__int128*)((char*)(x10) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                *(__int128*)(x10) = *(__int128*)(x12);
                x10 = (int64_t)((x10 + 32));
                x12 = (int64_t)((x12 + 32));
                x13 = (int64_t)((x13 - 4));
                if (x13 != 0) goto loc_b1e20;
                x22 = (int64_t)(x8);
                if (x11 == x9) goto loc_b1e58;
            }
            loc_b1e44:
            x8 = (int64_t)(x22);
            loc_b1e48: // loop header
            *(int64_t*)(x8) = *(int64_t*)(x25);
            x8 = (int64_t)((x8 + 0x8));
            x25 = (int64_t)((x25 + 0x8));
            if (arg2 != x25) goto loc_b1e48;
            loc_b1e58:
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            goto loc_b1f20;
        }
        x20 = (int64_t)((x23 + x24));
        loc_b1ee4: // loop header
        if (x20 != x22) {
            auto call_25_1 = sub_adcdc(0x14d8b08);
            auto vcall_25_2 = ((auto(*)(...))(call_25_1))((x22 - 8), 0);
            x0 = (int64_t)(vcall_25_2);
            x22 = (int64_t)((x22 - 8));
            goto loc_b1ee4;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        loc_b1f20:
        return x0;
        loc_b1e60:
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        auto call_18_1 = operator_delete@plt(*(int64_t*)(arg0));
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = (int64_t)(0);
        loc_b1e78:
        if ((x24 & (1ULL << 63)) == 0) {
            auto v20_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)(x8) >> 3))) ? (((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x26)) ? x26 : ((int64_t)(x8) >> 2)) : 0x1fffffffffffffff);
            x8 = (int64_t)(v20_1);
            if (((uint64_t)(x8) >> 61) == 0) {
                auto call_21_1 = operator_new@plt((x8 << 3));
                *(int64_t*)(arg0) = call_21_1;
                *(int64_t*)((char*)(arg0) + 0x8) = call_21_1;
                *(int64_t*)((char*)(arg0) + 0x10) = (call_21_1 + (x8 << 3));
                x0 = (int64_t)(call_21_1);
                x22 = (int64_t)(call_21_1);
                if (arg1 != arg2) {
                    auto call_22_1 = memcpy@plt(x22, arg1, (x24 & 0xfffffffffffffff8));
                    x0 = (int64_t)(call_22_1);
                    x22 = (int64_t)((x22 + (x24 & 0xfffffffffffffff8)));
                }
                loc_b1f1c:
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                goto loc_b1f20;
            }
        }
        auto call_30_1 = std_vector_base_common@plt(arg0);
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_b1f18:
        goto loc_b1f1c;
        // 0xb1c9c..0xb1f4c: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
}

// @ 0x0b1f4c (824 bytes, 206 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b1a20, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieProjectile_buildSymbols_0xb1f4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_11 = 0, local_13 = 0, local_16 = 0, local_18 = 0, local_1c = 0, local_1e = 0, local_8 = 0, local_9 = 0, local_e = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe58c0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x8c0) = call_1_1;
            auto call_1_4 = sub_addc0(0xc9b1e8);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("SnowieProjectile", vcall_1_5, &SnowieProjectile_construct_0xb1904);
            auto call_1_7 = SnowieProjectile_registerClass_0xb1a20();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8c0));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(25964);
        local_9 = (int64_t)(*(int64_t*)("Projectile"));
        local_13 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(8, 4);
        local_8 = (int64_t)(26);
        local_9 = (int64_t)(*(int64_t*)("m_createdTime"));
        local_e = (int64_t)(*(int64_t*)((char*)("m_createdTime") + 0x5));
        local_16 = (int64_t)(0);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &local_8, 372, vcall_4_2);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        local_8 = (int64_t)(42);
        *(__int128*)(&local_9) = *(__int128*)("m_currentPierceChance");
        local_16 = (int64_t)(*(int64_t*)((char*)("m_currentPierceChance") + 0xd));
        local_1e = (int64_t)(0);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_8, 376, vcall_6_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(29795);
        local_9 = (int64_t)(*(int64_t*)("GameObject"));
        local_13 = (int64_t)(0);
        auto vcall_8_1 = arg0->vfunc_11(&local_8);
        x22 = (int64_t)(vcall_8_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
        }
        auto vcall_10_1 = arg0->vfunc_10(3, x22, 0);
        auto call_10_2 = operator_new@plt(8);
        *(int64_t*)(call_10_2) = &vtable_TStdVectorManipulator_RtWeakPtr_GameObject;
        auto vcall_10_3 = arg0->vfunc_10(2, vcall_10_1, call_10_2);
        local_8 = (int64_t)(38);
        local_18 = (int64_t)(0x74694879);
        *(__int128*)(&local_9) = *(__int128*)("m_targetsAlreadyHit");
        local_1c = (int64_t)(0);
        auto vcall_10_4 = arg0->vfunc_13(arg1, &local_8, 384, vcall_10_3);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_18);
        }
        auto vcall_12_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_12_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b224c: // DWARF LSDA landing pad
        int64_t prev_x0_13 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_13);
        loc_b2278: // DWARF LSDA landing pad
        auto call_20_1 = operator_delete@plt(x0);
        loc_b227c: // DWARF LSDA landing pad
        auto call_21_1 = sub_c9488(x19);
        loc_b2258: // DWARF LSDA landing pad
        loc_b2268: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_b2278;
        }
        goto loc_b227c;
        loc_b225c: // DWARF LSDA landing pad
        goto loc_b2268;
        loc_b2260: // DWARF LSDA landing pad
        goto loc_b2268;
        loc_b2264: // DWARF LSDA landing pad
        goto loc_b2268;
        #endif
        // 0xb1f4c..0xb2284: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 22 basic blocks (5 unwind)
}

// @ 0x0b2284 (4 bytes, 1 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI9RtWeakPtrI10GameObjectEE::v0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_RtWeakPtr_GameObject_vfunc_0_0xb2284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb2284..0xb2288: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b2288 (8 bytes, 2 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI9RtWeakPtrI10GameObjectEE::v1
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_RtWeakPtr_GameObject_vfunc_1_0xb2288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0xb2288..0xb2290: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b2290 (892 bytes, 223 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI9RtWeakPtrI10GameObjectEE::v2
// calls: 0x0adcdc, 0x0cd920, 0x0cd910, 0x0cdaa0, 0x0b261c, 0x0cdb30, 0x0cdab0, 0x03e300, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_RtWeakPtr_GameObject_vfunc_2_0xb2290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x8 = (int64_t)(0x5b2440);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_adcdc((x8 + 1636));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(*(int64_t*)(arg2), arg3);
            auto call_1_3 = sub_adcdc(0x14fedcc);
            x0 = (int64_t)(call_1_3);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(vcall_1_2);
            x25 = (int64_t)(0x14fedcc);
            if (((int32_t)(x23)) != 0) {
                auto vcall_2_1 = ((auto(*)(...))(x0))(x22, (x23 & 0xffffffff));
                x23 = (int64_t)((x23 & 0xffffffff));
                if (vcall_2_1 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_b2414;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_b24b0;
                }
            }
            x19 = (int64_t)(0);
            goto loc_b25ac;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        auto vcall_6_2 = ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = (int64_t)(0);
            x24 = (int64_t)(0);
            loc_b239c:
            local_8 = (int64_t)(0);
            local_10 = (int64_t)(0);
            local_18 = (int64_t)(0);
            auto vcall_9_1 = x19->vfunc_11((x8 + x23), arg2, &local_8);
            if ((((int32_t)(local_8)) & 1) == 0) goto loc_b2384;
            auto call_10_1 = operator_delete@plt(local_18);
            goto loc_b2384;
        }
        loc_b23d4:
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_8 = (int64_t)(254);
        auto call_11_1 = sub_adcdc(0x14f8794);
        auto vcall_11_2 = ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
        x19 = (int64_t)(1);
        loc_b25ac:
        return ((int32_t)x19);
        loc_b2384: // loop header
        x8 = (int64_t)(*(int64_t*)(x20));
        x23 = (int64_t)((x23 + 8));
        x24 = (int64_t)((x24 + 1));
        if ((uint64_t)(x24) >= (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3))) goto loc_b23d4;
        goto loc_b239c;
        loc_b2414:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_b25dc;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_b2470;
            }
            x26 = (int64_t)(0);
            loc_b2470:
            *(int64_t*)((x26 + (x28 << 3))) = x23;
            x27 = (int64_t)(((x26 + (x28 << 3)) + 0x8));
            x28 = (int64_t)((x26 + (x29 << 3)));
            if (x25 >= 1) {
                auto call_18_1 = memcpy@plt(x26, x24, x25);
            }
            *(int64_t*)((char*)(x22) + 0x10) = x26;
            *(int64_t*)((char*)(x22) + 0x18) = x27;
            *(int64_t*)((char*)(x22) + 0x20) = x28;
            x25 = (int64_t)(0x14fedcc);
            if (x24 != 0) {
                auto call_20_1 = operator_delete@plt(x24);
            }
            loc_b24b0:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)((x9 - ((int64_t)((x23 - x8)) >> 3))) > (uint64_t)(0)) {
                    auto call_23_1 = sub_b261c(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        x24 = (int64_t)((x8 + (x9 << 3)));
                        loc_b2500: // loop header
                        if (x24 != x23) {
                            auto call_27_1 = sub_adcdc(0x14d8b08);
                            auto vcall_27_2 = ((auto(*)(...))(call_27_1))((x23 - 8), 0);
                            x23 = (int64_t)((x23 - 8));
                            goto loc_b2500;
                        }
                        *(int64_t*)((char*)(arg1) + 0x8) = x24;
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(0);
                x24 = (int64_t)(0);
                loc_b2550:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)(x24) >= (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3))) goto loc_b25d0;
                local_8 = (int64_t)(0);
                local_10 = (int64_t)(0);
                local_18 = (int64_t)(0);
                auto vcall_32_1 = x19->vfunc_11((x8 + x23), arg2, &local_8);
                if ((((int32_t)(local_8)) & 1) == 0) goto loc_b2540;
                auto call_33_1 = operator_delete@plt(local_18);
                goto loc_b2540;
            }
            loc_b2598:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = (int64_t)(1);
            goto loc_b25ac;
        }
        loc_b25d8:
        auto call_37_1 = std_vector_base_common@plt();
        loc_b25dc:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_b2540: // loop header
        x23 = (int64_t)((x23 + 8));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_b2598;
        goto loc_b2550;
        loc_b25d0:
        auto call_36_1 = std_vector_base_common@plt(x20);
        goto loc_b25d8;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b25f0: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_18);
        }
        auto call_41_1 = sub_c9488(x19);
        #endif
        // 0xb2290..0xb260c: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 42 basic blocks (1 unwind)
}

// @ 0x0b260c (16 bytes, 4 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI9RtWeakPtrI10GameObjectEE::v3
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_RtWeakPtr_GameObject_vfunc_3_0xb260c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3);
        // 0xb260c..0xb261c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b261c (348 bytes, 87 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0adcdc, 0x0cdab0, 0x03e300, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b261c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x21) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3))) {
            x9 = (int64_t)((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) + arg1));
            x22 = (int64_t)(((int64_t)((x19 - *(int64_t*)(arg0))) >> 3));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (((uint64_t)(x9) >> 61) != 0) goto loc_b2760;
            auto v2_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x23)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x23)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x23)) >> 2)) : 0x1fffffffffffffff);
            x24 = (int64_t)(v2_1);
            if (x24 == 0) goto loc_b26b8;
            if (((uint64_t)(x24) >> 61) != 0) goto loc_b2768;
            auto call_4_1 = operator_new@plt((x24 << 3));
            x0 = (int64_t)(call_4_1);
            goto loc_b26bc;
        }
        if (arg1 != 0) {
            auto call_6_1 = memset@plt(x19, 0, (arg1 << 3));
            x0 = (int64_t)(call_6_1);
            x19 = (int64_t)(((arg1 << 3) + x19));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x19;
        loc_b274c:
        return x0;
        loc_b26b8:
        x0 = (int64_t)(0);
        loc_b26bc:
        auto call_9_1 = memset@plt((x0 + (x22 << 3)), 0, (arg1 << 3));
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(call_9_1);
        int64_t prev_x22_9 = x22;
        x22 = (int64_t)((prev_x0_9 + (x22 << 3)));
        x24 = (int64_t)((prev_x0_9 + (x24 << 3)));
        x25 = (int64_t)(((arg1 << 3) + (prev_x0_9 + (prev_x22_9 << 3))));
        if (x19 != x23) {
            loc_b26e0: // loop header
            *(int64_t*)((x22 - 0x8)) = *(int64_t*)((x19 - 0x8));
            x19 = (int64_t)((x19 - 0x8));
            x22 = (int64_t)((x22 - 0x8));
            if (x23 != x19) goto loc_b26e0;
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            goto loc_b26fc;
        }
        x21 = (int64_t)(x19);
        loc_b26fc:
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x25;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        loc_b2704: // loop header
        if (x21 != x19) {
            auto call_15_1 = sub_adcdc(0x14d8b08);
            auto vcall_15_2 = ((auto(*)(...))(call_15_1))((x19 - 8), 0);
            x0 = (int64_t)(vcall_15_2);
            x19 = (int64_t)((x19 - 8));
            goto loc_b2704;
        }
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_b274c;
        loc_b2760:
        auto call_19_1 = std_vector_base_common@plt(arg0);
        loc_b2768:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0xb261c..0xb2778: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
}

// @ 0x0b2778 (592 bytes, 148 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf48, 0x0cd920, 0x03dd74, 0x086acc, 0x0b29c8, 0x0b1adc, 0x0b1b0c, 0x07fd34, 0x0b1b3c, 0x0b1b6c
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b2778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = &vtable_Projectile;
        auto call_0_1 = sub_adcdc(0x2421040);
        auto call_0_2 = sub_adf48(arg0, call_0_1);
        auto call_0_3 = sub_adcdc(0x5e0af4);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))((arg0 + 288));
        x20 = (int64_t)((arg0 + 288));
        x21 = (int64_t)(vcall_0_4);
        if (x21 != 0) {
            auto call_1_1 = sub_adcdc(0x8aeb28);
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x21);
        }
        auto call_2_1 = sub_adcdc(0x13ef0ac);
        auto vcall_2_2 = ((auto(*)(...))(call_2_1))((arg0 + 312));
        x21 = (int64_t)((arg0 + 312));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        if (x22 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                loc_b282c:
                x23 = (int64_t)((x23 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) goto loc_b2820;
                auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                goto loc_b2820;
            }
            x0 = (int64_t)(x22);
            loc_b284c:
            *(int64_t*)((char*)(arg0) + 0x158) = x22;
            auto call_10_1 = operator_delete@plt(x0);
        }
        *(int64_t*)(x21) = &vtable_EntityComponent_GroundEffect;
        auto call_11_1 = sub_adcdc(0x14d8b08);
        auto vcall_11_2 = ((auto(*)(...))(call_11_1))((arg0 + 328), 0);
        auto call_11_3 = sub_adcdc(0x14d8b08);
        auto vcall_11_4 = ((auto(*)(...))(call_11_3))((arg0 + 304), 0);
        auto call_11_5 = sub_adcdc(0x14d8b08);
        auto vcall_11_6 = ((auto(*)(...))(call_11_5))(x20, 0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x108) = x0;
            auto call_12_1 = operator_delete@plt(x0);
        }
        auto call_13_1 = sub_adcdc(0x14d8b08);
        auto vcall_13_2 = ((auto(*)(...))(call_13_1))((arg0 + 200), 0);
        auto call_13_3 = sub_adcdc(0x14d8b08);
        auto vcall_13_4 = ((auto(*)(...))(call_13_3))((arg0 + 120), 0);
        auto call_13_5 = sub_adcdc(0x14d8b08);
        auto vcall_13_6 = ((auto(*)(...))(call_13_5))((arg0 + 104), 0);
        auto call_13_7 = sub_adcdc(0x14d8b08);
        auto vcall_13_8 = ((auto(*)(...))(call_13_7))((arg0 + 96), 0);
        return sub_b1b6c(arg0);
        loc_b2820: // loop header
        x8 = (int64_t)(x23);
        if (x22 == x8) goto loc_b2840;
        goto loc_b282c;
        loc_b2840:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        goto loc_b284c;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b2948: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_b2968: // DWARF LSDA landing pad
        auto call_16_1 = sub_86acc((x19 + 336));
        auto call_16_2 = sub_b29c8((x19 + 312));
        auto call_16_3 = Projectile_vfunc_35_0xb1adc((x19 + 304));
        auto call_16_4 = sub_b1b0c((x19 + 288));
        auto call_16_5 = sub_7fd34((x19 + 256));
        auto call_16_6 = Projectile_vfunc_35_0xb1adc((x19 + 200));
        auto call_16_7 = Projectile_vfunc_35_0xb1adc((x19 + 120));
        auto call_16_8 = Projectile_vfunc_35_0xb1adc((x19 + 104));
        auto call_16_9 = sub_b1b3c((x19 + 96));
        auto call_16_10 = sub_b1b6c(x19);
        Sexy_RtClass_vfunc_8_0x3dd74(x0);
        #endif
        // 0xb2778..0xb29c8: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
}

// @ 0x0b29c8 (60 bytes, 15 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b29c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_EntityComponent_GroundEffect;
        auto call_0_1 = sub_adcdc(0x14d8b08);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))((arg0 + 16), 0);
        return vcall_0_2;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b2a00: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xb29c8..0xb2a04: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
}

// @ 0x0b2a04 (292 bytes, 73 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0cdab0, 0x03e300, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b2a04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)(x8) >> 61) == 0) {
            auto v1_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x22)) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x22)) >> 2));
            auto v1_2 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x22)) >> 3))) ? v1_1 : 0x1fffffffffffffff);
            x21 = (int64_t)(x1);
            x24 = (int64_t)(v1_2);
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_b2b18;
                auto call_3_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_3_1);
                goto loc_b2a74;
            }
            x0 = (int64_t)(0);
            loc_b2a74:
            *(int64_t*)((x0 + (x23 << 3))) = *(int64_t*)(x21);
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)(((x0 + (x23 << 3)) + 0x8));
            x10 = (int64_t)((x0 + (x23 << 3)));
            if (x19 != x22) {
                loc_b2a90: // loop header
                *(int64_t*)((x10 - 0x8)) = *(int64_t*)((x19 - 0x8));
                x10 = (int64_t)((x10 - 0x8));
                x19 = (int64_t)((x19 - 0x8));
                if (x22 != x19) goto loc_b2a90;
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                goto loc_b2aac;
            }
            x21 = (int64_t)(x19);
            loc_b2aac:
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            loc_b2ab4: // loop header
            if (x21 != x19) {
                auto call_11_1 = sub_adcdc(0x14d8b08);
                auto vcall_11_2 = ((auto(*)(...))(call_11_1))((x19 - 8), 0);
                x0 = (int64_t)(vcall_11_2);
                x19 = (int64_t)((x19 - 8));
                goto loc_b2ab4;
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        auto call_15_1 = std_vector_base_common@plt(arg0);
        loc_b2b18:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0xb2a04..0xb2b28: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
}

// @ 0x0b2b28 (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b2b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23aa3b0);
        auto call_0_2 = sub_adf14(13, call_0_1, 13);
        *(int64_t*)(&g_data_0xe58c8) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &SnowieExtraEffects_getRtClass_0xb2c04, 0);
        x0 = (int64_t)(call_0_3);
        if (*(int64_t*)(&g_data_0xe58d0) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe58d0) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SnowieExtraEffects", vcall_2_5, &SnowieExtraEffects_construct_0xb2cb4);
        return SnowieExtraEffects_registerClass_0xb2d70();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b2bf0: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb2b28..0xb2c04: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b2c04 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b2d70, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieExtraEffects_getRtClass_0xb2c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe58d0));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe58d0) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SnowieExtraEffects", vcall_2_5, &SnowieExtraEffects_construct_0xb2cb4);
        auto call_2_7 = SnowieExtraEffects_registerClass_0xb2d70();
        return *(int64_t*)(&g_data_0xe58d0);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b2ca0: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb2c04..0xb2cb4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b2cb4 (188 bytes, 47 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieExtraEffects_construct_0xb2cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(352);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_SnowieExtraEffects;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x80) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x90) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xb0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xc0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xd0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xe0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xf0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x28) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x38) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x48) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x58) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x68) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x78) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x88) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x98) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa8) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xb8) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xc8) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0xe8) = &vtable_SnowieRestrictionList;
        *(int64_t*)((char*)(call_0_1) + 0xf0) = 0;
        *(__int128*)((char*)(call_0_1) + 0x140) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x150) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x120) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x130) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x100) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x110) = 0.0;
        auto call_0_2 = sub_addc0(0x1639f68);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe58c8));
        return call_0_1;
        // 0xb2cb4..0xb2d70: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b2d70 (196 bytes, 49 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieExtraEffects_registerClass_0xb2d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_19 = 0, local_1b = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(36);
                local_19 = (int64_t)(29556);
                *(__int128*)(&local_9) = *(__int128*)("SnowieExtraEffects");
                local_1b = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_8, &SnowieExtraEffects_buildSymbols_0xb2e34, 352, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b2e18: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xb2d70..0xb2e34: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0b2e34 (2324 bytes, 581 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b2d70, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieExtraEffects_buildSymbols_0xb2e34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_11 = 0, local_13 = 0, local_16 = 0, local_17 = 0, local_18 = 0, local_19 = 0, local_1b = 0, local_1e = 0, local_8 = 0, local_9 = 0, local_d = 0, local_e = 0, local_f = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe58d0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x8d0) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("SnowieExtraEffects", vcall_1_5, &SnowieExtraEffects_construct_0xb2cb4);
            auto call_1_7 = SnowieExtraEffects_registerClass_0xb2d70();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8d0));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(29795);
        local_9 = (int64_t)(*(int64_t*)("GameObject"));
        local_13 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(28239);
        local_9 = (int64_t)(*(int64_t*)("ActivateOn"));
        local_13 = (int64_t)(0);
        auto vcall_4_4 = arg0->vfunc_13(arg1, &local_8, 24, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        local_8 = (int64_t)(28);
        local_9 = (int64_t)(*(int64_t*)("EntityToEffect"));
        local_f = (int64_t)(*(int64_t*)((char*)("EntityToEffect") + 0x6));
        local_17 = (int64_t)(0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_8, 48, vcall_6_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(25968);
        local_9 = (int64_t)(*(int64_t*)("EffectType"));
        local_13 = (int64_t)(0);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &local_8, 72, vcall_8_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
        }
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        local_8 = (int64_t)(34);
        *(__int128*)(&local_9) = *(__int128*)("TypeToTransformTo");
        local_19 = (int64_t)(111);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &local_8, 96, vcall_10_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_18);
        }
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        local_8 = (int64_t)(16);
        local_9 = (int64_t)(0x656d616e65707954);
        local_11 = (int64_t)(0);
        auto vcall_12_3 = arg0->vfunc_13(arg1, &local_8, 120, vcall_12_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_18);
        }
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        local_8 = (int64_t)(8);
        local_9 = (int64_t)(0x6d616554);
        local_d = (int64_t)(0);
        auto vcall_14_3 = arg0->vfunc_13(arg1, &local_8, 144, vcall_14_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_18);
        }
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        local_8 = (int64_t)(18);
        local_9 = (int64_t)(*(int64_t*)("Condition"));
        local_11 = (int64_t)(110);
        auto vcall_16_3 = arg0->vfunc_13(arg1, &local_8, 168, vcall_16_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_18);
        }
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        local_8 = (int64_t)(8);
        local_9 = (int64_t)(0x6d696e41);
        local_d = (int64_t)(0);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &local_8, 192, vcall_18_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_18);
        }
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        local_8 = (int64_t)(12);
        local_9 = (int64_t)(0x7065654b);
        local_d = (int64_t)(20552);
        local_f = (int64_t)(0);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &local_8, 216, vcall_20_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_18);
        }
        auto vcall_22_1 = arg0->vfunc_7(3, 1);
        local_8 = (int64_t)(28);
        local_9 = (int64_t)(*(int64_t*)("KeepConditions"));
        local_f = (int64_t)(*(int64_t*)((char*)("KeepConditions") + 0x6));
        local_17 = (int64_t)(0);
        auto vcall_22_2 = arg0->vfunc_13(arg1, &local_8, 217, vcall_22_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_18);
        }
        auto vcall_24_1 = arg0->vfunc_7(3, 1);
        local_8 = (int64_t)(18);
        local_9 = (int64_t)(*(int64_t*)("KeepArmor"));
        local_11 = (int64_t)(114);
        auto vcall_24_2 = arg0->vfunc_13(arg1, &local_8, 218, vcall_24_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_18);
        }
        auto vcall_26_1 = arg0->vfunc_7(8, 4);
        local_8 = (int64_t)(16);
        local_9 = (int64_t)(0x6e6f697461727544);
        local_11 = (int64_t)(0);
        auto vcall_26_2 = arg0->vfunc_13(arg1, &local_8, 220, vcall_26_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_18);
        }
        auto vcall_28_1 = arg0->vfunc_7(6, 4);
        local_8 = (int64_t)(32);
        local_19 = (int64_t)(0);
        *(__int128*)(&local_9) = *(__int128*)("HitCountRequired");
        auto vcall_28_2 = arg0->vfunc_13(arg1, &local_8, 224, vcall_28_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_18);
        }
        local_8 = (int64_t)(42);
        *(__int128*)(&local_9) = *(__int128*)("SnowieRestrictionList");
        local_16 = (int64_t)(*(int64_t*)((char*)("SnowieRestrictionList") + 0xd));
        local_1e = (int64_t)(0);
        auto vcall_30_1 = arg0->vfunc_11(&local_8);
        x22 = (int64_t)(vcall_30_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_31_1 = operator_delete@plt(local_18);
        }
        local_8 = (int64_t)(36);
        local_19 = (int64_t)(29550);
        *(__int128*)(&local_9) = *(__int128*)("EffectRestrictions");
        local_1b = (int64_t)(0);
        auto vcall_32_1 = arg0->vfunc_13(arg1, &local_8, 232, x22);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_33_1 = operator_delete@plt(local_18);
        }
        auto vcall_34_1 = arg0->vfunc_7(4, 1);
        auto vcall_34_2 = arg0->vfunc_10(0, vcall_34_1, 0);
        auto call_34_3 = sub_addc0(0x23778e8);
        auto vcall_34_4 = arg0->vfunc_10(2, vcall_34_2, call_34_3);
        local_8 = (int64_t)(26);
        local_9 = (int64_t)(*(int64_t*)("TeamsToAffect"));
        local_e = (int64_t)(*(int64_t*)((char*)("TeamsToAffect") + 0x5));
        local_16 = (int64_t)(0);
        auto vcall_34_5 = arg0->vfunc_13(arg1, &local_8, 328, vcall_34_4);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_35_1 = operator_delete@plt(local_18);
        }
        auto vcall_36_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_36_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b36e0: // DWARF LSDA landing pad
        int64_t prev_x0_37 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_37);
        loc_b373c: // DWARF LSDA landing pad
        auto call_56_1 = operator_delete@plt(x0);
        loc_b3740: // DWARF LSDA landing pad
        auto call_57_1 = sub_c9488(x19);
        loc_b36ec: // DWARF LSDA landing pad
        loc_b372c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_b373c;
        }
        goto loc_b3740;
        loc_b36f0: // DWARF LSDA landing pad
        goto loc_b372c;
        loc_b36f4: // DWARF LSDA landing pad
        goto loc_b372c;
        loc_b36f8: // DWARF LSDA landing pad
        goto loc_b372c;
        loc_b36fc: // DWARF LSDA landing pad
        goto loc_b372c;
        loc_b3700: // DWARF LSDA landing pad
        goto loc_b372c;
        loc_b3704: // DWARF LSDA landing pad
        goto loc_b372c;
        loc_b3708: // DWARF LSDA landing pad
        goto loc_b372c;
        loc_b370c: // DWARF LSDA landing pad
        goto loc_b372c;
        loc_b3710: // DWARF LSDA landing pad
        goto loc_b372c;
        loc_b3714: // DWARF LSDA landing pad
        goto loc_b372c;
        loc_b3718: // DWARF LSDA landing pad
        goto loc_b372c;
        loc_b371c: // DWARF LSDA landing pad
        goto loc_b372c;
        loc_b3720: // DWARF LSDA landing pad
        goto loc_b372c;
        loc_b3724: // DWARF LSDA landing pad
        goto loc_b372c;
        loc_b3728: // DWARF LSDA landing pad
        goto loc_b372c;
        #endif
        // 0xb2e34..0xb3748: 581 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 58 basic blocks (17 unwind)
}

// @ 0x0b3748 (260 bytes, 65 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b3748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23aa3b0);
        auto call_0_2 = sub_adf14(13, call_0_1, 13);
        *(int64_t*)(&g_data_0xe58d8) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &SnowieIgnoreListEntry_getRtClass_0xb384c, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe58d8), g_data_0xb38fc, 2);
        auto call_0_5 = sub_adf00(*(int64_t*)(&g_data_0xe58d8), g_data_0xb3900, 3);
        x0 = (int64_t)(call_0_5);
        if (*(int64_t*)(&g_data_0xe58e0) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe58e0) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SnowieIgnoreListEntry", vcall_2_5, &SnowieIgnoreListEntry_construct_0xb3950);
        return SnowieIgnoreListEntry_registerClass_0xb39bc();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b3838: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb3748..0xb384c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b384c (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b39bc, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieIgnoreListEntry_getRtClass_0xb384c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe58e0));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe58e0) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SnowieIgnoreListEntry", vcall_2_5, &SnowieIgnoreListEntry_construct_0xb3950);
        auto call_2_7 = SnowieIgnoreListEntry_registerClass_0xb39bc();
        return *(int64_t*)(&g_data_0xe58e0);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b38e8: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb384c..0xb38fc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b38fc (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b38fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb38fc..0xb3900: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b3900 (80 bytes, 20 instructions, sizeSource=fde)
// calls: 0x0cd920, 0x049cec
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b3900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)(x0) = &vtable_SnowieIgnoreListEntry;
            x19 = (int64_t)(x0);
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            }
            auto call_5_1 = sub_49cec(x19);
            return operator_delete@plt(x19);
        }
        return x0;
        // 0xb3900..0xb3950: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
}

// @ 0x0b3950 (108 bytes, 27 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieIgnoreListEntry_construct_0xb3950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_SnowieIgnoreListEntry;
        *(__int128*)((char*)(call_0_1) + 0x28) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x38) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        auto call_0_2 = sub_addc0(0x1639f68);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe58d8));
        return call_0_1;
        // 0xb3950..0xb39bc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b39bc (196 bytes, 49 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieIgnoreListEntry_registerClass_0xb39bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_16 = 0, local_18 = 0, local_1e = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(42);
                *(__int128*)(&local_9) = *(__int128*)("SnowieIgnoreListEntry");
                local_16 = (int64_t)(*(int64_t*)((char*)("SnowieIgnoreListEntry") + 0xd));
                local_1e = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_8, &SnowieIgnoreListEntry_buildSymbols_0xb3a80, 72, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b3a64: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xb39bc..0xb3a80: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0b3a80 (624 bytes, 156 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b39bc, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieIgnoreListEntry_buildSymbols_0xb3a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_11 = 0, local_13 = 0, local_18 = 0, local_8 = 0, local_9 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe58e0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe58e0) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("SnowieIgnoreListEntry", vcall_1_5, &SnowieIgnoreListEntry_construct_0xb3950);
            auto call_1_7 = SnowieIgnoreListEntry_registerClass_0xb39bc();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xe58e0));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(29795);
        local_9 = (int64_t)(*(int64_t*)("GameObject"));
        local_13 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        local_8 = (int64_t)(16);
        local_9 = (int64_t)(0x656d614e65707954);
        local_11 = (int64_t)(0);
        auto vcall_4_4 = arg0->vfunc_13(arg1, &local_8, 24, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(25968);
        local_9 = (int64_t)(*(int64_t*)("EntityType"));
        local_13 = (int64_t)(0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_8, 48, vcall_6_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_8_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b3cc0: // DWARF LSDA landing pad
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_9);
        loc_b3ce4: // DWARF LSDA landing pad
        auto call_14_1 = operator_delete@plt(x0);
        loc_b3ce8: // DWARF LSDA landing pad
        auto call_15_1 = sub_c9488(x19);
        loc_b3ccc: // DWARF LSDA landing pad
        loc_b3cd4: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_b3ce4;
        }
        goto loc_b3ce8;
        loc_b3cd0: // DWARF LSDA landing pad
        goto loc_b3cd4;
        #endif
        // 0xb3a80..0xb3cf0: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
}

// @ 0x0b3cf0 (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b3cf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23aa3b0);
        auto call_0_2 = sub_adf14(13, call_0_1, 13);
        *(int64_t*)(&g_data_0xe58e8) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &SnowieProjectileSettings_getRtClass_0xb3dcc, 0);
        x0 = (int64_t)(call_0_3);
        if (*(int64_t*)(&g_data_0xe58f0) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe58f0) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SnowieProjectileSettings", vcall_2_5, &SnowieProjectileSettings_construct_0xb3e7c);
        return SnowieProjectileSettings_registerClass_0xb3edc();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b3db8: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb3cf0..0xb3dcc: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b3dcc (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b3edc, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieProjectileSettings_getRtClass_0xb3dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe58f0));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe58f0) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SnowieProjectileSettings", vcall_2_5, &SnowieProjectileSettings_construct_0xb3e7c);
        auto call_2_7 = SnowieProjectileSettings_registerClass_0xb3edc();
        return *(int64_t*)(&g_data_0xe58f0);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b3e68: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb3dcc..0xb3e7c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b3e7c (96 bytes, 24 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieProjectileSettings_construct_0xb3e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_SnowieProjectileSettings;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        auto call_0_2 = sub_addc0(0x1639f68);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe58e8));
        return call_0_1;
        // 0xb3e7c..0xb3edc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b3edc (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd910, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieProjectileSettings_registerClass_0xb3edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24120: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("SnowieProjectileSettings") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("SnowieProjectileSettings");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &SnowieProjectileSettings_buildSymbols_0xb3fb8, 96, 0);
                x0 = (int64_t)(vcall_2_2);
                if ((((int32_t)(local_0)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b3f9c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xb3edc..0xb3fb8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0b3fb8 (1600 bytes, 400 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b3edc, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieProjectileSettings_buildSymbols_0xb3fb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_11 = 0, local_13 = 0, local_4 = 0, local_5 = 0, local_7 = 0, local_8 = 0, local_9 = 0, local_b = 0, local_d = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe58f0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x8f0) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("SnowieProjectileSettings", vcall_1_5, &SnowieProjectileSettings_construct_0xb3e7c);
            auto call_1_7 = SnowieProjectileSettings_registerClass_0xb3edc();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8f0));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_0 = (int64_t)(20);
        local_9 = (int64_t)(29795);
        local_1 = (int64_t)(*(int64_t*)("GameObject"));
        local_b = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(3, 1);
        local_0 = (int64_t)(24);
        local_9 = (int64_t)(0x65726946);
        local_1 = (int64_t)(*(int64_t*)("FriendlyFire"));
        local_d = (int64_t)(0);
        auto vcall_4_3 = arg0->vfunc_13(arg1, sp, 24, vcall_4_2);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        local_0 = (int64_t)(14);
        local_1 = (int64_t)(0x6e756f42);
        local_4 = (int64_t)(0x7365636e);
        local_8 = (int64_t)(0);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 25, vcall_6_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
        }
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        auto call_8_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24290: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_8_2) + 0xf) = *(int64_t*)((char*)("FriendlyFireCanHitOwner") + 0xf);
        *(__int128*)(call_8_2) = *(__int128*)("FriendlyFireCanHitOwner");
        *(uint8_t*)((char*)(call_8_2) + 0x17) = 0;
        auto vcall_8_3 = arg0->vfunc_13(arg1, sp, 26, vcall_8_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
        }
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        local_0 = (int64_t)(12);
        local_1 = (int64_t)(0x5278614d);
        local_5 = (int64_t)(30575);
        local_7 = (int64_t)(0);
        auto vcall_10_2 = arg0->vfunc_13(arg1, sp, 28, vcall_10_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
        }
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        local_0 = (int64_t)(18);
        local_1 = (int64_t)(*(int64_t*)("MaxColumn"));
        local_9 = (int64_t)(110);
        auto vcall_12_2 = arg0->vfunc_13(arg1, sp, 32, vcall_12_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
        }
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        auto call_14_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_14_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x240d0: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_14_2) + 0xb) = *(__int128*)((char*)("PierceChanceReductionPerHit") + 0xb);
        *(__int128*)(call_14_2) = *(__int128*)("PierceChanceReductionPerHit");
        *(uint8_t*)((char*)(call_14_2) + 0x1b) = 0;
        auto vcall_14_3 = arg0->vfunc_13(arg1, sp, 36, vcall_14_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
        }
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        local_0 = (int64_t)(16);
        local_1 = (int64_t)(0x656d69546566694c);
        local_9 = (int64_t)(0);
        auto vcall_16_2 = arg0->vfunc_13(arg1, sp, 40, vcall_16_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_10);
        }
        local_0 = (int64_t)(30);
        local_1 = (int64_t)(*(int64_t*)("SnowieSpawnInfo"));
        local_8 = (int64_t)(*(int64_t*)((char*)("SnowieSpawnInfo") + 0x7));
        local_10 = (int64_t)(0);
        auto vcall_18_1 = arg0->vfunc_11(sp);
        x22 = (int64_t)(vcall_18_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_10);
        }
        auto call_20_1 = operator_new@plt(8);
        *(int64_t*)(call_20_1) = &vtable_TStdVectorManipulator_SnowieSpawnInfo;
        auto vcall_20_2 = arg0->vfunc_10(2, x22, call_20_1);
        local_0 = (int64_t)(30);
        local_1 = (int64_t)(*(int64_t*)("EntitiesToSpawn"));
        local_8 = (int64_t)(*(int64_t*)((char*)("EntitiesToSpawn") + 0x7));
        local_10 = (int64_t)(0);
        auto vcall_20_3 = arg0->vfunc_13(arg1, sp, 48, vcall_20_2);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_10);
        }
        local_0 = (int64_t)(36);
        local_11 = (int64_t)(29556);
        *(__int128*)(&local_1) = *(__int128*)("SnowieExtraEffects");
        local_13 = (int64_t)(0);
        auto vcall_22_1 = arg0->vfunc_11(sp);
        x22 = (int64_t)(vcall_22_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_10);
        }
        auto call_24_1 = operator_new@plt(8);
        *(int64_t*)(call_24_1) = &vtable_TStdVectorManipulator_SnowieExtraEffects;
        auto vcall_24_2 = arg0->vfunc_10(2, x22, call_24_1);
        local_0 = (int64_t)(24);
        local_9 = (int64_t)(0x73746365);
        local_1 = (int64_t)(*(int64_t*)("ExtraEffects"));
        local_d = (int64_t)(0);
        auto vcall_24_3 = arg0->vfunc_13(arg1, sp, 72, vcall_24_2);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_10);
        }
        auto vcall_26_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_26_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b45a4: // DWARF LSDA landing pad
        int64_t prev_x0_27 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_27);
        loc_b45ec: // DWARF LSDA landing pad
        auto call_41_1 = operator_delete@plt(x0);
        loc_b45f0: // DWARF LSDA landing pad
        auto call_42_1 = sub_c9488(x19);
        loc_b45b0: // DWARF LSDA landing pad
        loc_b45dc: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            x0 = (int64_t)(local_10);
            goto loc_b45ec;
        }
        goto loc_b45f0;
        loc_b45b4: // DWARF LSDA landing pad
        goto loc_b45dc;
        loc_b45b8: // DWARF LSDA landing pad
        goto loc_b45dc;
        loc_b45bc: // DWARF LSDA landing pad
        goto loc_b45dc;
        loc_b45c0: // DWARF LSDA landing pad
        goto loc_b45dc;
        loc_b45c4: // DWARF LSDA landing pad
        goto loc_b45dc;
        loc_b45c8: // DWARF LSDA landing pad
        goto loc_b45dc;
        loc_b45cc: // DWARF LSDA landing pad
        goto loc_b45dc;
        loc_b45d0: // DWARF LSDA landing pad
        goto loc_b45dc;
        loc_b45d4: // DWARF LSDA landing pad
        goto loc_b45dc;
        loc_b45d8: // DWARF LSDA landing pad
        goto loc_b45dc;
        #endif
        // 0xb3fb8..0xb45f8: 400 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 43 basic blocks (12 unwind)
}

// @ 0x0b45f8 (4 bytes, 1 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI18SnowieExtraEffectsE::v0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_SnowieExtraEffects_vfunc_0_0xb45f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb45f8..0xb45fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b45fc (8 bytes, 2 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI18SnowieExtraEffectsE::v1
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_SnowieExtraEffects_vfunc_1_0xb45fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0xb45fc..0xb4604: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b4604 (956 bytes, 239 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI18SnowieExtraEffectsE::v2
// calls: 0x0adcdc, 0x0cd920, 0x0cd910, 0x0cdaa0, 0x0b49dc, 0x0b4df8, 0x0cdb30, 0x0cdab0, 0x03e300, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_SnowieExtraEffects_vfunc_2_0xb4604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x8 = (int64_t)(0x5b2440);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_adcdc((x8 + 1636));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(*(int64_t*)(arg2), arg3);
            auto call_1_3 = sub_adcdc(0x14fedcc);
            x0 = (int64_t)(call_1_3);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(vcall_1_2);
            x25 = (int64_t)(0x14fedcc);
            if (((int32_t)(x23)) != 0) {
                auto vcall_2_1 = ((auto(*)(...))(x0))(x22, (x23 & 0xffffffff));
                x23 = (int64_t)((x23 & 0xffffffff));
                if (vcall_2_1 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_b47ac;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_b4848;
                }
            }
            x19 = (int64_t)(0);
            goto loc_b4964;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        auto vcall_6_2 = ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5))) * 0xba2e8ba3), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = (int64_t)(0);
            x24 = (int64_t)(0);
            x25 = (int64_t)(0x2e8ba2e8ba2e8ba3);
            loc_b4734:
            local_8 = (int64_t)(0);
            local_10 = (int64_t)(0);
            local_18 = (int64_t)(0);
            auto vcall_9_1 = x19->vfunc_11((x8 + x23), arg2, &local_8);
            if ((((int32_t)(local_8)) & 1) == 0) goto loc_b4714;
            auto call_10_1 = operator_delete@plt(local_18);
            goto loc_b4714;
        }
        loc_b476c:
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_8 = (int64_t)(254);
        auto call_11_1 = sub_adcdc(0x14f8794);
        auto vcall_11_2 = ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
        x19 = (int64_t)(1);
        loc_b4964:
        return ((int32_t)x19);
        loc_b4714: // loop header
        x8 = (int64_t)(*(int64_t*)(x20));
        x23 = (int64_t)((x23 + 352));
        x24 = (int64_t)((x24 + 1));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 5) * x25)) <= (uint64_t)(x24)) goto loc_b476c;
        goto loc_b4734;
        loc_b47ac:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_b4994;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_b4808;
            }
            x26 = (int64_t)(0);
            loc_b4808:
            *(int64_t*)((x26 + (x28 << 3))) = x23;
            x27 = (int64_t)(((x26 + (x28 << 3)) + 0x8));
            x28 = (int64_t)((x26 + (x29 << 3)));
            if (x25 >= 1) {
                auto call_18_1 = memcpy@plt(x26, x24, x25);
            }
            *(int64_t*)((char*)(x22) + 0x10) = x26;
            *(int64_t*)((char*)(x22) + 0x18) = x27;
            *(int64_t*)((char*)(x22) + 0x20) = x28;
            x25 = (int64_t)(0x14fedcc);
            if (x24 != 0) {
                auto call_20_1 = operator_delete@plt(x24);
            }
            loc_b4848:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                auto v22_1 = ((x22 & 0xffffffff) - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5) * 0x2e8ba2e8ba2e8ba3));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)((x9 - (((int64_t)((x23 - x8)) >> 5) * 0x2e8ba2e8ba2e8ba3))) > (uint64_t)(0)) {
                    auto call_23_1 = sub_b49dc(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        x24 = (int64_t)((x8 + (x9 * 352)));
                        if (x23 != x24) {
                            loc_b48b8: // loop header
                            auto call_26_1 = sub_b4df8((x23 - 352));
                            x23 = (int64_t)((x23 - 352));
                            if (x24 != x23) goto loc_b48b8;
                        }
                        *(int64_t*)((char*)(arg1) + 0x8) = x24;
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(0);
                x24 = (int64_t)(0);
                x25 = (int64_t)(0x2e8ba2e8ba2e8ba3);
                loc_b4900:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 5) * x25)) <= (uint64_t)(x24)) goto loc_b4988;
                local_8 = (int64_t)(0);
                local_10 = (int64_t)(0);
                local_18 = (int64_t)(0);
                auto vcall_31_1 = x19->vfunc_11((x8 + x23), arg2, &local_8);
                if ((((int32_t)(local_8)) & 1) == 0) goto loc_b48f0;
                auto call_32_1 = operator_delete@plt(local_18);
                goto loc_b48f0;
            }
            loc_b4950:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = (int64_t)(1);
            goto loc_b4964;
        }
        loc_b4990:
        auto call_36_1 = std_vector_base_common@plt();
        loc_b4994:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_b48f0: // loop header
        x23 = (int64_t)((x23 + 352));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_b4950;
        goto loc_b4900;
        loc_b4988:
        auto call_35_1 = std_vector_base_common@plt(x20);
        goto loc_b4990;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b49a4: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_39_1 = operator_delete@plt(local_18);
        }
        auto call_40_1 = sub_c9488(x19);
        #endif
        // 0xb4604..0xb49c0: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
}

// @ 0x0b49c0 (28 bytes, 7 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI18SnowieExtraEffectsE::v3
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_SnowieExtraEffects_vfunc_3_0xb49c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5))) * 0xba2e8ba3);
        // 0xb49c0..0xb49dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b49dc (1052 bytes, 263 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0b4df8, 0x0cdab0, 0x03e300
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b49dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 5) * 0x2e8ba2e8ba2e8ba3);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = (int64_t)(0x2e8ba2e8ba2e8ba3);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 5) * x11) + arg1));
            x9 = (int64_t)(0xba2e8ba2e8ba2e);
            x12 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 5) * x11));
            if ((uint64_t)(x8) > (uint64_t)(x9)) goto loc_b4de4;
            auto v2_1 = (((uint64_t)(((((int64_t)((x10 - x12)) >> 5) * 0x2e8ba2e8ba2e8ba3) << 1)) < (uint64_t)(x8)) ? x8 : ((((int64_t)((x10 - x12)) >> 5) * 0x2e8ba2e8ba2e8ba3) << 1));
            auto v2_2 = (((uint64_t)((((int64_t)((x10 - x12)) >> 5) * 0x2e8ba2e8ba2e8ba3)) < (uint64_t)(0x5d1745d1745d17)) ? v2_1 : x9);
            x21 = (int64_t)(v2_2);
            if (x21 == 0) goto loc_b4b30;
            if ((uint64_t)(x21) > (uint64_t)(x9)) goto loc_b4dec;
            auto call_4_1 = operator_new@plt((x21 * 352));
            x0 = (int64_t)(call_4_1);
            goto loc_b4b34;
        }
        if (arg1 != 0) {
            int64_t prev_x8_6 = x8;
            x8 = (int64_t)((x8 + (arg1 * 352)));
            x9 = (int64_t)((prev_x8_6 + 256));
            x10 = (int64_t)(&vtable_SnowieExtraEffects);
            x11 = (int64_t)((arg1 * 352));
            x12 = (int64_t)(&vtable_SnowieRestrictionList);
            d0 = (double)(0.0);
            loc_b4acc: // loop header
            *(__int128*)((char*)(x9) - 0x18) = d0;
            *(int64_t*)((char*)(x9) - 0x10) = 0;
            *(int64_t*)((char*)(x9) - 0x8) = 0;
            *(__int128*)((char*)(x9) - 0x28) = d0;
            *(__int128*)((char*)(x9) - 0xf8) = d0;
            *(int64_t*)((char*)(x9) - 0x100) = x10;
            *(__int128*)((char*)(x9) - 0xe8) = d0;
            *(__int128*)((char*)(x9) - 0xd8) = d0;
            *(__int128*)((char*)(x9) - 0xc8) = d0;
            *(__int128*)((char*)(x9) - 0xb8) = d0;
            *(__int128*)((char*)(x9) - 0xa8) = d0;
            *(__int128*)((char*)(x9) - 0x98) = d0;
            *(__int128*)((char*)(x9) - 0x88) = d0;
            *(__int128*)((char*)(x9) - 0x78) = d0;
            *(__int128*)((char*)(x9) - 0x68) = d0;
            *(__int128*)((char*)(x9) - 0x58) = d0;
            *(__int128*)((char*)(x9) - 0x48) = d0;
            *(__int128*)((char*)(x9) - 0x38) = d0;
            *(int64_t*)((char*)(x9) - 0x18) = x12;
            *(__int128*)((char*)(x9) + 0x40) = d0;
            *(__int128*)((char*)(x9) + 0x50) = d0;
            *(__int128*)((char*)(x9) + 0x20) = d0;
            *(__int128*)((char*)(x9) + 0x30) = d0;
            *(__int128*)(x9) = d0;
            *(__int128*)((char*)(x9) + 0x10) = d0;
            x9 = (int64_t)((x9 + 0x160));
            x11 = (int64_t)((x11 - 352));
            if (x11 != 0) goto loc_b4acc;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        loc_b4dd4:
        return x0;
        loc_b4b30:
        x0 = (int64_t)(0);
        loc_b4b34:
        x8 = (int64_t)(((x0 + (x22 * 352)) + (arg1 * 352)));
        x9 = (int64_t)((x0 + (x22 * 352)));
        x10 = (int64_t)(&vtable_SnowieExtraEffects);
        x11 = (int64_t)(&vtable_SnowieRestrictionList);
        x12 = (int64_t)((arg1 * 352));
        x13 = (int64_t)(((x0 + (x22 * 352)) + 256));
        d0 = (double)(0.0);
        loc_b4b5c: // loop header
        *(__int128*)((char*)(x13) - 0x18) = d0;
        *(int64_t*)((char*)(x13) - 0x10) = 0;
        *(int64_t*)((char*)(x13) - 0x8) = 0;
        *(__int128*)((char*)(x13) - 0x28) = d0;
        *(__int128*)((char*)(x13) - 0xf8) = d0;
        *(int64_t*)((char*)(x13) - 0x100) = x10;
        *(__int128*)((char*)(x13) - 0xe8) = d0;
        *(__int128*)((char*)(x13) - 0xd8) = d0;
        *(__int128*)((char*)(x13) - 0xc8) = d0;
        *(__int128*)((char*)(x13) - 0xb8) = d0;
        *(__int128*)((char*)(x13) - 0xa8) = d0;
        *(__int128*)((char*)(x13) - 0x98) = d0;
        *(__int128*)((char*)(x13) - 0x88) = d0;
        *(__int128*)((char*)(x13) - 0x78) = d0;
        *(__int128*)((char*)(x13) - 0x68) = d0;
        *(__int128*)((char*)(x13) - 0x58) = d0;
        *(__int128*)((char*)(x13) - 0x48) = d0;
        *(__int128*)((char*)(x13) - 0x38) = d0;
        *(int64_t*)((char*)(x13) - 0x18) = x11;
        *(__int128*)((char*)(x13) + 0x40) = d0;
        *(__int128*)((char*)(x13) + 0x50) = d0;
        *(__int128*)((char*)(x13) + 0x20) = d0;
        *(__int128*)((char*)(x13) + 0x30) = d0;
        *(__int128*)(x13) = d0;
        *(__int128*)((char*)(x13) + 0x10) = d0;
        x12 = (int64_t)((x12 - 352));
        x13 = (int64_t)((x13 + 0x160));
        if (x12 != 0) goto loc_b4b5c;
        x12 = (int64_t)((x0 + (x21 * 352)));
        x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x13 != x20) {
            x14 = (int64_t)(0);
            x15 = (int64_t)((x20 - x13));
            x16 = (int64_t)(&vtable_GameObject);
            loc_b4bdc: // loop header
            *(int64_t*)(((x9 + x14) - 352)) = x16;
            *(__int128*)(((x9 + x14) - 344)) = *(__int128*)(((x13 + x14) - 344));
            *(int64_t*)(((x9 + x14) - 352)) = x10;
            *(int64_t*)((char*)(((x9 + x14) - 328)) + 0x10) = *(int64_t*)((char*)(((x13 + x14) - 328)) + 0x10);
            *(__int128*)(((x9 + x14) - 328)) = *(__int128*)(((x13 + x14) - 328));
            *(int64_t*)((char*)(((x13 + x14) - 328)) + 0x8) = 0;
            *(int64_t*)((char*)(((x13 + x14) - 328)) + 0x10) = 0;
            *(int64_t*)(((x13 + x14) - 328)) = 0;
            *(int64_t*)((char*)(((x9 + x14) - 304)) + 0x10) = *(int64_t*)((char*)(((x13 + x14) - 304)) + 0x10);
            *(__int128*)(((x9 + x14) - 304)) = *(__int128*)(((x13 + x14) - 304));
            *(int64_t*)((char*)(((x13 + x14) - 304)) + 0x8) = 0;
            *(int64_t*)((char*)(((x13 + x14) - 304)) + 0x10) = 0;
            *(int64_t*)(((x13 + x14) - 304)) = 0;
            *(int64_t*)((char*)(((x9 + x14) - 280)) + 0x10) = *(int64_t*)((char*)(((x13 + x14) - 280)) + 0x10);
            *(__int128*)(((x9 + x14) - 280)) = *(__int128*)(((x13 + x14) - 280));
            *(int64_t*)((char*)(((x13 + x14) - 280)) + 0x8) = 0;
            *(int64_t*)((char*)(((x13 + x14) - 280)) + 0x10) = 0;
            *(int64_t*)(((x13 + x14) - 280)) = 0;
            *(int64_t*)((char*)((x9 + x14)) - 0xf0) = *(int64_t*)((char*)((x13 + x14)) - 0xf0);
            *(__int128*)((char*)((x9 + x14)) - 0x100) = *(__int128*)((char*)((x13 + x14)) - 0x100);
            *(int64_t*)((char*)((x13 + x14)) - 0x100) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0xf8) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0xf0) = 0;
            *(__int128*)((char*)((x9 + x14)) - 0xe8) = *(__int128*)((char*)((x13 + x14)) - 0xe8);
            *(int64_t*)((char*)((x9 + x14)) - 0xd8) = *(int64_t*)((char*)((x13 + x14)) - 0xd8);
            *(int64_t*)((char*)((x13 + x14)) - 0xe8) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0xe0) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0xd8) = 0;
            *(__int128*)((char*)((x9 + x14)) - 0xd0) = *(__int128*)((char*)((x13 + x14)) - 0xd0);
            *(int64_t*)((char*)((x9 + x14)) - 0xc0) = *(int64_t*)((char*)((x13 + x14)) - 0xc0);
            *(int64_t*)((char*)((x13 + x14)) - 0xd0) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0xc8) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0xc0) = 0;
            *(__int128*)((char*)((x9 + x14)) - 0xb8) = *(__int128*)((char*)((x13 + x14)) - 0xb8);
            *(int64_t*)((char*)((x9 + x14)) - 0xa8) = *(int64_t*)((char*)((x13 + x14)) - 0xa8);
            *(int64_t*)((char*)((x13 + x14)) - 0xb8) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0xb0) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0xa8) = 0;
            *(__int128*)((char*)((x9 + x14)) - 0xa0) = *(__int128*)((char*)((x13 + x14)) - 0xa0);
            *(int64_t*)((char*)((x9 + x14)) - 0x90) = *(int64_t*)((char*)((x13 + x14)) - 0x90);
            *(int64_t*)((char*)((x13 + x14)) - 0xa0) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0x98) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0x90) = 0;
            *(int64_t*)((char*)((x9 + x14)) - 0x78) = x16;
            *(int32_t*)((char*)((x9 + x14)) - 0x80) = ((int32_t)(*(int32_t*)((char*)((x13 + x14)) - 0x80)));
            *(int64_t*)((char*)((x9 + x14)) - 0x88) = *(int64_t*)((char*)((x13 + x14)) - 0x88);
            *(int64_t*)((char*)((x9 + x14)) - 0x78) = x11;
            *(__int128*)((char*)((x9 + x14)) - 0x70) = *(__int128*)((char*)((x13 + x14)) - 0x70);
            *(int64_t*)((char*)((x9 + x14)) - 0x50) = *(int64_t*)((char*)((x13 + x14)) - 0x50);
            *(__int128*)((char*)((x9 + x14)) - 0x60) = *(__int128*)((char*)((x13 + x14)) - 0x60);
            *(int64_t*)((char*)((x13 + x14)) - 0x58) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0x50) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0x60) = 0;
            *(int64_t*)((char*)((x9 + x14)) - 0x38) = *(int64_t*)((char*)((x13 + x14)) - 0x38);
            *(__int128*)((char*)((x9 + x14)) - 0x48) = *(__int128*)((char*)((x13 + x14)) - 0x48);
            *(int64_t*)((char*)((x13 + x14)) - 0x40) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0x38) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0x48) = 0;
            *(int64_t*)((char*)((x9 + x14)) - 0x30) = 0;
            *(int64_t*)((char*)((x9 + x14)) - 0x28) = 0;
            *(int64_t*)((char*)((x9 + x14)) - 0x20) = 0;
            *(int64_t*)((char*)((x9 + x14)) - 0x30) = *(int64_t*)((char*)((x13 + x14)) - 0x30);
            *(int64_t*)((char*)((x9 + x14)) - 0x28) = *(int64_t*)((char*)((x13 + x14)) - 0x28);
            *(int64_t*)((char*)((x9 + x14)) - 0x20) = *(int64_t*)((char*)((x13 + x14)) - 0x20);
            *(int64_t*)((char*)((x13 + x14)) - 0x30) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0x28) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0x20) = 0;
            *(int64_t*)((char*)((x9 + x14)) - 0x18) = 0;
            *(int64_t*)((char*)((x9 + x14)) - 0x10) = 0;
            *(int64_t*)((char*)((x9 + x14)) - 0x8) = 0;
            *(int64_t*)((char*)((x9 + x14)) - 0x18) = *(int64_t*)((char*)((x13 + x14)) - 0x18);
            *(int64_t*)((char*)((x9 + x14)) - 0x10) = *(int64_t*)((char*)((x13 + x14)) - 0x10);
            *(int64_t*)((char*)((x9 + x14)) - 0x8) = *(int64_t*)((char*)((x13 + x14)) - 0x8);
            *(int64_t*)((char*)((x13 + x14)) - 0x18) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0x10) = 0;
            *(int64_t*)((char*)((x13 + x14)) - 0x8) = 0;
            x0 = (int64_t)((x13 + x14));
            x14 = (int64_t)((x14 - 352));
            if (x15 != x14) goto loc_b4bdc;
            *(int64_t*)(arg0) = (x9 + x14);
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x12;
            x20 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 != x20) {
                loc_b4d9c: // loop header
                auto call_16_1 = sub_b4df8((x21 - 352));
                x0 = (int64_t)(call_16_1);
                x21 = (int64_t)((x21 - 352));
                if (x20 != x21) goto loc_b4d9c;
            }
            if (x20 == 0) goto loc_b4dd4;
            loc_b4db4: // loop header
            return operator_delete@plt(x20);
        }
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x12;
        if (x20 != 0) goto loc_b4db4;
        goto loc_b4dd4;
        loc_b4de4:
        auto call_21_1 = std_vector_base_common@plt(arg0);
        loc_b4dec:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0xb49dc..0xb4df8: 263 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
}

// @ 0x0b4df8 (476 bytes, 119 instructions, sizeSource=fde)
// calls: 0x0cd920, 0x049cec
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b4df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)(arg0) = &vtable_SnowieExtraEffects;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_b4e3c:
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) goto loc_b4e30;
                auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                goto loc_b4e30;
            }
            x0 = (int64_t)(x20);
            loc_b4e5c:
            *(int64_t*)((char*)(arg0) + 0x150) = x20;
            auto call_8_1 = operator_delete@plt(x0);
        }
        *(int64_t*)((arg0 + 0xe8)) = &vtable_SnowieRestrictionList;
        x20 = (int64_t)((arg0 + 0xe8));
        x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xe8)) + 0x48));
        if (*(int64_t*)((char*)(x20) + 0x48) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                loc_b4e9c:
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_b4e90;
                auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                goto loc_b4e90;
            }
            x0 = (int64_t)(x21);
            loc_b4ebc:
            *(int64_t*)((char*)(arg0) + 0x138) = x21;
            auto call_17_1 = operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) != 0) goto loc_b4f48;
            loc_b4ed4: // loop header
            auto call_20_1 = sub_49cec(x20);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) != 0) goto loc_b4f60;
            loc_b4ee4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 1) != 0) goto loc_b4f70;
            loc_b4eec: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) != 0) goto loc_b4f80;
            loc_b4ef4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) goto loc_b4f90;
            loc_b4efc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) goto loc_b4fa0;
            loc_b4f04: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_b4fb0;
            loc_b4f0c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_b4fc0;
            loc_b4f14: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) {
                loc_b4f1c: // loop header
                auto call_28_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
            }
            loc_b4f24: // loop header
            return sub_49cec(arg0);
        }
        auto call_30_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x128));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) == 0) goto loc_b4ed4;
        loc_b4f48:
        auto call_31_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x110));
        auto call_31_2 = sub_49cec(x20);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) == 0) goto loc_b4ee4;
        loc_b4f60:
        auto call_32_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd0));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 1) == 0) goto loc_b4eec;
        loc_b4f70:
        auto call_33_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb8));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) == 0) goto loc_b4ef4;
        loc_b4f80:
        auto call_34_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) goto loc_b4efc;
        loc_b4f90:
        auto call_35_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) goto loc_b4f04;
        loc_b4fa0:
        auto call_36_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_b4f0c;
        loc_b4fb0:
        auto call_37_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_b4f14;
        loc_b4fc0:
        auto call_38_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_b4f1c;
        goto loc_b4f24;
        loc_b4e30: // loop header
        x8 = (int64_t)(x21);
        if (x20 == x8) goto loc_b4e50;
        goto loc_b4e3c;
        loc_b4e50:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        goto loc_b4e5c;
        loc_b4e90: // loop header
        x8 = (int64_t)(x22);
        if (x21 == x8) goto loc_b4eb0;
        goto loc_b4e9c;
        loc_b4eb0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        goto loc_b4ebc;
        // 0xb4df8..0xb4fd4: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
}

// @ 0x0b4fd4 (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b4fd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23aa3b0);
        auto call_0_2 = sub_adf14(13, call_0_1, 13);
        *(int64_t*)(&g_data_0xe58f8) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &SnowieRestrictionList_getRtClass_0xb50b0, 0);
        x0 = (int64_t)(call_0_3);
        if (*(int64_t*)(&g_data_0xe5900) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5900) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SnowieRestrictionList", vcall_2_5, &SnowieRestrictionList_construct_0xb5160);
        return SnowieRestrictionList_registerClass_0xb51d4();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b509c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb4fd4..0xb50b0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b50b0 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b51d4, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieRestrictionList_getRtClass_0xb50b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5900));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5900) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SnowieRestrictionList", vcall_2_5, &SnowieRestrictionList_construct_0xb5160);
        auto call_2_7 = SnowieRestrictionList_registerClass_0xb51d4();
        return *(int64_t*)(&g_data_0xe5900);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b514c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb50b0..0xb5160: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b5160 (116 bytes, 29 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieRestrictionList_construct_0xb5160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_SnowieRestrictionList;
        *(__int128*)((char*)(call_0_1) + 0x28) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x38) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x48) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        auto call_0_2 = sub_addc0(0x1639f68);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe58f8));
        return call_0_1;
        // 0xb5160..0xb51d4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b51d4 (196 bytes, 49 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieRestrictionList_registerClass_0xb51d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_16 = 0, local_18 = 0, local_1e = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(42);
                *(__int128*)(&local_9) = *(__int128*)("SnowieRestrictionList");
                local_16 = (int64_t)(*(int64_t*)((char*)("SnowieRestrictionList") + 0xd));
                local_1e = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_8, &SnowieRestrictionList_buildSymbols_0xb5298, 96, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b527c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xb51d4..0xb5298: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0b5298 (796 bytes, 199 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b51d4, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieRestrictionList_buildSymbols_0xb5298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_18 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5900));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x900) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("SnowieRestrictionList", vcall_1_5, &SnowieRestrictionList_construct_0xb5160);
            auto call_1_7 = SnowieRestrictionList_registerClass_0xb51d4();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x900));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(29795);
        local_9 = (int64_t)(*(int64_t*)("GameObject"));
        local_13 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        local_8 = (int64_t)(16);
        local_9 = (int64_t)(0x657079547473694c);
        local_11 = (int64_t)(0);
        auto vcall_4_4 = arg0->vfunc_13(arg1, &local_8, 24, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        local_8 = (int64_t)(30);
        local_9 = (int64_t)(*(int64_t*)("RestrictionType"));
        local_10 = (int64_t)(*(int64_t*)((char*)("RestrictionType") + 0x7));
        local_18 = (int64_t)(0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_8, 48, vcall_6_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        auto call_8_3 = sub_addc0(0x23778e8);
        auto vcall_8_4 = arg0->vfunc_10(2, vcall_8_2, call_8_3);
        local_8 = (int64_t)(8);
        local_9 = (int64_t)(0x7473694c);
        local_d = (int64_t)(0);
        auto vcall_8_5 = arg0->vfunc_13(arg1, &local_8, 72, vcall_8_4);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
        }
        auto vcall_10_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_10_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b5580: // DWARF LSDA landing pad
        int64_t prev_x0_11 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_11);
        loc_b55a8: // DWARF LSDA landing pad
        auto call_17_1 = operator_delete@plt(x0);
        loc_b55ac: // DWARF LSDA landing pad
        auto call_18_1 = sub_c9488(x19);
        loc_b558c: // DWARF LSDA landing pad
        loc_b5598: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_b55a8;
        }
        goto loc_b55ac;
        loc_b5590: // DWARF LSDA landing pad
        goto loc_b5598;
        loc_b5594: // DWARF LSDA landing pad
        goto loc_b5598;
        #endif
        // 0xb5298..0xb55b4: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
}

// @ 0x0b55b4 (260 bytes, 65 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b55b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23aa3b0);
        auto call_0_2 = sub_adf14(13, call_0_1, 13);
        *(int64_t*)(&g_data_0xe5908) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &SnowieSpawnInfo_getRtClass_0xb56b8, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe5908), g_data_0xb5768, 2);
        auto call_0_5 = sub_adf00(*(int64_t*)(&g_data_0xe5908), g_data_0xb576c, 3);
        x0 = (int64_t)(call_0_5);
        if (*(int64_t*)(&g_data_0xe5910) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5910) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SnowieSpawnInfo", vcall_2_5, &SnowieSpawnInfo_construct_0xb57f8);
        return SnowieSpawnInfo_registerClass_0xb5878();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b56a4: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb55b4..0xb56b8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b56b8 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b5878, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieSpawnInfo_getRtClass_0xb56b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5910));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5910) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SnowieSpawnInfo", vcall_2_5, &SnowieSpawnInfo_construct_0xb57f8);
        auto call_2_7 = SnowieSpawnInfo_registerClass_0xb5878();
        return *(int64_t*)(&g_data_0xe5910);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b5754: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb56b8..0xb5768: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b5768 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b5768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb5768..0xb576c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b576c (140 bytes, 35 instructions, sizeSource=fde)
// calls: 0x0cd920, 0x049cec
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b576c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)(x0) = &vtable_SnowieSpawnInfo;
            x19 = (int64_t)(x0);
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_b57c4;
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_b57d4;
            loc_b5794: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_b57e4;
            loc_b579c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_b57a4: // loop header
                auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            }
            loc_b57ac: // loop header
            auto call_6_1 = sub_49cec(x19);
            return operator_delete@plt(x19);
        }
        return x0;
        loc_b57c4:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_b5794;
        loc_b57d4:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_b579c;
        loc_b57e4:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_b57a4;
        goto loc_b57ac;
        // 0xb576c..0xb57f8: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
}

// @ 0x0b57f8 (128 bytes, 32 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieSpawnInfo_construct_0xb57f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(120);
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_SnowieSpawnInfo;
        *(__int128*)((char*)(call_0_1) + 0x28) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x38) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x48) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x58) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x68) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        auto call_0_2 = sub_addc0(0x1639f68);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5908));
        return call_0_1;
        // 0xb57f8..0xb5878: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b5878 (196 bytes, 49 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieSpawnInfo_registerClass_0xb5878(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(30);
                local_9 = (int64_t)(*(int64_t*)("SnowieSpawnInfo"));
                local_10 = (int64_t)(*(int64_t*)((char*)("SnowieSpawnInfo") + 0x7));
                local_18 = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_8, &SnowieSpawnInfo_buildSymbols_0xb593c, 120, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b5920: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xb5878..0xb593c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0b593c (912 bytes, 228 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b5878, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieSpawnInfo_buildSymbols_0xb593c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_14 = 0, local_18 = 0, local_8 = 0, local_9 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5910));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5910) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("SnowieSpawnInfo", vcall_1_5, &SnowieSpawnInfo_construct_0xb57f8);
            auto call_1_7 = SnowieSpawnInfo_registerClass_0xb5878();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xe5910));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(29795);
        local_9 = (int64_t)(*(int64_t*)("GameObject"));
        local_13 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(25968);
        local_9 = (int64_t)(*(int64_t*)("ActionType"));
        local_13 = (int64_t)(0);
        auto vcall_4_4 = arg0->vfunc_13(arg1, &local_8, 24, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(29543);
        local_9 = (int64_t)(*(int64_t*)("ActionArgs"));
        local_13 = (int64_t)(0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_8, 48, vcall_6_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        local_8 = (int64_t)(22);
        local_10 = (int64_t)(0x72656e77);
        local_9 = (int64_t)(*(int64_t*)("ActionOwner"));
        local_14 = (int64_t)(0);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &local_8, 72, vcall_8_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
        }
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(28239);
        local_9 = (int64_t)(*(int64_t*)("ActivateOn"));
        local_13 = (int64_t)(0);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &local_8, 96, vcall_10_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_18);
        }
        auto vcall_12_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_12_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b5c94: // DWARF LSDA landing pad
        int64_t prev_x0_13 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_13);
        loc_b5cc0: // DWARF LSDA landing pad
        auto call_20_1 = operator_delete@plt(x0);
        loc_b5cc4: // DWARF LSDA landing pad
        auto call_21_1 = sub_c9488(x19);
        loc_b5ca0: // DWARF LSDA landing pad
        loc_b5cb0: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_b5cc0;
        }
        goto loc_b5cc4;
        loc_b5ca4: // DWARF LSDA landing pad
        goto loc_b5cb0;
        loc_b5ca8: // DWARF LSDA landing pad
        goto loc_b5cb0;
        loc_b5cac: // DWARF LSDA landing pad
        goto loc_b5cb0;
        #endif
        // 0xb593c..0xb5ccc: 228 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 22 basic blocks (5 unwind)
}

// @ 0x0b5ccc (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b5ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23aa3b0);
        auto call_0_2 = sub_adf14(13, call_0_1, 13);
        *(int64_t*)(&g_data_0xe5918) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &SnowieSpawnList_getRtClass_0xb5da8, 0);
        x0 = (int64_t)(call_0_3);
        if (*(int64_t*)(&g_data_0xe5920) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5920) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SnowieSpawnList", vcall_2_5, &SnowieSpawnList_construct_0xb5e58);
        return SnowieSpawnList_registerClass_0xb5ecc();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b5d94: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb5ccc..0xb5da8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b5da8 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b5ecc, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieSpawnList_getRtClass_0xb5da8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5920));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5920) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SnowieSpawnList", vcall_2_5, &SnowieSpawnList_construct_0xb5e58);
        auto call_2_7 = SnowieSpawnList_registerClass_0xb5ecc();
        return *(int64_t*)(&g_data_0xe5920);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b5e44: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb5da8..0xb5e58: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b5e58 (116 bytes, 29 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieSpawnList_construct_0xb5e58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_SnowieSpawnList;
        *(__int128*)((char*)(call_0_1) + 0x28) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x38) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x48) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        auto call_0_2 = sub_addc0(0x1639f68);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5918));
        return call_0_1;
        // 0xb5e58..0xb5ecc: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b5ecc (196 bytes, 49 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieSpawnList_registerClass_0xb5ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(30);
                local_9 = (int64_t)(*(int64_t*)("SnowieSpawnList"));
                local_10 = (int64_t)(*(int64_t*)((char*)("SnowieSpawnList") + 0x7));
                local_18 = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_8, &SnowieSpawnList_buildSymbols_0xb5f90, 96, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b5f74: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xb5ecc..0xb5f90: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0b5f90 (844 bytes, 211 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b5ecc, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SnowieSpawnList_buildSymbols_0xb5f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_18 = 0, local_8 = 0, local_9 = 0, local_c = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5920));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x920) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("SnowieSpawnList", vcall_1_5, &SnowieSpawnList_construct_0xb5e58);
            auto call_1_7 = SnowieSpawnList_registerClass_0xb5ecc();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x920));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(29795);
        local_9 = (int64_t)(*(int64_t*)("GameObject"));
        local_13 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(28239);
        local_9 = (int64_t)(*(int64_t*)("ActivateOn"));
        local_13 = (int64_t)(0);
        auto vcall_4_4 = arg0->vfunc_13(arg1, &local_8, 24, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        local_8 = (int64_t)(14);
        local_9 = (int64_t)(0x77617053);
        local_c = (int64_t)(0x74416e77);
        local_10 = (int64_t)(0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_8, 48, vcall_6_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        local_8 = (int64_t)(30);
        local_9 = (int64_t)(*(int64_t*)("SnowieSpawnInfo"));
        local_10 = (int64_t)(*(int64_t*)((char*)("SnowieSpawnInfo") + 0x7));
        local_18 = (int64_t)(0);
        auto vcall_8_1 = arg0->vfunc_11(&local_8);
        x22 = (int64_t)(vcall_8_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
        }
        auto call_10_1 = operator_new@plt(8);
        *(int64_t*)(call_10_1) = &vtable_TStdVectorManipulator_SnowieSpawnInfo;
        auto vcall_10_2 = arg0->vfunc_10(2, x22, call_10_1);
        local_8 = (int64_t)(30);
        local_9 = (int64_t)(*(int64_t*)("EntitiesToSpawn"));
        local_10 = (int64_t)(*(int64_t*)((char*)("EntitiesToSpawn") + 0x7));
        local_18 = (int64_t)(0);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &local_8, 72, vcall_10_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_18);
        }
        auto vcall_12_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_12_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b62a4: // DWARF LSDA landing pad
        int64_t prev_x0_13 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_13);
        loc_b62d0: // DWARF LSDA landing pad
        auto call_20_1 = operator_delete@plt(x0);
        loc_b62d4: // DWARF LSDA landing pad
        auto call_21_1 = sub_c9488(x19);
        loc_b62b0: // DWARF LSDA landing pad
        loc_b62c0: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_b62d0;
        }
        goto loc_b62d4;
        loc_b62b4: // DWARF LSDA landing pad
        goto loc_b62c0;
        loc_b62b8: // DWARF LSDA landing pad
        goto loc_b62c0;
        loc_b62bc: // DWARF LSDA landing pad
        goto loc_b62c0;
        #endif
        // 0xb5f90..0xb62dc: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 22 basic blocks (5 unwind)
}

// @ 0x0b62dc (180 bytes, 45 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b6564, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SpawnWhackAZombiesWaveAction_getRtClass_0xb62dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)(0xe5940));
        x20 = (int64_t)(0xe5940);
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(x20) = call_2_1;
        auto call_2_4 = sub_addc0(0x5defb4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SpawnWhackAZombiesWaveAction", vcall_2_5, &SpawnWhackAZombiesWaveAction_construct_0xb6530);
        auto call_2_7 = SpawnWhackAZombiesWaveAction_registerClass_0xb6564();
        return *(int64_t*)(x20);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b637c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb62dc..0xb6390: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b6390 (240 bytes, 60 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b6390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x2379e38);
        auto call_0_2 = sub_adf14(16, call_0_1, 16);
        *(int64_t*)(&g_data_0xe5928) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &SpawnWhackAZombiesProperties_getRtClass_0xb6480, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe5928), &SpawnWhackAZombiesWaveAction_getRtClass_0xb62dc, 14);
        x0 = (int64_t)(call_0_4);
        if (*(int64_t*)(&g_data_0xe5930) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5930) = call_2_1;
        auto call_2_4 = sub_addc0(0x5df364);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SpawnWhackAZombiesProperties", vcall_2_5, &SpawnWhackAZombiesProperties_construct_0xb67ac);
        return SpawnWhackAZombiesProperties_registerClass_0xb67dc();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b646c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb6390..0xb6480: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b6480 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b67dc, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SpawnWhackAZombiesProperties_getRtClass_0xb6480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5930));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5930) = call_2_1;
        auto call_2_4 = sub_addc0(0x5df364);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SpawnWhackAZombiesProperties", vcall_2_5, &SpawnWhackAZombiesProperties_construct_0xb67ac);
        auto call_2_7 = SpawnWhackAZombiesProperties_registerClass_0xb67dc();
        return *(int64_t*)(&g_data_0xe5930);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b651c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb6480..0xb6530: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b6530 (52 bytes, 13 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SpawnWhackAZombiesWaveAction_construct_0xb6530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_addc0(0x5df068);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        auto call_0_3 = sub_adf48(vcall_0_2, *(int64_t*)(0xe5938));
        return vcall_0_2;
        // 0xb6530..0xb6564: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b6564 (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd910, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SpawnWhackAZombiesWaveAction_registerClass_0xb6564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x243c0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("SpawnWhackAZombiesWaveAction") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnWhackAZombiesWaveAction");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &SpawnWhackAZombiesWaveAction_buildSymbols_0xb6640, 104, 0);
                x0 = (int64_t)(vcall_2_2);
                if ((((int32_t)(local_0)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b6624: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xb6564..0xb6640: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0b6640 (364 bytes, 91 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b6564, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SpawnWhackAZombiesWaveAction_buildSymbols_0xb6640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x21 = (int64_t)(*(int64_t*)(0xe5940));
        x22 = (int64_t)(0xe5940);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(x22) = call_1_1;
            auto call_1_4 = sub_addc0(0x5defb4);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("SpawnWhackAZombiesWaveAction", vcall_1_5, &SpawnWhackAZombiesWaveAction_construct_0xb6530);
            auto call_1_7 = SpawnWhackAZombiesWaveAction_registerClass_0xb6564();
            x21 = (int64_t)(*(int64_t*)(x22));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        auto call_2_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_2);
        *(uint16_t*)((char*)(call_2_2) + 0x20) = 28271;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x243d0: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_2_2) = *(__int128*)("SpawnZombiesFromGridItemWaveAction");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("SpawnZombiesFromGridItemWaveAction") + 0x10);
        *(uint8_t*)((char*)(call_2_2) + 0x22) = 0;
        auto vcall_2_3 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_2_3);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_12(arg1, vcall_4_1, 0);
        return vcall_4_2;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b6784: // DWARF LSDA landing pad
        int64_t prev_x0_5 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_5);
        loc_b67a0: // DWARF LSDA landing pad
        auto call_8_1 = operator_delete@plt(x0);
        loc_b67a4: // DWARF LSDA landing pad
        auto call_9_1 = sub_c9488(x19);
        loc_b6790: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            x0 = (int64_t)(local_10);
            goto loc_b67a0;
        }
        goto loc_b67a4;
        #endif
        // 0xb6640..0xb67ac: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
}

// @ 0x0b67ac (48 bytes, 12 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SpawnWhackAZombiesProperties_construct_0xb67ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_addc0(0x5df53c);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        auto call_0_3 = sub_adf48(vcall_0_2, *(int64_t*)(&g_data_0xe5928));
        return vcall_0_2;
        // 0xb67ac..0xb67dc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b67dc (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd910, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SpawnWhackAZombiesProperties_registerClass_0xb67dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x243c0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("SpawnWhackAZombiesProperties") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnWhackAZombiesProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &SpawnWhackAZombiesProperties_buildSymbols_0xb68b8, 256, 0);
                x0 = (int64_t)(vcall_2_2);
                if ((((int32_t)(local_0)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b689c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xb67dc..0xb68b8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0b68b8 (592 bytes, 148 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b67dc, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto SpawnWhackAZombiesProperties_buildSymbols_0xb68b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_16 = 0, local_8 = 0, local_e = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5930));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5930) = call_1_1;
            auto call_1_4 = sub_addc0(0x5df364);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("SpawnWhackAZombiesProperties", vcall_1_5, &SpawnWhackAZombiesProperties_construct_0xb67ac);
            auto call_1_7 = SpawnWhackAZombiesProperties_registerClass_0xb67dc();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xe5930));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        auto call_2_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_2);
        *(int32_t*)((char*)(call_2_2) + 0x20) = 0x73706f72;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x241c0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_2_2) = *(__int128*)("SpawnZombiesFromGridItemSpawnerProps");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("SpawnZombiesFromGridItemSpawnerProps") + 0x10);
        *(uint8_t*)((char*)(call_2_2) + 0x24) = 0;
        auto vcall_2_3 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_2_3);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(8, 4);
        local_0 = (int64_t)(42);
        *(__int128*)(&local_1) = *(__int128*)("ZombieSpeedMultiplier");
        local_e = (int64_t)(*(int64_t*)((char*)("ZombieSpeedMultiplier") + 0xd));
        local_16 = (int64_t)(0);
        auto vcall_4_3 = arg0->vfunc_13(arg1, sp, 248, vcall_4_2);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        local_0 = (int64_t)(30);
        local_1 = (int64_t)(*(int64_t*)("SunCarrierCount"));
        local_8 = (int64_t)(*(int64_t*)((char*)("SunCarrierCount") + 0x7));
        local_10 = (int64_t)(0);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 252, vcall_6_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
        }
        auto vcall_8_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_8_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b6ad8: // DWARF LSDA landing pad
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_9);
        loc_b6afc: // DWARF LSDA landing pad
        auto call_14_1 = operator_delete@plt(x0);
        loc_b6b00: // DWARF LSDA landing pad
        auto call_15_1 = sub_c9488(x19);
        loc_b6ae4: // DWARF LSDA landing pad
        loc_b6aec: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            x0 = (int64_t)(local_10);
            goto loc_b6afc;
        }
        goto loc_b6b00;
        loc_b6ae8: // DWARF LSDA landing pad
        goto loc_b6aec;
        #endif
        // 0xb68b8..0xb6b08: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
}

// @ 0x0b6b08 (240 bytes, 60 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b6b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x2379d18);
        auto call_0_2 = sub_adf14(31, call_0_1, 31);
        *(int64_t*)(&g_data_0xe5938) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, g_data_0xb6bf8, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe5938), g_data_0xb6ca8, 29);
        x0 = (int64_t)(call_0_4);
        if (*(int64_t*)(&g_data_0xe5940) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5940) = call_2_1;
        auto call_2_4 = sub_addc0(0x5defb4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SpawnWhackAZombiesWaveAction", vcall_2_5, &SpawnWhackAZombiesWaveAction_construct_0xb6530);
        return SpawnWhackAZombiesWaveAction_registerClass_0xb6564();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b6be4: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb6b08..0xb6bf8: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b6bf8 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b6564, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b6bf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5940));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5940) = call_2_1;
        auto call_2_4 = sub_addc0(0x5defb4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("SpawnWhackAZombiesWaveAction", vcall_2_5, &SpawnWhackAZombiesWaveAction_construct_0xb6530);
        auto call_2_7 = SpawnWhackAZombiesWaveAction_registerClass_0xb6564();
        return *(int64_t*)(&g_data_0xe5940);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b6c94: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb6bf8..0xb6ca8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b6ca8 (664 bytes, 166 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cd910, 0x0cdaa0, 0x0cd920, 0x0cdb80, 0x0cdab0, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b6ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_adcdc(0x5e011c);
        local_20 = (int64_t)(0);
        local_28 = (int64_t)(0);
        local_18 = (int64_t)(0);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x24 = (int64_t)(*(int64_t*)(arg1));
        x26 = (int64_t)(0x5e011c);
        if ((*(int64_t*)((char*)(x19) + 0x8) - *(int64_t*)(x19)) != 0) {
            if ((x23 & (1ULL << 63)) != 0) goto loc_b6edc;
            auto call_2_1 = operator_new@plt(x23);
            local_18 = (int64_t)(call_2_1);
            local_28 = (int64_t)((call_2_1 + (((int64_t)(x23) >> 3) << 3)));
            auto call_2_2 = memcpy@plt(call_2_1, x24, x23);
            local_20 = (int64_t)((call_2_1 + x23));
        }
        auto vcall_3_1 = ((auto(*)(...))(x22))(arg0, &local_18, arg2);
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            auto call_4_1 = operator_delete@plt(x0);
        }
        auto call_5_1 = sub_adcdc(0x14ceebc);
        auto vcall_5_2 = ((auto(*)(...))(call_5_1))(call_5_1);
        auto call_5_3 = sub_adcdc((x26 + 2520));
        auto vcall_5_4 = ((auto(*)(...))(call_5_3))((arg0 + 16));
        local_0 = (int64_t)(0);
        local_8 = (int64_t)(0);
        local_10 = (int64_t)(0);
        x20 = (int64_t)(vcall_5_4);
        x21 = (int64_t)(vcall_5_2);
        x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x23 = (int64_t)(*(int64_t*)(arg1));
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x27 = (int64_t)(*(int64_t*)(arg1));
        if (x22 != 0) {
            if ((x22 & (1ULL << 63)) != 0) goto loc_b6ee4;
            auto call_7_1 = operator_new@plt(x22);
            local_0 = (int64_t)(call_7_1);
            local_8 = (int64_t)(call_7_1);
            local_10 = (int64_t)((call_7_1 + (((int64_t)(x22) >> 3) << 3)));
            auto call_7_2 = memcpy@plt(call_7_1, x23, x22);
            local_8 = (int64_t)((call_7_1 + x22));
        }
        auto v8_1 = (((((int32_t)(((uint64_t)((x25 - x27)) >> 3))) - ((int32_t)(*(int32_t*)((char*)(x20) + 0xfc)))) < 0) ? ((int32_t)((((int32_t)(((uint64_t)((x25 - x27)) >> 3))) - ((int32_t)(*(int32_t*)((char*)(x20) + 0xfc)))))) : 0);
        x22 = (int64_t)(((uint64_t)((x25 - x27)) >> 3));
        x25 = (int64_t)(v8_1);
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xfc))) + ((int32_t)(x25))))) >= 1) {
            x26 = (int64_t)(13);
            loc_b6e0c:
            auto call_11_1 = sub_adcdc(0x1557f98);
            auto vcall_11_2 = ((auto(*)(...))(call_11_1))(x21, ((int32_t)x22));
            x1 = (int64_t)(((local_0 + (((int64_t)(int32_t)(((int32_t)(vcall_11_2)))) << 3)) + 0x8));
            x23 = (int64_t)((local_0 + (((int64_t)(int32_t)(((int32_t)(vcall_11_2)))) << 3)));
            x24 = (int64_t)((local_8 - ((local_0 + (((int64_t)(int32_t)(((int32_t)(vcall_11_2)))) << 3)) + 0x8)));
            x27 = (int64_t)(*(int64_t*)((local_0 + (((int64_t)(int32_t)(((int32_t)(vcall_11_2)))) << 3))));
            if ((local_8 - x1) == 0) goto loc_b6df0;
            auto call_12_1 = memmove@plt(x23, x1, x24);
            goto loc_b6df0;
        }
        loc_b6e54:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0xf8), 1.0f); // 0xb6e5c
        if (*(float*)((char*)(x20) + 0xf8) != 1.0f) {
            x21 = (int64_t)(*(int64_t*)(x19));
            x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            if (x21 != x22) {
                loc_b6e70: // loop header
                auto call_15_1 = sub_adcdc(0x8ddaa4);
                auto call_15_2 = sub_adcdc(0x5e0af4);
                auto vcall_15_3 = ((auto(*)(...))(call_15_2))((*(int64_t*)(x21) + 168));
                auto vcall_15_4 = ((auto(*)(...))(call_15_1))(vcall_15_3, *(float*)((char*)(x20) + 0xf8));
                x21 = (int64_t)((x21 + 8));
                if (x22 != x21) goto loc_b6e70;
            }
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_b6df0: // loop header
        local_8 = (int64_t)((x23 + x24));
        *(int32_t*)((char*)(x27) + 0x390) = ((int32_t)x26);
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xfc))) + ((int32_t)x25)))) <= 0) goto loc_b6e54;
        goto loc_b6e0c;
        loc_b6edc:
        auto call_19_1 = std_vector_base_common@plt(&local_18);
        loc_b6ee4:
        auto call_20_1 = std_vector_base_common@plt(sp);
        x0 = (int64_t)(call_20_1);
        x8 = (int64_t)(local_18);
        x19 = (int64_t)(x0);
        if (x8 != 0) {
            local_20 = (int64_t)(x8);
            x0 = (int64_t)(x8);
            loc_b6f34:
            auto call_28_1 = operator_delete@plt(x0);
        }
        loc_b6f38:
        auto call_29_1 = sub_c9488(x19);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b6ef0: // DWARF LSDA landing pad
        x8 = (int64_t)(local_0);
        x19 = (int64_t)(x0);
        if (x8 != 0) {
            local_8 = (int64_t)(x8);
            x0 = (int64_t)(x8);
            goto loc_b6f34;
        }
        goto loc_b6f38;
        loc_b6f20: // DWARF LSDA landing pad
        int64_t prev_x0_26 = x0;
        x0 = (int64_t)(local_0);
        x19 = (int64_t)(prev_x0_26);
        if (x19 != 0) {
            local_8 = (int64_t)(x0);
            goto loc_b6f34;
        }
        goto loc_b6f38;
        #endif
        // 0xb6ca8..0xb6f40: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
}

// @ 0x0b6f40 (260 bytes, 65 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b6f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23aa3b0);
        auto call_0_2 = sub_adf14(13, call_0_1, 13);
        *(int64_t*)(&g_data_0xe5948) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &TypeWithID_getRtClass_0xb7044, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe5948), g_data_0xb70f4, 2);
        auto call_0_5 = sub_adf00(*(int64_t*)(&g_data_0xe5948), g_data_0xb70f8, 3);
        x0 = (int64_t)(call_0_5);
        if (*(int64_t*)(&g_data_0xe5950) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5950) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("TypeWithID", vcall_2_5, &TypeWithID_construct_0xb7138);
        return TypeWithID_registerClass_0xb719c();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b7030: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb6f40..0xb7044: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b7044 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b719c, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TypeWithID_getRtClass_0xb7044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5950));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5950) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("TypeWithID", vcall_2_5, &TypeWithID_construct_0xb7138);
        auto call_2_7 = TypeWithID_registerClass_0xb719c();
        return *(int64_t*)(&g_data_0xe5950);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b70e0: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb7044..0xb70f4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b70f4 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b70f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb70f4..0xb70f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b70f8 (64 bytes, 16 instructions, sizeSource=fde)
// calls: 0x0cd920, 0x049cec
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b70f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)(x0) = &vtable_TypeWithID;
            x19 = (int64_t)(x0);
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            }
            auto call_3_1 = sub_49cec(x19);
            return operator_delete@plt(x19);
        }
        return x0;
        // 0xb70f8..0xb7138: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
}

// @ 0x0b7138 (100 bytes, 25 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TypeWithID_construct_0xb7138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_TypeWithID;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        auto call_0_2 = sub_addc0(0x1639f68);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5948));
        return call_0_1;
        // 0xb7138..0xb719c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b719c (196 bytes, 49 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TypeWithID_registerClass_0xb719c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_11 = 0, local_13 = 0, local_18 = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(20);
                local_11 = (int64_t)(17481);
                local_9 = (int64_t)(*(int64_t*)("TypeWithID"));
                local_13 = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_8, &TypeWithID_buildSymbols_0xb7260, 56, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b7244: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xb719c..0xb7260: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0b7260 (592 bytes, 148 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b719c, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TypeWithID_buildSymbols_0xb7260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_11 = 0, local_13 = 0, local_18 = 0, local_8 = 0, local_9 = 0, local_d = 0, local_f = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5950));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5950) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("TypeWithID", vcall_1_5, &TypeWithID_construct_0xb7138);
            auto call_1_7 = TypeWithID_registerClass_0xb719c();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xe5950));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(29795);
        local_9 = (int64_t)(*(int64_t*)("GameObject"));
        local_13 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        local_8 = (int64_t)(16);
        local_9 = (int64_t)(0x656d614e65707954);
        local_11 = (int64_t)(0);
        auto vcall_4_4 = arg0->vfunc_13(arg1, &local_8, 24, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_7(7, 4);
        local_8 = (int64_t)(12);
        local_9 = (int64_t)(0x65707954);
        local_d = (int64_t)(17481);
        local_f = (int64_t)(0);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_8, 48, vcall_6_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_8_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b7480: // DWARF LSDA landing pad
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_9);
        loc_b74a4: // DWARF LSDA landing pad
        auto call_14_1 = operator_delete@plt(x0);
        loc_b74a8: // DWARF LSDA landing pad
        auto call_15_1 = sub_c9488(x19);
        loc_b748c: // DWARF LSDA landing pad
        loc_b7494: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_b74a4;
        }
        goto loc_b74a8;
        loc_b7490: // DWARF LSDA landing pad
        goto loc_b7494;
        #endif
        // 0xb7260..0xb74b0: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
}

// @ 0x0b74b0 (36 bytes, 9 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b74b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x5beb44);
        return ((auto(*)(...))(call_0_1))(arg0, call_0_1);
        // 0xb74b0..0xb74d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b74d4 (52 bytes, 13 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b74d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x5bfbbc);
        return ((auto(*)(...))(call_0_1))(arg0, (((int32_t)(((int32_t)(arg1)))) & 1), call_0_1);
        // 0xb74d4..0xb7508: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b7508 (540 bytes, 135 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cd910, 0x0cd920, 0x0cdb70, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b7508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0;
        auto call_0_1 = sub_adcdc(0x5beb44);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(0x5beb44);
        if (vcall_0_2 != 0) {
            if ((((int32_t)x19) & 1) == 0) {
                auto call_2_1 = sub_adcdc(0x5beb44);
                return ((auto(*)(...))(call_2_1))(arg0, call_2_1);
            }
        }
        auto call_3_1 = sub_adcdc(0x14d8788);
        auto call_3_2 = sub_adcdc((0x14d8788 + 428));
        auto call_3_3 = sub_adcdc((0x14d8788 + 572));
        auto call_3_4 = sub_adcdc((0x14d8788 + 484));
        auto call_3_5 = sub_adcdc((x21 + 916));
        auto call_3_6 = sub_adcdc((0x14d8788 + 612));
        auto v3_7 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(call_3_6);
        x19 = (int64_t)(call_3_1);
        x21 = (int64_t)(call_3_5);
        x22 = (int64_t)(call_3_4);
        x23 = (int64_t)(call_3_3);
        x24 = (int64_t)(call_3_2);
        x25 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        x26 = (int64_t)(v3_7);
        if ((uint64_t)(x26) < (uint64_t)(0x3ffffffffffffff0)) {
            x20 = (int64_t)(x0);
            if ((uint64_t)(x26) < (uint64_t)(5)) {
                local_0 = (int64_t)(((int32_t)((((int32_t)x26) << 1))));
                x0 = (int64_t)((sp | 4));
                if (x26 != 0) goto loc_b7634;
                goto loc_b7644;
            }
            auto call_7_1 = operator_new@plt((((x26 + 4) & 0xfffffffffffffffc) << 2));
            local_0 = (int64_t)((((x26 + 4) & 0xfffffffffffffffc) | 1));
            x0 = (int64_t)(call_7_1);
            loc_b7634: // loop header
            *(int32_t*)(x0) = ((int32_t)(*(uint8_t*)(x25)));
            x0 = (int64_t)((x0 + 0x4));
            x25 = (int64_t)((x25 + 0x1));
            x26 = (int64_t)((x26 - 1));
            if (x26 != 0) goto loc_b7634;
            loc_b7644:
            *(int32_t*)(x0) = 0;
            auto vcall_9_1 = ((auto(*)(...))(x19))(x0);
            auto vcall_9_2 = ((auto(*)(...))(x24))(vcall_9_1, (((((int32_t)(local_0)) & 1) == 0) ? (sp | 4) : x26));
            local_1c = (int64_t)(((int32_t)(vcall_9_2)));
            auto vcall_9_3 = ((auto(*)(...))(x19))(vcall_9_2);
            auto vcall_9_4 = ((auto(*)(...))(x23))(vcall_9_3, ((int32_t)(vcall_9_2)));
            auto vcall_9_5 = ((auto(*)(...))(x19))(vcall_9_4);
            auto vcall_9_6 = ((auto(*)(...))(x22))(vcall_9_5, ((int32_t)(vcall_9_2)));
            auto vcall_9_7 = ((auto(*)(...))(x21))(&local_1c, 0);
            auto vcall_9_8 = ((auto(*)(...))(x19))(vcall_9_7);
            auto vcall_9_9 = ((auto(*)(...))(x20))(vcall_9_8, local_1c);
            auto call_9_10 = sub_adcdc(0x1c48058);
            *(uint8_t*)((char*)(vcall_9_7) + 0xa8) = 1;
            *(double*)((char*)(vcall_9_7) + 0x98) = 4194307.06918335 /* rodata 0x245f0: f32x2={-950.0f, 13.0f} */;
            *(int32_t*)((char*)(vcall_9_7) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(vcall_9_7) + 0x90))) | 8)));
            x21 = (int64_t)(vcall_9_7);
            if ((((int32_t)(local_0)) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_10);
            }
            return x21;
        }
        auto call_12_1 = std_basic_string_common@plt(sp);
        x19 = (int64_t)(call_12_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
        }
        auto call_14_1 = sub_c9488(x19);
        // 0xb7508..0xb7724: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
}

// @ 0x0b7724 (212 bytes, 53 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0aded0, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b7724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x237d620);
        auto call_0_2 = sub_aded0(call_0_1, 14);
        *(int64_t*)(&g_data_0xe5958) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &UmbrellaLeafProps_getRtClass_0xb77f8, 0);
        x0 = (int64_t)(call_0_3);
        if (*(int64_t*)(&g_data_0xe5960) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5960) = call_2_1;
        auto call_2_4 = sub_addc0(0x60fd38);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("UmbrellaLeafProps", vcall_2_5, &UmbrellaLeafProps_construct_0xb78a8);
        return UmbrellaLeafProps_registerClass_0xb7934();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b77e4: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb7724..0xb77f8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b77f8 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b7934, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto UmbrellaLeafProps_getRtClass_0xb77f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5960));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5960) = call_2_1;
        auto call_2_4 = sub_addc0(0x60fd38);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("UmbrellaLeafProps", vcall_2_5, &UmbrellaLeafProps_construct_0xb78a8);
        auto call_2_7 = UmbrellaLeafProps_registerClass_0xb7934();
        return *(int64_t*)(&g_data_0xe5960);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b7894: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb77f8..0xb78a8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b78a8 (140 bytes, 35 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto UmbrellaLeafProps_construct_0xb78a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(504);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x80) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x90) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xb0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xc0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xd0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xe0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xf0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x100) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x110) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x120) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x130) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x140) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x150) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x160) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x170) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x180) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x190) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x1a0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x1b0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x1c0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x1d0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x1e0) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x1f0) = 0;
        auto call_0_2 = sub_addc0(0x611410);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5958));
        return call_0_1;
        // 0xb78a8..0xb7934: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b7934 (192 bytes, 48 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto UmbrellaLeafProps_registerClass_0xb7934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_19 = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(34);
                local_19 = (int64_t)(115);
                *(__int128*)(&local_9) = *(__int128*)("UmbrellaLeafProps");
                auto vcall_2_1 = x0->vfunc_5(&local_8, &UmbrellaLeafProps_buildSymbols_0xb79f4, 504, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b79d8: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xb7934..0xb79f4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0b79f4 (808 bytes, 202 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b7934, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto UmbrellaLeafProps_buildSymbols_0xb79f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_11 = 0, local_13 = 0, local_15 = 0, local_18 = 0, local_19 = 0, local_1b = 0, local_1c = 0, local_8 = 0, local_9 = 0, local_d = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5960));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x960) = call_1_1;
            auto call_1_4 = sub_addc0(0x60fd38);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("UmbrellaLeafProps", vcall_1_5, &UmbrellaLeafProps_construct_0xb78a8);
            auto call_1_7 = UmbrellaLeafProps_registerClass_0xb7934();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x960));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(36);
        local_19 = (int64_t)(29797);
        *(__int128*)(&local_9) = *(__int128*)("PlantPropertySheet");
        local_1b = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        local_8 = (int64_t)(8);
        local_9 = (int64_t)(0x74636552);
        local_d = (int64_t)(0);
        auto vcall_4_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_4_1);
        x22 = (int64_t)(vcall_4_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(29795);
        local_9 = (int64_t)(*(int64_t*)("BounceRect"));
        local_13 = (int64_t)(0);
        auto vcall_6_1 = arg0->vfunc_13(arg1, &local_8, 456, x22);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        local_8 = (int64_t)(24);
        local_11 = (int64_t)(0x74686769);
        local_9 = (int64_t)(*(int64_t*)("BounceHeight"));
        local_15 = (int64_t)(0);
        auto vcall_8_2 = arg0->vfunc_13(arg1, &local_8, 472, vcall_8_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
        }
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        auto call_10_3 = sub_addc0(0x23778e8);
        auto vcall_10_4 = arg0->vfunc_10(2, vcall_10_2, call_10_3);
        local_8 = (int64_t)(38);
        local_18 = (int64_t)(0x65636e75);
        *(__int128*)(&local_9) = *(__int128*)("ProjectilesToBounce");
        local_1c = (int64_t)(0);
        auto vcall_10_5 = arg0->vfunc_13(arg1, &local_8, 480, vcall_10_4);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_18);
        }
        auto vcall_12_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_12_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b7ce4: // DWARF LSDA landing pad
        int64_t prev_x0_13 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_13);
        loc_b7d10: // DWARF LSDA landing pad
        auto call_20_1 = operator_delete@plt(x0);
        loc_b7d14: // DWARF LSDA landing pad
        auto call_21_1 = sub_c9488(x19);
        loc_b7cf0: // DWARF LSDA landing pad
        loc_b7d00: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_b7d10;
        }
        goto loc_b7d14;
        loc_b7cf4: // DWARF LSDA landing pad
        goto loc_b7d00;
        loc_b7cf8: // DWARF LSDA landing pad
        goto loc_b7d00;
        loc_b7cfc: // DWARF LSDA landing pad
        goto loc_b7d00;
        #endif
        // 0xb79f4..0xb7d1c: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 22 basic blocks (5 unwind)
}

// @ 0x0b7d1c (260 bytes, 65 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b7d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23aa3b0);
        auto call_0_2 = sub_adf14(13, call_0_1, 13);
        *(int64_t*)(&g_data_0xe5968) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &UpgradeInfo_getRtClass_0xb7e20, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe5968), g_data_0xb7ed0, 2);
        auto call_0_5 = sub_adf00(*(int64_t*)(&g_data_0xe5968), g_data_0xb7ed4, 3);
        x0 = (int64_t)(call_0_5);
        if (*(int64_t*)(&g_data_0xe5970) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5970) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("UpgradeInfo", vcall_2_5, &UpgradeInfo_construct_0xb7f24);
        return UpgradeInfo_registerClass_0xb7f94();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b7e0c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb7d1c..0xb7e20: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b7e20 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b7f94, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto UpgradeInfo_getRtClass_0xb7e20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5970));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5970) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("UpgradeInfo", vcall_2_5, &UpgradeInfo_construct_0xb7f24);
        auto call_2_7 = UpgradeInfo_registerClass_0xb7f94();
        return *(int64_t*)(&g_data_0xe5970);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b7ebc: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb7e20..0xb7ed0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b7ed0 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b7ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb7ed0..0xb7ed4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b7ed4 (80 bytes, 20 instructions, sizeSource=fde)
// calls: 0x0cd920, 0x049cec
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b7ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)(x0) = &vtable_UpgradeInfo;
            x19 = (int64_t)(x0);
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            }
            auto call_5_1 = sub_49cec(x19);
            return operator_delete@plt(x19);
        }
        return x0;
        // 0xb7ed4..0xb7f24: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
}

// @ 0x0b7f24 (112 bytes, 28 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto UpgradeInfo_construct_0xb7f24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_UpgradeInfo;
        *(__int128*)((char*)(call_0_1) + 0x28) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x38) = 0.0;
        *(int32_t*)((char*)(call_0_1) + 0x48) = 0;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        auto call_0_2 = sub_addc0(0x1639f68);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5968));
        return call_0_1;
        // 0xb7f24..0xb7f94: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b7f94 (200 bytes, 50 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto UpgradeInfo_registerClass_0xb7f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(22);
                local_10 = (int64_t)(0x6f666e49);
                local_9 = (int64_t)(*(int64_t*)("UpgradeInfo"));
                local_14 = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_8, &UpgradeInfo_buildSymbols_0xb805c, 80, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b8040: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xb7f94..0xb805c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0b805c (744 bytes, 186 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b7f94, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto UpgradeInfo_buildSymbols_0xb805c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_14 = 0, local_15 = 0, local_18 = 0, local_8 = 0, local_9 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5970));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5970) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("UpgradeInfo", vcall_1_5, &UpgradeInfo_construct_0xb7f24);
            auto call_1_7 = UpgradeInfo_registerClass_0xb7f94();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xe5970));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(29795);
        local_9 = (int64_t)(*(int64_t*)("GameObject"));
        local_13 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        local_8 = (int64_t)(18);
        local_9 = (int64_t)(*(int64_t*)("PlantType"));
        local_11 = (int64_t)(101);
        auto vcall_4_4 = arg0->vfunc_13(arg1, &local_8, 24, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        local_8 = (int64_t)(22);
        local_10 = (int64_t)(0x65707954);
        local_9 = (int64_t)(*(int64_t*)("UpgradeType"));
        local_14 = (int64_t)(0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_8, 48, vcall_6_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        local_8 = (int64_t)(24);
        local_11 = (int64_t)(0x65736165);
        local_9 = (int64_t)(*(int64_t*)("CostIncrease"));
        local_15 = (int64_t)(0);
        auto vcall_8_2 = arg0->vfunc_13(arg1, &local_8, 72, vcall_8_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
        }
        auto vcall_10_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_10_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b8310: // DWARF LSDA landing pad
        int64_t prev_x0_11 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_11);
        loc_b8338: // DWARF LSDA landing pad
        auto call_17_1 = operator_delete@plt(x0);
        loc_b833c: // DWARF LSDA landing pad
        auto call_18_1 = sub_c9488(x19);
        loc_b831c: // DWARF LSDA landing pad
        loc_b8328: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_b8338;
        }
        goto loc_b833c;
        loc_b8320: // DWARF LSDA landing pad
        goto loc_b8328;
        loc_b8324: // DWARF LSDA landing pad
        goto loc_b8328;
        #endif
        // 0xb805c..0xb8344: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
}

// @ 0x0b8344 (664 bytes, 166 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0b85dc, 0x0cd920, 0x0adcdc, 0x049cec, 0x0cd930, 0x0b88ec, 0x0cd960, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b8344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_17 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_59 = 0, local_5e = 0, local_66 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_9 = 0, local_f = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5978));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(24);
            local_8 = (int64_t)(28);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            local_9 = (int64_t)(*(int64_t*)("PropertySheets"));
            local_f = (int64_t)(*(int64_t*)((char*)("PropertySheets") + 0x6));
            *(int64_t*)(&g_data_0xe5978) = call_1_1;
            local_58 = (int64_t)(26);
            local_70 = (int64_t)(0);
            local_17 = (int64_t)(0);
            local_59 = (int64_t)(*(int64_t*)("UpgradePlants"));
            local_5e = (int64_t)(*(int64_t*)((char*)("UpgradePlants") + 0x5));
            local_66 = (int64_t)(0);
            auto call_1_2 = sub_b85dc(&local_8, &local_58, &local_70);
            if ((((int32_t)(local_58)) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_68);
            }
            if ((((int32_t)(local_8)) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_18);
            }
            auto call_5_1 = sub_adcdc(0x5e0af4);
            auto vcall_5_2 = ((auto(*)(...))(call_5_1))(&local_70);
            x0 = (int64_t)(vcall_5_2);
            if (x0 != 0) {
                x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
                x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
                if (x24 != x25) {
                    x19 = (int64_t)(((char*)(&local_8) + 24));
                    x20 = (int64_t)(((char*)(&local_8) + 48));
                    x21 = (int64_t)(g_data_0x26eea);
                    x27 = (int64_t)(((char*)(&local_8) + 8));
                    loc_b8460:
                    *(__int128*)(x27) = *(__int128*)((char*)(x24) + 0x8);
                    auto call_9_1 = std_string_basic_string_ctor@plt(x19, (x24 + 24));
                    auto call_9_2 = std_string_basic_string_ctor@plt(x20, (x24 + 48));
                    local_50 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x24) + 0x48))));
                    auto call_9_3 = sub_b88ec(*(int64_t*)(&g_data_0xe5978), x20, x21, &local_58, &local_78);
                    *(__int128*)((char*)(call_9_3) + 0x40) = *(__int128*)(x27);
                    auto call_9_4 = std_string_operator@plt((call_9_3 + 80), x19);
                    auto call_9_5 = std_string_operator@plt((call_9_3 + 104), x20);
                    *(int32_t*)((char*)(call_9_3) + 0x80) = ((int32_t)(local_50));
                    if ((((int32_t)(local_38)) & 1) != 0) {
                        auto call_10_1 = operator_delete@plt(local_48);
                    }
                    if ((((int32_t)(local_20)) & 1) == 0) goto loc_b844c;
                    auto call_12_1 = operator_delete@plt(local_30);
                    goto loc_b844c;
                }
            }
            loc_b84fc:
            auto call_13_1 = sub_adcdc(0x14d8b08);
            auto vcall_13_2 = ((auto(*)(...))(call_13_1))(&local_70, 0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0xe5978));
        }
        return x0;
        loc_b844c: // loop header
        auto call_8_1 = sub_49cec(&local_8);
        x24 = (int64_t)((x24 + 80));
        if (x25 == x24) goto loc_b84fc;
        goto loc_b8460;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b8538: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_58)) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_68);
        }
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_18);
        }
        loc_b85b4: // DWARF LSDA landing pad
        auto call_28_1 = sub_adcdc(0x14d8b08);
        auto vcall_28_2 = ((auto(*)(...))(call_28_1))(&local_70, 0);
        auto call_28_3 = sub_c9488(x19);
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_b8560: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_b856c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_20)) & 1) == 0) {
        } else {
            loc_b85a4: // DWARF LSDA landing pad
            auto call_26_1 = operator_delete@plt(local_30);
        }
        loc_b85ac: // DWARF LSDA landing pad
        auto call_27_1 = sub_49cec(&local_8);
        goto loc_b85b4;
        loc_b857c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_b85ac;
        loc_b8584: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_38)) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_48);
        }
        if ((((int32_t)(local_20)) & 1) == 0) goto loc_b85ac;
        goto loc_b85a4;
        #endif
        // 0xb8344..0xb85dc: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
}

// @ 0x0b85dc (784 bytes, 196 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0cd920, 0x0cdb70, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b85dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x22 = (int64_t)(0x3fffffffffffffef);
        x23 = (int64_t)(v0_1);
        if ((uint64_t)(x23) <= (uint64_t)(x22)) {
            x19 = (int64_t)(x2);
            x21 = (int64_t)(x0);
            if ((uint64_t)(x193) < (uint64_t)(5)) {
                local_28 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x0 = (int64_t)((&local_28 | 4));
                if (x23 != 0) goto loc_b8660;
                goto loc_b8670;
            }
            auto call_4_1 = operator_new@plt((((x23 + 4) & 0xfffffffffffffffc) << 2));
            local_28 = (int64_t)((((x23 + 4) & 0xfffffffffffffffc) | 1));
            x0 = (int64_t)(call_4_1);
            loc_b8660: // loop header
            *(int32_t*)(x0) = ((int32_t)(*(uint8_t*)(x20)));
            x0 = (int64_t)((x0 + 0x4));
            x20 = (int64_t)((x20 + 0x1));
            x23 = (int64_t)((x23 - 1));
            if (x23 != 0) goto loc_b8660;
            loc_b8670:
            *(int32_t*)(x0) = 0;
            auto v6_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
            x20 = (int64_t)((((((int32_t)(local_28)) & 1) == 0) ? (&local_28 | 4) : local_38));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
            x23 = (int64_t)(v6_1);
            if ((uint64_t)(x23) > (uint64_t)(x22)) goto loc_b8850;
            if ((uint64_t)(x23) < (uint64_t)(5)) {
                local_10 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x0 = (int64_t)((&local_10 | 4));
                if (x23 != 0) goto loc_b86e8;
                goto loc_b86f8;
            }
            auto call_10_1 = operator_new@plt((((x23 + 4) & 0xfffffffffffffffc) << 2));
            local_10 = (int64_t)((((x23 + 4) & 0xfffffffffffffffc) | 1));
            x0 = (int64_t)(call_10_1);
            loc_b86e8: // loop header
            *(int32_t*)(x0) = ((int32_t)(*(uint8_t*)(x21)));
            x0 = (int64_t)((x0 + 0x4));
            x21 = (int64_t)((x21 + 0x1));
            x23 = (int64_t)((x23 - 1));
            if (x23 != 0) goto loc_b86e8;
            loc_b86f8:
            *(int32_t*)(x0) = 0;
            local_48 = (int64_t)(0);
            auto call_12_1 = sub_adcdc(0x14d8788);
            auto call_12_2 = sub_adcdc(0x14d8934);
            auto call_12_3 = sub_adcdc(0x14d89c4);
            auto call_12_4 = sub_adcdc(0x14d896c);
            auto call_12_5 = sub_adcdc(0x14d913c);
            auto vcall_12_6 = ((auto(*)(...))(call_12_1))(call_12_5);
            auto vcall_12_7 = ((auto(*)(...))(call_12_2))(vcall_12_6, x20);
            local_8 = (int64_t)(vcall_12_7);
            auto vcall_12_8 = ((auto(*)(...))(call_12_3))(vcall_12_6, vcall_12_7);
            auto vcall_12_9 = ((auto(*)(...))(call_12_4))(vcall_12_6, vcall_12_7);
            auto vcall_12_10 = ((auto(*)(...))(call_12_2))(vcall_12_6, (((((int32_t)(local_10)) & 1) == 0) ? (&local_10 | 4) : local_20));
            local_0 = (int64_t)(vcall_12_10);
            auto vcall_12_11 = ((auto(*)(...))(call_12_3))(vcall_12_6, vcall_12_10);
            auto vcall_12_12 = ((auto(*)(...))(call_12_4))(vcall_12_6, vcall_12_10);
            auto vcall_12_13 = ((auto(*)(...))(call_12_5))(&local_48, &local_8, sp);
            auto call_12_14 = sub_adcdc(0x14d8b08);
            auto vcall_12_15 = ((auto(*)(...))(call_12_14))(x19, local_48);
            auto call_12_16 = sub_adcdc(0x14d8b08);
            auto vcall_12_17 = ((auto(*)(...))(call_12_16))(&local_48, 0);
            x0 = (int64_t)(vcall_12_17);
            if ((((int32_t)(local_10)) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_13_1);
            }
            if ((((int32_t)(local_28)) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_15_1);
            }
            return x0;
        }
        auto call_17_1 = std_basic_string_common@plt(&local_28);
        loc_b8850:
        auto call_18_1 = std_basic_string_common@plt(&local_10);
        x0 = (int64_t)(call_18_1);
        loc_b8890:
        auto call_29_1 = sub_adcdc(0x14d8b08);
        auto vcall_29_2 = ((auto(*)(...))(call_29_1))(&local_48, 0);
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_10)) & 1) == 0) {
            if ((((int32_t)(local_28)) & 1) != 0) goto loc_b88d8;
            loc_b88c0: // loop header
            auto call_31_1 = sub_c9488(x19);
        }
        auto call_32_1 = operator_delete@plt(local_20);
        if ((((int32_t)(local_28)) & 1) == 0) goto loc_b88c0;
        loc_b88d8:
        auto call_33_1 = operator_delete@plt(local_38);
        auto call_33_2 = sub_c9488(x19);
        Sexy_RtClass_vfunc_8_0x3dd74();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b885c: // DWARF LSDA landing pad
        goto loc_b8890;
        loc_b8860: // DWARF LSDA landing pad
        goto loc_b8890;
        loc_b8864: // DWARF LSDA landing pad
        goto loc_b8890;
        loc_b8868: // DWARF LSDA landing pad
        goto loc_b8890;
        loc_b886c: // DWARF LSDA landing pad
        goto loc_b8890;
        loc_b8870: // DWARF LSDA landing pad
        goto loc_b8890;
        loc_b8874: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_28)) & 1) != 0) {
            goto loc_b88d8;
        }
        goto loc_b88c0;
        loc_b8884: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_b888c: // DWARF LSDA landing pad
        goto loc_b8890;
        #endif
        // 0xb85dc..0xb88ec: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 34 basic blocks (9 unwind)
}

// @ 0x0b88ec (216 bytes, 54 instructions, sizeSource=fde)
// calls: 0x0b89c4, 0x0cd910, 0x0cd930, 0x043bb4, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b88ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_b89c4(arg0, &local_8, arg1);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)(call_0_1));
        if (*(int64_t*)(x0) != 0) {
        } else {
            auto call_2_1 = operator_new@plt(136);
            auto call_2_2 = std_string_basic_string_ctor@plt((call_2_1 + 32), *(int64_t*)(arg3));
            *(int64_t*)((char*)(call_2_1) + 0x38) = &vtable_UpgradeInfo;
            *(int64_t*)((char*)(call_2_1) + 0x80) = 0;
            *(int32_t*)((char*)(call_2_1) + 0x80) = 0;
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
            *(__int128*)((char*)(call_2_1) + 0x40) = 0.0;
            *(__int128*)((char*)(call_2_1) + 0x50) = 0.0;
            *(__int128*)((char*)(call_2_1) + 0x60) = 0.0;
            *(__int128*)((char*)(call_2_1) + 0x70) = 0.0;
            *(int64_t*)((char*)(call_2_1) + 0x10) = local_8;
            *(int64_t*)(x0) = call_2_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x20 = (int64_t)(call_2_1);
            x21 = (int64_t)(x0);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            auto call_5_1 = sub_43bb4(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x20;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b89b0: // DWARF LSDA landing pad
        auto call_7_1 = operator_delete@plt(x20);
        auto call_7_2 = sub_c9488(x0);
        #endif
        // 0xb88ec..0xb89c4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0b89c4 (280 bytes, 70 instructions, sizeSource=fde)
// calls: 0x0cd940
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b89c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x24 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x25 = (int64_t)(v1_1);
            loc_b8a20:
            auto v5_1 = (((((int32_t)(*(uint8_t*)((x24 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + 0x20))) >> 1) : *(int64_t*)((char*)((x24 + 0x20)) + 0x8));
            x8 = (int64_t)((x24 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x24 + 0x20)));
            x22 = (int64_t)((((uint64_t)(v5_1) < (uint64_t)(x25)) ? v5_1 : x25));
            x26 = (int64_t)(v5_1);
            if (x22 != 0) {
                auto call_6_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x30) : (x8 + 1)), x22);
                x0 = (int64_t)(call_6_1);
                x23 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x30) : (x8 + 1)));
                if (((int32_t)(x0)) == 0) goto loc_b8a78;
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_b8a80;
                goto loc_b8a90;
            }
            if ((uint64_t)(x25) >= (uint64_t)(x26)) goto loc_b8a08;
            loc_b8a80:
            x8 = (int64_t)(*(int64_t*)(x24));
            if (x8 == 0) goto loc_b8ab8;
            x20 = (int64_t)(x24);
            goto loc_b8a1c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_b8ac0:
        return x20;
        loc_b8a08: // loop header
        if ((uint64_t)(x26) < (uint64_t)(x25)) {
            loc_b8a10: // loop header
            x8 = (int64_t)(*(int64_t*)((x24 + 0x8)));
            x20 = (int64_t)((x24 + 0x8));
            if (x8 != 0) {
                loc_b8a1c: // loop header
                x24 = (int64_t)(x8);
                goto loc_b8a20;
            }
        }
        loc_b8aa8:
        *(int64_t*)(arg1) = x24;
        goto loc_b8ac0;
        loc_b8a78:
        if ((uint64_t)(x25) >= (uint64_t)(x26)) goto loc_b8a90;
        goto loc_b8a80;
        loc_b8a90:
        auto call_14_1 = memcmp@plt(x23, x21, x22);
        x0 = (int64_t)(call_14_1);
        if (((int32_t)(x0)) == 0) goto loc_b8a08;
        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_b8a10;
        goto loc_b8aa8;
        loc_b8ab8:
        *(int64_t*)(arg1) = x24;
        x20 = (int64_t)(x24);
        goto loc_b8ac0;
        // 0xb89c4..0xb8adc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
}

// @ 0x0b8adc (260 bytes, 65 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b8adc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23aa3b0);
        auto call_0_2 = sub_adf14(13, call_0_1, 13);
        *(int64_t*)(&g_data_0xe5980) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &UpgradePlantsProps_getRtClass_0xb8be0, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe5980), g_data_0xb8c90, 2);
        auto call_0_5 = sub_adf00(*(int64_t*)(&g_data_0xe5980), g_data_0xb8c94, 3);
        x0 = (int64_t)(call_0_5);
        if (*(int64_t*)(&g_data_0xe5988) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5988) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("UpgradePlantsProps", vcall_2_5, &UpgradePlantsProps_construct_0xb8d48);
        return UpgradePlantsProps_registerClass_0xb8dac();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b8bcc: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb8adc..0xb8be0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b8be0 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b8dac, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto UpgradePlantsProps_getRtClass_0xb8be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5988));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5988) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("UpgradePlantsProps", vcall_2_5, &UpgradePlantsProps_construct_0xb8d48);
        auto call_2_7 = UpgradePlantsProps_registerClass_0xb8dac();
        return *(int64_t*)(&g_data_0xe5988);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b8c7c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb8be0..0xb8c90: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b8c90 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b8c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb8c90..0xb8c94: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b8c94 (180 bytes, 45 instructions, sizeSource=fde)
// calls: 0x049cec, 0x0cd920
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b8c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)(x0) = &vtable_UpgradePlantsProps;
            x19 = (int64_t)(x0);
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if (*(int64_t*)((char*)(x19) + 0x18) == 0) goto loc_b8d2c;
            x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
            if (x23 == x20) goto loc_b8d20;
            x21 = (int64_t)(&vtable_UpgradeInfo);
            x22 = (int64_t)(x23);
            loc_b8cec:
            *(int64_t*)((x22 - 0x50)) = x21;
            x22 = (int64_t)((x22 - 0x50));
            if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x10));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x38))) & 1) == 0) goto loc_b8cd8;
            auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x28));
            goto loc_b8cd8;
        }
        return x0;
        loc_b8cd8: // loop header
        auto call_4_1 = sub_49cec((x23 - 80));
        x23 = (int64_t)(x22);
        if (x20 == x23) goto loc_b8d18;
        goto loc_b8cec;
        loc_b8d18:
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        loc_b8d24:
        *(int64_t*)((char*)(x19) + 0x20) = x20;
        auto call_12_1 = operator_delete@plt(x0);
        loc_b8d2c:
        auto call_13_1 = sub_49cec(x19);
        return operator_delete@plt(x19);
        loc_b8d20:
        x0 = (int64_t)(x20);
        goto loc_b8d24;
        // 0xb8c94..0xb8d48: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
}

// @ 0x0b8d48 (100 bytes, 25 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto UpgradePlantsProps_construct_0xb8d48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_UpgradePlantsProps;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        auto call_0_2 = sub_addc0(0x1639f68);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5980));
        return call_0_1;
        // 0xb8d48..0xb8dac: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b8dac (196 bytes, 49 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto UpgradePlantsProps_registerClass_0xb8dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_19 = 0, local_1b = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(36);
                local_19 = (int64_t)(29552);
                *(__int128*)(&local_9) = *(__int128*)("UpgradePlantsProps");
                local_1b = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_8, &UpgradePlantsProps_buildSymbols_0xb8e70, 48, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b8e54: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xb8dac..0xb8e70: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0b8e70 (572 bytes, 143 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b8dac, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto UpgradePlantsProps_buildSymbols_0xb8e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_14 = 0, local_18 = 0, local_8 = 0, local_9 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5988));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x988) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("UpgradePlantsProps", vcall_1_5, &UpgradePlantsProps_construct_0xb8d48);
            auto call_1_7 = UpgradePlantsProps_registerClass_0xb8dac();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x988));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(29795);
        local_9 = (int64_t)(*(int64_t*)("GameObject"));
        local_13 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        local_8 = (int64_t)(22);
        local_10 = (int64_t)(0x6f666e49);
        local_9 = (int64_t)(*(int64_t*)("UpgradeInfo"));
        local_14 = (int64_t)(0);
        auto vcall_4_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_4_1);
        x22 = (int64_t)(vcall_4_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto call_6_1 = operator_new@plt(8);
        *(int64_t*)(call_6_1) = &vtable_TStdVectorManipulator_UpgradeInfo;
        auto vcall_6_2 = arg0->vfunc_10(2, x22, call_6_1);
        local_8 = (int64_t)(22);
        local_10 = (int64_t)(0x7473694c);
        local_9 = (int64_t)(*(int64_t*)("UpgradeList"));
        local_14 = (int64_t)(0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_8, 24, vcall_6_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_8_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b907c: // DWARF LSDA landing pad
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_9);
        loc_b90a0: // DWARF LSDA landing pad
        auto call_14_1 = operator_delete@plt(x0);
        loc_b90a4: // DWARF LSDA landing pad
        auto call_15_1 = sub_c9488(x19);
        loc_b9088: // DWARF LSDA landing pad
        loc_b9090: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_b90a0;
        }
        goto loc_b90a4;
        loc_b908c: // DWARF LSDA landing pad
        goto loc_b9090;
        #endif
        // 0xb8e70..0xb90ac: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
}

// @ 0x0b90ac (4 bytes, 1 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI11UpgradeInfoE::v0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_UpgradeInfo_vfunc_0_0xb90ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb90ac..0xb90b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b90b0 (8 bytes, 2 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI11UpgradeInfoE::v1
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_UpgradeInfo_vfunc_1_0xb90b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0xb90b0..0xb90b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b90b8 (988 bytes, 247 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI11UpgradeInfoE::v2
// calls: 0x0adcdc, 0x0cd920, 0x0cd910, 0x0cdaa0, 0x0b94b0, 0x049cec, 0x0cdb30, 0x0cdab0, 0x03e300, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_UpgradeInfo_vfunc_2_0xb90b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x8 = (int64_t)(0x5b2440);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_adcdc((x8 + 1636));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(*(int64_t*)(arg2), arg3);
            auto call_1_3 = sub_adcdc(0x14fedcc);
            x0 = (int64_t)(call_1_3);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(vcall_1_2);
            x25 = (int64_t)(0x14fedcc);
            if (((int32_t)(x23)) != 0) {
                auto vcall_2_1 = ((auto(*)(...))(x0))(x22, (x23 & 0xffffffff));
                x23 = (int64_t)((x23 & 0xffffffff));
                if (vcall_2_1 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_b9258;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_b92f4;
                }
            }
            x19 = (int64_t)(0);
            goto loc_b9438;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        auto vcall_6_2 = ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xcccccccd), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = (int64_t)(0);
            x24 = (int64_t)(0);
            x25 = (int64_t)(0xcccccccccccccccd);
            loc_b91e0:
            local_8 = (int64_t)(0);
            local_10 = (int64_t)(0);
            local_18 = (int64_t)(0);
            auto vcall_9_1 = x19->vfunc_11((x8 + x23), arg2, &local_8);
            if ((((int32_t)(local_8)) & 1) == 0) goto loc_b91c0;
            auto call_10_1 = operator_delete@plt(local_18);
            goto loc_b91c0;
        }
        loc_b9218:
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_8 = (int64_t)(254);
        auto call_11_1 = sub_adcdc(0x14f8794);
        auto vcall_11_2 = ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
        x19 = (int64_t)(1);
        loc_b9438:
        return ((int32_t)x19);
        loc_b91c0: // loop header
        x8 = (int64_t)(*(int64_t*)(x20));
        x23 = (int64_t)((x23 + 80));
        x24 = (int64_t)((x24 + 1));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 4) * x25)) <= (uint64_t)(x24)) goto loc_b9218;
        goto loc_b91e0;
        loc_b9258:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_b9468;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_b92b4;
            }
            x26 = (int64_t)(0);
            loc_b92b4:
            *(int64_t*)((x26 + (x28 << 3))) = x23;
            x27 = (int64_t)(((x26 + (x28 << 3)) + 0x8));
            x28 = (int64_t)((x26 + (x29 << 3)));
            if (x25 >= 1) {
                auto call_18_1 = memcpy@plt(x26, x24, x25);
            }
            *(int64_t*)((char*)(x22) + 0x10) = x26;
            *(int64_t*)((char*)(x22) + 0x18) = x27;
            *(int64_t*)((char*)(x22) + 0x20) = x28;
            x25 = (int64_t)(0x14fedcc);
            if (x24 != 0) {
                auto call_20_1 = operator_delete@plt(x24);
            }
            loc_b92f4:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                auto v22_1 = ((x22 & 0xffffffff) - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4) * 0xcccccccccccccccd));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)((x9 - (((int64_t)((x23 - x8)) >> 4) * 0xcccccccccccccccd))) > (uint64_t)(0)) {
                    auto call_23_1 = sub_b94b0(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        x24 = (int64_t)((x8 + (x9 * 80)));
                        if (x23 != x24) {
                            x25 = (int64_t)(&vtable_UpgradeInfo);
                            x26 = (int64_t)(x23);
                            loc_b9380:
                            *(int64_t*)((x26 - 0x50)) = x25;
                            x26 = (int64_t)((x26 - 0x50));
                            if ((((int32_t)(*(uint8_t*)((char*)(x26) + 0x30))) & 1) != 0) {
                                auto call_29_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x10));
                            }
                            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x38))) & 1) == 0) goto loc_b936c;
                            auto call_31_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x28));
                            goto loc_b936c;
                        }
                        loc_b93a8:
                        *(int64_t*)((char*)(x20) + 0x8) = x24;
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(0);
                x24 = (int64_t)(0);
                x25 = (int64_t)(0xcccccccccccccccd);
                loc_b93d4:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 4) * x25)) <= (uint64_t)(x24)) goto loc_b945c;
                local_8 = (int64_t)(0);
                local_10 = (int64_t)(0);
                local_18 = (int64_t)(0);
                auto vcall_36_1 = x19->vfunc_11((x8 + x23), arg2, &local_8);
                if ((((int32_t)(local_8)) & 1) == 0) goto loc_b93c4;
                auto call_37_1 = operator_delete@plt(local_18);
                goto loc_b93c4;
            }
            loc_b9424:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = (int64_t)(1);
            goto loc_b9438;
        }
        loc_b9464:
        auto call_41_1 = std_vector_base_common@plt();
        loc_b9468:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_b936c: // loop header
        auto call_27_1 = sub_49cec((x23 - 80));
        x23 = (int64_t)(x26);
        if (x24 == x23) goto loc_b93a8;
        goto loc_b9380;
        loc_b93c4: // loop header
        x23 = (int64_t)((x23 + 80));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_b9424;
        goto loc_b93d4;
        loc_b945c:
        auto call_40_1 = std_vector_base_common@plt(x20);
        goto loc_b9464;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b9478: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_44_1 = operator_delete@plt(local_18);
        }
        auto call_45_1 = sub_c9488(x19);
        #endif
        // 0xb90b8..0xb9494: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 46 basic blocks (1 unwind)
}

// @ 0x0b9494 (28 bytes, 7 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI11UpgradeInfoE::v3
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_UpgradeInfo_vfunc_3_0xb9494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xcccccccd);
        // 0xb9494..0xb94b0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b94b0 (616 bytes, 154 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x049cec, 0x0cd920, 0x0cdab0, 0x03e300
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b94b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xcccccccccccccccd);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = (int64_t)(0xcccccccccccccccd);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) * x11) + arg1));
            x9 = (int64_t)(0x333333333333333);
            x12 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 4) * x11));
            if ((uint64_t)(x8) > (uint64_t)(x9)) goto loc_b9704;
            auto v2_1 = (((uint64_t)(((((int64_t)((x10 - x12)) >> 4) * 0xcccccccccccccccd) << 1)) < (uint64_t)(x8)) ? x8 : ((((int64_t)((x10 - x12)) >> 4) * 0xcccccccccccccccd) << 1));
            auto v2_2 = (((uint64_t)((((int64_t)((x10 - x12)) >> 4) * 0xcccccccccccccccd)) < (uint64_t)(0x199999999999999)) ? v2_1 : x9);
            x22 = (int64_t)(v2_2);
            if (x22 == 0) goto loc_b95a8;
            if ((uint64_t)(x22) > (uint64_t)(x9)) goto loc_b970c;
            auto call_4_1 = operator_new@plt(((x22 + (x22 << 2)) << 4));
            x0 = (int64_t)(call_4_1);
            goto loc_b95ac;
        }
        if (arg1 != 0) {
            x9 = (int64_t)((x8 + (arg1 * 80)));
            x10 = (int64_t)(((arg1 + (arg1 << 2)) << 4));
            x11 = (int64_t)(&vtable_UpgradeInfo);
            d0 = (double)(0.0);
            loc_b9574: // loop header
            *(int64_t*)((char*)(x8) + 0x48) = 0;
            *(__int128*)((char*)(x8) + 0x8) = d0;
            *(int64_t*)(x8) = x11;
            *(__int128*)((char*)(x8) + 0x18) = d0;
            *(__int128*)((char*)(x8) + 0x28) = d0;
            *(__int128*)((char*)(x8) + 0x38) = d0;
            *(int32_t*)((char*)(x8) + 0x48) = 0;
            x8 = (int64_t)((x8 + 80));
            x10 = (int64_t)((x10 - 80));
            if (x10 != 0) goto loc_b9574;
            x8 = (int64_t)(x9);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        loc_b96f4:
        return x0;
        loc_b95a8:
        x0 = (int64_t)(0);
        loc_b95ac:
        x8 = (int64_t)(((x0 + (x21 * 80)) + ((arg1 + (arg1 << 2)) << 4)));
        x9 = (int64_t)((x0 + (x21 * 80)));
        x10 = (int64_t)(((arg1 + (arg1 << 2)) << 4));
        x11 = (int64_t)((x0 + (x21 * 80)));
        x21 = (int64_t)(&vtable_UpgradeInfo);
        d0 = (double)(0.0);
        loc_b95d0: // loop header
        *(int64_t*)((char*)(x11) + 0x48) = 0;
        *(__int128*)((char*)(x11) + 0x8) = d0;
        *(int64_t*)(x11) = x21;
        *(__int128*)((char*)(x11) + 0x18) = d0;
        *(__int128*)((char*)(x11) + 0x28) = d0;
        *(__int128*)((char*)(x11) + 0x38) = d0;
        *(int32_t*)((char*)(x11) + 0x48) = 0;
        x10 = (int64_t)((x10 - 80));
        x11 = (int64_t)((x11 + 80));
        if (x10 != 0) goto loc_b95d0;
        x10 = (int64_t)((x0 + (x22 * 80)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x11 != x20) {
            x12 = (int64_t)(0);
            x13 = (int64_t)((x20 - x11));
            x14 = (int64_t)(&vtable_GameObject);
            loc_b961c: // loop header
            *(int64_t*)((char*)((x9 + x12)) - 0x50) = x14;
            *(int64_t*)((char*)((x9 + x12)) - 0x50) = x21;
            *(__int128*)((char*)((x9 + x12)) - 0x48) = *(__int128*)((char*)((x11 + x12)) - 0x48);
            *(int64_t*)((char*)((x9 + x12)) - 0x28) = *(int64_t*)((char*)((x11 + x12)) - 0x28);
            *(__int128*)((char*)((x9 + x12)) - 0x38) = *(__int128*)((char*)((x11 + x12)) - 0x38);
            *(int64_t*)((char*)((x11 + x12)) - 0x30) = 0;
            *(int64_t*)((char*)((x11 + x12)) - 0x28) = 0;
            *(int64_t*)((char*)((x11 + x12)) - 0x38) = 0;
            *(int64_t*)((char*)((x9 + x12)) - 0x10) = *(int64_t*)((char*)((x11 + x12)) - 0x10);
            *(__int128*)((char*)((x9 + x12)) - 0x20) = *(__int128*)((char*)((x11 + x12)) - 0x20);
            *(int64_t*)((char*)((x11 + x12)) - 0x18) = 0;
            *(int64_t*)((char*)((x11 + x12)) - 0x10) = 0;
            *(int64_t*)((char*)((x11 + x12)) - 0x20) = 0;
            *(int32_t*)((char*)((x9 + x12)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x11 + x12)) - 0x8)));
            x12 = (int64_t)((x12 - 80));
            if (x13 != x12) goto loc_b961c;
            *(int64_t*)(arg0) = (x9 + x12);
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x10;
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x20) goto loc_b96dc;
            x19 = (int64_t)(x22);
            loc_b96ac:
            *(int64_t*)((x19 - 0x50)) = x21;
            x19 = (int64_t)((x19 - 0x50));
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
                auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x10));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x38))) & 1) == 0) goto loc_b9698;
            auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x28));
            goto loc_b9698;
        }
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x10;
        loc_b96dc:
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_b96f4;
        loc_b9698: // loop header
        auto call_18_1 = sub_49cec((x22 - 80));
        x0 = (int64_t)(call_18_1);
        x22 = (int64_t)(x19);
        if (x20 == x22) goto loc_b96dc;
        goto loc_b96ac;
        loc_b9704:
        auto call_27_1 = std_vector_base_common@plt(arg0);
        loc_b970c:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0xb94b0..0xb9718: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
}

// @ 0x0b9718 (260 bytes, 65 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b9718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23aa3b0);
        auto call_0_2 = sub_adf14(13, call_0_1, 13);
        *(int64_t*)(&g_data_0xe5990) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &VariantList_getRtClass_0xb981c, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe5990), g_data_0xb98cc, 2);
        auto call_0_5 = sub_adf00(*(int64_t*)(&g_data_0xe5990), g_data_0xb98d0, 3);
        x0 = (int64_t)(call_0_5);
        if (*(int64_t*)(&g_data_0xe5998) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5998) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("VariantList", vcall_2_5, &VariantList_construct_0xb9984);
        return VariantList_registerClass_0xb99f0();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b9808: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb9718..0xb981c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b981c (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b99f0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto VariantList_getRtClass_0xb981c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5998));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5998) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("VariantList", vcall_2_5, &VariantList_construct_0xb9984);
        auto call_2_7 = VariantList_registerClass_0xb99f0();
        return *(int64_t*)(&g_data_0xe5998);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b98b8: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb981c..0xb98cc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b98cc (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b98cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb98cc..0xb98d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b98d0 (180 bytes, 45 instructions, sizeSource=fde)
// calls: 0x049cec, 0x0cd920
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b98d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)(x0) = &vtable_VariantList;
            x19 = (int64_t)(x0);
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if (*(int64_t*)((char*)(x19) + 0x30) == 0) goto loc_b9958;
            x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
            if (x23 == x20) goto loc_b994c;
            x21 = (int64_t)(&vtable_RandomTypeList);
            x22 = (int64_t)(x23);
            loc_b9928:
            *(int64_t*)((x22 - 0x38)) = x21;
            x22 = (int64_t)((x22 - 0x38));
            if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x18))) & 1) == 0) goto loc_b9914;
            auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x10));
            goto loc_b9914;
        }
        return x0;
        loc_b9914: // loop header
        auto call_4_1 = sub_49cec((x23 - 56));
        x23 = (int64_t)(x22);
        if (x20 == x23) goto loc_b9944;
        goto loc_b9928;
        loc_b9944:
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
        loc_b9950:
        *(int64_t*)((char*)(x19) + 0x38) = x20;
        auto call_10_1 = operator_delete@plt(x0);
        loc_b9958:
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
        }
        auto call_13_1 = sub_49cec(x19);
        return operator_delete@plt(x19);
        loc_b994c:
        x0 = (int64_t)(x20);
        goto loc_b9950;
        // 0xb98d0..0xb9984: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
}

// @ 0x0b9984 (108 bytes, 27 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto VariantList_construct_0xb9984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_VariantList;
        *(__int128*)((char*)(call_0_1) + 0x28) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x38) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        auto call_0_2 = sub_addc0(0x1639f68);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5990));
        return call_0_1;
        // 0xb9984..0xb99f0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b99f0 (200 bytes, 50 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto VariantList_registerClass_0xb99f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(22);
                local_10 = (int64_t)(0x7473694c);
                local_9 = (int64_t)(*(int64_t*)("VariantList"));
                local_14 = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_8, &VariantList_buildSymbols_0xb9ab8, 72, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b9a9c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xb99f0..0xb9ab8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0b9ab8 (696 bytes, 174 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b99f0, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto VariantList_buildSymbols_0xb9ab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_11 = 0, local_13 = 0, local_17 = 0, local_18 = 0, local_8 = 0, local_9 = 0, local_f = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5998));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x998) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("VariantList", vcall_1_5, &VariantList_construct_0xb9984);
            auto call_1_7 = VariantList_registerClass_0xb99f0();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x998));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(29795);
        local_9 = (int64_t)(*(int64_t*)("GameObject"));
        local_13 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        local_8 = (int64_t)(16);
        local_9 = (int64_t)(0x656d614e65707954);
        local_11 = (int64_t)(0);
        auto vcall_4_4 = arg0->vfunc_13(arg1, &local_8, 24, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        local_8 = (int64_t)(28);
        local_9 = (int64_t)(*(int64_t*)("RandomTypeList"));
        local_f = (int64_t)(*(int64_t*)((char*)("RandomTypeList") + 0x6));
        local_17 = (int64_t)(0);
        auto vcall_6_1 = arg0->vfunc_11(&local_8);
        x22 = (int64_t)(vcall_6_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto call_8_1 = operator_new@plt(8);
        *(int64_t*)(call_8_1) = &vtable_TStdVectorManipulator_RandomTypeList;
        auto vcall_8_2 = arg0->vfunc_10(2, x22, call_8_1);
        local_8 = (int64_t)(16);
        local_9 = (int64_t)(0x73746e6169726156);
        local_11 = (int64_t)(0);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &local_8, 48, vcall_8_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
        }
        auto vcall_10_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_10_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b9d3c: // DWARF LSDA landing pad
        int64_t prev_x0_11 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_11);
        loc_b9d64: // DWARF LSDA landing pad
        auto call_17_1 = operator_delete@plt(x0);
        loc_b9d68: // DWARF LSDA landing pad
        auto call_18_1 = sub_c9488(x19);
        loc_b9d48: // DWARF LSDA landing pad
        loc_b9d54: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_b9d64;
        }
        goto loc_b9d68;
        loc_b9d4c: // DWARF LSDA landing pad
        goto loc_b9d54;
        loc_b9d50: // DWARF LSDA landing pad
        goto loc_b9d54;
        #endif
        // 0xb9ab8..0xb9d70: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
}

// @ 0x0b9d70 (240 bytes, 60 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b9d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x242feb0);
        auto call_0_2 = sub_adf14(15, call_0_1, 15);
        *(int64_t*)(&g_data_0xe59a0) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombieVendorSubSystem_getRtClass_0xb9e60, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe59a0), g_data_0xb9f10, 3);
        x0 = (int64_t)(call_0_4);
        if (*(int64_t*)(&g_data_0xe59a8) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe59a8) = call_2_1;
        auto call_2_4 = sub_addc0(0xd84eec);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieVendorSubSystem", vcall_2_5, &ZombieVendorSubSystem_construct_0xb9f34);
        return ZombieVendorSubSystem_registerClass_0xb9f84();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b9e4c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb9d70..0xb9e60: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b9e60 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b9f84, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieVendorSubSystem_getRtClass_0xb9e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe59a8));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe59a8) = call_2_1;
        auto call_2_4 = sub_addc0(0xd84eec);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieVendorSubSystem", vcall_2_5, &ZombieVendorSubSystem_construct_0xb9f34);
        auto call_2_7 = ZombieVendorSubSystem_registerClass_0xb9f84();
        return *(int64_t*)(&g_data_0xe59a8);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_b9efc: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xb9e60..0xb9f10: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0b9f10 (36 bytes, 9 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_b9f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0xd85268);
        return ((auto(*)(...))(call_0_1))(arg0, call_0_1);
        // 0xb9f10..0xb9f34: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b9f34 (80 bytes, 20 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieVendorSubSystem_construct_0xb9f34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        auto call_0_2 = sub_addc0(0x8ae3a8);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe59a0));
        return call_0_1;
        // 0xb9f34..0xb9f84: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0b9f84 (196 bytes, 49 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieVendorSubSystem_registerClass_0xb9f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_16 = 0, local_18 = 0, local_1e = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(42);
                *(__int128*)(&local_9) = *(__int128*)("ZombieVendorSubSystem");
                local_16 = (int64_t)(*(int64_t*)((char*)("ZombieVendorSubSystem") + 0xd));
                local_1e = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_8, &ZombieVendorSubSystem_buildSymbols_0xba048, 64, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_ba02c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xb9f84..0xba048: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0ba048 (760 bytes, 190 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0b9f84, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieVendorSubSystem_buildSymbols_0xba048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_6 = 0, local_7 = 0, local_e = 0, local_f = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe59a8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x9a8) = call_1_1;
            auto call_1_4 = sub_addc0(0xd84eec);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieVendorSubSystem", vcall_1_5, &ZombieVendorSubSystem_construct_0xb9f34);
            auto call_1_7 = ZombieVendorSubSystem_registerClass_0xb9f84();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x9a8));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_0 = (int64_t)(26);
        local_1 = (int64_t)(*(int64_t*)("GameSubSystem"));
        local_6 = (int64_t)(*(int64_t*)((char*)("GameSubSystem") + 0x5));
        local_e = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto call_4_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_2);
        *(uint8_t*)((char*)(call_4_2) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x242b0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_4_2) = *(__int128*)("std::vector<ZombieBuffTargetTime>");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("std::vector<ZombieBuffTargetTime>") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x21) = 0;
        auto vcall_4_3 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_4_1);
        x22 = (int64_t)(vcall_4_3);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
        }
        auto call_6_1 = operator_new@plt(8);
        *(int64_t*)(call_6_1) = &vtable_TStdVectorManipulator_std_vector_ZombieBuffTargetTime;
        auto vcall_6_2 = arg0->vfunc_10(2, x22, call_6_1);
        local_0 = (int64_t)(28);
        local_1 = (int64_t)(*(int64_t*)("m_willBeBuffed"));
        local_7 = (int64_t)(*(int64_t*)((char*)("m_willBeBuffed") + 0x6));
        local_f = (int64_t)(0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 40, vcall_6_2);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
        }
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        auto call_8_3 = sub_addc0(0x23778e8);
        auto vcall_8_4 = arg0->vfunc_10(2, vcall_8_2, call_8_3);
        local_0 = (int64_t)(12);
        local_1 = (int64_t)(0x656b5f6d);
        local_5 = (int64_t)(29561);
        local_7 = (int64_t)(0);
        auto vcall_8_5 = arg0->vfunc_13(arg1, sp, 16, vcall_8_4);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
        }
        auto vcall_10_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_10_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_ba30c: // DWARF LSDA landing pad
        int64_t prev_x0_11 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_11);
        loc_ba334: // DWARF LSDA landing pad
        auto call_17_1 = operator_delete@plt(x0);
        loc_ba338: // DWARF LSDA landing pad
        auto call_18_1 = sub_c9488(x19);
        loc_ba318: // DWARF LSDA landing pad
        loc_ba324: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            x0 = (int64_t)(local_10);
            goto loc_ba334;
        }
        goto loc_ba338;
        loc_ba31c: // DWARF LSDA landing pad
        goto loc_ba324;
        loc_ba320: // DWARF LSDA landing pad
        goto loc_ba324;
        #endif
        // 0xba048..0xba340: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
}

// @ 0x0ba340 (4 bytes, 1 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorINSt6__ndk16vectorI20ZombieBuffTargetTimeNS0_9allocatorIS2_EEEEE::v0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_std_vector_ZombieBuffTargetTime_vfunc_0_0xba340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xba340..0xba344: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0ba344 (8 bytes, 2 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorINSt6__ndk16vectorI20ZombieBuffTargetTimeNS0_9allocatorIS2_EEEEE::v1
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_std_vector_ZombieBuffTargetTime_vfunc_1_0xba344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0xba344..0xba34c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0ba34c (1004 bytes, 251 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorINSt6__ndk16vectorI20ZombieBuffTargetTimeNS0_9allocatorIS2_EEEEE::v2
// calls: 0x0adcdc, 0x0cd920, 0x0cd910, 0x0cdaa0, 0x0ba754, 0x0cdb30, 0x0cdab0, 0x03e300, 0x0c9488, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_std_vector_ZombieBuffTargetTime_vfunc_2_0xba34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x8 = (int64_t)(0x5b2440);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_adcdc((x8 + 1636));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(*(int64_t*)(arg2), arg3);
            auto call_1_3 = sub_adcdc(0x14fedcc);
            x0 = (int64_t)(call_1_3);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(vcall_1_2);
            x25 = (int64_t)(0x14fedcc);
            if (((int32_t)(x23)) != 0) {
                auto vcall_2_1 = ((auto(*)(...))(x0))(x22, (x23 & 0xffffffff));
                x23 = (int64_t)((x23 & 0xffffffff));
                if (vcall_2_1 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_ba4ec;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_ba588;
                }
            }
            x19 = (int64_t)(0);
            goto loc_ba6d8;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        auto vcall_6_2 = ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xaaaaaaab), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = (int64_t)(0);
            x24 = (int64_t)(0);
            x25 = (int64_t)(0xaaaaaaaaaaaaaaab);
            loc_ba474:
            local_8 = (int64_t)(0);
            local_10 = (int64_t)(0);
            local_18 = (int64_t)(0);
            auto vcall_9_1 = x19->vfunc_11((x8 + x23), arg2, &local_8);
            if ((((int32_t)(local_8)) & 1) == 0) goto loc_ba454;
            auto call_10_1 = operator_delete@plt(local_18);
            goto loc_ba454;
        }
        loc_ba4ac:
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_8 = (int64_t)(254);
        auto call_11_1 = sub_adcdc(0x14f8794);
        auto vcall_11_2 = ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
        x19 = (int64_t)(1);
        loc_ba6d8:
        return ((int32_t)x19);
        loc_ba454: // loop header
        x8 = (int64_t)(*(int64_t*)(x20));
        x23 = (int64_t)((x23 + 24));
        x24 = (int64_t)((x24 + 1));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25)) <= (uint64_t)(x24)) goto loc_ba4ac;
        goto loc_ba474;
        loc_ba4ec:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_ba708;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_ba548;
            }
            x26 = (int64_t)(0);
            loc_ba548:
            *(int64_t*)((x26 + (x28 << 3))) = x23;
            x27 = (int64_t)(((x26 + (x28 << 3)) + 0x8));
            x28 = (int64_t)((x26 + (x29 << 3)));
            if (x25 >= 1) {
                auto call_18_1 = memcpy@plt(x26, x24, x25);
            }
            *(int64_t*)((char*)(x22) + 0x10) = x26;
            *(int64_t*)((char*)(x22) + 0x18) = x27;
            *(int64_t*)((char*)(x22) + 0x20) = x28;
            x25 = (int64_t)(0x14fedcc);
            if (x24 != 0) {
                auto call_20_1 = operator_delete@plt(x24);
            }
            loc_ba588:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                auto v22_1 = ((x22 & 0xffffffff) - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xaaaaaaaaaaaaaaab));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)((x9 - (((int64_t)((x24 - x8)) >> 3) * 0xaaaaaaaaaaaaaaab))) > (uint64_t)(0)) {
                    auto call_23_1 = sub_ba754(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        x25 = (int64_t)((x8 + (x9 * 24)));
                        if (x24 != x25) {
                            x26 = (int64_t)(x24);
                            loc_ba610:
                            int64_t prev_x26_29 = x26;
                            x26 = (int64_t)((x26 - 0x18));
                            x27 = (int64_t)(*(int64_t*)((prev_x26_29 - 0x18)));
                            if (*(int64_t*)(x26) == 0) goto loc_ba604;
                            x23 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
                            loc_ba61c: // loop header
                            if (x27 == x23) goto loc_ba5f8;
                            auto call_32_1 = sub_adcdc(0x14d8b08);
                            auto vcall_32_2 = ((auto(*)(...))(call_32_1))((x23 - 16), 0);
                            x23 = (int64_t)((x23 - 16));
                            goto loc_ba61c;
                        }
                        loc_ba648:
                        *(int64_t*)((char*)(x20) + 0x8) = x25;
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(0);
                x24 = (int64_t)(0);
                x25 = (int64_t)(0xaaaaaaaaaaaaaaab);
                loc_ba674:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25)) <= (uint64_t)(x24)) goto loc_ba6fc;
                local_8 = (int64_t)(0);
                local_10 = (int64_t)(0);
                local_18 = (int64_t)(0);
                auto vcall_37_1 = x19->vfunc_11((x8 + x23), arg2, &local_8);
                if ((((int32_t)(local_8)) & 1) == 0) goto loc_ba664;
                auto call_38_1 = operator_delete@plt(local_18);
                goto loc_ba664;
            }
            loc_ba6c4:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = (int64_t)(1);
            goto loc_ba6d8;
        }
        loc_ba704:
        auto call_42_1 = std_vector_base_common@plt();
        loc_ba708:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_ba5f8: // loop header
        *(int64_t*)((char*)(x24) - 0x10) = x27;
        auto call_27_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x18));
        loc_ba604: // loop header
        x24 = (int64_t)(x26);
        if (x24 == x25) goto loc_ba648;
        goto loc_ba610;
        loc_ba664: // loop header
        x23 = (int64_t)((x23 + 24));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_ba6c4;
        goto loc_ba674;
        loc_ba6fc:
        auto call_41_1 = std_vector_base_common@plt(x20);
        goto loc_ba704;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_ba718: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_45_1 = operator_delete@plt(local_18);
        }
        auto call_46_1 = sub_c9488(x19);
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xba34c..0xba738: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
}

// @ 0x0ba738 (28 bytes, 7 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorINSt6__ndk16vectorI20ZombieBuffTargetTimeNS0_9allocatorIS2_EEEEE::v3
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_std_vector_ZombieBuffTargetTime_vfunc_3_0xba738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xaaaaaaab);
        // 0xba738..0xba754: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0ba754 (540 bytes, 135 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0cd920, 0x0adcdc, 0x0cdab0, 0x03e300, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ba754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)(0xaaaaaaaaaaaaaaab);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            x9 = (int64_t)(0xaaaaaaaaaaaaaaa);
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * prev_x10_1));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x10) > (uint64_t)(x9)) goto loc_ba958;
            auto v2_1 = (((uint64_t)(((((int64_t)((x8 - x23)) >> 3) * 0xaaaaaaaaaaaaaaab) << 1)) < (uint64_t)(x10)) ? x10 : ((((int64_t)((x8 - x23)) >> 3) * 0xaaaaaaaaaaaaaaab) << 1));
            auto v2_2 = (((uint64_t)((((int64_t)((x8 - x23)) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(0x555555555555555)) ? v2_1 : x9);
            x24 = (int64_t)(v2_2);
            x25 = (int64_t)(0xaaaaaaaaaaaaaaab);
            if (x24 == 0) goto loc_ba840;
            if ((uint64_t)(x24) > (uint64_t)(x9)) goto loc_ba960;
            auto call_4_1 = operator_new@plt(((x24 + (x24 << 1)) << 3));
            x0 = (int64_t)(call_4_1);
            goto loc_ba844;
        }
        if (arg1 != 0) {
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((arg1 * 24) - 24)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_6_2 = memset@plt(x19, 0, (24 + (((uint64_t)(v6_1) >> 4) * 24)));
            x0 = (int64_t)(call_6_2);
            x19 = (int64_t)((x19 + (24 + (((uint64_t)(v6_1) >> 4) * 24))));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x19;
        loc_ba944:
        return x0;
        loc_ba840:
        x0 = (int64_t)(0);
        loc_ba844:
        auto v9_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((arg1 * 24) - 24)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
        auto call_9_2 = memset@plt((x0 + (x22 * 24)), 0, (24 + (((uint64_t)(v9_1) >> 4) * 24)));
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(call_9_2);
        x8 = (int64_t)(((prev_x0_9 + (x22 * 24)) + (24 + (((uint64_t)(v9_1) >> 4) * 24))));
        x22 = (int64_t)((prev_x0_9 + (x22 * 24)));
        x24 = (int64_t)((prev_x0_9 + (x24 * 24)));
        if (x19 != x23) {
            loc_ba884: // loop header
            *(int64_t*)((x22 - 0x18)) = 0;
            *(int64_t*)((char*)((x22 - 0x18)) + 0x8) = 0;
            *(int64_t*)((char*)((x22 - 0x18)) + 0x10) = 0;
            *(int64_t*)((x22 - 0x18)) = *(int64_t*)((x19 - 0x18));
            *(int64_t*)((char*)((x22 - 0x18)) + 0x8) = *(int64_t*)((char*)((x19 - 0x18)) + 0x8);
            *(int64_t*)((char*)((x22 - 0x18)) + 0x10) = *(int64_t*)((char*)((x19 - 0x18)) + 0x10);
            *(int64_t*)((x19 - 0x18)) = 0;
            *(int64_t*)((char*)((x19 - 0x18)) + 0x8) = 0;
            *(int64_t*)((char*)((x19 - 0x18)) + 0x10) = 0;
            x19 = (int64_t)((x19 - 0x18));
            x22 = (int64_t)((x22 - 0x18));
            if (x23 != x19) goto loc_ba884;
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            x19 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x19) goto loc_ba928;
            x21 = (int64_t)(x23);
            loc_ba8e8:
            int64_t prev_x21_15 = x21;
            x21 = (int64_t)((x21 - 0x18));
            x22 = (int64_t)(*(int64_t*)((prev_x21_15 - 0x18)));
            if (*(int64_t*)(x21) == 0) goto loc_ba8dc;
            x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
            loc_ba8f4: // loop header
            if (x22 == x20) goto loc_ba8d0;
            auto call_18_1 = sub_adcdc(0x14d8b08);
            auto vcall_18_2 = ((auto(*)(...))(call_18_1))((x20 - 16), 0);
            x20 = (int64_t)((x20 - 16));
            goto loc_ba8f4;
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        loc_ba928:
        if (x19 != 0) {
            return operator_delete@plt(x19);
        }
        goto loc_ba944;
        loc_ba8d0: // loop header
        *(int64_t*)((char*)(x23) - 0x10) = x22;
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x18));
        x0 = (int64_t)(call_13_1);
        loc_ba8dc: // loop header
        x23 = (int64_t)(x21);
        if (x23 == x19) goto loc_ba928;
        goto loc_ba8e8;
        loc_ba958:
        auto call_23_1 = std_vector_base_common@plt(arg0);
        loc_ba960:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0xba754..0xba970: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
}

// @ 0x0ba970 (260 bytes, 65 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ba970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23aa3b0);
        auto call_0_2 = sub_adf14(13, call_0_1, 13);
        *(int64_t*)(&g_data_0xe59b0) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &WaterProperties_getRtClass_0xbaa74, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe59b0), g_data_0xbab24, 2);
        auto call_0_5 = sub_adf00(*(int64_t*)(&g_data_0xe59b0), g_data_0xbab28, 3);
        x0 = (int64_t)(call_0_5);
        if (*(int64_t*)(&g_data_0xe59b8) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe59b8) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("WaterProperties", vcall_2_5, &WaterProperties_construct_0xbab48);
        return WaterProperties_registerClass_0xbaba4();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_baa60: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xba970..0xbaa74: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0baa74 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0baba4, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto WaterProperties_getRtClass_0xbaa74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe59b8));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe59b8) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("WaterProperties", vcall_2_5, &WaterProperties_construct_0xbab48);
        auto call_2_7 = WaterProperties_registerClass_0xbaba4();
        return *(int64_t*)(&g_data_0xe59b8);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bab10: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbaa74..0xbab24: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0bab24 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bab24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbab24..0xbab28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bab28 (32 bytes, 8 instructions, sizeSource=fde)
// calls: 0x049cec
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bab28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            auto call_1_1 = sub_49cec(x0);
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xbab28..0xbab48: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
}

// @ 0x0bab48 (92 bytes, 23 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto WaterProperties_construct_0xbab48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_WaterProperties;
        auto call_0_2 = sub_addc0(0x1639f68);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe59b0));
        return call_0_1;
        // 0xbab48..0xbaba4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0baba4 (196 bytes, 49 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto WaterProperties_registerClass_0xbaba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(30);
                local_9 = (int64_t)(*(int64_t*)("WaterProperties"));
                local_10 = (int64_t)(*(int64_t*)((char*)("WaterProperties") + 0x7));
                local_18 = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_8, &WaterProperties_buildSymbols_0xbac68, 40, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bac4c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xbaba4..0xbac68: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0bac68 (908 bytes, 227 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0baba4, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto WaterProperties_buildSymbols_0xbac68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_11 = 0, local_13 = 0, local_15 = 0, local_17 = 0, local_18 = 0, local_19 = 0, local_1b = 0, local_1c = 0, local_8 = 0, local_9 = 0, local_f = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe59b8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe59b8) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("WaterProperties", vcall_1_5, &WaterProperties_construct_0xbab48);
            auto call_1_7 = WaterProperties_registerClass_0xbaba4();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xe59b8));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(29795);
        local_9 = (int64_t)(*(int64_t*)("GameObject"));
        local_13 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(3, 1);
        local_8 = (int64_t)(28);
        local_9 = (int64_t)(*(int64_t*)("BobbingEnabled"));
        local_f = (int64_t)(*(int64_t*)((char*)("BobbingEnabled") + 0x6));
        local_17 = (int64_t)(0);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &local_8, 24, vcall_4_2);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        local_8 = (int64_t)(36);
        local_19 = (int64_t)(25710);
        *(__int128*)(&local_9) = *(__int128*)("UseWaterPlantSound");
        local_1b = (int64_t)(0);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_8, 25, vcall_6_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        local_8 = (int64_t)(38);
        local_18 = (int64_t)(0x74636566);
        *(__int128*)(&local_9) = *(__int128*)("UseWaterPlantEffect");
        local_1c = (int64_t)(0);
        auto vcall_8_2 = arg0->vfunc_13(arg1, &local_8, 26, vcall_8_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
        }
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        local_8 = (int64_t)(32);
        local_19 = (int64_t)(0);
        *(__int128*)(&local_9) = *(__int128*)("BobbingAmplitude");
        auto vcall_10_2 = arg0->vfunc_13(arg1, &local_8, 28, vcall_10_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_18);
        }
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        local_8 = (int64_t)(24);
        local_11 = (int64_t)(0x64656570);
        local_9 = (int64_t)(*(int64_t*)("BobbingSpeed"));
        local_15 = (int64_t)(0);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &local_8, 32, vcall_12_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_18);
        }
        auto vcall_14_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_14_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bafb8: // DWARF LSDA landing pad
        int64_t prev_x0_15 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_15);
        loc_bafe8: // DWARF LSDA landing pad
        auto call_23_1 = operator_delete@plt(x0);
        loc_bafec: // DWARF LSDA landing pad
        auto call_24_1 = sub_c9488(x19);
        loc_bafc4: // DWARF LSDA landing pad
        loc_bafd8: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_bafe8;
        }
        goto loc_bafec;
        loc_bafc8: // DWARF LSDA landing pad
        goto loc_bafd8;
        loc_bafcc: // DWARF LSDA landing pad
        goto loc_bafd8;
        loc_bafd0: // DWARF LSDA landing pad
        goto loc_bafd8;
        loc_bafd4: // DWARF LSDA landing pad
        goto loc_bafd8;
        #endif
        // 0xbac68..0xbaff4: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 25 basic blocks (6 unwind)
}

// @ 0x0baff4 (280 bytes, 70 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_baff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x2490de0);
        auto call_0_2 = sub_adf14(19, call_0_1, 19);
        *(int64_t*)(&g_data_0xe59c0) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &WhackAZombieMinigameModule_getRtClass_0xbb10c, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe59c0), g_data_0xbb1bc, 2);
        auto call_0_5 = sub_adf00(*(int64_t*)(&g_data_0xe59c0), g_data_0xbb1c0, 3);
        auto call_0_6 = sub_adf00(*(int64_t*)(&g_data_0xe59c0), g_data_0xbb204, 7);
        x0 = (int64_t)(call_0_6);
        if (*(int64_t*)(&g_data_0xe59c8) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe59c8) = call_2_1;
        auto call_2_4 = sub_addc0(0x10b8ccc);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("WhackAZombieMinigameModule", vcall_2_5, &WhackAZombieMinigameModule_construct_0xbb2cc);
        return WhackAZombieMinigameModule_registerClass_0xbb32c();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bb0f8: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbaff4..0xbb10c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0bb10c (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bb32c, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto WhackAZombieMinigameModule_getRtClass_0xbb10c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe59c8));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe59c8) = call_2_1;
        auto call_2_4 = sub_addc0(0x10b8ccc);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("WhackAZombieMinigameModule", vcall_2_5, &WhackAZombieMinigameModule_construct_0xbb2cc);
        auto call_2_7 = WhackAZombieMinigameModule_registerClass_0xbb32c();
        return *(int64_t*)(&g_data_0xe59c8);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bb1a8: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbb10c..0xbb1bc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0bb1bc (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bb1bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbb1bc..0xbb1c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bb1c0 (68 bytes, 17 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bb1c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x14d8b08);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))((arg0 + 24), 0);
        auto call_0_3 = sub_adcdc(0x10b9234);
        return ((auto(*)(...))(call_0_3))(arg0, call_0_3);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bb200: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xbb1c0..0xbb204: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
}

// @ 0x0bb204 (200 bytes, 50 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0a8104, 0x0a80d0, 0x0ae874, 0x0afa5c, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bb204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_38 = 0, local_68 = 0, local_8 = 0;
        local_68 = (int64_t)(0);
        auto call_0_1 = sub_adcdc(0x1039594);
        auto call_0_2 = sub_a8104(0x23810d8, g_data_0xbb628, 0, arg0, 1, call_0_1, /* sret_x8= */ &local_38);
        auto call_0_3 = sub_a80d0(0x2377498, /* sret_x8= */ &local_8);
        auto call_0_4 = sub_ae874();
        auto call_0_5 = sub_afa5c(call_0_4, &local_38, 0, &local_68, &local_8);
        auto call_0_6 = sub_adcdc(0x14d8b08);
        auto vcall_0_7 = ((auto(*)(...))(call_0_6))(&local_68, 0);
        return vcall_0_7;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bb298: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_bb2a0: // DWARF LSDA landing pad
        auto call_2_1 = sub_adcdc(0x14d8b08);
        auto vcall_2_2 = ((auto(*)(...))(call_2_1))(&local_68, 0);
        auto call_2_3 = sub_c9488(x0);
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xbb204..0xbb2cc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (2 unwind)
}

// @ 0x0bb2cc (96 bytes, 24 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto WhackAZombieMinigameModule_construct_0xbb2cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_WhackAZombieMinigameModule;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        auto call_0_2 = sub_addc0(0x8ae3a8);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe59c0));
        return call_0_1;
        // 0xbb2cc..0xbb32c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bb32c (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd910, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto WhackAZombieMinigameModule_registerClass_0xbb32c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24210: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("WhackAZombieMinigameModule") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("WhackAZombieMinigameModule");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &WhackAZombieMinigameModule_buildSymbols_0xbb408, 48, 0);
                x0 = (int64_t)(vcall_2_2);
                if ((((int32_t)(local_0)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bb3ec: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xbb32c..0xbb408: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0bb408 (544 bytes, 136 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bb32c, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto WhackAZombieMinigameModule_buildSymbols_0xbb408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_14 = 0, local_18 = 0, local_8 = 0, local_9 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe59c8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x9c8) = call_1_1;
            auto call_1_4 = sub_addc0(0x10b8ccc);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("WhackAZombieMinigameModule", vcall_1_5, &WhackAZombieMinigameModule_construct_0xbb2cc);
            auto call_1_7 = WhackAZombieMinigameModule_registerClass_0xbb32c();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x9c8));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(22);
        local_10 = (int64_t)(0x656c7564);
        local_9 = (int64_t)(*(int64_t*)("LevelModule"));
        local_14 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(29795);
        local_9 = (int64_t)(*(int64_t*)("GameObject"));
        local_13 = (int64_t)(0);
        auto vcall_4_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_4_1);
        x22 = (int64_t)(vcall_4_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_10(3, x22, 0);
        local_8 = (int64_t)(16);
        local_9 = (int64_t)(0x74656c6c616d5f6d);
        local_11 = (int64_t)(0);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_8, 24, vcall_6_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_8_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bb5f8: // DWARF LSDA landing pad
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_9);
        loc_bb61c: // DWARF LSDA landing pad
        auto call_14_1 = operator_delete@plt(x0);
        loc_bb620: // DWARF LSDA landing pad
        auto call_15_1 = sub_c9488(x19);
        loc_bb604: // DWARF LSDA landing pad
        loc_bb60c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_bb61c;
        }
        goto loc_bb620;
        loc_bb608: // DWARF LSDA landing pad
        goto loc_bb60c;
        #endif
        // 0xbb408..0xbb628: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
}

// @ 0x0bb628 (1812 bytes, 453 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0adcdc, 0x0ae874, 0x0cd930, 0x0cd920, 0x0af5b8, 0x0a8104, 0x0bbdcc, 0x0c9488, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bb628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        float s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_2d = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_51 = 0, local_58 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_94 = 0, local_98 = 0;
        auto call_0_1 = sub_addc0(0x25a4618);
        s8 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0xbb670
        auto call_0_2 = sub_adcdc(0x6d0e2c, *(float*)((char*)(arg1) + 0x10));
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(*(int64_t*)(call_0_1), s8);
        auto call_0_4 = sub_addc0(0x25a4618);
        s9 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0xbb6a8
        auto call_0_5 = sub_adcdc(0x6d0e2c, *(float*)((char*)(arg1) + 0x14));
        auto vcall_0_6 = ((auto(*)(...))(call_0_5))(*(int64_t*)(call_0_4), s9);
        auto call_0_7 = sub_adcdc(0x5e0af4);
        auto vcall_0_8 = ((auto(*)(...))(call_0_7))((arg0 + 16));
        *(float*)(&local_90) = vcall_0_3;
        *(float*)(&local_94) = vcall_0_6;
        local_98 = (int64_t)(0);
        auto call_0_9 = sub_ae874();
        auto call_0_10 = sub_adcdc(0x5d8abc);
        auto vcall_0_11 = ((auto(*)(...))(call_0_10))((arg0 + 24));
        x21 = (int64_t)(vcall_0_8);
        x22 = (int64_t)((arg0 + 24));
        x23 = (int64_t)(call_0_9);
        d8 = (double)(vcall_0_3);
        d9 = (double)(vcall_0_6);
        if ((((int32_t)(vcall_0_11)) & 1) == 0) {
            local_28 = (int64_t)(0);
            auto call_1_1 = sub_addc0(0x1230edc);
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(call_1_1);
            auto call_1_3 = sub_adcdc(0xaa1efc);
            auto vcall_1_4 = ((auto(*)(...))(call_1_3))(x23, vcall_1_2);
            auto call_1_5 = sub_adcdc(0xac46dc);
            auto vcall_1_6 = ((auto(*)(...))(call_1_5))(vcall_1_4, &local_90, 0x55d4a80);
            auto call_1_7 = std_string_basic_string_ctor@plt(&local_78, (x21 + 128));
            auto call_1_8 = sub_adcdc(0x105cef0);
            auto vcall_1_9 = ((auto(*)(...))(call_1_8))(&local_78, /* sret_x8= */ &local_28);
            x23 = (int64_t)(vcall_1_4);
            if ((((int32_t)(local_78)) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_88);
            }
            auto call_3_1 = sub_adcdc(0x5e0af4);
            auto vcall_3_2 = ((auto(*)(...))(call_3_1))(&local_28);
            auto call_3_3 = sub_adcdc(0x123251c);
            auto vcall_3_4 = ((auto(*)(...))(call_3_3))(x23, vcall_3_2, 0);
            auto call_3_5 = sub_adcdc(0x12325f8);
            auto vcall_3_6 = ((auto(*)(...))(call_3_5))(x23, 1);
            auto call_3_7 = sub_adcdc(0x12328b8);
            local_48 = (int64_t)(18);
            local_51 = (int64_t)(110);
            local_49 = (int64_t)(*(int64_t*)("animation"));
            auto vcall_3_8 = ((auto(*)(...))(call_3_7))(x23, &local_48, 0, 3.4028e+38f);
            if ((((int32_t)(local_48)) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_58);
            }
            auto call_5_1 = sub_adcdc(0x14d8b08);
            auto vcall_5_2 = ((auto(*)(...))(call_5_1))(x22, *(int64_t*)((char*)(x23) + 0x8));
            auto call_5_3 = sub_adcdc(0x14d8b08);
            auto vcall_5_4 = ((auto(*)(...))(call_5_3))(&local_28, 0);
        }
        auto call_6_1 = sub_adcdc(0x5e0af4);
        auto vcall_6_2 = ((auto(*)(...))(call_6_1))(x22);
        auto call_6_3 = sub_adcdc(0xac46dc);
        auto vcall_6_4 = ((auto(*)(...))(call_6_3))(vcall_6_2, &local_90, 0x55d4a80);
        x0 = (int64_t)(vcall_6_4);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(vcall_6_2);
        if (x8 == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) goto loc_bb954;
        }
        if (x8 == *(int64_t*)(arg1)) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
            if (((int32_t)(x8)) == 3) {
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                auto call_10_1 = sub_adcdc(0x256a010);
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(*(int64_t*)(call_10_1)) + 0x24) - *(float*)((char*)(arg0) + 0x28)), 0.2f); // 0xbb938
                x0 = (int64_t)(call_10_1);
                x24 = (int64_t)(0x256a010);
                if ((*(float*)((char*)(*(int64_t*)(x0)) + 0x24) - *(float*)((char*)(arg0) + 0x28)) > 0.2f) {
                    loc_bbc64:
                    return x0;
                }
                x8 = (int64_t)((x21 + 0xb0));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                } else {
                }
                auto call_15_1 = sub_af5b8();
                auto call_15_2 = sub_adcdc(0x77ecb0);
                auto call_15_3 = sub_a8104(0x2376610, g_data_0xbbd3c, 0, x22, 1, call_15_2, /* sret_x8= */ &local_48);
                auto call_15_4 = sub_adcdc(0x9dbce4);
                auto call_15_5 = sub_adcdc(0x5e0af4);
                auto vcall_15_6 = ((auto(*)(...))(call_15_5))((x22 + 176));
                local_28 = (int64_t)(10);
                local_29 = (int64_t)(0x63616877);
                local_2d = (int64_t)(107);
                auto vcall_15_7 = ((auto(*)(...))(call_15_4))(vcall_15_6, &local_28, 0, &local_48);
                if ((((int32_t)(local_28)) & 1) != 0) {
                    auto call_16_1 = operator_delete@plt(local_38);
                }
                auto call_17_1 = sub_addc0((x24 + 200));
                auto call_17_2 = sub_adcdc(0x11beef0);
                auto vcall_17_3 = ((auto(*)(...))(call_17_2))(call_17_2, 67, /* sret_x8= */ &local_28);
                auto call_17_4 = sub_adcdc(0x14ea3cc);
                auto vcall_17_5 = ((auto(*)(...))(call_17_4))(&local_28);
                x23 = (int64_t)(*(int32_t*)((char*)(x21) + 0xf0));
                x24 = (int64_t)(*(int32_t*)((char*)(x21) + 0xf4));
                s10 = (float)(*(float*)((char*)(x21) + 0xec));
                s11 = (float)(*(float*)((char*)(x21) + 0xe8));
                if ((((int32_t)(vcall_17_5)) & 1) != 0) {
                    s1 = (float)(simd_scvtf(s11)); // 0xbba78
                    s2 = (float)(simd_scvtf(s10)); // 0xbba7c
                    double fv18_1 = ((((double)(s9)) + std::bit_cast<double>(0xc064000000000000)) / std::bit_cast<double>(0x4053000000000000));
                    local_18 = (int64_t)(0);
                    local_14 = (int64_t)(((int32_t)(((int32_t)floorf(((float)(fv18_1)))))));
                    x25 = (int64_t)(0);
                    x26 = (int64_t)((((int32_t)x24) + ((int32_t)(((int32_t)((s9 + s2)))))));
                    x27 = (int64_t)(((int32_t)((s8 + s1))));
                    x28 = (int64_t)(((int32_t)((s9 + s2))));
                    x29 = (int64_t)((((int32_t)x23) + ((int32_t)(((int32_t)((s8 + s1)))))));
                    loc_bbab8: // loop header
                    local_20 = (int64_t)(0);
                    x8 = (int64_t)(local_30);
                    if (x8 != 0) {
                        auto call_20_1 = sub_addc0(0x14d90fc);
                        auto vcall_20_2 = ((auto(*)(...))(call_20_1))(&local_20, (*(int64_t*)((char*)(x8) + 0x18) + (((int32_t)((((int32_t)(local_3c)) + ((int32_t)(local_40))))) << 3)));
                    }
                    auto call_21_1 = sub_adcdc(0x5d8abc);
                    auto vcall_21_2 = ((auto(*)(...))(call_21_1))(&local_20);
                    if ((((int32_t)(vcall_21_2)) & 1) != 0) {
                        auto call_22_1 = sub_adcdc(0x5e0af4);
                        auto vcall_22_2 = ((auto(*)(...))(call_22_1))(&local_20);
                        x8 = (int64_t)(*(int32_t*)((char*)(vcall_22_2) + 0x58));
                        x23 = (int64_t)(vcall_22_2);
                        if (((int32_t)x29) > ((int32_t)(x8))) {
                            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x60))) + ((int32_t)x8)))) > ((int32_t)x27)) {
                                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x5c));
                                if (((int32_t)x26) > ((int32_t)(x8))) {
                                    if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x64))) + ((int32_t)x8)))) > ((int32_t)x28)) {
                                        if (((int32_t)(*(int32_t*)((char*)(x23) + 0x1dc))) >= ((int32_t)x25)) {
                                            auto call_27_1 = sub_adcdc(0xc3e204);
                                            auto vcall_27_2 = ((auto(*)(...))(call_27_1))(x23);
                                            double fv27_3 = ((((double)(*(float*)((char*)(x23) + 0x1c))) + std::bit_cast<double>(0xc064000000000000)) / std::bit_cast<double>(0x4053000000000000));
                                            x0 = (int64_t)(vcall_27_2);
                                            if (((int32_t)(local_14)) == ((int32_t)(((int32_t)floorf(((float)(fv27_3))))))) {
                                                if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) == 0) goto loc_bbbc8;
                                                x25 = (int64_t)(*(int32_t*)((char*)(x23) + 0x1dc));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    loc_bbbc8:
                    auto call_30_1 = sub_adcdc(0x14ea3b0);
                    auto vcall_30_2 = ((auto(*)(...))(call_30_1))(&local_28);
                    auto call_30_3 = sub_adcdc(0x14d8b08);
                    auto vcall_30_4 = ((auto(*)(...))(call_30_3))(&local_20, 0);
                    auto call_30_5 = sub_adcdc(0x14ea3cc);
                    auto vcall_30_6 = ((auto(*)(...))(call_30_5))(&local_28);
                    if ((((int32_t)(vcall_30_6)) & 1) != 0) goto loc_bbab8;
                    goto loc_bbc20;
                }
                local_18 = (int64_t)(0);
                loc_bbc20:
                auto call_33_1 = sub_adcdc((0x14ea3cc - 464));
                auto vcall_33_2 = ((auto(*)(...))(call_33_1))(&local_28);
                x0 = (int64_t)(vcall_33_2);
                if (local_18 != 0) {
                    auto call_34_1 = sub_bbdcc(x21, *(float*)(&local_90), *(float*)(&local_94), *(float*)(&local_98));
                    x0 = (int64_t)(call_34_1);
                }
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
            }
            if (((int32_t)x8) == 4) {
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
            }
        }
        goto loc_bbc64;
        loc_bb954:
        auto call_13_1 = sub_adcdc(0x256a010);
        *(float*)((char*)(arg0) + 0x28) = *(float*)((char*)(*(int64_t*)(call_13_1)) + 0x24);
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)(arg1);
        x0 = (int64_t)(call_13_1);
        goto loc_bbc64;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bbc8c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_28)) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_38);
            auto call_40_2 = sub_c9488(x19);
            x0 = (int64_t)(call_40_2);
            auto call_52_1 = sub_adcdc(0x14d8b08);
            auto vcall_52_2 = ((auto(*)(...))(call_52_1))(&local_20, 0);
            x19 = (int64_t)(x0);
        }
        loc_bbd30: // DWARF LSDA landing pad
        auto call_53_1 = sub_c9488(x19);
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_bbcac: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_48)) & 1) != 0) {
            x0 = (int64_t)(local_58);
            loc_bbcd0: // DWARF LSDA landing pad
            auto call_45_1 = operator_delete@plt(x0);
        }
        loc_bbcec: // DWARF LSDA landing pad
        auto call_50_1 = sub_adcdc(0x14d8b08);
        auto vcall_50_2 = ((auto(*)(...))(call_50_1))(&local_28, 0);
        goto loc_bbd30;
        loc_bbcc0: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_78)) & 1) != 0) {
            x0 = (int64_t)(local_88);
            goto loc_bbcd0;
        }
        goto loc_bbcec;
        loc_bbcd8: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_bbce0: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_bbcec;
        loc_bbce4: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_bbd0c: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xbb628..0xbbd3c: 453 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 54 basic blocks (7 unwind)
}

// @ 0x0bbd3c (144 bytes, 36 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bbd3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_11 = 0, local_18 = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_adcdc(0x12328b8);
        local_8 = (int64_t)(18);
        local_9 = (int64_t)(*(int64_t*)("animation"));
        local_11 = (int64_t)(110);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0, &local_8, 0, 3.4028e+38f);
        x0 = (int64_t)(vcall_0_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bbdb0: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_18);
        }
        auto call_5_1 = sub_c9488(x19);
        #endif
        // 0xbbd3c..0xbbdcc: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
}

// @ 0x0bbdcc (904 bytes, 226 instructions, sizeSource=fde)
// calls: 0x0af5b8, 0x0ae874, 0x0addc0, 0x0adcdc, 0x0cd930, 0x0cd920, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bbdcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_9 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_c4 = 0, local_c8 = 0, local_d = 0, local_f = 0;
        *(float*)(&local_c0) = farg0;
        *(float*)(&local_c4) = farg1;
        local_40 = (int64_t)(0);
        *(__int128*)((char*)(&local_40) + 0x68) = 0.0;
        *(__int128*)((char*)(&local_40) + 0x48) = 0.0;
        *(__int128*)((char*)(&local_40) + 0x58) = 0.0;
        *(float*)(&local_c8) = farg2;
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_78 = (int64_t)(0);
        local_90 = (int64_t)(0);
        local_a8 = (int64_t)(0);
        local_b8 = (int64_t)(0);
        local_50 = (int64_t)(0x400000000);
        *(float*)(&local_48) = *(float*)((char*)(arg0) + 0xe0);
        auto vcall_0_1 = arg1->vfunc_35(&local_40);
        x8 = (int64_t)((arg0 + 0xc8));
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_3_1 = sub_af5b8();
        local_38 = (int64_t)(0);
        auto call_3_2 = sub_ae874();
        auto call_3_3 = sub_addc0(0x1230edc);
        auto vcall_3_4 = ((auto(*)(...))(call_3_3))(call_3_3);
        auto call_3_5 = sub_adcdc(0xaa1efc);
        auto vcall_3_6 = ((auto(*)(...))(call_3_5))(call_3_2, vcall_3_4);
        auto call_3_7 = sub_adcdc(0xac46dc);
        auto vcall_3_8 = ((auto(*)(...))(call_3_7))(vcall_3_6, &local_c0, 0x55d4a7f);
        auto call_3_9 = std_string_basic_string_ctor@plt(&local_20, (x20 + 152));
        auto call_3_10 = sub_adcdc(0x105cef0);
        auto vcall_3_11 = ((auto(*)(...))(call_3_10))(&local_20, /* sret_x8= */ &local_38);
        x19 = (int64_t)(vcall_3_6);
        if ((((int32_t)(local_20)) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_30);
        }
        auto call_5_1 = sub_adcdc(0x5e0af4);
        auto vcall_5_2 = ((auto(*)(...))(call_5_1))(&local_38);
        auto call_5_3 = sub_adcdc(0x123251c);
        auto vcall_5_4 = ((auto(*)(...))(call_5_3))(x19, vcall_5_2, 0);
        auto call_5_5 = sub_adcdc(0x12325f8);
        auto vcall_5_6 = ((auto(*)(...))(call_5_5))(x19, 1);
        local_8 = (int64_t)(12);
        local_9 = (int64_t)(0x61706d69);
        local_d = (int64_t)(29795);
        local_f = (int64_t)(0);
        auto call_5_7 = sub_adcdc(0x1232824);
        auto vcall_5_8 = ((auto(*)(...))(call_5_7))(x19, &local_8, 0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_adcdc(0x14d8b08);
        auto vcall_7_2 = ((auto(*)(...))(call_7_1))(&local_38, 0);
        if (x19 != 0) {
            x8 = (int64_t)(local_a8);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_bbfec:
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) goto loc_bbfe0;
                auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                goto loc_bbfe0;
            }
            x0 = (int64_t)(x19);
            loc_bc00c:
            auto call_15_1 = operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_88);
        if (x0 != 0) {
            local_90 = (int64_t)(x0);
            auto call_17_1 = operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            local_78 = (int64_t)(x0);
            auto call_19_1 = operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            local_60 = (int64_t)(x0);
            auto call_21_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_bbfe0: // loop header
        x8 = (int64_t)(x20);
        if (x19 == x8) goto loc_bc000;
        goto loc_bbfec;
        loc_bc000:
        x0 = (int64_t)(local_a0);
        goto loc_bc00c;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bc054: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_20)) & 1) != 0) {
            x0 = (int64_t)(local_30);
            loc_bc07c: // DWARF LSDA landing pad
            auto call_27_1 = operator_delete@plt(x0);
        }
        loc_bc090: // DWARF LSDA landing pad
        auto call_30_1 = sub_adcdc(0x14d8b08);
        auto vcall_30_2 = ((auto(*)(...))(call_30_1))(&local_38, 0);
        loc_bc0ac: // DWARF LSDA landing pad
        if (x20 == 0) {
            x0 = (int64_t)(local_88);
            if (x0 != 0) goto loc_bc120;
            loc_bc0bc: // loop header
            x0 = (int64_t)(local_70);
            if (x0 != 0) goto loc_bc130;
            loc_bc0c4: // loop header
            x0 = (int64_t)(local_58);
            if (x0 != 0) goto loc_bc140;
            loc_bc0cc: // loop header
            auto call_35_1 = sub_c9488(x19);
        }
        x0 = (int64_t)(x20);
        x8 = (int64_t)(local_a8);
        if (x8 != x0) {
            x21 = (int64_t)(x8);
            loc_bc0f8: // DWARF LSDA landing pad
            x21 = (int64_t)((x21 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) goto loc_bc0ec;
            auto call_40_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            goto loc_bc0ec;
        }
        loc_bc110: // DWARF LSDA landing pad
        auto call_42_1 = operator_delete@plt(x0);
        x0 = (int64_t)(local_88);
        if (x0 == 0) goto loc_bc0bc;
        loc_bc120: // DWARF LSDA landing pad
        local_90 = (int64_t)(x0);
        auto call_43_1 = operator_delete@plt(x0);
        x0 = (int64_t)(local_70);
        if (x0 == 0) goto loc_bc0c4;
        loc_bc130: // DWARF LSDA landing pad
        local_78 = (int64_t)(x0);
        auto call_44_1 = operator_delete@plt(x0);
        x0 = (int64_t)(local_58);
        if (x0 == 0) goto loc_bc0cc;
        loc_bc140: // DWARF LSDA landing pad
        local_60 = (int64_t)(x0);
        auto call_45_1 = operator_delete@plt(x0);
        auto call_45_2 = sub_c9488(x19);
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_bc068: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_bc078: // DWARF LSDA landing pad
        x0 = (int64_t)(local_18);
        goto loc_bc07c;
        loc_bc084: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_bc0ac;
        loc_bc08c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_bc090;
        loc_bc0ec: // loop header
        x8 = (int64_t)(x21);
        if (x20 == x8) goto loc_bc10c;
        goto loc_bc0f8;
        loc_bc10c: // DWARF LSDA landing pad
        x0 = (int64_t)(local_a0);
        goto loc_bc110;
        #endif
        // 0xbbdcc..0xbc154: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 46 basic blocks (7 unwind)
}

// @ 0x0bc154 (180 bytes, 45 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bb32c, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bc154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)(0xe59c8));
        x20 = (int64_t)(0xe59c8);
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(x20) = call_2_1;
        auto call_2_4 = sub_addc0(0x10b8ccc);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("WhackAZombieMinigameModule", vcall_2_5, &WhackAZombieMinigameModule_construct_0xbb2cc);
        auto call_2_7 = WhackAZombieMinigameModule_registerClass_0xbb32c();
        return *(int64_t*)(x20);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bc1f4: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbc154..0xbc208: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0bc208 (280 bytes, 70 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bc208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x24a3a18);
        auto call_0_2 = sub_adf14(18, call_0_1, 18);
        *(int64_t*)(&g_data_0xe59d0) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &WhackAZombieMinigameProps_getRtClass_0xbc320, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe59d0), g_data_0xbc3d0, 2);
        auto call_0_5 = sub_adf00(*(int64_t*)(&g_data_0xe59d0), g_data_0xbc3d4, 3);
        auto call_0_6 = sub_adf00(*(int64_t*)(&g_data_0xe59d0), g_data_0xbc154, 14);
        x0 = (int64_t)(call_0_6);
        if (*(int64_t*)(&g_data_0xe59d8) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe59d8) = call_2_1;
        auto call_2_4 = sub_addc0(0x11c7604);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("WhackAZombieMinigameProps", vcall_2_5, &WhackAZombieMinigameProps_construct_0xbc454);
        return WhackAZombieMinigameProps_registerClass_0xbc4c0();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bc30c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbc208..0xbc320: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0bc320 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bc4c0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto WhackAZombieMinigameProps_getRtClass_0xbc320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe59d8));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe59d8) = call_2_1;
        auto call_2_4 = sub_addc0(0x11c7604);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("WhackAZombieMinigameProps", vcall_2_5, &WhackAZombieMinigameProps_construct_0xbc454);
        auto call_2_7 = WhackAZombieMinigameProps_registerClass_0xbc4c0();
        return *(int64_t*)(&g_data_0xe59d8);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bc3bc: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbc320..0xbc3d0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0bc3d0 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bc3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbc3d0..0xbc3d4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bc3d4 (128 bytes, 32 instructions, sizeSource=fde)
// calls: 0x0cd920, 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bc3d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x98))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) != 0) goto loc_bc430;
            loc_bc3ec: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) != 0) goto loc_bc440;
            loc_bc3f4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) != 0) {
                loc_bc3fc: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc0));
            }
            loc_bc404: // loop header
            auto call_5_1 = sub_adcdc(0x11c85e0);
            return ((auto(*)(...))(call_5_1))(arg0, call_5_1);
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa8));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) == 0) goto loc_bc3ec;
        loc_bc430:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd8));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) == 0) goto loc_bc3f4;
        loc_bc440:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x90));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) != 0) goto loc_bc3fc;
        goto loc_bc404;
        // 0xbc3d4..0xbc454: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
}

// @ 0x0bc454 (108 bytes, 27 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto WhackAZombieMinigameProps_construct_0xbc454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(248);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x80) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x90) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xb0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xc0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xd0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xe0) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0xf0) = 0;
        auto call_0_2 = sub_addc0(0x5f5ad8);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe59d0));
        return call_0_1;
        // 0xbc454..0xbc4c0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bc4c0 (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd910, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto WhackAZombieMinigameProps_registerClass_0xbc4c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x240a0: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("WhackAZombieMinigameProps") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("WhackAZombieMinigameProps");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &WhackAZombieMinigameProps_buildSymbols_0xbc59c, 248, 0);
                x0 = (int64_t)(vcall_2_2);
                if ((((int32_t)(local_0)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bc580: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xbc4c0..0xbc59c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0bc59c (1292 bytes, 323 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bc4c0, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto WhackAZombieMinigameProps_buildSymbols_0xbc59c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_14 = 0, local_16 = 0, local_18 = 0, local_1e = 0, local_8 = 0, local_9 = 0, local_d = 0, local_e = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe59d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x9d8) = call_1_1;
            auto call_1_4 = sub_addc0(0x11c7604);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("WhackAZombieMinigameProps", vcall_1_5, &WhackAZombieMinigameProps_construct_0xbc454);
            auto call_1_7 = WhackAZombieMinigameProps_registerClass_0xbc4c0();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x9d8));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(42);
        *(__int128*)(&local_9) = *(__int128*)("LevelModuleProperties");
        local_16 = (int64_t)(*(int64_t*)((char*)("LevelModuleProperties") + 0xd));
        local_1e = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        local_8 = (int64_t)(26);
        local_9 = (int64_t)(*(int64_t*)("MalletPopAnim"));
        local_e = (int64_t)(*(int64_t*)((char*)("MalletPopAnim") + 0x5));
        local_16 = (int64_t)(0);
        auto vcall_4_4 = arg0->vfunc_13(arg1, &local_8, 128, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        local_8 = (int64_t)(26);
        local_9 = (int64_t)(*(int64_t*)("ImpactPopAnim"));
        local_e = (int64_t)(*(int64_t*)((char*)("ImpactPopAnim") + 0x5));
        local_16 = (int64_t)(0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_8, 152, vcall_6_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(25710);
        local_9 = (int64_t)(*(int64_t*)("SwingSound"));
        local_13 = (int64_t)(0);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &local_8, 176, vcall_8_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
        }
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        local_8 = (int64_t)(22);
        local_10 = (int64_t)(0x646e756f);
        local_9 = (int64_t)(*(int64_t*)("ImpactSound"));
        local_14 = (int64_t)(0);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &local_8, 200, vcall_10_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_18);
        }
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        local_8 = (int64_t)(22);
        local_10 = (int64_t)(0x6567616d);
        local_9 = (int64_t)(*(int64_t*)("WhackDamage"));
        local_14 = (int64_t)(0);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &local_8, 224, vcall_12_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_18);
        }
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        local_8 = (int64_t)(26);
        local_9 = (int64_t)(*(int64_t*)("WhackCooldown"));
        local_e = (int64_t)(*(int64_t*)((char*)("WhackCooldown") + 0x5));
        local_16 = (int64_t)(0);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &local_8, 228, vcall_14_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_18);
        }
        local_8 = (int64_t)(8);
        local_9 = (int64_t)(0x74636552);
        local_d = (int64_t)(0);
        auto vcall_16_1 = arg0->vfunc_11(&local_8);
        x22 = (int64_t)(vcall_16_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_18);
        }
        local_8 = (int64_t)(18);
        local_9 = (int64_t)(*(int64_t*)("WhackRect"));
        local_11 = (int64_t)(116);
        auto vcall_18_1 = arg0->vfunc_13(arg1, &local_8, 232, x22);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_18);
        }
        auto vcall_20_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_20_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bca60: // DWARF LSDA landing pad
        int64_t prev_x0_21 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_21);
        loc_bca9c: // DWARF LSDA landing pad
        auto call_32_1 = operator_delete@plt(x0);
        loc_bcaa0: // DWARF LSDA landing pad
        auto call_33_1 = sub_c9488(x19);
        loc_bca6c: // DWARF LSDA landing pad
        loc_bca8c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_bca9c;
        }
        goto loc_bcaa0;
        loc_bca70: // DWARF LSDA landing pad
        goto loc_bca8c;
        loc_bca74: // DWARF LSDA landing pad
        goto loc_bca8c;
        loc_bca78: // DWARF LSDA landing pad
        goto loc_bca8c;
        loc_bca7c: // DWARF LSDA landing pad
        goto loc_bca8c;
        loc_bca80: // DWARF LSDA landing pad
        goto loc_bca8c;
        loc_bca84: // DWARF LSDA landing pad
        goto loc_bca8c;
        loc_bca88: // DWARF LSDA landing pad
        goto loc_bca8c;
        #endif
        // 0xbc59c..0xbcaa8: 323 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 34 basic blocks (9 unwind)
}

// @ 0x0bcaa8 (280 bytes, 70 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bcaa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23ec798);
        auto call_0_2 = sub_adf14(67, call_0_1, 67);
        *(int64_t*)(&g_data_0xe59e0) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombieAnimRig_CowboyGargantuar_getRtClass_0xbcbc0, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe59e0), g_data_0xbcc70, 22);
        auto call_0_5 = sub_adf00(*(int64_t*)(&g_data_0xe59e0), g_data_0xbcc94, 23);
        auto call_0_6 = sub_adf00(*(int64_t*)(&g_data_0xe59e0), g_data_0xbccb8, 59);
        x0 = (int64_t)(call_0_6);
        if (*(int64_t*)(&g_data_0xe59e8) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe59e8) = call_2_1;
        auto call_2_4 = sub_addc0(0x1044118);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieAnimRig_CowboyGargantuar", vcall_2_5, &ZombieAnimRig_CowboyGargantuar_construct_0xbccec);
        return ZombieAnimRig_CowboyGargantuar_registerClass_0xbcd40();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bcbac: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbcaa8..0xbcbc0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0bcbc0 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bcd40, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieAnimRig_CowboyGargantuar_getRtClass_0xbcbc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe59e8));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe59e8) = call_2_1;
        auto call_2_4 = sub_addc0(0x1044118);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieAnimRig_CowboyGargantuar", vcall_2_5, &ZombieAnimRig_CowboyGargantuar_construct_0xbccec);
        auto call_2_7 = ZombieAnimRig_CowboyGargantuar_registerClass_0xbcd40();
        return *(int64_t*)(&g_data_0xe59e8);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bcc5c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbcbc0..0xbcc70: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0bcc70 (36 bytes, 9 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bcc70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x1044e70);
        return ((auto(*)(...))(call_0_1))(arg0, call_0_1);
        // 0xbcc70..0xbcc94: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bcc94 (36 bytes, 9 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bcc94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x1044ff8);
        return ((auto(*)(...))(call_0_1))(arg0, call_0_1);
        // 0xbcc94..0xbccb8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bccb8 (52 bytes, 13 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bccb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_adcdc(0x10454a8);
        return ((auto(*)(...))(call_0_1))(arg0, call_0_1, /* sret_x8= */ sret_x8);
        // 0xbccb8..0xbccec: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bccec (84 bytes, 21 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieAnimRig_CowboyGargantuar_construct_0xbccec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(688);
        auto call_0_2 = memset@plt(call_0_1, 0, 688);
        auto call_0_3 = sub_addc0(0x1343e0c);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(call_0_1);
        auto call_0_5 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe59e0));
        *(uint8_t*)((char*)(call_0_1) + 0x2a8) = 0;
        return call_0_1;
        // 0xbccec..0xbcd40: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bcd40 (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd910, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieAnimRig_CowboyGargantuar_registerClass_0xbcd40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24280: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ZombieAnimRig_CowboyGargantuar") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_CowboyGargantuar");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &ZombieAnimRig_CowboyGargantuar_buildSymbols_0xbce1c, 688, 0);
                x0 = (int64_t)(vcall_2_2);
                if ((((int32_t)(local_0)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bce00: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xbcd40..0xbce1c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0bce1c (360 bytes, 90 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bcd40, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieAnimRig_CowboyGargantuar_buildSymbols_0xbce1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe59e8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe59e8) = call_1_1;
            auto call_1_4 = sub_addc0(0x1044118);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieAnimRig_CowboyGargantuar", vcall_1_5, &ZombieAnimRig_CowboyGargantuar_construct_0xbccec);
            auto call_1_7 = ZombieAnimRig_CowboyGargantuar_registerClass_0xbcd40();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xe59e8));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x240a0: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_2_2) + 0x9) = *(__int128*)((char*)("ZombieAnimRig_CowboyBasic") + 0x9);
        *(__int128*)(call_2_2) = *(__int128*)("ZombieAnimRig_CowboyBasic");
        *(uint8_t*)((char*)(call_2_2) + 0x19) = 0;
        auto vcall_2_3 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_2_3);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_12(arg1, vcall_4_1, 0);
        return vcall_4_2;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bcf5c: // DWARF LSDA landing pad
        int64_t prev_x0_5 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_5);
        loc_bcf78: // DWARF LSDA landing pad
        auto call_8_1 = operator_delete@plt(x0);
        loc_bcf7c: // DWARF LSDA landing pad
        auto call_9_1 = sub_c9488(x19);
        loc_bcf68: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            x0 = (int64_t)(local_10);
            goto loc_bcf78;
        }
        goto loc_bcf7c;
        #endif
        // 0xbce1c..0xbcf84: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
}

// @ 0x0bcf84 (300 bytes, 75 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bcf84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x24bda80);
        auto call_0_2 = sub_adf14(85, call_0_1, 85);
        *(int64_t*)(&g_data_0xe59f0) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombieAnimRig_PoleVaulter_getRtClass_0xbd0b0, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe59f0), g_data_0xbd160, 58);
        auto call_0_5 = sub_adf00(*(int64_t*)(&g_data_0xe59f0), g_data_0xbd1ac, 59);
        auto call_0_6 = sub_adf00(*(int64_t*)(&g_data_0xe59f0), g_data_0xbd1e8, 61);
        auto call_0_7 = sub_adf00(*(int64_t*)(&g_data_0xe59f0), g_data_0xbd22c, 63);
        x0 = (int64_t)(call_0_7);
        if (*(int64_t*)(&g_data_0xe59f8) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe59f8) = call_2_1;
        auto call_2_4 = sub_addc0(0x12e3600);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieAnimRig_PoleVaulter", vcall_2_5, &ZombieAnimRig_PoleVaulter_construct_0xbd270);
        return ZombieAnimRig_PoleVaulter_registerClass_0xbd2e0();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bd09c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbcf84..0xbd0b0: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0bd0b0 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bd2e0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieAnimRig_PoleVaulter_getRtClass_0xbd0b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe59f8));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe59f8) = call_2_1;
        auto call_2_4 = sub_addc0(0x12e3600);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieAnimRig_PoleVaulter", vcall_2_5, &ZombieAnimRig_PoleVaulter_construct_0xbd270);
        auto call_2_7 = ZombieAnimRig_PoleVaulter_registerClass_0xbd2e0();
        return *(int64_t*)(&g_data_0xe59f8);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bd14c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbd0b0..0xbd160: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0bd160 (76 bytes, 19 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bd160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2a8))) != 0) {
            *(uint8_t*)(x8) = 18;
            *(uint8_t*)((char*)(x8) + 0x9) = 101;
            *(int64_t*)((char*)(x8) + 0x1) = *(int64_t*)("idle_pole");
            *(uint8_t*)((char*)(x8) + 0xa) = 0;
            return x0;
        }
        *(uint8_t*)(x8) = 8;
        *(int32_t*)((char*)(x8) + 0x1) = 0x656c6469;
        *(uint8_t*)((char*)(x8) + 0x5) = 0;
        return x0;
        // 0xbd160..0xbd1ac: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
}

// @ 0x0bd1ac (60 bytes, 15 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bd1ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2a8))) != 0) {
            *(uint8_t*)(x8) = 6;
            *(int32_t*)((char*)(x8) + 0x1) = 0x6e7572;
            return x0;
        }
        *(uint8_t*)(x8) = 8;
        *(int32_t*)((char*)(x8) + 0x1) = 0x6b6c6177;
        *(uint8_t*)((char*)(x8) + 0x5) = 0;
        return x0;
        // 0xbd1ac..0xbd1e8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
}

// @ 0x0bd1e8 (68 bytes, 17 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bd1e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2a8))) != 0) {
            *(uint8_t*)(x8) = 16;
            *(int64_t*)((char*)(x8) + 0x1) = 0x656c6f705f746165;
            *(uint8_t*)((char*)(x8) + 0x9) = 0;
            return x0;
        }
        *(uint8_t*)(x8) = 6;
        *(int32_t*)((char*)(x8) + 0x1) = 0x746165;
        return x0;
        // 0xbd1e8..0xbd22c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
}

// @ 0x0bd22c (68 bytes, 17 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bd22c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2a8))) != 0) {
            *(uint8_t*)(x8) = 16;
            *(int64_t*)((char*)(x8) + 0x1) = 0x656c6f705f656964;
            *(uint8_t*)((char*)(x8) + 0x9) = 0;
            return x0;
        }
        *(uint8_t*)(x8) = 6;
        *(int32_t*)((char*)(x8) + 0x1) = 0x656964;
        return x0;
        // 0xbd22c..0xbd270: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
}

// @ 0x0bd270 (112 bytes, 28 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0addc0, 0x0adf48, 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieAnimRig_PoleVaulter_construct_0xbd270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(681);
        auto call_0_2 = memset@plt(call_0_1, 0, 681);
        *(uint8_t*)((char*)(call_0_1) + 0x2a8) = 1;
        auto call_0_3 = sub_addc0(0x1343e0c);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(call_0_1);
        auto call_0_5 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe59f0));
        auto call_0_6 = sub_adcdc(0x24bdd38);
        auto call_0_7 = sub_adf48((call_0_1 + 16), call_0_6);
        return call_0_1;
        // 0xbd270..0xbd2e0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bd2e0 (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd910, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieAnimRig_PoleVaulter_registerClass_0xbd2e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x240a0: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieAnimRig_PoleVaulter") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_PoleVaulter");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &ZombieAnimRig_PoleVaulter_buildSymbols_0xbd3bc, 681, 0);
                x0 = (int64_t)(vcall_2_2);
                if ((((int32_t)(local_0)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bd3a0: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xbd2e0..0xbd3bc: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0bd3bc (456 bytes, 114 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bd2e0, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieAnimRig_PoleVaulter_buildSymbols_0xbd3bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_11 = 0, local_17 = 0, local_18 = 0, local_1f = 0, local_8 = 0, local_9 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe59f8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe59f8) = call_1_1;
            auto call_1_4 = sub_addc0(0x12e3600);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieAnimRig_PoleVaulter", vcall_1_5, &ZombieAnimRig_PoleVaulter_construct_0xbd270);
            auto call_1_7 = ZombieAnimRig_PoleVaulter_registerClass_0xbd2e0();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xe59f8));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(44);
        *(__int128*)(&local_9) = *(__int128*)("ZombieAnimRig_Tutorial");
        local_17 = (int64_t)(*(int64_t*)((char*)("ZombieAnimRig_Tutorial") + 0xe));
        local_1f = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(3, 1);
        local_8 = (int64_t)(18);
        local_9 = (int64_t)(*(int64_t*)("m_hasPole"));
        local_11 = (int64_t)(101);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &local_8, 680, vcall_4_2);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_6_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bd558: // DWARF LSDA landing pad
        int64_t prev_x0_7 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_7);
        loc_bd578: // DWARF LSDA landing pad
        auto call_11_1 = operator_delete@plt(x0);
        loc_bd57c: // DWARF LSDA landing pad
        auto call_12_1 = sub_c9488(x19);
        loc_bd564: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_bd578;
        }
        goto loc_bd57c;
        #endif
        // 0xbd3bc..0xbd584: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
}

// @ 0x0bd584 (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bd584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23abf70);
        auto call_0_2 = sub_adf14(67, call_0_1, 67);
        *(int64_t*)(&g_data_0xe5a00) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombieAnimRig_Zombotany_getRtClass_0xbd660, 0);
        x0 = (int64_t)(call_0_3);
        if (*(int64_t*)(&g_data_0xe5a08) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5a08) = call_2_1;
        auto call_2_4 = sub_addc0(0x8dbb08);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieAnimRig_Zombotany", vcall_2_5, &ZombieAnimRig_Zombotany_construct_0xbd710);
        return ZombieAnimRig_Zombotany_registerClass_0xbd790();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bd64c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbd584..0xbd660: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0bd660 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bd790, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieAnimRig_Zombotany_getRtClass_0xbd660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5a08));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5a08) = call_2_1;
        auto call_2_4 = sub_addc0(0x8dbb08);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieAnimRig_Zombotany", vcall_2_5, &ZombieAnimRig_Zombotany_construct_0xbd710);
        auto call_2_7 = ZombieAnimRig_Zombotany_registerClass_0xbd790();
        return *(int64_t*)(&g_data_0xe5a08);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bd6fc: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbd660..0xbd710: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0bd710 (128 bytes, 32 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0addc0, 0x0adf48, 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieAnimRig_Zombotany_construct_0xbd710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        auto call_0_2 = memset@plt(call_0_1, 0, 664);
        auto call_0_3 = sub_addc0(0x9d9c4c);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(call_0_1);
        auto call_0_5 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5a00));
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        auto call_0_6 = sub_adcdc(0x23ac198);
        auto call_0_7 = sub_adf48((call_0_1 + 16), call_0_6);
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        return call_0_1;
        // 0xbd710..0xbd790: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bd790 (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd910, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieAnimRig_Zombotany_registerClass_0xbd790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24290: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombieAnimRig_Zombotany") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_Zombotany");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &ZombieAnimRig_Zombotany_buildSymbols_0xbd86c, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if ((((int32_t)(local_0)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bd850: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xbd790..0xbd86c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0bd86c (344 bytes, 86 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bd790, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieAnimRig_Zombotany_buildSymbols_0xbd86c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_16 = 0, local_18 = 0, local_8 = 0, local_9 = 0, local_e = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5a08));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5a08) = call_1_1;
            auto call_1_4 = sub_addc0(0x8dbb08);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieAnimRig_Zombotany", vcall_1_5, &ZombieAnimRig_Zombotany_construct_0xbd710);
            auto call_1_7 = ZombieAnimRig_Zombotany_registerClass_0xbd790();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xe5a08));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(26);
        local_9 = (int64_t)(*(int64_t*)("ZombieAnimRig"));
        local_e = (int64_t)(*(int64_t*)((char*)("ZombieAnimRig") + 0x5));
        local_16 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_12(arg1, vcall_4_1, 0);
        return vcall_4_2;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bd99c: // DWARF LSDA landing pad
        int64_t prev_x0_5 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_5);
        loc_bd9b8: // DWARF LSDA landing pad
        auto call_8_1 = operator_delete@plt(x0);
        loc_bd9bc: // DWARF LSDA landing pad
        auto call_9_1 = sub_c9488(x19);
        loc_bd9a8: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_bd9b8;
        }
        goto loc_bd9bc;
        #endif
        // 0xbd86c..0xbd9c4: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
}

// @ 0x0bd9c4 (420 bytes, 105 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bd9c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x241d430);
        auto call_0_2 = sub_adf14(213, call_0_1, 204);
        *(int64_t*)(&g_data_0xe5a10) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombieBungee_getRtClass_0xbdb68, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe5a10), g_data_0xbdc18, 49);
        auto call_0_5 = sub_adf00(*(int64_t*)(&g_data_0xe5a10), g_data_0xbdc80, 204);
        auto call_0_6 = sub_adf00(*(int64_t*)(&g_data_0xe5a10), g_data_0xbdc84, 205);
        auto call_0_7 = sub_adf00(*(int64_t*)(&g_data_0xe5a10), g_data_0xbdc88, 206);
        auto call_0_8 = sub_adf00(*(int64_t*)(&g_data_0xe5a10), g_data_0xbdc8c, 207);
        auto call_0_9 = sub_adf00(*(int64_t*)(&g_data_0xe5a10), g_data_0xbdc90, 208);
        auto call_0_10 = sub_adf00(*(int64_t*)(&g_data_0xe5a10), g_data_0xbdc94, 209);
        auto call_0_11 = sub_adf00(*(int64_t*)(&g_data_0xe5a10), g_data_0xbdc98, 210);
        auto call_0_12 = sub_adf00(*(int64_t*)(&g_data_0xe5a10), g_data_0xbdc9c, 211);
        auto call_0_13 = sub_adf00(*(int64_t*)(&g_data_0xe5a10), g_data_0xbdca0, 212);
        x0 = (int64_t)(call_0_13);
        if (*(int64_t*)(&g_data_0xe5a18) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5a18) = call_2_1;
        auto call_2_4 = sub_addc0(0xc36fe4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieBungee", vcall_2_5, &ZombieBungee_construct_0xbdca4);
        return ZombieBungee_registerClass_0xbdd74();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bdb54: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbd9c4..0xbdb68: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0bdb68 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bdd74, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieBungee_getRtClass_0xbdb68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5a18));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5a18) = call_2_1;
        auto call_2_4 = sub_addc0(0xc36fe4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieBungee", vcall_2_5, &ZombieBungee_construct_0xbdca4);
        auto call_2_7 = ZombieBungee_registerClass_0xbdd74();
        return *(int64_t*)(&g_data_0xe5a18);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bdc04: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbdb68..0xbdc18: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0bdc18 (104 bytes, 26 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bdc18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc((0xc3d428 - 568));
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0);
        auto call_0_3 = sub_adcdc(0xc3d428);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(arg0, 1, 0);
        auto call_0_5 = sub_adcdc(0xc3d428);
        return ((auto(*)(...))(call_0_5))(arg0, 16, 0, call_0_5);
        // 0xbdc18..0xbdc80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bdc80 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bdc80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbdc80..0xbdc84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bdc84 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bdc84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbdc84..0xbdc88: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bdc88 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bdc88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbdc88..0xbdc8c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bdc8c (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bdc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbdc8c..0xbdc90: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bdc90 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bdc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbdc90..0xbdc94: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bdc94 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bdc94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbdc94..0xbdc98: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bdc98 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bdc98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbdc98..0xbdc9c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bdc9c (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bdc9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbdc9c..0xbdca0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bdca0 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bdca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbdca0..0xbdca4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bdca4 (208 bytes, 52 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieBungee_construct_0xbdca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1104);
        auto call_0_2 = memset@plt(call_0_1, 0, 1088);
        *(int64_t*)((char*)(call_0_1) + 0x30) = &vtable_AttachedEffectManager;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x58) = 0.0;
        *(double*)((char*)(call_0_1) + 0x208) = 0.0f;
        *(__int128*)((char*)(call_0_1) + 0x220) = 0.0;
        *(__int128*)((call_0_1 + 568)) = 0.0;
        *(__int128*)((char*)((call_0_1 + 568)) + 0x10) = 0.0;
        *(__int128*)((char*)((call_0_1 + 568)) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(__int128*)((call_0_1 + 436)) = 0.0;
        *(int64_t*)((char*)((call_0_1 + 436)) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x230) = &vtable_ZombieConditionTracker;
        *(__int128*)((char*)(call_0_1) + 0x1e0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x2a0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x2b0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x280) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x290) = 0.0;
        *(__int128*)((call_0_1 + 916)) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x440) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x360) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x370) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x380) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ZombieBungee;
        auto call_0_3 = sub_addc0(0xc3ab1c);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(call_0_1);
        auto call_0_5 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5a10));
        return call_0_1;
        // 0xbdca4..0xbdd74: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bdd74 (668 bytes, 167 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0cd910, 0x0adcdc, 0x0bdd74, 0x0cdb50, 0x0a8178, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieBungee_registerClass_0xbdd74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_39 = 0, local_3d = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_30 = (int64_t)(24);
                local_39 = (int64_t)(0x6565676e);
                local_31 = (int64_t)(*(int64_t*)("ZombieBungee"));
                local_3d = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_30, &ZombieBungee_buildSymbols_0xbe010, 1104, 0);
                if ((((int32_t)(local_30)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_40);
                }
            }
        }
        auto call_4_1 = sub_addc0(0xac745c);
        auto call_4_2 = sub_addc0((0xac745c + 476));
        auto call_4_3 = sub_addc0(0x256a0e0);
        x19 = (int64_t)(call_4_2);
        x20 = (int64_t)(call_4_1);
        x21 = (int64_t)(*(int64_t*)(call_4_3));
        if (*(int64_t*)(&g_data_0xe5a18) == 0) {
            auto call_5_1 = operator_new@plt(72);
            *(int64_t*)(call_5_1) = &vtable_Sexy_RtClass;
            auto call_5_2 = sub_adcdc(0x163a40c);
            auto vcall_5_3 = ((auto(*)(...))(call_5_2))(call_5_1);
            *(int64_t*)((char*)(x23) + 0xa18) = call_5_1;
            auto call_5_4 = sub_addc0(0xc36fe4);
            auto vcall_5_5 = ((auto(*)(...))(call_5_4))(call_5_4);
            auto vcall_5_6 = call_5_1->vfunc_8("ZombieBungee", vcall_5_5, &ZombieBungee_construct_0xbdca4);
            auto call_5_7 = ZombieBungee_registerClass_0xbdd74();
        }
        auto vcall_6_1 = ((auto(*)(...))(x20))(x21);
        local_d0 = (int64_t)(0);
        local_d8 = (int64_t)(0);
        local_38 = (int64_t)(&vtable_Sexy_DelegateBase);
        local_68 = (int64_t)(&vtable_Sexy_DelegateBase);
        local_98 = (int64_t)(&vtable_Sexy_DelegateBase);
        local_c8 = (int64_t)(0);
        local_30 = (int64_t)(16);
        auto call_6_2 = std_string_assign@plt(((char*)(&local_30) + 152), "ZS_Bungee_Enter");
        auto call_6_3 = sub_a8178(0, 0x241a528, 1632, /* sret_x8= */ sp);
        *(__int128*)(&local_40) = *(__int128*)(&local_8);
        *(__int128*)(&local_50) = *(__int128*)(&local_18);
        local_60 = (int64_t)(local_28);
        auto call_6_4 = sub_a8178(0, 0x2377498, 1640, /* sret_x8= */ sp);
        *(__int128*)(&local_70) = *(__int128*)(&local_8);
        *(__int128*)(&local_80) = *(__int128*)(&local_18);
        local_90 = (int64_t)(local_28);
        auto call_6_5 = sub_a8178(0, 0x241a528, 1648, /* sret_x8= */ sp);
        *(__int128*)(&local_a0) = *(__int128*)(&local_8);
        *(__int128*)(&local_b0) = *(__int128*)(&local_18);
        local_c0 = (int64_t)(local_28);
        auto vcall_6_6 = ((auto(*)(...))(x19))(vcall_6_1, 16, &local_30);
        x0 = (int64_t)(vcall_6_6);
        if ((((int32_t)(local_c8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_d8);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bdfc8: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_30)) & 1) != 0) {
            x0 = (int64_t)(local_40);
            loc_be004: // DWARF LSDA landing pad
            auto call_17_1 = operator_delete@plt(x0);
        }
        loc_be008: // DWARF LSDA landing pad
        auto call_18_1 = sub_c9488(x19);
        loc_bdfdc: // DWARF LSDA landing pad
        int64_t prev_x0_11 = x0;
        x0 = (int64_t)(x22);
        x19 = (int64_t)(prev_x0_11);
        goto loc_be004;
        loc_bdfe8: // DWARF LSDA landing pad
        loc_bdff4: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_c8)) & 1) != 0) {
            x0 = (int64_t)(local_d8);
            goto loc_be004;
        }
        goto loc_be008;
        loc_bdfec: // DWARF LSDA landing pad
        goto loc_bdff4;
        loc_bdff0: // DWARF LSDA landing pad
        goto loc_bdff4;
        #endif
        // 0xbdd74..0xbe010: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (5 unwind)
}

// @ 0x0be010 (528 bytes, 132 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bdd74, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieBungee_buildSymbols_0xbe010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_11 = 0, local_18 = 0, local_8 = 0, local_9 = 0, local_d = 0, local_f = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5a18));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0xa18) = call_1_1;
            auto call_1_4 = sub_addc0(0xc36fe4);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieBungee", vcall_1_5, &ZombieBungee_construct_0xbdca4);
            auto call_1_7 = ZombieBungee_registerClass_0xbdd74();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xa18));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(12);
        local_9 = (int64_t)(0x626d6f5a);
        local_d = (int64_t)(25961);
        local_f = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        local_8 = (int64_t)(10);
        local_9 = (int64_t)(0x6e616c50);
        local_d = (int64_t)(116);
        auto vcall_4_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_4_1);
        x22 = (int64_t)(vcall_4_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_10(3, x22, 0);
        local_8 = (int64_t)(16);
        local_9 = (int64_t)(0x7465677261745f6d);
        local_11 = (int64_t)(0);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_8, 1096, vcall_6_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_8_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_be1f0: // DWARF LSDA landing pad
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_9);
        loc_be214: // DWARF LSDA landing pad
        auto call_14_1 = operator_delete@plt(x0);
        loc_be218: // DWARF LSDA landing pad
        auto call_15_1 = sub_c9488(x19);
        loc_be1fc: // DWARF LSDA landing pad
        loc_be204: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_be214;
        }
        goto loc_be218;
        loc_be200: // DWARF LSDA landing pad
        goto loc_be204;
        #endif
        // 0xbe010..0xbe220: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
}

// @ 0x0be220 (240 bytes, 60 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adfc4, 0x0cd910, 0x0addc0, 0x0be3e0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_be220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x2432aa8);
        *(int64_t*)(&g_data_0xe5a20) = call_0_1;
        auto call_0_2 = sub_adfc4(0x2432aa8, g_data_0xbe310, 2);
        auto call_0_3 = sub_adfc4(0x2432aa8, g_data_0xbe314, 3);
        if (*(int64_t*)(&g_data_0xe5a28) == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5a28) = call_1_1;
            auto call_1_4 = sub_addc0(0xda5a98);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieCamelProps", vcall_1_5, &ZombieCamelProps_construct_0xbe348);
            auto call_1_7 = ZombieCamelProps_registerClass_0xbe3e0();
        }
        return sub_b0404(0x25854c8);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_be2fc: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbe220..0xbe310: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0be310 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_be310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbe310..0xbe314: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0be314 (52 bytes, 13 instructions, sizeSource=fde)
// calls: 0x0cd920, 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_be314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x258))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x268));
        }
        auto call_2_1 = sub_adcdc(0xdb60ac);
        return ((auto(*)(...))(call_2_1))(arg0, call_2_1);
        // 0xbe314..0xbe348: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
}

// @ 0x0be348 (152 bytes, 38 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0addc0, 0x0adf48, 0x0cdb50
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieCamelProps_construct_0xbe348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(632);
        auto call_0_2 = memset@plt(call_0_1, 0, 632);
        auto call_0_3 = sub_addc0(0xc136a4);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(call_0_1);
        auto call_0_5 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5a20));
        *(uint8_t*)((char*)(call_0_1) + 0x248) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x250) = 0;
        *(__int128*)((call_0_1 + 564)) = *(__int128*)(&"<") /* rodata 0x24300: i32x4={60, 2, 6, -10} */;
        *(int32_t*)((char*)(call_0_1) + 0x244) = 780;
        *(int32_t*)((char*)(call_0_1) + 0x24c) = 0x43960000;
        auto call_0_6 = std_string_assign@plt((call_0_1 + 600), "mummy");
        *(int32_t*)((char*)(call_0_1) + 0x270) = 0;
        return call_0_1;
        // 0xbe348..0xbe3e0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0be3e0 (188 bytes, 47 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieCamelProps_registerClass_0xbe3e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_19 = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(32);
                local_19 = (int64_t)(0);
                *(__int128*)(&local_9) = *(__int128*)("ZombieCamelProps");
                auto vcall_2_1 = x0->vfunc_5(&local_8, &ZombieCamelProps_buildSymbols_0xbe49c, 632, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_be480: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xbe3e0..0xbe49c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0be49c (340 bytes, 85 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieCamelProps_buildSymbols_0xbe49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_11 = 0, local_15 = 0, local_18 = 0, local_19 = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0xdab8d0);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0, arg1);
        auto vcall_0_3 = arg0->vfunc_7(4, 1);
        auto vcall_0_4 = arg0->vfunc_10(0, vcall_0_3, 0);
        local_8 = (int64_t)(34);
        *(__int128*)(&local_9) = *(__int128*)("SegmentZombieType");
        local_19 = (int64_t)(101);
        auto vcall_0_5 = arg0->vfunc_13(arg1, &local_8, 600, vcall_0_4);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
        }
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        local_8 = (int64_t)(24);
        local_11 = (int64_t)(0x746e756f);
        local_9 = (int64_t)(*(int64_t*)("SegmentCount"));
        local_15 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_13(arg1, &local_8, 624, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_be5d0: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto call_8_1 = sub_c9488(x19);
        #endif
        // 0xbe49c..0xbe5f0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
}

// @ 0x0be5f0 (260 bytes, 65 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_be5f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23aa3b0);
        auto call_0_2 = sub_adf14(13, call_0_1, 13);
        *(int64_t*)(&g_data_0xe5a30) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombieConditionProperties_getRtClass_0xbe6f4, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe5a30), g_data_0xbe7a4, 2);
        auto call_0_5 = sub_adf00(*(int64_t*)(&g_data_0xe5a30), g_data_0xbe7a8, 3);
        x0 = (int64_t)(call_0_5);
        if (*(int64_t*)(&g_data_0xe5a38) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5a38) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieConditionProperties", vcall_2_5, &ZombieConditionProperties_construct_0xbeca4);
        return ZombieConditionProperties_registerClass_0xbed08();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_be6e0: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbe5f0..0xbe6f4: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0be6f4 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bed08, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieConditionProperties_getRtClass_0xbe6f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5a38));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5a38) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieConditionProperties", vcall_2_5, &ZombieConditionProperties_construct_0xbeca4);
        auto call_2_7 = ZombieConditionProperties_registerClass_0xbed08();
        return *(int64_t*)(&g_data_0xe5a38);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_be790: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbe6f4..0xbe7a4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0be7a4 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_be7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbe7a4..0xbe7a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0be7a8 (64 bytes, 16 instructions, sizeSource=fde)
// calls: 0x0cd920, 0x049cec
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_be7a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)(x0) = &vtable_ZombieConditionProperties;
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            x19 = (int64_t)(prev_x0_1);
            if (x19 != 0) {
                *(int64_t*)((char*)(x19) + 0x20) = x0;
                auto call_2_1 = operator_delete@plt(x0);
            }
            auto call_3_1 = sub_49cec(x19);
            return operator_delete@plt(x19);
        }
        return x0;
        // 0xbe7a8..0xbe7e8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
}

// @ 0x0be7e8 (348 bytes, 87 instructions, sizeSource=fde)
// calls: 0x0be944, 0x0cd920, 0x0adcdc, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_be7e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_21 = 0, local_27 = 0, local_2f = 0, local_30 = 0, local_38 = 0, local_8 = 0, local_9 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5a40));
        if (x0 != 0) {
            return x0;
        }
        local_20 = (int64_t)(28);
        local_8 = (int64_t)(40);
        local_19 = (int64_t)(0x73706f72);
        local_38 = (int64_t)(0);
        local_2f = (int64_t)(0);
        local_21 = (int64_t)(*(int64_t*)("PropertySheets"));
        local_27 = (int64_t)(*(int64_t*)((char*)("PropertySheets") + 0x6));
        *(__int128*)(&local_9) = *(__int128*)("ZombieConditionProps");
        local_1d = (int64_t)(0);
        auto call_2_1 = sub_be944(&local_20, &local_8, &local_38);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        if ((((int32_t)(local_20)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
        }
        auto call_6_1 = sub_adcdc(0x5d8abc);
        auto vcall_6_2 = ((auto(*)(...))(call_6_1))(&local_38);
        if ((((int32_t)(vcall_6_2)) & 1) != 0) {
            auto call_7_1 = sub_adcdc(0x5e0af4);
            auto vcall_7_2 = ((auto(*)(...))(call_7_1))(&local_38);
            *(int64_t*)(&g_data_0xe5a40) = vcall_7_2;
        }
        auto call_8_1 = sub_adcdc(0x14d8b08);
        auto vcall_8_2 = ((auto(*)(...))(call_8_1))(&local_38, 0);
        return *(int64_t*)(&g_data_0xe5a40);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_be8ec: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_18);
        }
        if ((((int32_t)(local_20)) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_30);
        }
        auto call_14_1 = sub_adcdc(0x14d8b08);
        auto vcall_14_2 = ((auto(*)(...))(call_14_1))(&local_38, 0);
        auto call_14_3 = sub_c9488(x19);
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_be914: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xbe7e8..0xbe944: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
}

// @ 0x0be944 (784 bytes, 196 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0cd920, 0x0cdb70, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_be944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x22 = (int64_t)(0x3fffffffffffffef);
        x23 = (int64_t)(v0_1);
        if ((uint64_t)(x23) <= (uint64_t)(x22)) {
            x19 = (int64_t)(x2);
            x21 = (int64_t)(x0);
            if ((uint64_t)(x193) < (uint64_t)(5)) {
                local_28 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x0 = (int64_t)((&local_28 | 4));
                if (x23 != 0) goto loc_be9c8;
                goto loc_be9d8;
            }
            auto call_4_1 = operator_new@plt((((x23 + 4) & 0xfffffffffffffffc) << 2));
            local_28 = (int64_t)((((x23 + 4) & 0xfffffffffffffffc) | 1));
            x0 = (int64_t)(call_4_1);
            loc_be9c8: // loop header
            *(int32_t*)(x0) = ((int32_t)(*(uint8_t*)(x20)));
            x0 = (int64_t)((x0 + 0x4));
            x20 = (int64_t)((x20 + 0x1));
            x23 = (int64_t)((x23 - 1));
            if (x23 != 0) goto loc_be9c8;
            loc_be9d8:
            *(int32_t*)(x0) = 0;
            auto v6_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
            x20 = (int64_t)((((((int32_t)(local_28)) & 1) == 0) ? (&local_28 | 4) : local_38));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
            x23 = (int64_t)(v6_1);
            if ((uint64_t)(x23) > (uint64_t)(x22)) goto loc_bebb8;
            if ((uint64_t)(x23) < (uint64_t)(5)) {
                local_10 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x0 = (int64_t)((&local_10 | 4));
                if (x23 != 0) goto loc_bea50;
                goto loc_bea60;
            }
            auto call_10_1 = operator_new@plt((((x23 + 4) & 0xfffffffffffffffc) << 2));
            local_10 = (int64_t)((((x23 + 4) & 0xfffffffffffffffc) | 1));
            x0 = (int64_t)(call_10_1);
            loc_bea50: // loop header
            *(int32_t*)(x0) = ((int32_t)(*(uint8_t*)(x21)));
            x0 = (int64_t)((x0 + 0x4));
            x21 = (int64_t)((x21 + 0x1));
            x23 = (int64_t)((x23 - 1));
            if (x23 != 0) goto loc_bea50;
            loc_bea60:
            *(int32_t*)(x0) = 0;
            local_48 = (int64_t)(0);
            auto call_12_1 = sub_adcdc(0x14d8788);
            auto call_12_2 = sub_adcdc(0x14d8934);
            auto call_12_3 = sub_adcdc(0x14d89c4);
            auto call_12_4 = sub_adcdc(0x14d896c);
            auto call_12_5 = sub_adcdc(0x14d913c);
            auto vcall_12_6 = ((auto(*)(...))(call_12_1))(call_12_5);
            auto vcall_12_7 = ((auto(*)(...))(call_12_2))(vcall_12_6, x20);
            local_8 = (int64_t)(vcall_12_7);
            auto vcall_12_8 = ((auto(*)(...))(call_12_3))(vcall_12_6, vcall_12_7);
            auto vcall_12_9 = ((auto(*)(...))(call_12_4))(vcall_12_6, vcall_12_7);
            auto vcall_12_10 = ((auto(*)(...))(call_12_2))(vcall_12_6, (((((int32_t)(local_10)) & 1) == 0) ? (&local_10 | 4) : local_20));
            local_0 = (int64_t)(vcall_12_10);
            auto vcall_12_11 = ((auto(*)(...))(call_12_3))(vcall_12_6, vcall_12_10);
            auto vcall_12_12 = ((auto(*)(...))(call_12_4))(vcall_12_6, vcall_12_10);
            auto vcall_12_13 = ((auto(*)(...))(call_12_5))(&local_48, &local_8, sp);
            auto call_12_14 = sub_adcdc(0x14d8b08);
            auto vcall_12_15 = ((auto(*)(...))(call_12_14))(x19, local_48);
            auto call_12_16 = sub_adcdc(0x14d8b08);
            auto vcall_12_17 = ((auto(*)(...))(call_12_16))(&local_48, 0);
            x0 = (int64_t)(vcall_12_17);
            if ((((int32_t)(local_10)) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_13_1);
            }
            if ((((int32_t)(local_28)) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_15_1);
            }
            return x0;
        }
        auto call_17_1 = std_basic_string_common@plt(&local_28);
        loc_bebb8:
        auto call_18_1 = std_basic_string_common@plt(&local_10);
        x0 = (int64_t)(call_18_1);
        loc_bebf8:
        auto call_29_1 = sub_adcdc(0x14d8b08);
        auto vcall_29_2 = ((auto(*)(...))(call_29_1))(&local_48, 0);
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_10)) & 1) == 0) {
            if ((((int32_t)(local_28)) & 1) != 0) goto loc_bec40;
            loc_bec28: // loop header
            auto call_31_1 = sub_c9488(x19);
        }
        auto call_32_1 = operator_delete@plt(local_20);
        if ((((int32_t)(local_28)) & 1) == 0) goto loc_bec28;
        loc_bec40:
        auto call_33_1 = operator_delete@plt(local_38);
        auto call_33_2 = sub_c9488(x19);
        Sexy_RtClass_vfunc_8_0x3dd74();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bebc4: // DWARF LSDA landing pad
        goto loc_bebf8;
        loc_bebc8: // DWARF LSDA landing pad
        goto loc_bebf8;
        loc_bebcc: // DWARF LSDA landing pad
        goto loc_bebf8;
        loc_bebd0: // DWARF LSDA landing pad
        goto loc_bebf8;
        loc_bebd4: // DWARF LSDA landing pad
        goto loc_bebf8;
        loc_bebd8: // DWARF LSDA landing pad
        goto loc_bebf8;
        loc_bebdc: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_28)) & 1) != 0) {
            goto loc_bec40;
        }
        goto loc_bec28;
        loc_bebec: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_bebf4: // DWARF LSDA landing pad
        goto loc_bebf8;
        #endif
        // 0xbe944..0xbec54: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 34 basic blocks (9 unwind)
}

// @ 0x0bec54 (80 bytes, 20 instructions, sizeSource=fde)
// calls: 0x0be7e8
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bec54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        auto call_0_1 = sub_be7e8();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if (x9 != x8) {
                x10 = (int64_t)(x9);
                loc_bec78: // loop header
                bool cond_3 = (((int32_t)(*(int32_t*)(x10))) == ((int32_t)x19));
                x10 = (int64_t)((x10 + 0x8));
                if (cond_3) {
                    return *(float*)((char*)(x9) + 0x4);
                }
                x9 = (int64_t)(x10);
                if (x8 != x9) goto loc_bec78;
            }
        }
        return x0;
        // 0xbec54..0xbeca4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
}

// @ 0x0beca4 (100 bytes, 25 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieConditionProperties_construct_0xbeca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ZombieConditionProperties;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        auto call_0_2 = sub_addc0(0x1639f68);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5a30));
        return call_0_1;
        // 0xbeca4..0xbed08: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bed08 (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd910, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieConditionProperties_registerClass_0xbed08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x240a0: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieConditionProperties") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieConditionProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &ZombieConditionProperties_buildSymbols_0xbede4, 48, 0);
                x0 = (int64_t)(vcall_2_2);
                if ((((int32_t)(local_0)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bedc8: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xbed08..0xbede4: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0bede4 (564 bytes, 141 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bed08, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieConditionProperties_buildSymbols_0xbede4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_11 = 0, local_13 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_8 = 0, local_9 = 0, local_d = 0, local_f = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5a38));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0xa38) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieConditionProperties", vcall_1_5, &ZombieConditionProperties_construct_0xbeca4);
            auto call_1_7 = ZombieConditionProperties_registerClass_0xbed08();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xa38));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(29795);
        local_9 = (int64_t)(*(int64_t*)("GameObject"));
        local_13 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        local_8 = (int64_t)(40);
        local_19 = (int64_t)(0x65756c61);
        *(__int128*)(&local_9) = *(__int128*)("ZombieConditionValue");
        local_1d = (int64_t)(0);
        auto vcall_4_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_4_1);
        x22 = (int64_t)(vcall_4_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto call_6_1 = operator_new@plt(8);
        *(int64_t*)(call_6_1) = &vtable_TStdVectorManipulator_ZombieConditionValue;
        auto vcall_6_2 = arg0->vfunc_10(2, x22, call_6_1);
        local_8 = (int64_t)(12);
        local_9 = (int64_t)(0x756c6156);
        local_d = (int64_t)(29541);
        local_f = (int64_t)(0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_8, 24, vcall_6_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_8_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_befe8: // DWARF LSDA landing pad
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_9);
        loc_bf00c: // DWARF LSDA landing pad
        auto call_14_1 = operator_delete@plt(x0);
        loc_bf010: // DWARF LSDA landing pad
        auto call_15_1 = sub_c9488(x19);
        loc_beff4: // DWARF LSDA landing pad
        loc_beffc: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_bf00c;
        }
        goto loc_bf010;
        loc_beff8: // DWARF LSDA landing pad
        goto loc_beffc;
        #endif
        // 0xbede4..0xbf018: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
}

// @ 0x0bf018 (4 bytes, 1 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI20ZombieConditionValueE::v0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_ZombieConditionValue_vfunc_0_0xbf018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbf018..0xbf01c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bf01c (8 bytes, 2 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI20ZombieConditionValueE::v1
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_ZombieConditionValue_vfunc_1_0xbf01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0xbf01c..0xbf024: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bf024 (844 bytes, 211 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI20ZombieConditionValueE::v2
// calls: 0x0adcdc, 0x0cd920, 0x0cd910, 0x0cdaa0, 0x0bf380, 0x0cdb30, 0x0cdab0, 0x03e300, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_ZombieConditionValue_vfunc_2_0xbf024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x8 = (int64_t)(0x5b2440);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_adcdc((x8 + 1636));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(*(int64_t*)(arg2), arg3);
            auto call_1_3 = sub_adcdc(0x14fedcc);
            x0 = (int64_t)(call_1_3);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(vcall_1_2);
            x25 = (int64_t)(0x14fedcc);
            if (((int32_t)(x23)) != 0) {
                auto vcall_2_1 = ((auto(*)(...))(x0))(x22, (x23 & 0xffffffff));
                x23 = (int64_t)((x23 & 0xffffffff));
                if (vcall_2_1 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_bf1a8;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_bf244;
                }
            }
            x19 = (int64_t)(0);
            goto loc_bf314;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        auto vcall_6_2 = ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = (int64_t)(0);
            x24 = (int64_t)(0);
            loc_bf130:
            local_8 = (int64_t)(0);
            local_10 = (int64_t)(0);
            local_18 = (int64_t)(0);
            auto vcall_9_1 = x19->vfunc_11((x8 + x23), arg2, &local_8);
            if ((((int32_t)(local_8)) & 1) == 0) goto loc_bf118;
            auto call_10_1 = operator_delete@plt(local_18);
            goto loc_bf118;
        }
        loc_bf168:
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_8 = (int64_t)(254);
        auto call_11_1 = sub_adcdc(0x14f8794);
        auto vcall_11_2 = ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
        x19 = (int64_t)(1);
        loc_bf314:
        return ((int32_t)x19);
        loc_bf118: // loop header
        x8 = (int64_t)(*(int64_t*)(x20));
        x23 = (int64_t)((x23 + 8));
        x24 = (int64_t)((x24 + 1));
        if ((uint64_t)(x24) >= (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3))) goto loc_bf168;
        goto loc_bf130;
        loc_bf1a8:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_bf344;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_bf204;
            }
            x26 = (int64_t)(0);
            loc_bf204:
            *(int64_t*)((x26 + (x28 << 3))) = x23;
            x27 = (int64_t)(((x26 + (x28 << 3)) + 0x8));
            x28 = (int64_t)((x26 + (x29 << 3)));
            if (x25 >= 1) {
                auto call_18_1 = memcpy@plt(x26, x24, x25);
            }
            *(int64_t*)((char*)(x22) + 0x10) = x26;
            *(int64_t*)((char*)(x22) + 0x18) = x27;
            *(int64_t*)((char*)(x22) + 0x20) = x28;
            x25 = (int64_t)(0x14fedcc);
            if (x24 != 0) {
                auto call_20_1 = operator_delete@plt(x24);
            }
            loc_bf244:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                if ((uint64_t)((x9 - ((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3))) > (uint64_t)(0)) {
                    auto call_23_1 = sub_bf380(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        *(int64_t*)((char*)(arg1) + 0x8) = (x8 + (x9 << 3));
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(0);
                x24 = (int64_t)(0);
                loc_bf2b8:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)(x24) >= (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3))) goto loc_bf338;
                local_8 = (int64_t)(0);
                local_10 = (int64_t)(0);
                local_18 = (int64_t)(0);
                auto vcall_29_1 = x19->vfunc_11((x8 + x23), arg2, &local_8);
                if ((((int32_t)(local_8)) & 1) == 0) goto loc_bf2a8;
                auto call_30_1 = operator_delete@plt(local_18);
                goto loc_bf2a8;
            }
            loc_bf300:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = (int64_t)(1);
            goto loc_bf314;
        }
        loc_bf340:
        auto call_34_1 = std_vector_base_common@plt();
        loc_bf344:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_bf2a8: // loop header
        x23 = (int64_t)((x23 + 8));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_bf300;
        goto loc_bf2b8;
        loc_bf338:
        auto call_33_1 = std_vector_base_common@plt(x20);
        goto loc_bf340;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bf354: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_18);
        }
        auto call_38_1 = sub_c9488(x19);
        #endif
        // 0xbf024..0xbf370: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
}

// @ 0x0bf370 (16 bytes, 4 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI20ZombieConditionValueE::v3
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_ZombieConditionValue_vfunc_3_0xbf370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3);
        // 0xbf370..0xbf380: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bf380 (284 bytes, 71 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0cdaa0, 0x0cdab0, 0x03e300
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bf380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(x22) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - x0)) >> 3))) {
            x9 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((x0 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((x0 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)(x9) >> 61) != 0) goto loc_bf488;
            auto v2_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x20)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x20)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x20)) >> 2)) : 0x1fffffffffffffff);
            x25 = (int64_t)(v2_1);
            if (x25 == 0) goto loc_bf41c;
            if (((uint64_t)(x25) >> 61) != 0) goto loc_bf490;
            auto call_4_1 = operator_new@plt((x25 << 3));
            x23 = (int64_t)(call_4_1);
            goto loc_bf420;
        }
        if (arg1 != 0) {
            auto call_6_1 = memset@plt(x0, 0, (arg1 << 3));
            x0 = (int64_t)(((arg1 << 3) + x0));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x0;
        loc_bf474:
        return x0;
        loc_bf41c:
        x23 = (int64_t)(0);
        loc_bf420:
        auto call_9_1 = memset@plt((x23 + (x24 << 3)), 0, (arg1 << 3));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((arg1 << 3) + (x23 + (x24 << 3))));
        x24 = (int64_t)((x23 + (x25 << 3)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_bf474;
        loc_bf488:
        auto call_14_1 = std_vector_base_common@plt(arg0);
        loc_bf490:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0xbf380..0xbf49c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
}

// @ 0x0bf49c (380 bytes, 95 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bf49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x241d430);
        auto call_0_2 = sub_adf14(210, call_0_1, 204);
        *(int64_t*)(&g_data_0xe5a48) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombieDisco_getRtClass_0xbf618, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe5a48), g_data_0xbf6c8, 29);
        auto call_0_5 = sub_adf00(*(int64_t*)(&g_data_0xe5a48), g_data_0xbf730, 49);
        auto call_0_6 = sub_adf00(*(int64_t*)(&g_data_0xe5a48), g_data_0xbf780, 204);
        auto call_0_7 = sub_adf00(*(int64_t*)(&g_data_0xe5a48), g_data_0xbf948, 205);
        auto call_0_8 = sub_adf00(*(int64_t*)(&g_data_0xe5a48), g_data_0xbf960, 206);
        auto call_0_9 = sub_adf00(*(int64_t*)(&g_data_0xe5a48), g_data_0xbf9c4, 207);
        auto call_0_10 = sub_adf00(*(int64_t*)(&g_data_0xe5a48), g_data_0xbfb74, 208);
        auto call_0_11 = sub_adf00(*(int64_t*)(&g_data_0xe5a48), g_data_0xbfb78, 209);
        x0 = (int64_t)(call_0_11);
        if (*(int64_t*)(&g_data_0xe5a50) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5a50) = call_2_1;
        auto call_2_4 = sub_addc0(0xc36fe4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieDisco", vcall_2_5, &ZombieDisco_construct_0xbfbc4);
        return ZombieDisco_registerClass_0xbfc38();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bf604: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbf49c..0xbf618: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0bf618 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bfc38, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieDisco_getRtClass_0xbf618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5a50));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5a50) = call_2_1;
        auto call_2_4 = sub_addc0(0xc36fe4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieDisco", vcall_2_5, &ZombieDisco_construct_0xbfbc4);
        auto call_2_7 = ZombieDisco_registerClass_0xbfc38();
        return *(int64_t*)(&g_data_0xe5a50);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bf6b4: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xbf618..0xbf6c8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0bf6c8 (104 bytes, 26 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0c0ea0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bf6c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_adcdc(0xc3d7a0);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0);
        auto call_0_3 = sub_adcdc(0x256a010);
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(*(int64_t*)(call_0_3)) + 0x24) - *(float*)((char*)(arg0) + 0x460)), 5.0f); // 0xbf70c
        x0 = (int64_t)(call_0_3);
        s8 = (float)(*(float*)((char*)(*(int64_t*)(call_0_3)) + 0x24));
        if ((*(float*)((char*)(*(int64_t*)(x0)) + 0x24) - *(float*)((char*)(arg0) + 0x460)) > 5.0f) {
            auto call_1_1 = sub_c0ea0(arg0);
            x0 = (int64_t)(call_1_1);
            if ((((int32_t)(x0)) & 1) != 0) {
                *(float*)((char*)(arg0) + 0x460) = s8;
            }
        }
        return x0;
        // 0xbf6c8..0xbf730: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
}

// @ 0x0bf730 (80 bytes, 20 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bf730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0xc3d1f0);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0);
        auto call_0_3 = sub_adcdc((0xc3d1f0 + 568));
        return ((auto(*)(...))(call_0_3))(arg0, 16, 0, call_0_3);
        // 0xbf730..0xbf780: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bf780 (456 bytes, 114 instructions, sizeSource=fde)
// calls: 0x0cda60, 0x0adcdc, 0x0cd920, 0x0af8f8, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bf780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        auto call_0_1 = __android_log_print@plt(4, "Snowie64", "Intro!");
        auto call_0_2 = sub_adcdc(0xc4c7b8);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(arg0, 1);
        auto call_0_4 = sub_adcdc(0x8ddaa4);
        auto call_0_5 = sub_adcdc(0x5e0af4);
        auto vcall_0_6 = ((auto(*)(...))(call_0_5))((arg0 + 168));
        auto vcall_0_7 = ((auto(*)(...))(call_0_4))(vcall_0_6, 1.5f);
        *(__int128*)(&local_20) = 0.0;
        *(__int128*)(&local_30) = 0.0;
        local_40 = (int64_t)(&vtable_Sexy_DelegateBase);
        local_8 = (int64_t)(30);
        local_9 = (int64_t)(*(int64_t*)("onDiscoIntroEnd"));
        local_10 = (int64_t)(*(int64_t*)((char*)("onDiscoIntroEnd") + 0x7));
        local_18 = (int64_t)(0);
        auto call_0_8 = sub_adcdc(0x6fdddc);
        auto vcall_0_9 = ((auto(*)(...))(call_0_8))(&local_20, (arg0 + 8), &local_8);
        x19 = (int64_t)((arg0 + 168));
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
        }
        auto call_2_1 = sub_adcdc(0x5e0af4);
        auto vcall_2_2 = ((auto(*)(...))(call_2_1))(x19);
        local_8 = (int64_t)(10);
        local_9 = (int64_t)(0x72746e65);
        local_d = (int64_t)(121);
        auto call_2_3 = sub_af8f8(vcall_2_2, &local_8, 1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        if ((((int32_t)(local_28)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_38);
        }
        auto call_6_1 = sub_adcdc(0x14d8b08);
        auto vcall_6_2 = ((auto(*)(...))(call_6_1))(&local_20, 0);
        return vcall_6_2;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bf8ec: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_18);
        }
        if ((((int32_t)(local_28)) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_38);
        }
        auto call_13_1 = sub_adcdc(0x14d8b08);
        auto vcall_13_2 = ((auto(*)(...))(call_13_1))(&local_20, 0);
        auto call_13_3 = sub_c9488(x19);
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_bf8f0: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xbf780..0xbf948: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
}

// @ 0x0bf948 (24 bytes, 6 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bf948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return __android_log_print@plt(4, "Snowie64", "Loop!");
        // 0xbf948..0xbf960: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bf960 (100 bytes, 25 instructions, sizeSource=fde)
// calls: 0x0cda60, 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bf960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_8 = 0;
        auto call_0_1 = __android_log_print@plt(4, "Snowie64", "End!");
        auto call_0_2 = sub_adcdc(0x8ddaa4);
        local_8 = (int64_t)(call_0_2);
        auto call_0_3 = sub_adcdc(0x5e0af4);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))((arg0 + 168));
        return ((auto(*)(...))(local_8))(vcall_0_4, local_8, *(float*)((char*)(arg0) + 0x198));
        // 0xbf960..0xbf9c4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bf9c4 (432 bytes, 108 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cd920, 0x0afa10, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bf9c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        *(__int128*)(&local_20) = 0.0;
        *(__int128*)(&local_30) = 0.0;
        local_40 = (int64_t)(&vtable_Sexy_DelegateBase);
        local_8 = (int64_t)(32);
        *(__int128*)(&local_9) = *(__int128*)("onDiscoSummonEnd");
        local_19 = (int64_t)(0);
        auto call_0_1 = sub_adcdc(0x6fdddc);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(&local_20, (arg0 + 8), &local_8);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
        }
        auto call_2_1 = sub_adcdc(0xc4c7b8);
        auto vcall_2_2 = ((auto(*)(...))(call_2_1))(arg0, 1);
        auto call_2_3 = sub_adcdc(0x8ddaa4);
        auto call_2_4 = sub_adcdc(0x5e0af4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))((arg0 + 168));
        auto vcall_2_6 = ((auto(*)(...))(call_2_3))(vcall_2_5, 1.5f);
        auto call_2_7 = sub_adcdc(0x5e0af4);
        auto vcall_2_8 = ((auto(*)(...))(call_2_7))((arg0 + 168));
        local_8 = (int64_t)(10);
        local_9 = (int64_t)(0x72746e65);
        local_d = (int64_t)(121);
        auto call_2_9 = sub_afa10(vcall_2_8, &local_8, 0, &local_20);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        if ((((int32_t)(local_28)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_38);
        }
        auto call_6_1 = sub_adcdc(0x14d8b08);
        auto vcall_6_2 = ((auto(*)(...))(call_6_1))(&local_20, 0);
        return vcall_6_2;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bfb14: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_18);
        }
        loc_bfb3c: // DWARF LSDA landing pad
        if ((((int32_t)(local_28)) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_38);
        }
        auto call_14_1 = sub_adcdc(0x14d8b08);
        auto vcall_14_2 = ((auto(*)(...))(call_14_1))(&local_20, 0);
        auto call_14_3 = sub_c9488(x19);
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_bfb18: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_bfb38: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_bfb3c;
        #endif
        // 0xbf9c4..0xbfb74: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
}

// @ 0x0bfb74 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bfb74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbfb74..0xbfb78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bfb78 (76 bytes, 19 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_bfb78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_8 = 0;
        auto call_0_1 = sub_adcdc(0x8ddaa4);
        local_8 = (int64_t)(call_0_1);
        auto call_0_2 = sub_adcdc(0x5e0af4);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))((arg0 + 168));
        return ((auto(*)(...))(local_8))(vcall_0_3, local_8, *(float*)((char*)(arg0) + 0x198));
        // 0xbfb78..0xbfbc4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0bfbc4 (116 bytes, 29 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0c00d8, 0x0addc0, 0x0adf48, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieDisco_construct_0xbfbc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(1128);
        auto call_0_2 = memset@plt(call_0_1, 0, 1128);
        auto call_0_3 = sub_c00d8(call_0_1);
        auto call_0_4 = sub_addc0(0xc3ab1c);
        auto vcall_0_5 = ((auto(*)(...))(call_0_4))(call_0_1);
        auto call_0_6 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5a48));
        return call_0_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_bfc24: // DWARF LSDA landing pad
        auto call_1_1 = operator_delete@plt(x19);
        auto call_1_2 = sub_c9488(x0);
        #endif
        // 0xbfbc4..0xbfc38: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
}

// @ 0x0bfc38 (1184 bytes, 296 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0cd910, 0x0adcdc, 0x0bfc38, 0x0a8104, 0x0cd960, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieDisco_registerClass_0xbfc38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_130 = 0, local_138 = 0, local_160 = 0, local_168 = 0, local_170 = 0, local_178 = 0, local_18 = 0, local_180 = 0, local_189 = 0, local_1a8 = 0, local_1b0 = 0, local_1d8 = 0, local_1e0 = 0, local_20 = 0, local_208 = 0, local_21 = 0, local_210 = 0, local_238 = 0, local_240 = 0, local_268 = 0, local_27 = 0, local_270 = 0, local_298 = 0, local_2f = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_9 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_dc = 0, local_e0 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        x22 = (int64_t)(&local_20);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_d0 = (int64_t)(22);
                local_d8 = (int64_t)(0x6f637369);
                *(int64_t*)((char*)(x22) + 0xb1) = *(int64_t*)("ZombieDisco");
                local_dc = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_d0, &ZombieDisco_buildSymbols_0xc049c, 1128, 0);
                if ((((int32_t)(local_d0)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_e0);
                }
            }
        }
        auto call_4_1 = sub_addc0(0xac745c);
        auto call_4_2 = sub_addc0(0x256a0e0);
        x19 = (int64_t)(call_4_1);
        x20 = (int64_t)(*(int64_t*)(call_4_2));
        if (*(int64_t*)(&g_data_0xe5a50) == 0) {
            auto call_5_1 = operator_new@plt(72);
            *(int64_t*)(call_5_1) = &vtable_Sexy_RtClass;
            auto call_5_2 = sub_adcdc(0x163a40c);
            auto vcall_5_3 = ((auto(*)(...))(call_5_2))(call_5_1);
            *(int64_t*)((char*)(x23) + 0xa50) = call_5_1;
            auto call_5_4 = sub_addc0(0xc36fe4);
            auto vcall_5_5 = ((auto(*)(...))(call_5_4))(call_5_4);
            auto vcall_5_6 = call_5_1->vfunc_8("ZombieDisco", vcall_5_5, &ZombieDisco_construct_0xbfbc4);
            auto call_5_7 = ZombieDisco_registerClass_0xbfc38();
        }
        auto vcall_6_1 = ((auto(*)(...))(x19))(x20);
        auto call_6_2 = sub_addc0(0xc5917c);
        auto call_6_3 = sub_a8104(0x241a528, 1632, 1, 0, 1, call_6_2, /* sret_x8= */ &local_270);
        auto call_6_4 = sub_addc0(0xc5917c);
        auto call_6_5 = sub_a8104(0x241a528, 1640, 1, 0, 1, call_6_4, /* sret_x8= */ &local_240);
        auto call_6_6 = sub_addc0(0xc5917c);
        auto call_6_7 = sub_a8104(0x241a528, 1648, 1, 0, 1, call_6_6, /* sret_x8= */ &local_210);
        auto call_6_8 = sub_addc0(0xc5917c);
        auto call_6_9 = sub_a8104(0x241a528, 1656, 1, 0, 1, call_6_8, /* sret_x8= */ &local_1e0);
        auto call_6_10 = sub_addc0(0xc5917c);
        auto call_6_11 = sub_a8104(0x241a528, 1664, 1, 0, 1, call_6_10, /* sret_x8= */ &local_1b0);
        auto call_6_12 = sub_addc0(0xc5917c);
        auto call_6_13 = sub_a8104(0x241a528, 1672, 1, 0, 1, call_6_12, /* sret_x8= */ &local_180);
        local_170 = (int64_t)(0);
        local_178 = (int64_t)(0);
        local_168 = (int64_t)(0);
        local_100 = (int64_t)(local_298);
        local_108 = (int64_t)(&vtable_Sexy_DelegateBase);
        *(__int128*)((char*)(x22) + 0xc0) = *(__int128*)((char*)(&local_180) + 0xf8);
        *(__int128*)((char*)(x22) + 0xd0) = *(__int128*)((char*)(&local_189) + 0xff);
        *(__int128*)((char*)(x22) + 0xf0) = *(__int128*)((char*)(&local_180) + 0xc8);
        *(__int128*)((char*)(x22) + 0x100) = *(__int128*)((char*)(&local_180) + 0xd8);
        local_130 = (int64_t)(local_268);
        local_138 = (int64_t)(&vtable_Sexy_DelegateBase);
        local_20 = (int64_t)(28);
        local_21 = (int64_t)(*(int64_t*)("ZS_Disco_Intro"));
        local_160 = (int64_t)(local_238);
        local_2f = (int64_t)(0);
        *(__int128*)((char*)(x22) + 0x120) = *(__int128*)((char*)(&local_180) + 0x98);
        *(__int128*)((char*)(x22) + 0x130) = *(__int128*)((char*)(&local_180) + 0xa8);
        local_27 = (int64_t)(*(int64_t*)((char*)("ZS_Disco_Intro") + 0x6));
        local_d0 = (int64_t)(16);
        auto call_6_14 = std_string_operator@plt(((char*)(&local_d0) + 152), &local_20, /* sret_x8= */ &local_d0);
        x19 = (int64_t)(vcall_6_1);
        x20 = (int64_t)(&vtable_Sexy_DelegateBase);
        x21 = (int64_t)(&local_180);
        if ((((int32_t)(local_20)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
        }
        auto call_8_1 = sub_addc0(0xac7638);
        auto vcall_8_2 = ((auto(*)(...))(call_8_1))(x19, 16, &local_d0);
        local_50 = (int64_t)(local_208);
        local_58 = (int64_t)(x20);
        local_8 = (int64_t)(30);
        local_80 = (int64_t)(local_1d8);
        local_88 = (int64_t)(x20);
        *(__int128*)(&local_30) = *(__int128*)((char*)(x21) + 0x68);
        *(__int128*)(&local_40) = *(__int128*)((char*)(x21) + 0x78);
        local_b0 = (int64_t)(local_1a8);
        *(__int128*)(&local_60) = *(__int128*)((char*)(x21) + 0x38);
        *(__int128*)(&local_70) = *(__int128*)((char*)(x21) + 0x48);
        local_b8 = (int64_t)(0);
        local_c0 = (int64_t)(0);
        local_c8 = (int64_t)(0);
        local_18 = (int64_t)(0);
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)((char*)(x21) + 0x8);
        *(__int128*)((char*)(x22) + 0x80) = *(__int128*)((char*)(x21) + 0x18);
        local_9 = (int64_t)(*(int64_t*)("ZS_Disco_Summon"));
        local_10 = (int64_t)(*(int64_t*)((char*)("ZS_Disco_Summon") + 0x7));
        local_20 = (int64_t)(17);
        auto call_8_3 = std_string_operator@plt(((char*)(&local_20) + 152), &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
        }
        auto call_10_1 = sub_addc0(0xac7638);
        auto vcall_10_2 = ((auto(*)(...))(call_10_1))(x19, 17, &local_20);
        x0 = (int64_t)(vcall_10_2);
        if ((((int32_t)(local_b8)) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_c8);
            x0 = (int64_t)(call_11_1);
        }
        if ((((int32_t)(local_168)) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_178);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c0058: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_d0)) & 1) != 0) {
            x0 = (int64_t)(local_e0);
            loc_c00cc: // DWARF LSDA landing pad
            auto call_29_1 = operator_delete@plt(x0);
        }
        loc_c00d0: // DWARF LSDA landing pad
        auto call_30_1 = sub_c9488(x19);
        loc_c006c: // DWARF LSDA landing pad
        int64_t prev_x0_17 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_17);
        goto loc_c00cc;
        loc_c0078: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_18);
        }
        loc_c00a8: // DWARF LSDA landing pad
        if ((((int32_t)(local_b8)) & 1) != 0) {
            x0 = (int64_t)(local_c8);
            loc_c00b4: // DWARF LSDA landing pad
            auto call_25_1 = operator_delete@plt(x0);
        }
        loc_c00c0: // DWARF LSDA landing pad
        if ((((int32_t)(local_168)) & 1) != 0) {
            x0 = (int64_t)(local_178);
            goto loc_c00cc;
        }
        goto loc_c00d0;
        loc_c0090: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_20)) & 1) != 0) {
            x0 = (int64_t)(local_30);
            goto loc_c00b4;
        }
        goto loc_c00c0;
        loc_c00a4: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_c00a8;
        loc_c00bc: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_c00c0;
        #endif
        // 0xbfc38..0xc00d8: 296 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
}

// @ 0x0c00d8 (512 bytes, 128 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0c02d8, 0x0c9488, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c00d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = &vtable_AttachedEffectManager;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        *(double*)((char*)(arg0) + 0x18) = 0.0f;
        *(__int128*)((char*)(arg0) + 0x40) = 0.0;
        *(__int128*)((char*)(arg0) + 0x58) = 0.0;
        *(double*)((char*)(arg0) + 0x208) = 0.0f;
        *(__int128*)((char*)(arg0) + 0x220) = 0.0;
        *(__int128*)((arg0 + 584)) = 0.0;
        *(__int128*)((arg0 + 600)) = 0.0;
        *(__int128*)((arg0 + 568)) = 0.0;
        *(__int128*)((char*)(arg0) + 0xa0) = 0.0;
        *(int64_t*)((char*)((arg0 + 436)) + 0x10) = 0;
        *(__int128*)((arg0 + 436)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x230) = &vtable_ZombieConditionTracker;
        *(__int128*)((char*)(arg0) + 0x1e0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x2a0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x2b0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x280) = 0.0;
        *(__int128*)((char*)(arg0) + 0x290) = 0.0;
        *(__int128*)((arg0 + 916)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x440) = 0;
        *(__int128*)((char*)(arg0) + 0x360) = 0.0;
        *(__int128*)((char*)(arg0) + 0x370) = 0.0;
        *(__int128*)((char*)(arg0) + 0x380) = 0.0;
        *(int64_t*)(arg0) = &vtable_ZombieDisco;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        *(int64_t*)((char*)((arg0 + 1096)) + 0x10) = 0;
        *(__int128*)((arg0 + 1096)) = 0.0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0x448) = call_0_1;
        *(int64_t*)((char*)(arg0) + 0x458) = (call_0_1 + 32);
        *(__int128*)(call_0_1) = *(__int128*)(&local_0);
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(arg0) + 0x450) = (call_0_1 + 32);
        auto call_0_2 = sub_adcdc(0x14d8b08);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))((sp + 24), 0);
        auto call_0_4 = sub_adcdc(0x14d8b08);
        auto vcall_0_5 = ((auto(*)(...))(call_0_4))((sp + 16), 0);
        auto call_0_6 = sub_adcdc(0x14d8b08);
        auto vcall_0_7 = ((auto(*)(...))(call_0_6))((sp | 8), 0);
        auto call_0_8 = sub_adcdc(0x14d8b08);
        auto vcall_0_9 = ((auto(*)(...))(call_0_8))(sp, 0);
        *(int32_t*)((char*)(arg0) + 0x460) = 0;
        return vcall_0_9;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c0240: // DWARF LSDA landing pad
        auto call_1_1 = sub_adcdc(0x14d8b08);
        auto vcall_1_2 = ((auto(*)(...))(call_1_1))((sp + 24), 0);
        auto call_1_3 = sub_adcdc(0x14d8b08);
        auto vcall_1_4 = ((auto(*)(...))(call_1_3))((sp + 16), 0);
        auto call_1_5 = sub_adcdc(0x14d8b08);
        auto vcall_1_6 = ((auto(*)(...))(call_1_5))((sp | 8), 0);
        auto call_1_7 = sub_adcdc(0x14d8b08);
        auto vcall_1_8 = ((auto(*)(...))(call_1_7))(sp, 0);
        auto call_1_9 = sub_c02d8(x19);
        auto call_1_10 = sub_c9488(x0);
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xc00d8..0xc02d8: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
}

// @ 0x0c02d8 (452 bytes, 113 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cd920, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c02d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)(arg0) = &vtable_Zombie;
        auto call_0_1 = sub_adcdc(0x14d8b08);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))((arg0 + 1088), 0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x378));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x380) = x0;
            auto call_1_1 = operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x360));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x368) = x0;
            auto call_3_1 = operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x230) = &vtable_ZombieConditionTracker;
        auto call_4_1 = sub_adcdc(0x14d8b08);
        auto vcall_4_2 = ((auto(*)(...))(call_4_1))((arg0 + 696), 0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x288) = x0;
            auto call_5_1 = operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x230) = &vtable_EntityConditionTracker;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x258) = x0;
            auto call_7_1 = operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x240) = x0;
            auto call_9_1 = operator_delete@plt(x0);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
            loc_c039c: // loop header
            if (x21 != x20) {
                auto call_13_1 = sub_adcdc(0x14d8b08);
                auto vcall_13_2 = ((auto(*)(...))(call_13_1))((x20 - 8), 0);
                x20 = (int64_t)((x20 - 8));
                goto loc_c039c;
            }
            *(int64_t*)((char*)(arg0) + 0x220) = x21;
            auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x218));
        }
        auto call_15_1 = sub_adcdc(0x14d8b08);
        auto vcall_15_2 = ((auto(*)(...))(call_15_1))((arg0 + 488), 0);
        auto call_15_3 = sub_adcdc(0x14d8b08);
        auto vcall_15_4 = ((auto(*)(...))(call_15_3))((arg0 + 480), 0);
        auto call_15_5 = sub_adcdc(0x14d8b08);
        auto vcall_15_6 = ((auto(*)(...))(call_15_5))((arg0 + 168), 0);
        auto call_15_7 = sub_adcdc(0x14d8b08);
        auto vcall_15_8 = ((auto(*)(...))(call_15_7))((arg0 + 160), 0);
        *(int64_t*)(arg0) = &vtable_BoardEntity;
        auto call_15_9 = sub_adcdc(0x14d8b08);
        auto vcall_15_10 = ((auto(*)(...))(call_15_9))((arg0 + 112), 0);
        return sub_b1b6c(arg0);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c047c: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xc02d8..0xc049c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
}

// @ 0x0c049c (1288 bytes, 322 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0bfc38, 0x0b0480, 0x0cd920, 0x0a8104, 0x05b3cc, 0x0b041c, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieDisco_buildSymbols_0xc049c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_15 = 0, local_17 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_23 = 0, local_28 = 0, local_38 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5a50));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0xa50) = call_1_1;
            auto call_1_4 = sub_addc0(0xc36fe4);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieDisco", vcall_1_5, &ZombieDisco_construct_0xbfbc4);
            auto call_1_7 = ZombieDisco_registerClass_0xbfc38();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xa50));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_10 = (int64_t)(12);
        local_11 = (int64_t)(0x626d6f5a);
        local_15 = (int64_t)(25961);
        local_17 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_10);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_10)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_20);
        }
        auto vcall_4_1 = x21->vfunc_13();
        local_10 = (int64_t)(12);
        local_11 = (int64_t)(0x626d6f5a);
        local_15 = (int64_t)(25961);
        local_17 = (int64_t)(0);
        auto vcall_4_2 = arg0->vfunc_11(&local_10);
        x21 = (int64_t)(vcall_4_1);
        x22 = (int64_t)(vcall_4_2);
        if ((((int32_t)(local_10)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_20);
        }
        auto vcall_6_1 = arg0->vfunc_10(3, x22, 0);
        auto call_6_2 = operator_new@plt(8);
        *(int64_t*)(call_6_2) = &vtable_TStdVectorManipulator_RtWeakPtr_Zombie;
        auto vcall_6_3 = arg0->vfunc_10(2, vcall_6_1, call_6_2);
        local_10 = (int64_t)(30);
        local_11 = (int64_t)(*(int64_t*)("m_backupDancers"));
        local_18 = (int64_t)(*(int64_t*)((char*)("m_backupDancers") + 0x7));
        local_20 = (int64_t)(0);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &local_10, 1096, vcall_6_3);
        if ((((int32_t)(local_10)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_20);
        }
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        local_10 = (int64_t)(32);
        local_21 = (int64_t)(0);
        *(__int128*)(&local_11) = *(__int128*)("m_lastSummonTime");
        auto vcall_8_2 = arg0->vfunc_13(arg1, &local_10, 1120, vcall_8_1);
        if ((((int32_t)(local_10)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_20);
        }
        auto call_10_1 = sub_adcdc(0xc581c8);
        auto call_10_2 = sub_a8104(0x2376668, g_data_0xc09a4, 0, 0, 1, call_10_1, /* sret_x8= */ &local_10);
        *(__int128*)(g_data_0xd6128) = *(__int128*)(&local_18);
        *(__int128*)((char*)(g_data_0xd6128) + 0x10) = *(__int128*)(&local_28);
        *(int64_t*)((char*)(g_data_0xd6128) + 0x20) = local_38;
        auto vcall_10_3 = arg0->vfunc_7(2, 0);
        local_10 = (int64_t)(36);
        local_21 = (int64_t)(9831);
        *(__int128*)(&local_0) = *(__int128*)("const std::string&");
        *(__int128*)(&local_11) = *(__int128*)("const std::string&");
        local_23 = (int64_t)(0);
        auto call_10_4 = sub_5b3cc(arg0, &local_10);
        x22 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(call_10_4);
        if ((((int32_t)(local_10)) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_20);
        }
        auto call_12_1 = sub_b041c(arg0, 6, arg1, x22, 1, x23);
        local_10 = (int64_t)(30);
        local_11 = (int64_t)(*(int64_t*)("onDiscoIntroEnd"));
        local_18 = (int64_t)(*(int64_t*)((char*)("onDiscoIntroEnd") + 0x7));
        local_20 = (int64_t)(0);
        auto vcall_12_2 = arg0->vfunc_15(arg1, &local_10, &vtable_Sexy_DelegateBase, call_12_1, 0);
        if ((((int32_t)(local_10)) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_20);
        }
        auto call_14_1 = sub_adcdc(0xc581c8);
        auto call_14_2 = sub_a8104(0x2376668, g_data_0xc09a8, 0, 0, 1, call_14_1, /* sret_x8= */ &local_10);
        *(__int128*)(g_data_0xd6158) = *(__int128*)(&local_18);
        *(__int128*)((char*)(g_data_0xd6158) + 0x10) = *(__int128*)(&local_28);
        *(int64_t*)((char*)(g_data_0xd6158) + 0x20) = local_38;
        auto vcall_14_3 = arg0->vfunc_7(2, 0);
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        local_10 = (int64_t)(36);
        local_21 = (int64_t)(9831);
        local_23 = (int64_t)(0);
        auto call_14_4 = sub_5b3cc(arg0, &local_10);
        x22 = (int64_t)(vcall_14_3);
        x23 = (int64_t)(call_14_4);
        if ((((int32_t)(local_10)) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_20);
        }
        auto call_16_1 = sub_b041c(arg0, 6, arg1, x22, 1, x23);
        local_10 = (int64_t)(32);
        local_21 = (int64_t)(0);
        *(__int128*)(&local_11) = *(__int128*)("onDiscoSummonEnd");
        auto vcall_16_2 = arg0->vfunc_15(arg1, &local_10, &vtable_Sexy_DelegateBase, call_16_1, 0);
        if ((((int32_t)(local_10)) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_20);
        }
        auto vcall_18_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_18_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c0960: // DWARF LSDA landing pad
        int64_t prev_x0_19 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_19);
        loc_c0998: // DWARF LSDA landing pad
        auto call_29_1 = operator_delete@plt(x0);
        loc_c099c: // DWARF LSDA landing pad
        auto call_30_1 = sub_c9488(x19);
        loc_c096c: // DWARF LSDA landing pad
        loc_c0988: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_10)) & 1) != 0) {
            x0 = (int64_t)(local_20);
            goto loc_c0998;
        }
        goto loc_c099c;
        loc_c0970: // DWARF LSDA landing pad
        goto loc_c0988;
        loc_c0974: // DWARF LSDA landing pad
        goto loc_c0988;
        loc_c0978: // DWARF LSDA landing pad
        goto loc_c0988;
        loc_c097c: // DWARF LSDA landing pad
        goto loc_c0988;
        loc_c0980: // DWARF LSDA landing pad
        goto loc_c0988;
        loc_c0984: // DWARF LSDA landing pad
        goto loc_c0988;
        #endif
        // 0xc049c..0xc09a4: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 31 basic blocks (8 unwind)
}

// @ 0x0c09a4 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c09a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc09a4..0xc09a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c09a8 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c09a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc09a8..0xc09ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c09ac (4 bytes, 1 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI9RtWeakPtrI6ZombieEE::v0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_RtWeakPtr_Zombie_vfunc_0_0xc09ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc09ac..0xc09b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c09b0 (8 bytes, 2 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI9RtWeakPtrI6ZombieEE::v1
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_RtWeakPtr_Zombie_vfunc_1_0xc09b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0xc09b0..0xc09b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c09b8 (892 bytes, 223 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI9RtWeakPtrI6ZombieEE::v2
// calls: 0x0adcdc, 0x0cd920, 0x0cd910, 0x0cdaa0, 0x0c0d44, 0x0cdb30, 0x0cdab0, 0x03e300, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_RtWeakPtr_Zombie_vfunc_2_0xc09b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x8 = (int64_t)(0x5b2440);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_adcdc((x8 + 1636));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(*(int64_t*)(arg2), arg3);
            auto call_1_3 = sub_adcdc(0x14fedcc);
            x0 = (int64_t)(call_1_3);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(vcall_1_2);
            x25 = (int64_t)(0x14fedcc);
            if (((int32_t)(x23)) != 0) {
                auto vcall_2_1 = ((auto(*)(...))(x0))(x22, (x23 & 0xffffffff));
                x23 = (int64_t)((x23 & 0xffffffff));
                if (vcall_2_1 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_c0b3c;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_c0bd8;
                }
            }
            x19 = (int64_t)(0);
            goto loc_c0cd4;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        auto vcall_6_2 = ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = (int64_t)(0);
            x24 = (int64_t)(0);
            loc_c0ac4:
            local_8 = (int64_t)(0);
            local_10 = (int64_t)(0);
            local_18 = (int64_t)(0);
            auto vcall_9_1 = x19->vfunc_11((x8 + x23), arg2, &local_8);
            if ((((int32_t)(local_8)) & 1) == 0) goto loc_c0aac;
            auto call_10_1 = operator_delete@plt(local_18);
            goto loc_c0aac;
        }
        loc_c0afc:
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_8 = (int64_t)(254);
        auto call_11_1 = sub_adcdc(0x14f8794);
        auto vcall_11_2 = ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
        x19 = (int64_t)(1);
        loc_c0cd4:
        return ((int32_t)x19);
        loc_c0aac: // loop header
        x8 = (int64_t)(*(int64_t*)(x20));
        x23 = (int64_t)((x23 + 8));
        x24 = (int64_t)((x24 + 1));
        if ((uint64_t)(x24) >= (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3))) goto loc_c0afc;
        goto loc_c0ac4;
        loc_c0b3c:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_c0d04;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_c0b98;
            }
            x26 = (int64_t)(0);
            loc_c0b98:
            *(int64_t*)((x26 + (x28 << 3))) = x23;
            x27 = (int64_t)(((x26 + (x28 << 3)) + 0x8));
            x28 = (int64_t)((x26 + (x29 << 3)));
            if (x25 >= 1) {
                auto call_18_1 = memcpy@plt(x26, x24, x25);
            }
            *(int64_t*)((char*)(x22) + 0x10) = x26;
            *(int64_t*)((char*)(x22) + 0x18) = x27;
            *(int64_t*)((char*)(x22) + 0x20) = x28;
            x25 = (int64_t)(0x14fedcc);
            if (x24 != 0) {
                auto call_20_1 = operator_delete@plt(x24);
            }
            loc_c0bd8:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)((x9 - ((int64_t)((x23 - x8)) >> 3))) > (uint64_t)(0)) {
                    auto call_23_1 = sub_c0d44(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        x24 = (int64_t)((x8 + (x9 << 3)));
                        loc_c0c28: // loop header
                        if (x24 != x23) {
                            auto call_27_1 = sub_adcdc(0x14d8b08);
                            auto vcall_27_2 = ((auto(*)(...))(call_27_1))((x23 - 8), 0);
                            x23 = (int64_t)((x23 - 8));
                            goto loc_c0c28;
                        }
                        *(int64_t*)((char*)(arg1) + 0x8) = x24;
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(0);
                x24 = (int64_t)(0);
                loc_c0c78:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)(x24) >= (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3))) goto loc_c0cf8;
                local_8 = (int64_t)(0);
                local_10 = (int64_t)(0);
                local_18 = (int64_t)(0);
                auto vcall_32_1 = x19->vfunc_11((x8 + x23), arg2, &local_8);
                if ((((int32_t)(local_8)) & 1) == 0) goto loc_c0c68;
                auto call_33_1 = operator_delete@plt(local_18);
                goto loc_c0c68;
            }
            loc_c0cc0:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = (int64_t)(1);
            goto loc_c0cd4;
        }
        loc_c0d00:
        auto call_37_1 = std_vector_base_common@plt();
        loc_c0d04:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_c0c68: // loop header
        x23 = (int64_t)((x23 + 8));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_c0cc0;
        goto loc_c0c78;
        loc_c0cf8:
        auto call_36_1 = std_vector_base_common@plt(x20);
        goto loc_c0d00;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c0d18: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_18);
        }
        auto call_41_1 = sub_c9488(x19);
        #endif
        // 0xc09b8..0xc0d34: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 42 basic blocks (1 unwind)
}

// @ 0x0c0d34 (16 bytes, 4 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI9RtWeakPtrI6ZombieEE::v3
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_RtWeakPtr_Zombie_vfunc_3_0xc0d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3);
        // 0xc0d34..0xc0d44: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c0d44 (348 bytes, 87 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0adcdc, 0x0cdab0, 0x03e300, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c0d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x21) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3))) {
            x9 = (int64_t)((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) + arg1));
            x22 = (int64_t)(((int64_t)((x19 - *(int64_t*)(arg0))) >> 3));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (((uint64_t)(x9) >> 61) != 0) goto loc_c0e88;
            auto v2_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x23)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x23)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x23)) >> 2)) : 0x1fffffffffffffff);
            x24 = (int64_t)(v2_1);
            if (x24 == 0) goto loc_c0de0;
            if (((uint64_t)(x24) >> 61) != 0) goto loc_c0e90;
            auto call_4_1 = operator_new@plt((x24 << 3));
            x0 = (int64_t)(call_4_1);
            goto loc_c0de4;
        }
        if (arg1 != 0) {
            auto call_6_1 = memset@plt(x19, 0, (arg1 << 3));
            x0 = (int64_t)(call_6_1);
            x19 = (int64_t)(((arg1 << 3) + x19));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x19;
        loc_c0e74:
        return x0;
        loc_c0de0:
        x0 = (int64_t)(0);
        loc_c0de4:
        auto call_9_1 = memset@plt((x0 + (x22 << 3)), 0, (arg1 << 3));
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(call_9_1);
        int64_t prev_x22_9 = x22;
        x22 = (int64_t)((prev_x0_9 + (x22 << 3)));
        x24 = (int64_t)((prev_x0_9 + (x24 << 3)));
        x25 = (int64_t)(((arg1 << 3) + (prev_x0_9 + (prev_x22_9 << 3))));
        if (x19 != x23) {
            loc_c0e08: // loop header
            *(int64_t*)((x22 - 0x8)) = *(int64_t*)((x19 - 0x8));
            x19 = (int64_t)((x19 - 0x8));
            x22 = (int64_t)((x22 - 0x8));
            if (x23 != x19) goto loc_c0e08;
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            goto loc_c0e24;
        }
        x21 = (int64_t)(x19);
        loc_c0e24:
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x25;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        loc_c0e2c: // loop header
        if (x21 != x19) {
            auto call_15_1 = sub_adcdc(0x14d8b08);
            auto vcall_15_2 = ((auto(*)(...))(call_15_1))((x19 - 8), 0);
            x0 = (int64_t)(vcall_15_2);
            x19 = (int64_t)((x19 - 8));
            goto loc_c0e2c;
        }
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_c0e74;
        loc_c0e88:
        auto call_19_1 = std_vector_base_common@plt(arg0);
        loc_c0e90:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0xc0d44..0xc0ea0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
}

// @ 0x0c0ea0 (380 bytes, 95 instructions, sizeSource=fde)
// calls: 0x0aed08, 0x0adcdc, 0x0aeb58, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c0ea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0, x29 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_11 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x448));
        if (*(int64_t*)((char*)(x0) + 0x450) != *(int64_t*)((char*)(x0) + 0x448)) {
            x19 = (int64_t)(x0);
            x21 = (int64_t)(0);
            x22 = (int64_t)(0);
            x23 = (int64_t)(0);
            x24 = (int64_t)(0);
            x25 = (int64_t)(0x100000000);
            x26 = (int64_t)(16);
            x28 = (int64_t)(g_data_0x243a0);
            x29 = (int64_t)(g_data_0x24190);
            loc_c0f64:
            auto call_4_1 = sub_adcdc(0x5d8abc);
            auto vcall_4_2 = ((auto(*)(...))(call_4_1))((x8 + x22));
            x20 = (int64_t)((x8 + x22));
            if ((((int32_t)(vcall_4_2)) & 1) != 0) goto loc_c0f44;
            local_8 = (int64_t)(((int32_t)x26));
            local_11 = (int64_t)(0);
            auto call_5_1 = sub_aeb58(&local_8, -1, 6, -1);
            x21 = (int64_t)(call_5_1);
            if ((((int32_t)(local_8)) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_18);
            }
            s0 = (float)(0.0f);
            s1 = (float)(0.0f);
            if ((uint64_t)(((int32_t)x24)) >= (uint64_t)(4)) goto loc_c0f0c;
            s0 = (float)(*(float*)((char*)(x29) + ((int64_t)(x23) >> 30)));
            s1 = (float)(*(float*)((char*)(x28) + ((int64_t)(x23) >> 30)));
            goto loc_c0f0c;
        }
        x21 = (int64_t)(0);
        loc_c0fdc:
        return (((int32_t)x21) & 1);
        loc_c0f0c: // loop header
        auto call_2_1 = sub_aed08(x21, (s0 + *(float*)((char*)(x19) + 0x18)), (s1 + *(float*)((char*)(x19) + 0x1c)), *(float*)((char*)(x19) + 0x20), *(float*)((char*)(x19) + 0x18));
        auto call_2_2 = sub_adcdc(0x14d8b08);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(x20, *(int64_t*)((char*)(x21) + 0x8));
        x21 = (int64_t)(1);
        loc_c0f44: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x448));
        x22 = (int64_t)((x22 + 8));
        x23 = (int64_t)((x23 + x25));
        x24 = (int64_t)((x24 + 1));
        if ((uint64_t)(x24) >= (uint64_t)(((int64_t)((*(int64_t*)((char*)(x19) + 0x450) - x8)) >> 3))) goto loc_c0fdc;
        goto loc_c0f64;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c1000: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
        }
        auto call_13_1 = sub_c9488(x19);
        #endif
        // 0xc0ea0..0xc101c: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
}

// @ 0x0c101c (240 bytes, 60 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adfc4, 0x0cd910, 0x0addc0, 0x0c11e4, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c101c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23ebc78);
        *(int64_t*)(&g_data_0xe5a58) = call_0_1;
        auto call_0_2 = sub_adfc4(0x23ebc78, g_data_0xc110c, 2);
        auto call_0_3 = sub_adfc4(0x23ebc78, g_data_0xc1110, 3);
        if (*(int64_t*)(&g_data_0xe5a60) == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5a60) = call_1_1;
            auto call_1_4 = sub_addc0(0xda8c0c);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieEightiesArcadeProps", vcall_1_5, &ZombieEightiesArcadeProps_construct_0xc1144);
            auto call_1_7 = ZombieEightiesArcadeProps_registerClass_0xc11e4();
        }
        return sub_b0404(0x257ab38);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c10f8: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc101c..0xc110c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c110c (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c110c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc110c..0xc1110: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c1110 (52 bytes, 13 instructions, sizeSource=fde)
// calls: 0x0cd920, 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c1110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x268))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x278));
        }
        auto call_2_1 = sub_adcdc(0xc036f8);
        return ((auto(*)(...))(call_2_1))(arg0, call_2_1);
        // 0xc1110..0xc1144: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
}

// @ 0x0c1144 (160 bytes, 40 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0addc0, 0x0adf48, 0x0cdb50
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieEightiesArcadeProps_construct_0xc1144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(640);
        auto call_0_2 = memset@plt(call_0_1, 0, 592);
        *(int64_t*)(call_0_1) = &vtable_ZombieEightiesArcadeProps;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x260) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x270) = 0.0;
        auto call_0_3 = sub_addc0(0xc136a4);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(call_0_1);
        auto call_0_5 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5a58));
        *(int32_t*)((char*)(call_0_1) + 0x248) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x238) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x258) = 0;
        auto call_0_6 = std_string_assign@plt((call_0_1 + 592), "jam_8bit");
        auto call_0_7 = std_string_assign@plt((call_0_1 + 616), "eightiesarcadecabinet");
        return call_0_1;
        // 0xc1144..0xc11e4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c11e4 (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd910, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieEightiesArcadeProps_registerClass_0xc11e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x240a0: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieEightiesArcadeProps") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieEightiesArcadeProps");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &ZombieEightiesArcadeProps_buildSymbols_0xc12c0, 640, 0);
                x0 = (int64_t)(vcall_2_2);
                if ((((int32_t)(local_0)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c12a4: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xc11e4..0xc12c0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0c12c0 (624 bytes, 156 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c11e4, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieEightiesArcadeProps_buildSymbols_0xc12c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_11 = 0, local_13 = 0, local_17 = 0, local_18 = 0, local_1f = 0, local_8 = 0, local_9 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5a60));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5a60) = call_1_1;
            auto call_1_4 = sub_addc0(0xda8c0c);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieEightiesArcadeProps", vcall_1_5, &ZombieEightiesArcadeProps_construct_0xc1144);
            auto call_1_7 = ZombieEightiesArcadeProps_registerClass_0xc11e4();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xe5a60));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(44);
        *(__int128*)(&local_9) = *(__int128*)("ZombieWithActionsProps");
        local_17 = (int64_t)(*(int64_t*)((char*)("ZombieWithActionsProps") + 0xe));
        local_1f = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        local_8 = (int64_t)(16);
        local_9 = (int64_t)(0x656c7974536d614a);
        local_11 = (int64_t)(0);
        auto vcall_4_4 = arg0->vfunc_13(arg1, &local_8, 592, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(25968);
        local_9 = (int64_t)(*(int64_t*)("ArcadeType"));
        local_13 = (int64_t)(0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_8, 616, vcall_6_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_8_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c1500: // DWARF LSDA landing pad
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_9);
        loc_c1524: // DWARF LSDA landing pad
        auto call_14_1 = operator_delete@plt(x0);
        loc_c1528: // DWARF LSDA landing pad
        auto call_15_1 = sub_c9488(x19);
        loc_c150c: // DWARF LSDA landing pad
        loc_c1514: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_c1524;
        }
        goto loc_c1528;
        loc_c1510: // DWARF LSDA landing pad
        goto loc_c1514;
        #endif
        // 0xc12c0..0xc1530: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
}

// @ 0x0c1530 (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c1530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23ebc78);
        auto call_0_2 = sub_adf14(14, call_0_1, 14);
        *(int64_t*)(&g_data_0xe5a68) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombieGridPusherProps_getRtClass_0xc160c, 0);
        x0 = (int64_t)(call_0_3);
        if (*(int64_t*)(&g_data_0xe5a70) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5a70) = call_2_1;
        auto call_2_4 = sub_addc0(0xb275dc);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieGridPusherProps", vcall_2_5, &ZombieGridPusherProps_construct_0xc16bc);
        return ZombieGridPusherProps_registerClass_0xc174c();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c15f8: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc1530..0xc160c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c160c (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c174c, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieGridPusherProps_getRtClass_0xc160c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5a70));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5a70) = call_2_1;
        auto call_2_4 = sub_addc0(0xb275dc);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieGridPusherProps", vcall_2_5, &ZombieGridPusherProps_construct_0xc16bc);
        auto call_2_7 = ZombieGridPusherProps_registerClass_0xc174c();
        return *(int64_t*)(&g_data_0xe5a70);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c16a8: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc160c..0xc16bc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c16bc (144 bytes, 36 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0addc0, 0x0cdb50, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieGridPusherProps_construct_0xc16bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(640);
        auto call_0_2 = memset@plt(call_0_1, 0, 640);
        auto call_0_3 = sub_addc0(0xc136a4);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(call_0_1);
        *(int32_t*)((char*)(call_0_1) + 373760) = 0;
        *(int32_t*)((char*)(call_0_1) + 363520) = 0;
        *(int32_t*)((char*)(call_0_1) + 384000) = 0;
        auto call_0_5 = std_string_assign@plt((call_0_1 + 616), "eightiesarcadecabinet");
        auto call_0_6 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5a68));
        return call_0_1;
        // 0xc16bc..0xc174c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c174c (196 bytes, 49 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieGridPusherProps_registerClass_0xc174c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_16 = 0, local_18 = 0, local_1e = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(42);
                *(__int128*)(&local_9) = *(__int128*)("ZombieGridPusherProps");
                local_16 = (int64_t)(*(int64_t*)((char*)("ZombieGridPusherProps") + 0xd));
                local_1e = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_8, &ZombieGridPusherProps_buildSymbols_0xc1810, 640, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c17f4: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xc174c..0xc1810: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0c1810 (504 bytes, 126 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c174c, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieGridPusherProps_buildSymbols_0xc1810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_9 = 0, local_b = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5a70));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5a70) = call_1_1;
            auto call_1_4 = sub_addc0(0xb275dc);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieGridPusherProps", vcall_1_5, &ZombieGridPusherProps_construct_0xc16bc);
            auto call_1_7 = ZombieGridPusherProps_registerClass_0xc174c();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xe5a70));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x240a0: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_2_2) + 0x9) = *(__int128*)((char*)("ZombieEightiesArcadeProps") + 0x9);
        *(__int128*)(call_2_2) = *(__int128*)("ZombieEightiesArcadeProps");
        *(uint8_t*)((char*)(call_2_2) + 0x19) = 0;
        auto vcall_2_3 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_2_3);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        local_0 = (int64_t)(20);
        local_9 = (int64_t)(25968);
        local_1 = (int64_t)(*(int64_t*)("ArcadeType"));
        local_b = (int64_t)(0);
        auto vcall_4_4 = arg0->vfunc_13(arg1, sp, 616, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_6_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c19dc: // DWARF LSDA landing pad
        int64_t prev_x0_7 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_7);
        loc_c19fc: // DWARF LSDA landing pad
        auto call_11_1 = operator_delete@plt(x0);
        loc_c1a00: // DWARF LSDA landing pad
        auto call_12_1 = sub_c9488(x19);
        loc_c19e8: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            x0 = (int64_t)(local_10);
            goto loc_c19fc;
        }
        goto loc_c1a00;
        #endif
        // 0xc1810..0xc1a08: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
}

// @ 0x0c1a08 (240 bytes, 60 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adfc4, 0x0cd910, 0x0addc0, 0x0c1c5c, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c1a08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x2402698);
        *(int64_t*)(&g_data_0xe5a78) = call_0_1;
        auto call_0_2 = sub_adfc4(0x2402698, g_data_0xc1af8, 2);
        auto call_0_3 = sub_adfc4(0x2402698, g_data_0xc1afc, 3);
        if (*(int64_t*)(&g_data_0xe5a80) == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5a80) = call_1_1;
            auto call_1_4 = sub_addc0(0xda8c0c);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieIceAgeTroglobiteProps", vcall_1_5, &ZombieIceAgeTroglobiteProps_construct_0xc1b94);
            auto call_1_7 = ZombieIceAgeTroglobiteProps_registerClass_0xc1c5c();
        }
        return sub_b0404(0x257cda8);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c1ae4: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc1a08..0xc1af8: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c1af8 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c1af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc1af8..0xc1afc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c1afc (152 bytes, 38 instructions, sizeSource=fde)
// calls: 0x0cd920, 0x0adcdc, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c1afc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)(x0) = &vtable_ZombieIceAgeTroglobiteProps;
            x19 = (int64_t)(x0);
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x288))) & 1) != 0) goto loc_c1b6c;
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x270))) & 1) != 0) goto loc_c1b7c;
            loc_c1b24: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x250))) & 1) != 0) {
                loc_c1b2c: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x260));
            }
            loc_c1b34: // loop header
            *(int64_t*)(x19) = &vtable_ZombieWithActionsProps;
            auto call_5_1 = sub_adcdc(0xc0aba8);
            auto vcall_5_2 = ((auto(*)(...))(call_5_1))(x19);
            return operator_delete@plt(x19);
        }
        return x0;
        loc_c1b6c:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x298));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x270))) & 1) == 0) goto loc_c1b24;
        loc_c1b7c:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x280));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x250))) & 1) != 0) goto loc_c1b2c;
        goto loc_c1b34;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c1b90: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xc1afc..0xc1b94: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
}

// @ 0x0c1b94 (200 bytes, 50 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0addc0, 0x0adf48, 0x0cdb50
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieIceAgeTroglobiteProps_construct_0xc1b94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(680);
        auto call_0_2 = memset@plt(call_0_1, 0, 680);
        *(int64_t*)((char*)(call_0_1) + 0x250) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x258) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieIceAgeTroglobiteProps;
        *(__int128*)((char*)(call_0_1) + 0x270) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x280) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x290) = 0.0;
        auto call_0_3 = sub_addc0(0xc136a4);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(call_0_1);
        auto call_0_5 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5a78));
        auto call_0_6 = std_string_assign@plt((call_0_1 + 592), "iceage_imp");
        auto call_0_7 = std_string_assign@plt((call_0_1 + 624), "icecubed");
        auto call_0_8 = std_string_assign@plt((call_0_1 + 648), "zombietarget_iceblock");
        *(int64_t*)((char*)(call_0_1) + 0x248) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x268) = 1;
        *(uint8_t*)((char*)(call_0_1) + 0x2a0) = 1;
        *(int64_t*)((char*)(call_0_1) + 0x238) = 0;
        return call_0_1;
        // 0xc1b94..0xc1c5c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c1c5c (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd910, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieIceAgeTroglobiteProps_registerClass_0xc1c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x240d0: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieIceAgeTroglobiteProps") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieIceAgeTroglobiteProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &ZombieIceAgeTroglobiteProps_buildSymbols_0xc1d38, 680, 0);
                x0 = (int64_t)(vcall_2_2);
                if ((((int32_t)(local_0)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c1d1c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xc1c5c..0xc1d38: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0c1d38 (1012 bytes, 253 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c1c5c, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieIceAgeTroglobiteProps_buildSymbols_0xc1d38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_11 = 0, local_15 = 0, local_17 = 0, local_4 = 0, local_8 = 0, local_9 = 0, local_d = 0, local_f = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5a80));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0xa80) = call_1_1;
            auto call_1_4 = sub_addc0(0xda8c0c);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieIceAgeTroglobiteProps", vcall_1_5, &ZombieIceAgeTroglobiteProps_construct_0xc1b94);
            auto call_1_7 = ZombieIceAgeTroglobiteProps_registerClass_0xc1c5c();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xa80));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_0 = (int64_t)(44);
        *(__int128*)(&local_1) = *(__int128*)("ZombieWithActionsProps");
        local_f = (int64_t)(*(int64_t*)((char*)("ZombieWithActionsProps") + 0xe));
        local_17 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        local_0 = (int64_t)(14);
        local_1 = (int64_t)(0x54706d49);
        local_4 = (int64_t)(0x65707954);
        local_8 = (int64_t)(0);
        auto vcall_4_4 = arg0->vfunc_13(arg1, sp, 592, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x243c0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xc) = *(__int128*)((char*)("NumberOfIceblocksToSpawnWith") + 0xc);
        *(__int128*)(call_6_2) = *(__int128*)("NumberOfIceblocksToSpawnWith");
        *(uint8_t*)((char*)(call_6_2) + 0x1c) = 0;
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 616, vcall_6_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
        }
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        local_0 = (int64_t)(32);
        local_11 = (int64_t)(0);
        *(__int128*)(&local_1) = *(__int128*)("ConditionToApply");
        auto vcall_8_3 = arg0->vfunc_13(arg1, sp, 624, vcall_8_2);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
        }
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        local_0 = (int64_t)(24);
        local_9 = (int64_t)(0x65707954);
        local_1 = (int64_t)(*(int64_t*)("IceBlockType"));
        local_d = (int64_t)(0);
        auto vcall_10_3 = arg0->vfunc_13(arg1, sp, 648, vcall_10_2);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
        }
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        local_0 = (int64_t)(40);
        local_11 = (int64_t)(0x6569626d);
        *(__int128*)(&local_1) = *(__int128*)("IceBlockChillsZombie");
        local_15 = (int64_t)(0);
        auto vcall_12_2 = arg0->vfunc_13(arg1, sp, 672, vcall_12_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
        }
        auto vcall_14_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_14_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c20f0: // DWARF LSDA landing pad
        int64_t prev_x0_15 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_15);
        loc_c2120: // DWARF LSDA landing pad
        auto call_23_1 = operator_delete@plt(x0);
        loc_c2124: // DWARF LSDA landing pad
        auto call_24_1 = sub_c9488(x19);
        loc_c20fc: // DWARF LSDA landing pad
        loc_c2110: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            x0 = (int64_t)(local_10);
            goto loc_c2120;
        }
        goto loc_c2124;
        loc_c2100: // DWARF LSDA landing pad
        goto loc_c2110;
        loc_c2104: // DWARF LSDA landing pad
        goto loc_c2110;
        loc_c2108: // DWARF LSDA landing pad
        goto loc_c2110;
        loc_c210c: // DWARF LSDA landing pad
        goto loc_c2110;
        #endif
        // 0xc1d38..0xc212c: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 25 basic blocks (6 unwind)
}

// @ 0x0c212c (240 bytes, 60 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c212c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x2490de0);
        auto call_0_2 = sub_adf14(19, call_0_1, 19);
        *(int64_t*)(&g_data_0xe5a88) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombieNimbleZombieQuickModule_getRtClass_0xc221c, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe5a88), g_data_0xc22cc, 7);
        x0 = (int64_t)(call_0_4);
        if (*(int64_t*)(&g_data_0xe5a90) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5a90) = call_2_1;
        auto call_2_4 = sub_addc0(0x10b8ccc);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieNimbleZombieQuickModule", vcall_2_5, &ZombieNimbleZombieQuickModule_construct_0xc23ac);
        return ZombieNimbleZombieQuickModule_registerClass_0xc2408();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c2208: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc212c..0xc221c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c221c (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c2408, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieNimbleZombieQuickModule_getRtClass_0xc221c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5a90));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5a90) = call_2_1;
        auto call_2_4 = sub_addc0(0x10b8ccc);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieNimbleZombieQuickModule", vcall_2_5, &ZombieNimbleZombieQuickModule_construct_0xc23ac);
        auto call_2_7 = ZombieNimbleZombieQuickModule_registerClass_0xc2408();
        return *(int64_t*)(&g_data_0xe5a90);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c22b8: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc221c..0xc22cc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c22cc (224 bytes, 56 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0a8104
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c22cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_30 = 0;
        auto call_0_1 = sub_adcdc(0x10b921c);
        auto call_0_2 = sub_adcdc(0x5c433c);
        auto vcall_0_3 = ((auto(*)(...))(call_0_1))(call_0_2);
        auto call_0_4 = sub_adcdc(0x77ecb0);
        auto call_0_5 = sub_a8104(0x2377498, g_data_0xc26b8, 0, arg0, 1, call_0_4, /* sret_x8= */ &local_30);
        auto call_0_6 = sub_adcdc(0x77ecb0);
        auto call_0_7 = sub_a8104(0x2377498, g_data_0xc2784, 0, arg0, 1, call_0_6, /* sret_x8= */ sp);
        auto vcall_0_8 = ((auto(*)(...))(call_0_2))((vcall_0_3 + 480), &local_30, 0);
        auto vcall_0_9 = ((auto(*)(...))(call_0_2))((vcall_0_3 + 288), sp, 0);
        auto vcall_0_10 = ((auto(*)(...))(call_0_2))((vcall_0_3 + 320), sp, 0);
        return vcall_0_10;
        // 0xc22cc..0xc23ac: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c23ac (92 bytes, 23 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieNimbleZombieQuickModule_construct_0xc23ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ZombieNimbleZombieQuickModule;
        auto call_0_2 = sub_addc0(0x8ae3a8);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5a88));
        return call_0_1;
        // 0xc23ac..0xc2408: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c2408 (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd910, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieNimbleZombieQuickModule_registerClass_0xc2408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24330: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("ZombieNimbleZombieQuickModule") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieNimbleZombieQuickModule");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &ZombieNimbleZombieQuickModule_buildSymbols_0xc24e4, 32, 0);
                x0 = (int64_t)(vcall_2_2);
                if ((((int32_t)(local_0)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c24c8: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xc2408..0xc24e4: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0c24e4 (468 bytes, 117 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c2408, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieNimbleZombieQuickModule_buildSymbols_0xc24e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_11 = 0, local_14 = 0, local_15 = 0, local_18 = 0, local_8 = 0, local_9 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5a90));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5a90) = call_1_1;
            auto call_1_4 = sub_addc0(0x10b8ccc);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieNimbleZombieQuickModule", vcall_1_5, &ZombieNimbleZombieQuickModule_construct_0xc23ac);
            auto call_1_7 = ZombieNimbleZombieQuickModule_registerClass_0xc2408();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xe5a90));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(22);
        local_10 = (int64_t)(0x656c7564);
        local_9 = (int64_t)(*(int64_t*)("LevelModule"));
        local_14 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(3, 1);
        local_8 = (int64_t)(24);
        local_11 = (int64_t)(0x6465646e);
        local_9 = (int64_t)(*(int64_t*)("m_levelEnded"));
        local_15 = (int64_t)(0);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &local_8, 24, vcall_4_2);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_6_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c268c: // DWARF LSDA landing pad
        int64_t prev_x0_7 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_7);
        loc_c26ac: // DWARF LSDA landing pad
        auto call_11_1 = operator_delete@plt(x0);
        loc_c26b0: // DWARF LSDA landing pad
        auto call_12_1 = sub_c9488(x19);
        loc_c2698: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_c26ac;
        }
        goto loc_c26b0;
        #endif
        // 0xc24e4..0xc26b8: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
}

// @ 0x0c26b8 (204 bytes, 51 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0b74b0, 0x0cd920, 0x0b74d4, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c26b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_18 = 0, local_1c = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_adcdc(0x256a010);
        auto call_0_2 = sub_adcdc(0x5e0af4);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))((arg0 + 16));
        x0 = (int64_t)(vcall_0_3);
        x21 = (int64_t)(*(int64_t*)(call_0_1));
        s0 = (float)(1.0f);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) == 0) {
            s0 = (float)(*(float*)((char*)(x0) + 0x80));
        }
        *(float*)((char*)(x21) + 0x30) = s0;
        local_8 = (int64_t)(38);
        local_18 = (int64_t)(0x6e6f7474);
        *(__int128*)(&local_9) = *(__int128*)("UIFastForwardButton");
        local_1c = (int64_t)(0);
        auto call_2_1 = sub_b74b0(&local_8);
        x19 = (int64_t)(call_2_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto call_4_1 = sub_b74d4(x19, 0);
        return call_4_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c2768: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xc26b8..0xc2784: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0c2784 (48 bytes, 12 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c2784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x256a010);
        *(int32_t*)((char*)(*(int64_t*)(call_0_1)) + 0x30) = 0x3f800000;
        *(uint8_t*)((char*)(arg0) + 0x18) = 1;
        return call_0_1;
        // 0xc2784..0xc27b4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c27b4 (180 bytes, 45 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c2408, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c27b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)(0xe5a90));
        x20 = (int64_t)(0xe5a90);
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(x20) = call_2_1;
        auto call_2_4 = sub_addc0(0x10b8ccc);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieNimbleZombieQuickModule", vcall_2_5, &ZombieNimbleZombieQuickModule_construct_0xc23ac);
        auto call_2_7 = ZombieNimbleZombieQuickModule_registerClass_0xc2408();
        return *(int64_t*)(x20);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c2854: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc27b4..0xc2868: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c2868 (240 bytes, 60 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c2868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x24a3a18);
        auto call_0_2 = sub_adf14(18, call_0_1, 18);
        *(int64_t*)(&g_data_0xe5a98) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombieNimbleZombieQuickProperties_getRtClass_0xc2958, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe5a98), g_data_0xc27b4, 14);
        x0 = (int64_t)(call_0_4);
        if (*(int64_t*)(&g_data_0xe5aa0) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5aa0) = call_2_1;
        auto call_2_4 = sub_addc0(0x11c7604);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieNimbleZombieQuickProperties", vcall_2_5, &ZombieNimbleZombieQuickProperties_construct_0xc2a08);
        return ZombieNimbleZombieQuickProperties_registerClass_0xc2a6c();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c2944: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc2868..0xc2958: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c2958 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c2a6c, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieNimbleZombieQuickProperties_getRtClass_0xc2958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5aa0));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5aa0) = call_2_1;
        auto call_2_4 = sub_addc0(0x11c7604);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieNimbleZombieQuickProperties", vcall_2_5, &ZombieNimbleZombieQuickProperties_construct_0xc2a08);
        auto call_2_7 = ZombieNimbleZombieQuickProperties_registerClass_0xc2a6c();
        return *(int64_t*)(&g_data_0xe5aa0);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c29f4: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc2958..0xc2a08: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c2a08 (100 bytes, 25 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieNimbleZombieQuickProperties_construct_0xc2a08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(132);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        *(int32_t*)((char*)(call_0_1) + 0x80) = 0;
        auto call_0_2 = sub_addc0(0x5f5ad8);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        *(int32_t*)((char*)(call_0_1) + 0x80) = 0x3f800000;
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5a98));
        return call_0_1;
        // 0xc2a08..0xc2a6c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c2a6c (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd910, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieNimbleZombieQuickProperties_registerClass_0xc2a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 115;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x242b0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombieNimbleZombieQuickProperties");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieNimbleZombieQuickProperties") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &ZombieNimbleZombieQuickProperties_buildSymbols_0xc2b48, 132, 0);
                x0 = (int64_t)(vcall_2_2);
                if ((((int32_t)(local_0)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c2b2c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xc2a6c..0xc2b48: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0c2b48 (460 bytes, 115 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c2a6c, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieNimbleZombieQuickProperties_buildSymbols_0xc2b48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_16 = 0, local_18 = 0, local_1e = 0, local_8 = 0, local_9 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5aa0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5aa0) = call_1_1;
            auto call_1_4 = sub_addc0(0x11c7604);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieNimbleZombieQuickProperties", vcall_1_5, &ZombieNimbleZombieQuickProperties_construct_0xc2a08);
            auto call_1_7 = ZombieNimbleZombieQuickProperties_registerClass_0xc2a6c();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xe5aa0));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(42);
        *(__int128*)(&local_9) = *(__int128*)("LevelModuleProperties");
        local_16 = (int64_t)(*(int64_t*)((char*)("LevelModuleProperties") + 0xd));
        local_1e = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(8, 4);
        local_8 = (int64_t)(30);
        local_9 = (int64_t)(*(int64_t*)("SpeedMultiplier"));
        local_10 = (int64_t)(*(int64_t*)((char*)("SpeedMultiplier") + 0x7));
        local_18 = (int64_t)(0);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &local_8, 128, vcall_4_2);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_6_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c2ce8: // DWARF LSDA landing pad
        int64_t prev_x0_7 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_7);
        loc_c2d08: // DWARF LSDA landing pad
        auto call_11_1 = operator_delete@plt(x0);
        loc_c2d0c: // DWARF LSDA landing pad
        auto call_12_1 = sub_c9488(x19);
        loc_c2cf4: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_c2d08;
        }
        goto loc_c2d0c;
        #endif
        // 0xc2b48..0xc2d14: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
}

// @ 0x0c2d14 (216 bytes, 54 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cd910, 0x0addc0, 0x09ef30, 0x0b0404, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c2d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23df668);
        *(int64_t*)(&g_data_0xe5aa8) = call_0_1;
        if (*(int64_t*)(&g_data_0xe5ab0) == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5ab0) = call_1_1;
            auto call_1_4 = sub_addc0(0xaecd30);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombiePiano", vcall_1_5, &ZombiePiano_construct_0x9ee44);
            auto call_1_7 = ZombiePiano_registerClass_0x9ef30();
        }
        auto call_2_1 = sub_b0404(0x25790d0);
        return sub_adfc4(0x23df668, g_data_0xc2dec, 197);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c2dd8: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc2d14..0xc2dec: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c2dec (524 bytes, 131 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cd930, 0x0cd940, 0x0cd920, 0x0addc0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c2dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x449))) != 0) {
            auto call_1_1 = sub_adcdc(0x2581bd0);
            auto call_1_2 = sub_adcdc(0x5e0af4);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))((arg0 + 1088));
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)(*(int64_t*)((char*)(vcall_1_3) + 0x268));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_1_3) + 0x270));
            if (x21 != x24) {
                x25 = (int64_t)((&local_8 | 1));
                loc_c2e64:
                auto call_4_1 = std_string_basic_string_ctor@plt(&local_8, x21);
                x26 = (int64_t)(*(int64_t*)(x20));
                x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (x26 != x27) {
                    x22 = (int64_t)((((((int32_t)(local_8)) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                    x23 = (int64_t)((((((int32_t)(local_8)) & 1) == 0) ? x25 : local_18));
                    if (x22 == 0) {
                        loc_c2e98: // loop header
                        auto v6_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                        if (v6_1 == 0) goto loc_c2f28;
                        x26 = (int64_t)((x26 + 24));
                        if (x26 != x27) goto loc_c2e98;
                        loc_c2ebc: // loop header
                        x26 = (int64_t)(x27);
                        goto loc_c2f28;
                    }
                    loc_c2ee4:
                    auto v11_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x26)) >> 1));
                    x9 = (int64_t)(*(uint8_t*)(x26));
                    if (v11_1 != x22) goto loc_c2ed8;
                    if ((((int32_t)x9) & 1) != 0) goto loc_c2ec4;
                    x9 = (int64_t)(0);
                    loc_c2f08: // loop header
                    if (((int32_t)(*(uint8_t*)((char*)((x26 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x23) + x9)))) goto loc_c2ed8;
                    x9 = (int64_t)((x9 + 1));
                    if (x8 != x9) goto loc_c2f08;
                }
                loc_c2f28:
                if ((x26 + 24) == x27) {
                } else {
                    loc_c2f60:
                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) goto loc_c2f38;
                    auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(x26) + 0x10));
                    goto loc_c2f38;
                }
                loc_c2f84:
                x22 = (int64_t)(x27);
                loc_c2f98:
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_c2f8c;
                auto call_25_1 = operator_delete@plt(*(int64_t*)((char*)(x27) - 0x8));
                goto loc_c2f8c;
            }
        }
        loc_c2fc4:
        auto call_28_1 = sub_addc0(0xc51a40);
        auto vcall_28_2 = ((auto(*)(...))(call_28_1))(arg0);
        return vcall_28_2;
        loc_c2e58: // loop header
        x21 = (int64_t)((x21 + 24));
        if (x21 == x24) goto loc_c2fc4;
        goto loc_c2e64;
        loc_c2ec4: // loop header
        auto call_9_1 = memcmp@plt(*(int64_t*)((char*)(x26) + 0x10), x23, x22);
        if (((int32_t)(call_9_1)) != 0) {
            loc_c2ed8: // loop header
            x26 = (int64_t)((x26 + 24));
            if (x26 == x27) goto loc_c2ebc;
            goto loc_c2ee4;
        }
        goto loc_c2f28;
        loc_c2f38: // loop header
        *(__int128*)(x26) = *(__int128*)((char*)(x26) + 0x18);
        *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x26) + 0x28);
        *(uint16_t*)((char*)(x26) + 0x18) = 0;
        bool cond_18 = ((x26 + 48) == x27);
        x8 = (int64_t)((x26 + 24));
        x26 = (int64_t)((x26 + 24));
        if (cond_18) goto loc_c2f74;
        goto loc_c2f60;
        loc_c2f74:
        x26 = (int64_t)(x8);
        x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        if (*(int64_t*)((char*)(x20) + 0x26) == x26) goto loc_c2fac;
        goto loc_c2f84;
        loc_c2f8c: // loop header
        x27 = (int64_t)(x22);
        if (x26 == x27) goto loc_c2fac;
        goto loc_c2f98;
        loc_c2fac:
        *(int64_t*)((char*)(x20) + 0x8) = x26;
        if ((((int32_t)(local_8)) & 1) == 0) goto loc_c2e58;
        auto call_27_1 = operator_delete@plt(local_18);
        goto loc_c2e58;
        // 0xc2dec..0xc2ff8: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
}

// @ 0x0c2ff8 (240 bytes, 60 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adfc4, 0x0cd910, 0x0addc0, 0x0c35a4, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c2ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x24332c8);
        *(int64_t*)(&g_data_0xe5ab8) = call_0_1;
        auto call_0_2 = sub_adfc4(0x24332c8, g_data_0xc30e8, 2);
        auto call_0_3 = sub_adfc4(0x24332c8, g_data_0xc30ec, 3);
        if (*(int64_t*)(&g_data_0xe5ac0) == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5ac0) = call_1_1;
            auto call_1_4 = sub_addc0(0xda5a98);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombiePianoProps", vcall_1_5, &ZombiePianoProps_construct_0xc337c);
            auto call_1_7 = ZombiePianoProps_registerClass_0xc35a4();
        }
        return sub_b0404(0x2585530);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c30d4: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc2ff8..0xc30e8: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c30e8 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c30e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc30e8..0xc30ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c30ec (216 bytes, 54 instructions, sizeSource=fde)
// calls: 0x0cd920, 0x0c31c4
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c30ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            x19 = (int64_t)(x0);
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x268));
            if (*(int64_t*)((char*)(x19) + 0x268) == 0) goto loc_c3150;
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x270));
            if (x8 == x20) goto loc_c3144;
            x21 = (int64_t)(x8);
            loc_c3124:
            x21 = (int64_t)((x21 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) goto loc_c3118;
            auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            goto loc_c3118;
        }
        return x0;
        loc_c3118: // loop header
        x8 = (int64_t)(x21);
        if (x20 == x8) goto loc_c313c;
        goto loc_c3124;
        loc_c313c:
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x268));
        loc_c3148:
        *(int64_t*)((char*)(x19) + 0x270) = x20;
        auto call_10_1 = operator_delete@plt(x0);
        loc_c3150:
        *(int64_t*)((char*)(x19) + 0x238) = &vtable_StringRestrictionSet;
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x248));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x250));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c3184:
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) goto loc_c3178;
                auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                goto loc_c3178;
            }
            x0 = (int64_t)(x20);
            loc_c31a4:
            *(int64_t*)((char*)(x19) + 0x250) = x20;
            auto call_19_1 = operator_delete@plt(x0);
        }
        auto call_20_1 = sub_c31c4(x19);
        return operator_delete@plt(x19);
        loc_c3144:
        x0 = (int64_t)(x20);
        goto loc_c3148;
        loc_c3178: // loop header
        x8 = (int64_t)(x21);
        if (x20 == x8) goto loc_c3198;
        goto loc_c3184;
        loc_c3198:
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x248));
        goto loc_c31a4;
        // 0xc30ec..0xc31c4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
}

// @ 0x0c31c4 (416 bytes, 104 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cd920, 0x0cdf90, 0x0c3364, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c31c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x5b32dc);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x210))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1f8))) & 1) != 0) goto loc_c3288;
            loc_c31f8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1e0))) & 1) != 0) goto loc_c3298;
            loc_c3200: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1c8))) & 1) != 0) goto loc_c32a8;
            loc_c3208: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1b0))) & 1) != 0) goto loc_c32b8;
            loc_c3210: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x198))) & 1) != 0) goto loc_c32c8;
            loc_c3218: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x180))) & 1) != 0) goto loc_c32d8;
            loc_c3220: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x160));
            if (x0 != 0) {
                loc_c3228: // loop header
                *(int64_t*)((char*)(arg0) + 0x168) = x0;
                auto call_8_1 = operator_delete@plt(x0);
            }
            loc_c3230: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x150) = x0;
                auto call_10_1 = operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x138) = x0;
                auto call_12_1 = operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x110));
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x0 == 0) {
                return x0;
            }
            *(int64_t*)((char*)(arg0) + 0x30) = x0;
            return operator_delete@plt(x0);
        }
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x220));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1f8))) & 1) == 0) goto loc_c31f8;
        loc_c3288:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x208));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1e0))) & 1) == 0) goto loc_c3200;
        loc_c3298:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x1f0));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1c8))) & 1) == 0) goto loc_c3208;
        loc_c32a8:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x1d8));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1b0))) & 1) == 0) goto loc_c3210;
        loc_c32b8:
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x1c0));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x198))) & 1) == 0) goto loc_c3218;
        loc_c32c8:
        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x1a8));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x180))) & 1) == 0) goto loc_c3220;
        loc_c32d8:
        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x190));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x160));
        if (x0 != 0) goto loc_c3228;
        goto loc_c3230;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c32f8: // DWARF LSDA landing pad
        auto call_26_1 = std_string_basic_string_dtor@plt((x19 + 528));
        auto call_26_2 = std_string_basic_string_dtor@plt((x19 + 504));
        auto call_26_3 = std_string_basic_string_dtor@plt((x19 + 480));
        auto call_26_4 = std_string_basic_string_dtor@plt((x19 + 456));
        auto call_26_5 = std_string_basic_string_dtor@plt((x19 + 432));
        auto call_26_6 = std_string_basic_string_dtor@plt((x19 + 408));
        auto call_26_7 = std_string_basic_string_dtor@plt((x19 + 384));
        auto call_26_8 = sub_c3364((x19 + 352));
        auto call_26_9 = sub_c3364((x19 + 328));
        auto call_26_10 = sub_c3364((x19 + 304));
        auto call_26_11 = std_string_basic_string_dtor@plt((x19 + 256));
        auto call_26_12 = sub_c3364((x19 + 40));
        Sexy_RtClass_vfunc_8_0x3dd74(x0);
        #endif
        // 0xc31c4..0xc3364: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
}

// @ 0x0c3364 (24 bytes, 6 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c3364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xc3364..0xc337c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
}

// @ 0x0c337c (552 bytes, 138 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0addc0, 0x0adf48, 0x0adcdc, 0x0c3660, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombiePianoProps_construct_0xc337c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1e = 0, local_26 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_36 = 0, local_3e = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_4e = 0, local_5 = 0, local_56 = 0, local_58 = 0, local_7 = 0;
        auto call_0_1 = operator_new@plt(640);
        auto call_0_2 = memset@plt(call_0_1, 0, 640);
        *(int64_t*)((char*)(call_0_1) + 0x248) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x268) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x238) = &vtable_StringRestrictionSet;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x270) = 0.0;
        auto call_0_3 = sub_addc0(0xc136a4);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(call_0_1);
        auto call_0_5 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5ab8));
        *(int32_t*)((char*)(call_0_1) + 0x240) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x258) = 0;
        *(__int128*)((call_0_1 + 584)) = 0.0;
        auto call_0_6 = sub_adcdc(0x24c7a78);
        auto call_0_7 = sub_adf48((call_0_1 + 568), call_0_6);
        local_1 = (int64_t)(0x62776f63);
        *(int32_t*)((char*)(call_0_1) + 0x260) = ((int32_t)(0x3ecccccd /* 0.4f */));
        local_5 = (int64_t)(31087);
        local_0 = (int64_t)(12);
        local_18 = (int64_t)(26);
        local_30 = (int64_t)(26);
        local_48 = (int64_t)(26);
        local_19 = (int64_t)(*(int64_t*)("cowboy_armor1"));
        local_1e = (int64_t)(*(int64_t*)((char*)("cowboy_armor1") + 0x5));
        local_31 = (int64_t)(*(int64_t*)("cowboy_armor2"));
        local_36 = (int64_t)(*(int64_t*)((char*)("cowboy_armor2") + 0x5));
        local_7 = (int64_t)(0);
        local_26 = (int64_t)(0);
        local_3e = (int64_t)(0);
        local_56 = (int64_t)(0);
        local_4e = (int64_t)(*(int64_t*)((char*)("cowboy_armor4") + 0x5));
        local_49 = (int64_t)(*(int64_t*)("cowboy_armor4"));
        auto call_0_8 = sub_c3660((call_0_1 + 616), sp, (sp + 96));
        x19 = (int64_t)(call_0_1);
        if ((((int32_t)(local_48)) & 1) == 0) {
            if ((((int32_t)(local_30)) & 1) != 0) goto loc_c3514;
            loc_c34d4: // loop header
            if ((((int32_t)(local_18)) & 1) != 0) goto loc_c3524;
            loc_c34dc: // loop header
            if ((((int32_t)(local_0)) & 1) != 0) {
                loc_c34e4: // loop header
                auto call_4_1 = operator_delete@plt(local_10);
            }
            loc_c34ec: // loop header
            return x19;
        }
        auto call_6_1 = operator_delete@plt(local_58);
        if ((((int32_t)(local_30)) & 1) == 0) goto loc_c34d4;
        loc_c3514:
        auto call_7_1 = operator_delete@plt(local_40);
        if ((((int32_t)(local_18)) & 1) == 0) goto loc_c34dc;
        loc_c3524:
        auto call_8_1 = operator_delete@plt(local_28);
        if ((((int32_t)(local_0)) & 1) != 0) goto loc_c34e4;
        goto loc_c34ec;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c3538: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_48)) & 1) == 0) {
            if ((((int32_t)(local_30)) & 1) != 0) goto loc_c3574;
            loc_c354c: // loop header
            if ((((int32_t)(local_18)) & 1) != 0) goto loc_c3584;
            loc_c3554: // loop header
            if ((((int32_t)(local_0)) & 1) != 0) goto loc_c3594;
            loc_c355c: // loop header
            auto call_14_1 = sub_c9488(x19);
        }
        auto call_15_1 = operator_delete@plt(local_58);
        if ((((int32_t)(local_30)) & 1) == 0) goto loc_c354c;
        loc_c3574: // DWARF LSDA landing pad
        auto call_16_1 = operator_delete@plt(local_40);
        if ((((int32_t)(local_18)) & 1) == 0) goto loc_c3554;
        loc_c3584: // DWARF LSDA landing pad
        auto call_17_1 = operator_delete@plt(local_28);
        if ((((int32_t)(local_0)) & 1) == 0) goto loc_c355c;
        loc_c3594: // DWARF LSDA landing pad
        auto call_18_1 = operator_delete@plt(local_10);
        auto call_18_2 = sub_c9488(x19);
        #endif
        // 0xc337c..0xc35a4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
}

// @ 0x0c35a4 (188 bytes, 47 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombiePianoProps_registerClass_0xc35a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_19 = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(32);
                local_19 = (int64_t)(0);
                *(__int128*)(&local_9) = *(__int128*)("ZombiePianoProps");
                auto vcall_2_1 = x0->vfunc_5(&local_8, &ZombiePianoProps_buildSymbols_0xc386c, 640, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c3644: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xc35a4..0xc3660: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0c3660 (524 bytes, 131 instructions, sizeSource=fde)
// calls: 0x0cd920, 0x0cd960, 0x0cd930, 0x0cd910, 0x0cdab0, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c3660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(0xaaaaaaaaaaaaaaab);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_c37b0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_c3798;
            x23 = (int64_t)(x8);
            loc_c36d4:
            x23 = (int64_t)((x23 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) goto loc_c36c8;
            auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            goto loc_c36c8;
        }
        auto v7_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v7_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x25 != arg1) {
            loc_c370c: // loop header
            auto call_8_1 = std_string_operator@plt(x22, x21);
            x0 = (int64_t)(call_8_1);
            x21 = (int64_t)((x21 + 24));
            x22 = (int64_t)((x22 + 24));
            if (x25 != x21) goto loc_c370c;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 != arg2) {
                loc_c373c: // loop header
                auto call_11_1 = std_string_basic_string_ctor@plt(x21, x23);
                x0 = (int64_t)(call_11_1);
                x21 = (int64_t)((x21 + 24));
                x23 = (int64_t)((x23 + 24));
                if (arg2 != x23) goto loc_c373c;
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            goto loc_c383c;
        }
        if (x21 != x22) {
            x20 = (int64_t)(x21);
            loc_c377c:
            x20 = (int64_t)((x20 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) goto loc_c3770;
            auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
            x0 = (int64_t)(call_17_1);
            goto loc_c3770;
        }
        loc_c3838:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        loc_c383c:
        return x0;
        loc_c36c8: // loop header
        x8 = (int64_t)(x23);
        if (x22 == x8) goto loc_c3790;
        goto loc_c36d4;
        loc_c3770: // loop header
        x21 = (int64_t)(x20);
        if (x22 == x21) goto loc_c3838;
        goto loc_c377c;
        loc_c3790:
        x0 = (int64_t)(*(int64_t*)(arg0));
        loc_c379c:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        auto call_20_1 = operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = (int64_t)(0);
        loc_c37b0:
        x9 = (int64_t)(0xaaaaaaaaaaaaaaa);
        if ((uint64_t)(x24) <= (uint64_t)(x9)) {
            auto v22_1 = (((uint64_t)(((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab) << 1)) < (uint64_t)(x24)) ? x24 : ((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab) << 1));
            x8 = (int64_t)((((uint64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(0x555555555555555)) ? v22_1 : x9));
            if ((uint64_t)(x8) <= (uint64_t)(x9)) {
                auto call_23_1 = operator_new@plt(((x8 + (x8 << 1)) << 3));
                *(int64_t*)(arg0) = call_23_1;
                *(int64_t*)((char*)(arg0) + 0x8) = call_23_1;
                *(int64_t*)((char*)(arg0) + 0x10) = (call_23_1 + ((x8 + (x8 << 1)) << 3));
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(call_23_1);
                if (x21 != x20) {
                    loc_c381c: // loop header
                    auto call_24_1 = std_string_basic_string_ctor@plt(x22, x21);
                    x0 = (int64_t)(call_24_1);
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((x22 + 24));
                    if (x20 != x21) goto loc_c381c;
                }
                goto loc_c3838;
            }
        }
        auto call_27_1 = std_vector_base_common@plt(arg0);
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        auto call_27_2 = sub_c9488();
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        auto call_27_3 = sub_c9488();
        loc_c3798:
        x0 = (int64_t)(x22);
        goto loc_c379c;
        // 0xc3660..0xc386c: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
}

// @ 0x0c386c (568 bytes, 142 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c35a4, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombiePianoProps_buildSymbols_0xc386c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_11 = 0, local_15 = 0, local_18 = 0, local_1c = 0, local_8 = 0, local_9 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5ac0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0xac0) = call_1_1;
            auto call_1_4 = sub_addc0(0xda5a98);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombiePianoProps", vcall_1_5, &ZombiePianoProps_construct_0xc337c);
            auto call_1_7 = ZombiePianoProps_registerClass_0xc35a4();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xac0));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(38);
        local_18 = (int64_t)(0x74656568);
        *(__int128*)(&local_9) = *(__int128*)("ZombiePropertySheet");
        local_1c = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto call_4_2 = sub_addc0(0xdafb44);
        auto vcall_4_3 = ((auto(*)(...))(call_4_2))(arg0, arg1);
        auto vcall_4_4 = arg0->vfunc_7(4, 1);
        auto vcall_4_5 = arg0->vfunc_10(0, vcall_4_4, 0);
        auto call_4_6 = sub_addc0(0x23778e8);
        auto vcall_4_7 = arg0->vfunc_10(2, vcall_4_5, call_4_6);
        local_8 = (int64_t)(24);
        local_11 = (int64_t)(0x73656962);
        local_9 = (int64_t)(*(int64_t*)("DanceZombies"));
        local_15 = (int64_t)(0);
        auto vcall_4_8 = arg0->vfunc_13(arg1, &local_8, 616, vcall_4_7);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_6_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c3a78: // DWARF LSDA landing pad
        int64_t prev_x0_7 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_7);
        loc_c3a98: // DWARF LSDA landing pad
        auto call_11_1 = operator_delete@plt(x0);
        loc_c3a9c: // DWARF LSDA landing pad
        auto call_12_1 = sub_c9488(x19);
        loc_c3a84: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_c3a98;
        }
        goto loc_c3a9c;
        #endif
        // 0xc386c..0xc3aa4: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
}

// @ 0x0c3aa4 (360 bytes, 90 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c3aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x241d430);
        auto call_0_2 = sub_adf14(210, call_0_1, 204);
        *(int64_t*)(&g_data_0xe5ac8) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombiePoleVaulter_getRtClass_0xc3c0c, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe5ac8), g_data_0xc3cbc, 49);
        auto call_0_5 = sub_adf00(*(int64_t*)(&g_data_0xe5ac8), g_data_0xc3d0c, 204);
        auto call_0_6 = sub_adf00(*(int64_t*)(&g_data_0xe5ac8), g_data_0xc3dcc, 205);
        auto call_0_7 = sub_adf00(*(int64_t*)(&g_data_0xe5ac8), g_data_0xc3e4c, 206);
        auto call_0_8 = sub_adf00(*(int64_t*)(&g_data_0xe5ac8), g_data_0xc3e50, 207);
        auto call_0_9 = sub_adf00(*(int64_t*)(&g_data_0xe5ac8), g_data_0xc40d8, 208);
        auto call_0_10 = sub_adf00(*(int64_t*)(&g_data_0xe5ac8), g_data_0xc40dc, 209);
        x0 = (int64_t)(call_0_10);
        if (*(int64_t*)(&g_data_0xe5ad0) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5ad0) = call_2_1;
        auto call_2_4 = sub_addc0(0xc36fe4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombiePoleVaulter", vcall_2_5, &ZombiePoleVaulter_construct_0xc4eb0);
        return ZombiePoleVaulter_registerClass_0xc4f84();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c3bf8: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc3aa4..0xc3c0c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c3c0c (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c4f84, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombiePoleVaulter_getRtClass_0xc3c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5ad0));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5ad0) = call_2_1;
        auto call_2_4 = sub_addc0(0xc36fe4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombiePoleVaulter", vcall_2_5, &ZombiePoleVaulter_construct_0xc4eb0);
        auto call_2_7 = ZombiePoleVaulter_registerClass_0xc4f84();
        return *(int64_t*)(&g_data_0xe5ad0);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c3ca8: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc3c0c..0xc3cbc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c3cbc (80 bytes, 20 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c3cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0xc3d1f0);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0);
        auto call_0_3 = sub_adcdc((0xc3d1f0 + 568));
        return ((auto(*)(...))(call_0_3))(arg0, 16, 0, call_0_3);
        // 0xc3cbc..0xc3d0c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c3d0c (192 bytes, 48 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c3d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x5e0af4);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))((arg0 + 1088));
        auto call_0_3 = sub_adcdc(0x5e0af4);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))((arg0 + 168));
        auto call_0_5 = sub_adcdc(0x8ddaa4);
        auto vcall_0_6 = ((auto(*)(...))(call_0_5))(vcall_0_4, *(float*)((char*)(vcall_0_2) + 0x288));
        *(uint8_t*)((char*)(vcall_0_4) + 0x2a8) = 1;
        *(uint8_t*)((char*)(arg0) + 0x448) = 0;
        auto call_0_7 = sub_adcdc(0xc4c7b8);
        auto vcall_0_8 = ((auto(*)(...))(call_0_7))(arg0, 1);
        auto call_0_9 = sub_adcdc(0xc51f94);
        return ((auto(*)(...))(call_0_9))(arg0, 1, call_0_9);
        // 0xc3d0c..0xc3dcc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c3dcc (128 bytes, 32 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0c4720, 0x0c49d8
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c3dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_adcdc(0x5e0af4);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))((arg0 + 1088));
        auto call_0_3 = sub_c4720(arg0, vcall_0_2);
        x20 = (int64_t)(vcall_0_2);
        if ((((int32_t)(call_0_3)) & 1) == 0) {
            auto call_1_1 = sub_c49d8(arg0, x20);
            x0 = (int64_t)(call_1_1);
            if ((((int32_t)(x0)) & 1) == 0) {
                return x0;
            }
        }
        auto call_2_1 = sub_adcdc(0xc3d428);
        return ((auto(*)(...))(call_2_1))(arg0, 17, 0, call_2_1);
        // 0xc3dcc..0xc3e4c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
}

// @ 0x0c3e4c (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c3e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc3e4c..0xc3e50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c3e50 (648 bytes, 162 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cdaa0, 0x0cd920, 0x0afa10, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c3e50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_16 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_9 = 0, local_e = 0;
        auto call_0_1 = sub_adcdc(0xc4c7b8);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0, 1);
        auto call_0_3 = sub_adcdc(0xc51f94);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(arg0, 1);
        local_78 = (int64_t)(((int32_t)((((int32_t)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x448))) == 0) ? 4 : 12))) << 1))));
        auto call_0_5 = memcpy@plt((&local_78 | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x448))) == 0) ? "jump" : "jump_tallnut"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x448))) == 0) ? 4 : 12));
        *(uint8_t*)((char*)((&local_78 | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x448))) == 0) ? 4 : 12)) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x448))) == 0) {
            auto call_1_1 = sub_adcdc(0x5e0af4);
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))((arg0 + 1088));
            auto call_1_3 = sub_adcdc(0x5e0af4);
            auto vcall_1_4 = ((auto(*)(...))(call_1_3))((arg0 + 168));
            auto call_1_5 = sub_adcdc(0x8ddaa4);
            auto vcall_1_6 = ((auto(*)(...))(call_1_5))(vcall_1_4, *(float*)((char*)(vcall_1_2) + 0x28c));
        }
        *(__int128*)(&local_20) = 0.0;
        *(__int128*)(&local_30) = 0.0;
        local_40 = (int64_t)(&vtable_Sexy_DelegateBase);
        local_8 = (int64_t)(26);
        local_9 = (int64_t)(*(int64_t*)("onVaultingEnd"));
        local_e = (int64_t)(*(int64_t*)((char*)("onVaultingEnd") + 0x5));
        local_16 = (int64_t)(0);
        auto call_2_1 = sub_adcdc(0x6fdddc);
        auto vcall_2_2 = ((auto(*)(...))(call_2_1))(&local_20, (arg0 + 8), &local_8);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto call_4_1 = sub_adcdc(0x5e0af4);
        auto vcall_4_2 = ((auto(*)(...))(call_4_1))((arg0 + 168));
        auto call_4_3 = sub_afa10(vcall_4_2, &local_78, 0, &local_20);
        auto call_4_4 = sub_adcdc(0xc4c828);
        auto vcall_4_5 = ((auto(*)(...))(call_4_4))(arg0, 1);
        auto call_4_6 = sub_adcdc(0xc4c80c);
        auto vcall_4_7 = ((auto(*)(...))(call_4_6))(arg0, 0);
        if ((((int32_t)(local_28)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_38);
        }
        auto call_6_1 = sub_adcdc(0x14d8b08);
        auto vcall_6_2 = ((auto(*)(...))(call_6_1))(&local_20, 0);
        x0 = (int64_t)(vcall_6_2);
        if ((((int32_t)(local_78)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_88);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c4060: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        loc_c40bc: // DWARF LSDA landing pad
        if ((((int32_t)(local_78)) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_88);
        }
        auto call_19_1 = sub_c9488(x19);
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_c4068: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_c40bc;
        loc_c4070: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_c4080: // DWARF LSDA landing pad
        auto call_12_1 = operator_delete@plt(local_18);
        loc_c4090: // DWARF LSDA landing pad
        if ((((int32_t)(local_28)) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_38);
        }
        auto call_16_1 = sub_adcdc(0x14d8b08);
        auto vcall_16_2 = ((auto(*)(...))(call_16_1))(&local_20, 0);
        goto loc_c40bc;
        loc_c408c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_c4090;
        #endif
        // 0xc3e50..0xc40d8: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (5 unwind)
}

// @ 0x0c40d8 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c40d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc40d8..0xc40dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c40dc (200 bytes, 50 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c40dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_adcdc(0xc3e204);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0);
        x0 = (int64_t)(vcall_0_2);
        if ((((int32_t)(x0)) & 1) != 0) {
            return x0;
        }
        auto call_2_1 = sub_adcdc(0x5e0af4);
        auto vcall_2_2 = ((auto(*)(...))(call_2_1))((arg0 + 168));
        *(uint8_t*)((char*)(vcall_2_2) + 0x2a8) = 0;
        auto call_2_3 = sub_adcdc(0x8ddaa4);
        auto vcall_2_4 = ((auto(*)(...))(call_2_3))(vcall_2_2, *(float*)((char*)(arg0) + 0x198));
        auto call_2_5 = sub_adcdc((0xc4c80c + 28));
        auto vcall_2_6 = ((auto(*)(...))(call_2_5))(arg0, 0);
        auto call_2_7 = sub_adcdc(0xc4c80c);
        return ((auto(*)(...))(call_2_7))(arg0, 1, call_2_7);
        // 0xc40dc..0xc41a4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
}

// @ 0x0c41a4 (92 bytes, 23 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c41a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s2 = 0.0f;
        s2 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x174))) == 0) ? ((float)((int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x18)))))))) : (-((float)((int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x18))))))))))); // 0xc41e0
        auto v0_1 = (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x18) + -20.0f) + s2))))))) | (((uint64_t)(uint32_t)(((int32_t)(((int32_t)((((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)) + -80.0f) + 10.0f))))))) << 32));
        return v0_1;
        // 0xc41a4..0xc4200: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c4200 (680 bytes, 170 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0adcdc, 0x0c44a8, 0x0cd910, 0x0cdaa0, 0x0cd920, 0x0cdab0, 0x03e300, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c4200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_addc0(0x256a0d8);
        auto call_0_2 = sub_adcdc(0x11beef0);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_2, 69, /* sret_x8= */ &local_10);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x27 = (int64_t)(0x14ea3cc);
        loc_c4260: // loop header
        auto call_1_1 = sub_adcdc(0x14ea3cc);
        auto vcall_1_2 = ((auto(*)(...))(call_1_1))(&local_10);
        if ((((int32_t)(vcall_1_2)) & 1) != 0) {
            local_8 = (int64_t)(0);
            x8 = (int64_t)(local_18);
            if (x8 != 0) {
                auto call_3_1 = sub_addc0(0x14d90fc);
                auto vcall_3_2 = ((auto(*)(...))(call_3_1))(&local_8, (*(int64_t*)((char*)(x8) + 0x18) + (((int32_t)((((int32_t)(local_24)) + ((int32_t)(local_28))))) << 3)));
            }
            auto call_4_1 = sub_adcdc(0x5e0af4);
            auto vcall_4_2 = ((auto(*)(...))(call_4_1))(&local_8);
            auto call_4_3 = sub_c44a8();
            float fv4_4 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))))));
            nzcv = arm64_fcmp_nzcv(call_4_3, fv4_4); // 0xc42e4
            x8 = (int64_t)(*(int32_t*)(arg1));
            x23 = (int64_t)(vcall_4_2);
            s0 = (float)(call_4_3);
            if (s0 < fv4_4) {
                nzcv = arm64_fcmp_nzcv((s0 + s2), ((float)((int32_t)(((int32_t)x8))))); // 0xc42f4
                if ((s0 + s2) > ((float)((int32_t)(((int32_t)x8))))) {
                    float fv6_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))))));
                    nzcv = arm64_fcmp_nzcv(s1, fv6_1); // 0xc430c
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                    if (s1 < fv6_1) {
                        nzcv = arm64_fcmp_nzcv((s1 + s3), ((float)((int32_t)(((int32_t)x8))))); // 0xc431c
                        if ((s1 + s3) > ((float)((int32_t)(((int32_t)x8))))) {
                            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0xb4));
                            if (((int32_t)(x8)) >= ((int32_t)x21)) {
                                if (((int32_t)x8) <= ((int32_t)x20)) {
                                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                                    if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                                        *(int64_t*)(x8) = x23;
                                        *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x8);
                                    } else {
                                        int64_t prev_x8_12 = x8;
                                        x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) + 1));
                                        x24 = (int64_t)(*(int64_t*)(arg0));
                                        x25 = (int64_t)((prev_x8_12 - *(int64_t*)(arg0)));
                                        x29 = (int64_t)(((int64_t)((prev_x8_12 - *(int64_t*)(arg0))) >> 3));
                                        if (((uint64_t)(x8) >> 61) != 0) goto loc_c4458;
                                        auto v13_1 = (((uint64_t)(x29) < (uint64_t)(0xfffffffffffffff)) ? (((uint64_t)(((int64_t)(x25) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x25) >> 2)) : 0x1fffffffffffffff);
                                        x28 = (int64_t)(v13_1);
                                        if (x28 == 0) goto loc_c440c;
                                        if (((uint64_t)(x28) >> 61) != 0) goto loc_c4460;
                                        auto call_15_1 = operator_new@plt((x28 << 3));
                                        *(int64_t*)((call_15_1 + (x29 << 3))) = x23;
                                        x26 = (int64_t)(call_15_1);
                                        x29 = (int64_t)(((call_15_1 + (x29 << 3)) + 0x8));
                                        if (x25 >= 1) {
                                            loc_c43ac: // loop header
                                            auto call_16_1 = memcpy@plt(x26, x24, x25);
                                        }
                                        loc_c43bc: // loop header
                                        *(int64_t*)(arg0) = x26;
                                        *(int64_t*)((char*)(arg0) + 0x8) = x29;
                                        *(int64_t*)((char*)(arg0) + 0x10) = (x26 + (x28 << 3));
                                        if (x24 != 0) {
                                            auto call_18_1 = operator_delete@plt(x24);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            auto call_19_1 = sub_adcdc(0x14ea3b0);
            auto vcall_19_2 = ((auto(*)(...))(call_19_1))(&local_10);
            auto call_19_3 = sub_adcdc(0x14d8b08);
            auto vcall_19_4 = ((auto(*)(...))(call_19_3))(&local_8, 0);
            goto loc_c4260;
        }
        auto call_22_1 = sub_adcdc((x27 - 464));
        auto vcall_22_2 = ((auto(*)(...))(call_22_1))(&local_10);
        return vcall_22_2;
        loc_c440c:
        *(int64_t*)((0 + (x29 << 3))) = x23;
        x26 = (int64_t)(0);
        x29 = (int64_t)(((0 + (x29 << 3)) + 0x8));
        if (x25 >= 1) goto loc_c43ac;
        goto loc_c43bc;
        loc_c4458:
        auto call_23_1 = std_vector_base_common@plt(arg0);
        loc_c4460:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c4470: // DWARF LSDA landing pad
        loc_c447c: // DWARF LSDA landing pad
        auto call_28_1 = sub_adcdc(0x14d8b08);
        auto vcall_28_2 = ((auto(*)(...))(call_28_1))(&local_8, 0);
        auto call_28_3 = sub_c9488(x0);
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_c4474: // DWARF LSDA landing pad
        goto loc_c447c;
        loc_c4478: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xc4200..0xc44a8: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
}

// @ 0x0c44a8 (304 bytes, 76 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cda60
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c44a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x0 == 0) {
            auto call_1_1 = sub_adcdc(0x5e0af4);
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))((arg0 + 96));
            x0 = (int64_t)(vcall_1_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        }
        float fv2_1 = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)) + *(float*)((char*)(x0) + 0x174));
        s8 = (float)(*(float*)((char*)(x0) + 0x178));
        s9 = (float)(fv2_1);
        s10 = (float)((*(float*)((char*)(arg0) + 0x18) + *(float*)((char*)(x0) + 0x170)));
        s11 = (float)(*(float*)((char*)(x0) + 0x17c));
        if (x8 == 0) {
            auto call_3_1 = sub_adcdc(0x5e0af4);
            auto vcall_3_2 = ((auto(*)(...))(call_3_1))((arg0 + 96));
            x8 = (int64_t)(vcall_3_2);
        }
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg0) + 0x84) + *(float*)((char*)(x8) + 0x170)), s10); // 0xc4554
        float fv4_1 = ((*(float*)((char*)(arg0) + 0x88) - *(float*)((char*)(arg0) + 0x8c)) + *(float*)((char*)(x8) + 0x174));
        float fv4_2 = (*(float*)((char*)(x8) + 0x178) + (*(float*)((char*)(arg0) + 0x84) + *(float*)((char*)(x8) + 0x170)));
        float prev_s8_4_3 = s8;
        s8 = (float)((((*(float*)((char*)(arg0) + 0x84) + *(float*)((char*)(x8) + 0x170)) < s10) ? (*(float*)((char*)(arg0) + 0x84) + *(float*)((char*)(x8) + 0x170)) : s10)); // 0xc4560
        nzcv = arm64_fcmp_nzcv((prev_s8_4_3 + s10), fv4_2); // 0xc4564
        s2 = (float)((((prev_s8_4_3 + s10) < fv4_2) ? fv4_2 : (prev_s8_4_3 + s10))); // 0xc4570
        nzcv = arm64_fcmp_nzcv(fv4_1, s9); // 0xc4574
        float prev_s9_4_4 = s9;
        s9 = (float)(((fv4_1 < s9) ? fv4_1 : s9)); // 0xc4578
        nzcv = arm64_fcmp_nzcv((s11 + prev_s9_4_4), (*(float*)((char*)(x8) + 0x17c) + fv4_1)); // 0xc457c
        float prev_s2_4_5 = s2;
        s2 = (float)((((s11 + prev_s9_4_4) < (*(float*)((char*)(x8) + 0x17c) + fv4_1)) ? (*(float*)((char*)(x8) + 0x17c) + fv4_1) : (s11 + prev_s9_4_4))); // 0xc4584
        auto call_4_6 = __android_log_print@plt(4, "Snowie64", "col rect %f %f %f %f", ((double)(s8)), ((double)(s9)), ((double)((prev_s2_4_5 - s8))), ((double)((s2 - s9))));
        return call_4_6;
        // 0xc44a8..0xc45d8: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
}

// @ 0x0c45d8 (164 bytes, 41 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c45d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s2 = 0.0f;
        auto call_0_1 = sub_adcdc(0x5e0af4);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))((arg1 + 1088));
        *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x268)));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x26c)));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x270)));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x274)));
        auto v0_3 = ((((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x270))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x270))) : (((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x270))) + 1));
        float fv0_4 = (*(float*)((char*)(arg1) + 0x18) - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v0_3))) >> 1)))))));
        float fv0_5 = ((*(float*)((char*)(arg1) + 0x1c) - *(float*)((char*)(arg1) + 0x20)) - ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x274)))))));
        s2 = (float)(((((int32_t)(*(int32_t*)((char*)(arg1) + 0x174))) == 0) ? ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x268)))))) : (-((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x268))))))))); // 0xc4654
        *(int32_t*)(arg0) = ((int32_t)(((int32_t)((fv0_4 + s2)))));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(((int32_t)((fv0_5 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x26c)))))))))));
        return vcall_0_2;
        // 0xc45d8..0xc467c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c467c (164 bytes, 41 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c467c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s2 = 0.0f;
        auto call_0_1 = sub_adcdc(0x5e0af4);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))((arg1 + 1088));
        *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x278)));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x27c)));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x280)));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x284)));
        auto v0_3 = ((((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x280))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x280))) : (((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x280))) + 1));
        float fv0_4 = (*(float*)((char*)(arg1) + 0x18) - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v0_3))) >> 1)))))));
        float fv0_5 = ((*(float*)((char*)(arg1) + 0x1c) - *(float*)((char*)(arg1) + 0x20)) - ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x284)))))));
        s2 = (float)(((((int32_t)(*(int32_t*)((char*)(arg1) + 0x174))) == 0) ? ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x278)))))) : (-((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x278))))))))); // 0xc46f8
        *(int32_t*)(arg0) = ((int32_t)(((int32_t)((fv0_4 + s2)))));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(((int32_t)((fv0_5 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x27c)))))))))));
        return vcall_0_2;
        // 0xc467c..0xc4720: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c4720 (696 bytes, 174 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cd930, 0x0cd940, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c4720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_adcdc(0x86f340);
        local_28 = (int64_t)(0);
        local_30 = (int64_t)(0);
        local_38 = (int64_t)(0);
        local_18 = (int64_t)(0);
        local_20 = (int64_t)(0);
        auto call_0_2 = sub_adcdc(0x5e0af4);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))((arg0 + 1088));
        double fv0_4 = ((((double)(*(float*)((char*)(arg0) + 0x1c))) + std::bit_cast<double>(0xc064000000000000)) / std::bit_cast<double>(0x4053000000000000));
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(vcall_0_3) + 0x270))));
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(vcall_0_3) + 0x274))));
        auto v0_5 = ((((int32_t)(*(int32_t*)((char*)(vcall_0_3) + 0x270))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(vcall_0_3) + 0x270))) : (((int32_t)(*(int32_t*)((char*)(vcall_0_3) + 0x270))) + 1));
        float fv0_6 = (*(float*)((char*)(arg0) + 0x18) - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v0_5))) >> 1)))))));
        s1 = (float)(simd_scvtf(*(float*)((char*)(vcall_0_3) + 0x268))); // 0xc47e0
        float fv0_7 = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)) - ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(vcall_0_3) + 0x274)))))));
        s2 = (float)(simd_scvtf(*(float*)((char*)(vcall_0_3) + 0x26c))); // 0xc47f0
        float prev_s1_0_8 = s1;
        s1 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x174))) == 0) ? s1 : (-s1))); // 0xc47f4
        local_18 = (int64_t)(((int32_t)(((int32_t)((fv0_6 + s1))))));
        local_1c = (int64_t)(((int32_t)(((int32_t)((fv0_7 + s2))))));
        auto vcall_0_9 = ((auto(*)(...))(call_0_1))(&local_28, 1, &local_18, ((int32_t)floorf(((float)(fv0_4)))), ((int32_t)(((int32_t)floorf(((float)(fv0_4)))))), (fv0_6 + s1), (fv0_7 + s2), s2, fv0_7);
        if (x23 != x24) {
            x25 = (int64_t)((sp | 1));
            x26 = (int64_t)(x23);
            loc_c4848:
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x238));
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x240));
            if (x21 == x27) goto loc_c483c;
            x22 = (int64_t)((*(int64_t*)(x26) + 272));
            loc_c4860: // loop header
            auto call_5_1 = std_string_basic_string_ctor@plt(sp, x21);
            auto call_5_2 = sub_adcdc(0x5e0af4);
            auto vcall_5_3 = ((auto(*)(...))(call_5_2))(x22);
            auto v5_4 = (((((int32_t)(*(uint8_t*)((vcall_5_3 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((vcall_5_3 + 0x8))) >> 1) : *(int64_t*)((char*)((vcall_5_3 + 0x8)) + 0x8));
            x0 = (int64_t)(vcall_5_3);
            x2 = (int64_t)(v5_4);
            x8 = (int64_t)(((uint64_t)(*(uint8_t*)((vcall_5_3 + 0x8))) >> 1));
            x9 = (int64_t)((vcall_5_3 + 0x8));
            x10 = (int64_t)(*(uint8_t*)((vcall_5_3 + 0x8)));
            x28 = (int64_t)(local_0);
            if (x2 == (((((int32_t)(x28)) & 1) == 0) ? ((uint64_t)(x28) >> 1) : local_8)) {
                x1 = (int64_t)((((((int32_t)x28) & 1) == 0) ? x25 : local_10));
                if (((int32_t)((((int32_t)x10) & 1))) == 0) {
                    if (x2 == 0) goto loc_c4930;
                    x9 = (int64_t)((x9 + 1));
                    loc_c48dc: // loop header
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_c490c;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 - 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x8 != 0) goto loc_c48dc;
                    goto loc_c4930;
                }
                if (x2 == 0) goto loc_c4930;
                auto call_13_1 = memcmp@plt();
                if (((int32_t)(call_13_1)) == 0) goto loc_c4930;
            }
            loc_c490c:
            x29 = (int64_t)(0);
            if ((((int32_t)x28) & 1) != 0) {
                loc_c4914: // loop header
                auto call_15_1 = operator_delete@plt(local_10);
            }
            loc_c491c: // loop header
            if ((((int32_t)x29) & 1) == 0) {
                x21 = (int64_t)((x21 + 24));
                if (x21 != x27) goto loc_c4860;
                goto loc_c483c;
            }
            loc_c4940:
            x0 = (int64_t)(local_28);
            if (x0 != 0) {
                loc_c4948: // loop header
                local_30 = (int64_t)(x0);
                auto call_22_1 = operator_delete@plt(x0);
            }
            loc_c4950: // loop header
            return (x23 != x24);
        }
        x0 = (int64_t)(x23);
        if (x0 != 0) goto loc_c4948;
        goto loc_c4950;
        loc_c483c: // loop header
        x26 = (int64_t)((x26 + 8));
        if (x26 == x24) goto loc_c4940;
        goto loc_c4848;
        loc_c4930:
        *(uint8_t*)((char*)(arg0) + 0x448) = 1;
        x29 = (int64_t)(1);
        if ((((int32_t)x28) & 1) != 0) goto loc_c4914;
        goto loc_c491c;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c4988: // DWARF LSDA landing pad
        int64_t prev_x0_27 = x0;
        x0 = (int64_t)(local_28);
        x19 = (int64_t)(prev_x0_27);
        if (x19 != 0) {
            loc_c4998: // loop header
            local_30 = (int64_t)(x0);
            auto call_28_1 = operator_delete@plt(x0);
            auto call_28_2 = sub_c9488(x19);
            x19 = (int64_t)(call_28_2);
            if ((((int32_t)(local_0)) & 1) != 0) goto loc_c49c4;
            x0 = (int64_t)(local_28);
            if (x0 != 0) goto loc_c4998;
        }
        loc_c49bc: // loop header
        auto call_30_1 = sub_c9488(x19);
        loc_c49c4: // DWARF LSDA landing pad
        auto call_31_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(local_28);
        if (x0 == 0) goto loc_c49bc;
        goto loc_c4998;
        #endif
        // 0xc4720..0xc49d8: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
}

// @ 0x0c49d8 (1156 bytes, 289 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0addc0, 0x0cdfa0, 0x0c44a8, 0x0cd910, 0x0cdaa0, 0x0cd920, 0x0cdab0, 0x03e300, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c49d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d2 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_28 = (int64_t)(0);
        local_30 = (int64_t)(0);
        local_38 = (int64_t)(0);
        auto call_0_1 = sub_adcdc(0x5e0af4);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))((arg0 + 1088));
        s0 = (float)(simd_scvtf(*(float*)((char*)(vcall_0_2) + 0x278))); // 0xc4a4c
        auto v0_3 = ((((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x280))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x280))) : (((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x280))) + 1));
        s9 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x174))) == 0) ? s0 : (-s0))); // 0xc4a5c
        auto call_0_4 = sub_addc0(0x256a0d8, s0, (-s0));
        auto call_0_5 = sub_adcdc(0x11beef0);
        s3 = (float)(simd_scvtf(*(float*)((char*)(vcall_0_2) + 0x27c))); // 0xc4a94
        float fv0_6 = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)) - ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x284)))))));
        auto vcall_0_7 = ((auto(*)(...))(call_0_5))(call_0_5, 69, (((double)(*(float*)((char*)(arg0) + 0x1c))) + std::bit_cast<double>(0xc064000000000000)), fv0_6, std::bit_cast<double>(0x4053000000000000), s3, /* sret_x8= */ &local_8);
        float fv0_8 = ((float)((int32_t)(((int32_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x18) - ((float)((int32_t)(((int32_t)x10))))) + s9))))))));
        float fv0_9 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(vcall_0_2) + 0x284))) + ((int32_t)(((int32_t)((s1 + s3)))))))))));
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(*(int32_t*)((char*)(vcall_0_2) + 0x284));
        x24 = (int64_t)(*(int32_t*)((char*)(vcall_0_2) + 0x280));
        x25 = (int64_t)(0x3b03126f); /* 0.002f */
        x27 = (int64_t)(((int32_t)floorf(((float)((vcall_0_7 / d2))))));
        x28 = (int64_t)(0x1fffffffffffffff);
        s8 = (float)(((float)((int32_t)(((int32_t)(((int32_t)((s1 + s3)))))))));
        s9 = (float)(fv0_8);
        s10 = (float)(fv0_9);
        s11 = (float)(fmaxf(*(float*)((char*)(arg1) + 0x290), 0.0f));
        loc_c4b04: // loop header
        auto call_1_1 = sub_adcdc(0x14ea3cc);
        auto vcall_1_2 = ((auto(*)(...))(call_1_1))(&local_8);
        if ((((int32_t)(vcall_1_2)) & 1) != 0) {
            local_0 = (int64_t)(0);
            x8 = (int64_t)(local_10);
            if (x8 != 0) {
                auto call_3_1 = sub_addc0(0x14d90fc);
                auto vcall_3_2 = ((auto(*)(...))(call_3_1))(sp, (*(int64_t*)((char*)(x8) + 0x18) + (((int32_t)((((int32_t)(local_1c)) + ((int32_t)(local_20))))) << 3)));
                x21 = (int64_t)(local_20);
                x22 = (int64_t)(local_1c);
            }
            auto call_4_1 = sub_adcdc(0x5e0af4);
            auto vcall_4_2 = ((auto(*)(...))(call_4_1))(sp);
            auto call_4_3 = powf@plt(fabsf(*(float*)((char*)(vcall_4_2) + 0x90)), 1.5f);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(vcall_4_2) + 0x90), 0.0f); // 0xc4b90
            s12 = (float)(((*(float*)((char*)(vcall_4_2) + 0x90) >= 0.0f) ? (call_4_3 * std::bit_cast<float>(((int32_t)x25))) : (-(call_4_3 * std::bit_cast<float>(((int32_t)x25)))))); // 0xc4b94
            auto call_4_4 = sub_c44a8(vcall_4_2, (-(call_4_3 * std::bit_cast<float>(((int32_t)x25)))), std::bit_cast<float>(((int32_t)x25)), (call_4_3 * std::bit_cast<float>(((int32_t)x25))));
            nzcv = arm64_fcmp_nzcv(call_4_4, ((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)((s9 - (s11 * s12))))))))))))); // 0xc4bb4
            x8 = (int64_t)(((int32_t)((s9 - (s11 * s12)))));
            x20 = (int64_t)(vcall_4_2);
            s0 = (float)(call_4_4);
            if (s0 < ((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)(x8))))))))) {
                nzcv = arm64_fcmp_nzcv((s0 + s2), ((float)((int32_t)(((int32_t)x8))))); // 0xc4bc4
                if ((s0 + s2) > ((float)((int32_t)(((int32_t)x8))))) {
                    nzcv = arm64_fcmp_nzcv(s1, s10); // 0xc4bcc
                    if (s1 < s10) {
                        nzcv = arm64_fcmp_nzcv((s1 + s3), s8); // 0xc4bd8
                        if ((s1 + s3) > s8) {
                            if (((int32_t)(*(int32_t*)((char*)(x20) + 0xb4))) == ((int32_t)x27)) {
                                x8 = (int64_t)(local_30);
                                if (x8 != local_38) {
                                    *(int64_t*)(x8) = x20;
                                    local_30 = (int64_t)((x8 + 0x8));
                                } else {
                                    int64_t prev_x8_11 = x8;
                                    x8 = (int64_t)((((int64_t)((x8 - x21)) >> 3) + 1));
                                    x22 = (int64_t)((prev_x8_11 - x21));
                                    x26 = (int64_t)(((int64_t)((prev_x8_11 - x21)) >> 3));
                                    if (((uint64_t)(x8) >> 61) != 0) goto loc_c4dbc;
                                    auto v12_1 = (((uint64_t)(x26) < (uint64_t)(0xfffffffffffffff)) ? (((uint64_t)(((int64_t)(x22) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x22) >> 2)) : x28);
                                    x29 = (int64_t)(v12_1);
                                    if (x29 == 0) goto loc_c4cbc;
                                    if (((uint64_t)(x29) >> 61) != 0) goto loc_c4dc4;
                                    auto call_14_1 = operator_new@plt((x29 << 3));
                                    *(int64_t*)((call_14_1 + (x26 << 3))) = x20;
                                    x23 = (int64_t)(call_14_1);
                                    if (x22 >= 1) {
                                        loc_c4c5c: // loop header
                                        auto call_15_1 = memcpy@plt(x23, x21, x22);
                                    }
                                    loc_c4c6c: // loop header
                                    local_38 = (int64_t)((x23 + (x29 << 3)));
                                    if (x21 != 0) {
                                        auto call_17_1 = operator_delete@plt(x21);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            auto call_18_1 = sub_adcdc(0x14ea3b0);
            auto vcall_18_2 = ((auto(*)(...))(call_18_1))(&local_8);
            auto call_18_3 = sub_adcdc(0x14d8b08);
            auto vcall_18_4 = ((auto(*)(...))(call_18_3))(sp, 0);
            goto loc_c4b04;
        }
        auto call_21_1 = sub_adcdc(0x14ea1fc);
        auto vcall_21_2 = ((auto(*)(...))(call_21_1))(&local_8);
        if (x21 != x22) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x258));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x250));
            if (x23 != x8) {
                x19 = (int64_t)((*(int64_t*)(x21) + 96));
                x24 = (int64_t)((x8 - 8));
                loc_c4d14: // loop header
                local_0 = (int64_t)(*(int64_t*)(x23));
                auto call_24_1 = sub_addc0(0x5ab660);
                auto vcall_24_2 = ((auto(*)(...))(call_24_1))(x19, sp);
                auto call_24_3 = sub_adcdc(0x14d8b08);
                auto vcall_24_4 = ((auto(*)(...))(call_24_3))(sp, 0);
                bool cond_24 = ((((int32_t)((((int32_t)((x24 != x23))) & (~((int32_t)(((int32_t)(vcall_24_2)))))))) & 1) != 0);
                x23 = (int64_t)((x23 + 8));
                if (cond_24) goto loc_c4d14;
                x0 = (int64_t)(local_28);
                if (x0 != 0) goto loc_c4d80;
                goto loc_c4d88;
            }
        }
        x0 = (int64_t)(x21);
        if (x0 != 0) {
            loc_c4d80:
            local_30 = (int64_t)(x0);
            auto call_28_1 = operator_delete@plt(x0);
        }
        loc_c4d88:
        return (x21 != x22);
        loc_c4cbc:
        *(int64_t*)((0 + (x26 << 3))) = x20;
        x23 = (int64_t)(0);
        if (x22 >= 1) goto loc_c4c5c;
        goto loc_c4c6c;
        loc_c4dbc:
        auto call_30_1 = std_vector_base_common@plt(&local_28);
        loc_c4dc4:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c4dd4: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        loc_c4e40: // DWARF LSDA landing pad
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            auto call_41_1 = operator_delete@plt(x0);
        }
        auto call_42_1 = sub_c9488(x19);
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_c4dd8: // DWARF LSDA landing pad
        loc_c4e18: // DWARF LSDA landing pad
        auto call_38_1 = sub_adcdc(0x14d8b08);
        auto vcall_38_2 = ((auto(*)(...))(call_38_1))(sp, 0);
        x19 = (int64_t)(x0);
        goto loc_c4e40;
        loc_c4ddc: // DWARF LSDA landing pad
        auto call_34_1 = sub_adcdc(0x14d8b08);
        auto vcall_34_2 = ((auto(*)(...))(call_34_1))(sp, 0);
        x19 = (int64_t)(x0);
        goto loc_c4e40;
        loc_c4e00: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_c4e0c: // DWARF LSDA landing pad
        goto loc_c4e18;
        loc_c4e10: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xc49d8..0xc4e5c: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 43 basic blocks (6 unwind)
}

// @ 0x0c4e5c (84 bytes, 21 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c4e5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_adcdc((0xc3d428 + 3548));
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0);
        x0 = (int64_t)(vcall_0_2);
        if ((((int32_t)(x0)) & 1) != 0) {
            return x0;
        }
        auto call_2_1 = sub_adcdc(0xc3d428);
        return ((auto(*)(...))(call_2_1))(arg0, 1, 0, call_2_1);
        // 0xc4e5c..0xc4eb0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
}

// @ 0x0c4eb0 (212 bytes, 53 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombiePoleVaulter_construct_0xc4eb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1104);
        auto call_0_2 = memset@plt(call_0_1, 0, 1104);
        *(int64_t*)((char*)(call_0_1) + 0x30) = &vtable_AttachedEffectManager;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x58) = 0.0;
        *(double*)((char*)(call_0_1) + 0x208) = 0.0f;
        *(__int128*)((char*)(call_0_1) + 0x220) = 0.0;
        *(__int128*)((call_0_1 + 568)) = 0.0;
        *(__int128*)((char*)((call_0_1 + 568)) + 0x10) = 0.0;
        *(__int128*)((char*)((call_0_1 + 568)) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(__int128*)((call_0_1 + 436)) = 0.0;
        *(int64_t*)((char*)((call_0_1 + 436)) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x230) = &vtable_ZombieConditionTracker;
        *(__int128*)((char*)(call_0_1) + 0x1e0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x2a0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x2b0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x280) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x290) = 0.0;
        *(__int128*)((call_0_1 + 916)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x440) = 0;
        *(__int128*)((char*)(call_0_1) + 0x360) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x370) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x380) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ZombiePoleVaulter;
        *(uint8_t*)((char*)(call_0_1) + 0x448) = 0;
        auto call_0_3 = sub_addc0(0xc3ab1c);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(call_0_1);
        auto call_0_5 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5ac8));
        return call_0_1;
        // 0xc4eb0..0xc4f84: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c4f84 (1176 bytes, 294 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0cd910, 0x0adcdc, 0x0c4f84, 0x0a8104, 0x0cd960, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombiePoleVaulter_registerClass_0xc4f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_100 = 0, local_108 = 0, local_130 = 0, local_138 = 0, local_160 = 0, local_168 = 0, local_170 = 0, local_178 = 0, local_18 = 0, local_180 = 0, local_189 = 0, local_19 = 0, local_1a8 = 0, local_1b0 = 0, local_1d = 0, local_1d8 = 0, local_1e0 = 0, local_20 = 0, local_208 = 0, local_21 = 0, local_210 = 0, local_238 = 0, local_240 = 0, local_268 = 0, local_270 = 0, local_298 = 0, local_30 = 0, local_31 = 0, local_33 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_9 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        x22 = (int64_t)(&local_20);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_d0 = (int64_t)(34);
                *(uint16_t*)((char*)(x22) + 0xc1) = 114;
                *(__int128*)((char*)(x22) + 0xb1) = *(__int128*)("ZombiePoleVaulter");
                auto vcall_2_1 = x0->vfunc_5(&local_d0, &ZombiePoleVaulter_buildSymbols_0xc541c, 1104, 0);
                if ((((int32_t)(local_d0)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_e0);
                }
            }
        }
        auto call_4_1 = sub_addc0(0xac745c);
        auto call_4_2 = sub_addc0(0x256a0e0);
        x19 = (int64_t)(call_4_1);
        x20 = (int64_t)(*(int64_t*)(call_4_2));
        if (*(int64_t*)(&g_data_0xe5ad0) == 0) {
            auto call_5_1 = operator_new@plt(72);
            *(int64_t*)(call_5_1) = &vtable_Sexy_RtClass;
            auto call_5_2 = sub_adcdc(0x163a40c);
            auto vcall_5_3 = ((auto(*)(...))(call_5_2))(call_5_1);
            *(int64_t*)((char*)(x23) + 0xad0) = call_5_1;
            auto call_5_4 = sub_addc0(0xc36fe4);
            auto vcall_5_5 = ((auto(*)(...))(call_5_4))(call_5_4);
            auto vcall_5_6 = call_5_1->vfunc_8("ZombiePoleVaulter", vcall_5_5, &ZombiePoleVaulter_construct_0xc4eb0);
            auto call_5_7 = ZombiePoleVaulter_registerClass_0xc4f84();
        }
        auto vcall_6_1 = ((auto(*)(...))(x19))(x20);
        auto call_6_2 = sub_addc0(0xc5917c);
        auto call_6_3 = sub_a8104(0x241a528, 1632, 1, 0, 1, call_6_2, /* sret_x8= */ &local_270);
        auto call_6_4 = sub_addc0(0xc5917c);
        auto call_6_5 = sub_a8104(0x241a528, 1640, 1, 0, 1, call_6_4, /* sret_x8= */ &local_240);
        auto call_6_6 = sub_addc0(0xc5917c);
        auto call_6_7 = sub_a8104(0x241a528, 1648, 1, 0, 1, call_6_6, /* sret_x8= */ &local_210);
        auto call_6_8 = sub_addc0(0xc5917c);
        auto call_6_9 = sub_a8104(0x241a528, 1656, 1, 0, 1, call_6_8, /* sret_x8= */ &local_1e0);
        auto call_6_10 = sub_addc0(0xc5917c);
        auto call_6_11 = sub_a8104(0x241a528, 1664, 1, 0, 1, call_6_10, /* sret_x8= */ &local_1b0);
        auto call_6_12 = sub_addc0(0xc5917c);
        auto call_6_13 = sub_a8104(0x241a528, 1672, 1, 0, 1, call_6_12, /* sret_x8= */ &local_180);
        local_170 = (int64_t)(0);
        local_178 = (int64_t)(0);
        local_100 = (int64_t)(local_298);
        local_108 = (int64_t)(&vtable_Sexy_DelegateBase);
        local_130 = (int64_t)(local_268);
        local_138 = (int64_t)(&vtable_Sexy_DelegateBase);
        *(__int128*)((char*)(x22) + 0xc0) = *(__int128*)((char*)(&local_180) + 0xf8);
        *(__int128*)((char*)(x22) + 0xd0) = *(__int128*)((char*)(&local_189) + 0xff);
        local_20 = (int64_t)(36);
        local_31 = (int64_t)(28277);
        *(__int128*)((char*)(x22) + 0x120) = *(__int128*)((char*)(&local_180) + 0x98);
        *(__int128*)((char*)(x22) + 0x130) = *(__int128*)((char*)(&local_180) + 0xa8);
        *(__int128*)((char*)(x22) + 0xf0) = *(__int128*)((char*)(&local_180) + 0xc8);
        *(__int128*)((char*)(x22) + 0x100) = *(__int128*)((char*)(&local_180) + 0xd8);
        local_160 = (int64_t)(local_238);
        local_168 = (int64_t)(0);
        local_33 = (int64_t)(0);
        *(__int128*)(&local_21) = *(__int128*)("ZS_PoleVaulter_Run");
        local_d0 = (int64_t)(16);
        auto call_6_14 = std_string_operator@plt(((char*)(&local_d0) + 152), &local_20);
        x19 = (int64_t)(vcall_6_1);
        x20 = (int64_t)(&vtable_Sexy_DelegateBase);
        x21 = (int64_t)(&local_180);
        if ((((int32_t)(local_20)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
        }
        auto call_8_1 = sub_addc0(0xac7638);
        auto vcall_8_2 = ((auto(*)(...))(call_8_1))(x19, 16, &local_d0);
        *(__int128*)(&local_30) = *(__int128*)((char*)(x21) + 0x68);
        *(__int128*)(&local_40) = *(__int128*)((char*)(x21) + 0x78);
        local_50 = (int64_t)(local_208);
        local_58 = (int64_t)(x20);
        *(__int128*)(&local_60) = *(__int128*)((char*)(x21) + 0x38);
        *(__int128*)(&local_70) = *(__int128*)((char*)(x21) + 0x48);
        local_8 = (int64_t)(40);
        local_b8 = (int64_t)(0);
        local_c0 = (int64_t)(0);
        local_c8 = (int64_t)(0);
        local_80 = (int64_t)(local_1d8);
        local_88 = (int64_t)(x20);
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)((char*)(x21) + 0x8);
        *(__int128*)((char*)(x22) + 0x80) = *(__int128*)((char*)(x21) + 0x18);
        local_1d = (int64_t)(0);
        local_19 = (int64_t)(0x746c7561);
        local_b0 = (int64_t)(local_1a8);
        *(__int128*)(&local_9) = *(__int128*)("ZS_PoleVaulter_Vault");
        local_20 = (int64_t)(17);
        auto call_8_3 = std_string_operator@plt(((char*)(&local_20) + 152), &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
        }
        auto call_10_1 = sub_addc0(0xac7638);
        auto vcall_10_2 = ((auto(*)(...))(call_10_1))(x19, 17, &local_20);
        x0 = (int64_t)(vcall_10_2);
        if ((((int32_t)(local_b8)) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_c8);
            x0 = (int64_t)(call_11_1);
        }
        if ((((int32_t)(local_168)) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_178);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c539c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_d0)) & 1) != 0) {
            x0 = (int64_t)(local_e0);
            loc_c5410: // DWARF LSDA landing pad
            auto call_29_1 = operator_delete@plt(x0);
        }
        loc_c5414: // DWARF LSDA landing pad
        auto call_30_1 = sub_c9488(x19);
        loc_c53b0: // DWARF LSDA landing pad
        int64_t prev_x0_17 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_17);
        goto loc_c5410;
        loc_c53bc: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_18);
        }
        loc_c53ec: // DWARF LSDA landing pad
        if ((((int32_t)(local_b8)) & 1) != 0) {
            x0 = (int64_t)(local_c8);
            loc_c53f8: // DWARF LSDA landing pad
            auto call_25_1 = operator_delete@plt(x0);
        }
        loc_c5404: // DWARF LSDA landing pad
        if ((((int32_t)(local_168)) & 1) != 0) {
            x0 = (int64_t)(local_178);
            goto loc_c5410;
        }
        goto loc_c5414;
        loc_c53d4: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_20)) & 1) != 0) {
            x0 = (int64_t)(local_30);
            goto loc_c53f8;
        }
        goto loc_c5404;
        loc_c53e8: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_c53ec;
        loc_c5400: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_c5404;
        #endif
        // 0xc4f84..0xc541c: 294 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
}

// @ 0x0c541c (756 bytes, 189 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c4f84, 0x0b0480, 0x0cd920, 0x0a8104, 0x05b3cc, 0x0b041c, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombiePoleVaulter_buildSymbols_0xc541c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_11 = 0, local_13 = 0, local_18 = 0, local_28 = 0, local_5 = 0, local_6 = 0, local_7 = 0, local_8 = 0, local_9 = 0, local_e = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5ad0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0xad0) = call_1_1;
            auto call_1_4 = sub_addc0(0xc36fe4);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombiePoleVaulter", vcall_1_5, &ZombiePoleVaulter_construct_0xc4eb0);
            auto call_1_7 = ZombiePoleVaulter_registerClass_0xc4f84();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xad0));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_0 = (int64_t)(12);
        local_1 = (int64_t)(0x626d6f5a);
        local_5 = (int64_t)(25961);
        local_7 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(3, 1);
        local_0 = (int64_t)(18);
        local_1 = (int64_t)(*(int64_t*)("m_blocked"));
        local_9 = (int64_t)(100);
        auto vcall_4_3 = arg0->vfunc_13(arg1, sp, 1096, vcall_4_2);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
        }
        auto call_6_1 = sub_adcdc(0xc581c8);
        auto call_6_2 = sub_a8104(0x2376668, g_data_0xc4e5c, 0, 0, 1, call_6_1, /* sret_x8= */ sp);
        *(__int128*)(g_data_0xd6188) = *(__int128*)(&local_8);
        *(__int128*)((char*)(g_data_0xd6188) + 0x10) = *(__int128*)(&local_18);
        *(int64_t*)((char*)(g_data_0xd6188) + 0x20) = local_28;
        auto vcall_6_3 = arg0->vfunc_7(2, 0);
        local_0 = (int64_t)(36);
        local_11 = (int64_t)(9831);
        *(__int128*)(&local_1) = *(__int128*)("const std::string&");
        local_13 = (int64_t)(0);
        auto call_6_4 = sub_5b3cc(arg0, sp);
        x22 = (int64_t)(vcall_6_3);
        x23 = (int64_t)(call_6_4);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
        }
        auto call_8_1 = sub_b041c(arg0, 6, arg1, x22, 1, x23);
        local_0 = (int64_t)(26);
        local_1 = (int64_t)(*(int64_t*)("onVaultingEnd"));
        local_6 = (int64_t)(*(int64_t*)((char*)("onVaultingEnd") + 0x5));
        local_e = (int64_t)(0);
        auto vcall_8_2 = arg0->vfunc_15(arg1, sp, &vtable_Sexy_DelegateBase, call_8_1, 0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
        }
        auto vcall_10_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_10_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c56dc: // DWARF LSDA landing pad
        int64_t prev_x0_11 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_11);
        loc_c5704: // DWARF LSDA landing pad
        auto call_17_1 = operator_delete@plt(x0);
        loc_c5708: // DWARF LSDA landing pad
        auto call_18_1 = sub_c9488(x19);
        loc_c56e8: // DWARF LSDA landing pad
        loc_c56f4: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            x0 = (int64_t)(local_10);
            goto loc_c5704;
        }
        goto loc_c5708;
        loc_c56ec: // DWARF LSDA landing pad
        goto loc_c56f4;
        loc_c56f0: // DWARF LSDA landing pad
        goto loc_c56f4;
        #endif
        // 0xc541c..0xc5710: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
}

// @ 0x0c5710 (252 bytes, 63 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0aded0, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c5710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x24328d0);
        auto call_0_2 = sub_aded0(call_0_1, 14);
        *(int64_t*)(&g_data_0xe5ad8) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombiePoleVaulterProps_getRtClass_0xc580c, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe5ad8), g_data_0xc58bc, 2);
        auto call_0_5 = sub_adf00(*(int64_t*)(&g_data_0xe5ad8), g_data_0xc58c8, 3);
        x0 = (int64_t)(call_0_5);
        if (*(int64_t*)(&g_data_0xe5ae0) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5ae0) = call_2_1;
        auto call_2_4 = sub_addc0(0xda5b00);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombiePoleVaulterProps", vcall_2_5, &ZombiePoleVaulterProps_construct_0xc59a0);
        return ZombiePoleVaulterProps_registerClass_0xc5a24();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c57f8: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc5710..0xc580c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c580c (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c5a24, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombiePoleVaulterProps_getRtClass_0xc580c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5ae0));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5ae0) = call_2_1;
        auto call_2_4 = sub_addc0(0xda5b00);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombiePoleVaulterProps", vcall_2_5, &ZombiePoleVaulterProps_construct_0xc59a0);
        auto call_2_7 = ZombiePoleVaulterProps_registerClass_0xc5a24();
        return *(int64_t*)(&g_data_0xe5ae0);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c58a8: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc580c..0xc58bc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c58bc (12 bytes, 3 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c58bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_adcdc(0x621274);
        // 0xc58bc..0xc58c8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c58c8 (216 bytes, 54 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cd920, 0x0c31c4, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c58c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_adcdc(0x621274);
        x0 = (int64_t)(call_0_1);
        if (arg0 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            if (x21 != 0) {
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
                loc_c58f0: // loop header
                if (x21 != x20) {
                    auto call_4_1 = sub_adcdc(0x14d8b08);
                    auto vcall_4_2 = ((auto(*)(...))(call_4_1))((x20 - 8), 0);
                    x20 = (int64_t)((x20 - 8));
                    goto loc_c58f0;
                }
                *(int64_t*)((char*)(arg0) + 0x258) = x21;
                auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x250));
            }
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            if (x20 == 0) goto loc_c5984;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
            if (x8 == x20) goto loc_c5978;
            x21 = (int64_t)(x8);
            loc_c5950:
            x21 = (int64_t)((x21 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) goto loc_c5944;
            auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            goto loc_c5944;
        }
        return x0;
        loc_c5944: // loop header
        x8 = (int64_t)(x21);
        if (x20 == x8) goto loc_c5970;
        goto loc_c5950;
        loc_c5970:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        loc_c597c:
        *(int64_t*)((char*)(arg0) + 0x240) = x20;
        auto call_15_1 = operator_delete@plt(x0);
        loc_c5984:
        auto call_16_1 = sub_c31c4(arg0);
        return operator_delete@plt(arg0);
        loc_c5978:
        x0 = (int64_t)(x20);
        goto loc_c597c;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c599c: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xc58c8..0xc59a0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
}

// @ 0x0c59a0 (132 bytes, 33 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombiePoleVaulterProps_construct_0xc59a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        auto call_0_2 = memset@plt(call_0_1, 0, 664);
        *(__int128*)((call_0_1 + 616)) = *(__int128*)(&g_data_0x242d0) /* rodata 0x242d0: i32x4={-20, 0, 20, 95} */;
        *(__int128*)((char*)((call_0_1 + 616)) + 0x10) = *(__int128*)(&g_data_0x24110) /* rodata 0x24110: i32x4={-40, 0, 20, 95} */;
        *(double*)((char*)(call_0_1) + 0x288) = 0.025000009627547115 /* rodata 0x245b8: f32x2={0.5f, 1.2f} */;
        *(int32_t*)((char*)(call_0_1) + 0x290) = 0x40600000;
        auto call_0_3 = sub_addc0(0xc136a4);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(call_0_1);
        auto call_0_5 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5ad8));
        return call_0_1;
        // 0xc59a0..0xc5a24: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c5a24 (196 bytes, 49 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombiePoleVaulterProps_registerClass_0xc5a24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_17 = 0, local_18 = 0, local_1f = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(44);
                *(__int128*)(&local_9) = *(__int128*)("ZombiePoleVaulterProps");
                local_17 = (int64_t)(*(int64_t*)((char*)("ZombiePoleVaulterProps") + 0xe));
                local_1f = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_8, &ZombiePoleVaulterProps_buildSymbols_0xc5ae8, 664, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c5acc: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xc5a24..0xc5ae8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0c5ae8 (1444 bytes, 361 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c5a24, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombiePoleVaulterProps_buildSymbols_0xc5ae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_11 = 0, local_13 = 0, local_14 = 0, local_5 = 0, local_9 = 0, local_b = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5ae0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0xae0) = call_1_1;
            auto call_1_4 = sub_addc0(0xda5b00);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombiePoleVaulterProps", vcall_1_5, &ZombiePoleVaulterProps_construct_0xc59a0);
            auto call_1_7 = ZombiePoleVaulterProps_registerClass_0xc5a24();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xae0));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_0 = (int64_t)(38);
        local_10 = (int64_t)(0x74656568);
        *(__int128*)(&local_1) = *(__int128*)("ZombiePropertySheet");
        local_14 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        auto call_4_4 = sub_addc0(0x23778e8);
        auto vcall_4_5 = arg0->vfunc_10(2, vcall_4_3, call_4_4);
        auto call_4_6 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_6);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24330: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_6) + 0xd) = *(__int128*)((char*)("PlantsThatCannotBeVaultedOver") + 0xd);
        *(__int128*)(call_4_6) = *(__int128*)("PlantsThatCannotBeVaultedOver");
        *(uint8_t*)((char*)(call_4_6) + 0x1d) = 0;
        auto vcall_4_7 = arg0->vfunc_13(arg1, sp, 568, vcall_4_5);
        x21 = (int64_t)(vcall_4_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
        }
        auto call_6_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24290: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("ProjectilePropertySheet") + 0xf);
        *(__int128*)(call_6_1) = *(__int128*)("ProjectilePropertySheet");
        *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
        auto vcall_6_2 = arg0->vfunc_11(sp);
        x22 = (int64_t)(vcall_6_2);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
        }
        auto vcall_8_1 = arg0->vfunc_10(3, x22, 0);
        auto call_8_2 = operator_new@plt(8);
        *(int64_t*)(call_8_2) = &vtable_TStdVectorManipulator_RtWeakPtr_ProjectilePropertySheet;
        auto vcall_8_3 = arg0->vfunc_10(2, vcall_8_1, call_8_2);
        local_0 = (int64_t)(36);
        local_11 = (int64_t)(25959);
        *(__int128*)(&local_1) = *(__int128*)("ProjectilesToDodge");
        local_13 = (int64_t)(0);
        auto vcall_8_4 = arg0->vfunc_13(arg1, sp, 592, vcall_8_3);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
        }
        local_0 = (int64_t)(8);
        local_1 = (int64_t)(0x74636552);
        local_5 = (int64_t)(0);
        auto vcall_10_1 = arg0->vfunc_11(sp);
        x22 = (int64_t)(vcall_10_1);
        x23 = (int64_t)(0x74636552);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
        }
        local_0 = (int64_t)(18);
        local_1 = (int64_t)(*(int64_t*)("VaultRect"));
        local_9 = (int64_t)(116);
        auto vcall_12_1 = arg0->vfunc_13(arg1, sp, 616, x22);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
        }
        local_1 = (int64_t)(((int32_t)x23));
        local_0 = (int64_t)(8);
        local_5 = (int64_t)(0);
        auto vcall_14_1 = arg0->vfunc_11(sp);
        x22 = (int64_t)(vcall_14_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
        }
        local_0 = (int64_t)(18);
        local_1 = (int64_t)(*(int64_t*)("DodgeRect"));
        local_9 = (int64_t)(116);
        auto vcall_16_1 = arg0->vfunc_13(arg1, sp, 632, x22);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_10);
        }
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        local_0 = (int64_t)(16);
        local_1 = (int64_t)(0x64656570536e7552);
        local_9 = (int64_t)(0);
        auto vcall_18_2 = arg0->vfunc_13(arg1, sp, 648, vcall_18_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_10);
        }
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        local_0 = (int64_t)(20);
        local_9 = (int64_t)(25701);
        local_1 = (int64_t)(*(int64_t*)("VaultSpeed"));
        local_b = (int64_t)(0);
        auto vcall_20_2 = arg0->vfunc_13(arg1, sp, 652, vcall_20_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_10);
        }
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        local_0 = (int64_t)(34);
        *(__int128*)(&local_1) = *(__int128*)("DodgeReactionTime");
        local_11 = (int64_t)(101);
        auto vcall_22_2 = arg0->vfunc_13(arg1, sp, 656, vcall_22_1);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_10);
        }
        auto vcall_24_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_24_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c603c: // DWARF LSDA landing pad
        int64_t prev_x0_25 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_25);
        loc_c6080: // DWARF LSDA landing pad
        auto call_38_1 = operator_delete@plt(x0);
        loc_c6084: // DWARF LSDA landing pad
        auto call_39_1 = sub_c9488(x19);
        loc_c6048: // DWARF LSDA landing pad
        loc_c6070: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            x0 = (int64_t)(local_10);
            goto loc_c6080;
        }
        goto loc_c6084;
        loc_c604c: // DWARF LSDA landing pad
        goto loc_c6070;
        loc_c6050: // DWARF LSDA landing pad
        goto loc_c6070;
        loc_c6054: // DWARF LSDA landing pad
        goto loc_c6070;
        loc_c6058: // DWARF LSDA landing pad
        goto loc_c6070;
        loc_c605c: // DWARF LSDA landing pad
        goto loc_c6070;
        loc_c6060: // DWARF LSDA landing pad
        goto loc_c6070;
        loc_c6064: // DWARF LSDA landing pad
        goto loc_c6070;
        loc_c6068: // DWARF LSDA landing pad
        goto loc_c6070;
        loc_c606c: // DWARF LSDA landing pad
        goto loc_c6070;
        #endif
        // 0xc5ae8..0xc608c: 361 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 40 basic blocks (11 unwind)
}

// @ 0x0c608c (4 bytes, 1 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI9RtWeakPtrI23ProjectilePropertySheetEE::v0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_RtWeakPtr_ProjectilePropertySheet_vfunc_0_0xc608c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc608c..0xc6090: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c6090 (8 bytes, 2 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI9RtWeakPtrI23ProjectilePropertySheetEE::v1
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_RtWeakPtr_ProjectilePropertySheet_vfunc_1_0xc6090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0xc6090..0xc6098: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c6098 (892 bytes, 223 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI9RtWeakPtrI23ProjectilePropertySheetEE::v2
// calls: 0x0adcdc, 0x0cd920, 0x0cd910, 0x0cdaa0, 0x0c6424, 0x0cdb30, 0x0cdab0, 0x03e300, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_RtWeakPtr_ProjectilePropertySheet_vfunc_2_0xc6098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x8 = (int64_t)(0x5b2440);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_adcdc((x8 + 1636));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(*(int64_t*)(arg2), arg3);
            auto call_1_3 = sub_adcdc(0x14fedcc);
            x0 = (int64_t)(call_1_3);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(vcall_1_2);
            x25 = (int64_t)(0x14fedcc);
            if (((int32_t)(x23)) != 0) {
                auto vcall_2_1 = ((auto(*)(...))(x0))(x22, (x23 & 0xffffffff));
                x23 = (int64_t)((x23 & 0xffffffff));
                if (vcall_2_1 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_c621c;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_c62b8;
                }
            }
            x19 = (int64_t)(0);
            goto loc_c63b4;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        auto vcall_6_2 = ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = (int64_t)(0);
            x24 = (int64_t)(0);
            loc_c61a4:
            local_8 = (int64_t)(0);
            local_10 = (int64_t)(0);
            local_18 = (int64_t)(0);
            auto vcall_9_1 = x19->vfunc_11((x8 + x23), arg2, &local_8);
            if ((((int32_t)(local_8)) & 1) == 0) goto loc_c618c;
            auto call_10_1 = operator_delete@plt(local_18);
            goto loc_c618c;
        }
        loc_c61dc:
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_8 = (int64_t)(254);
        auto call_11_1 = sub_adcdc(0x14f8794);
        auto vcall_11_2 = ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
        x19 = (int64_t)(1);
        loc_c63b4:
        return ((int32_t)x19);
        loc_c618c: // loop header
        x8 = (int64_t)(*(int64_t*)(x20));
        x23 = (int64_t)((x23 + 8));
        x24 = (int64_t)((x24 + 1));
        if ((uint64_t)(x24) >= (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3))) goto loc_c61dc;
        goto loc_c61a4;
        loc_c621c:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_c63e4;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_c6278;
            }
            x26 = (int64_t)(0);
            loc_c6278:
            *(int64_t*)((x26 + (x28 << 3))) = x23;
            x27 = (int64_t)(((x26 + (x28 << 3)) + 0x8));
            x28 = (int64_t)((x26 + (x29 << 3)));
            if (x25 >= 1) {
                auto call_18_1 = memcpy@plt(x26, x24, x25);
            }
            *(int64_t*)((char*)(x22) + 0x10) = x26;
            *(int64_t*)((char*)(x22) + 0x18) = x27;
            *(int64_t*)((char*)(x22) + 0x20) = x28;
            x25 = (int64_t)(0x14fedcc);
            if (x24 != 0) {
                auto call_20_1 = operator_delete@plt(x24);
            }
            loc_c62b8:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)((x9 - ((int64_t)((x23 - x8)) >> 3))) > (uint64_t)(0)) {
                    auto call_23_1 = sub_c6424(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        x24 = (int64_t)((x8 + (x9 << 3)));
                        loc_c6308: // loop header
                        if (x24 != x23) {
                            auto call_27_1 = sub_adcdc(0x14d8b08);
                            auto vcall_27_2 = ((auto(*)(...))(call_27_1))((x23 - 8), 0);
                            x23 = (int64_t)((x23 - 8));
                            goto loc_c6308;
                        }
                        *(int64_t*)((char*)(arg1) + 0x8) = x24;
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(0);
                x24 = (int64_t)(0);
                loc_c6358:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)(x24) >= (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3))) goto loc_c63d8;
                local_8 = (int64_t)(0);
                local_10 = (int64_t)(0);
                local_18 = (int64_t)(0);
                auto vcall_32_1 = x19->vfunc_11((x8 + x23), arg2, &local_8);
                if ((((int32_t)(local_8)) & 1) == 0) goto loc_c6348;
                auto call_33_1 = operator_delete@plt(local_18);
                goto loc_c6348;
            }
            loc_c63a0:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = (int64_t)(1);
            goto loc_c63b4;
        }
        loc_c63e0:
        auto call_37_1 = std_vector_base_common@plt();
        loc_c63e4:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_c6348: // loop header
        x23 = (int64_t)((x23 + 8));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_c63a0;
        goto loc_c6358;
        loc_c63d8:
        auto call_36_1 = std_vector_base_common@plt(x20);
        goto loc_c63e0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c63f8: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_18);
        }
        auto call_41_1 = sub_c9488(x19);
        #endif
        // 0xc6098..0xc6414: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 42 basic blocks (1 unwind)
}

// @ 0x0c6414 (16 bytes, 4 instructions, sizeSource=fde)
// vtable slots: 21TStdVectorManipulatorI9RtWeakPtrI23ProjectilePropertySheetEE::v3
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto TStdVectorManipulator_RtWeakPtr_ProjectilePropertySheet_vfunc_3_0xc6414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3);
        // 0xc6414..0xc6424: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c6424 (348 bytes, 87 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0adcdc, 0x0cdab0, 0x03e300, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c6424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x21) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3))) {
            x9 = (int64_t)((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) + arg1));
            x22 = (int64_t)(((int64_t)((x19 - *(int64_t*)(arg0))) >> 3));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (((uint64_t)(x9) >> 61) != 0) goto loc_c6568;
            auto v2_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x23)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x23)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x23)) >> 2)) : 0x1fffffffffffffff);
            x24 = (int64_t)(v2_1);
            if (x24 == 0) goto loc_c64c0;
            if (((uint64_t)(x24) >> 61) != 0) goto loc_c6570;
            auto call_4_1 = operator_new@plt((x24 << 3));
            x0 = (int64_t)(call_4_1);
            goto loc_c64c4;
        }
        if (arg1 != 0) {
            auto call_6_1 = memset@plt(x19, 0, (arg1 << 3));
            x0 = (int64_t)(call_6_1);
            x19 = (int64_t)(((arg1 << 3) + x19));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x19;
        loc_c6554:
        return x0;
        loc_c64c0:
        x0 = (int64_t)(0);
        loc_c64c4:
        auto call_9_1 = memset@plt((x0 + (x22 << 3)), 0, (arg1 << 3));
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(call_9_1);
        int64_t prev_x22_9 = x22;
        x22 = (int64_t)((prev_x0_9 + (x22 << 3)));
        x24 = (int64_t)((prev_x0_9 + (x24 << 3)));
        x25 = (int64_t)(((arg1 << 3) + (prev_x0_9 + (prev_x22_9 << 3))));
        if (x19 != x23) {
            loc_c64e8: // loop header
            *(int64_t*)((x22 - 0x8)) = *(int64_t*)((x19 - 0x8));
            x19 = (int64_t)((x19 - 0x8));
            x22 = (int64_t)((x22 - 0x8));
            if (x23 != x19) goto loc_c64e8;
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            goto loc_c6504;
        }
        x21 = (int64_t)(x19);
        loc_c6504:
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x25;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        loc_c650c: // loop header
        if (x21 != x19) {
            auto call_15_1 = sub_adcdc(0x14d8b08);
            auto vcall_15_2 = ((auto(*)(...))(call_15_1))((x19 - 8), 0);
            x0 = (int64_t)(vcall_15_2);
            x19 = (int64_t)((x19 - 8));
            goto loc_c650c;
        }
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_c6554;
        loc_c6568:
        auto call_19_1 = std_vector_base_common@plt(arg0);
        loc_c6570:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0xc6424..0xc6580: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
}

// @ 0x0c6580 (272 bytes, 68 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0adfc4, 0x0cd910, 0x0addc0, 0x09f944, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c6580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x2411268);
        auto call_0_2 = sub_adf14(14, call_0_1, 14);
        *(int64_t*)(&g_data_0xe5ae8) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombieRomanMedusaProps_getRtClass_0xc6690, 0);
        auto call_0_4 = sub_adfc4(0x2411268, g_data_0xc6740, 2);
        auto call_0_5 = sub_adfc4(0x2411268, g_data_0xc6744, 3);
        if (*(int64_t*)(&g_data_0xe5af0) == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5af0) = call_1_1;
            auto call_1_4 = sub_addc0(0xb8d440);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieRomanMedusaProps", vcall_1_5, &ZombieRomanMedusaProps_construct_0x9f860);
            auto call_1_7 = ZombieRomanMedusaProps_registerClass_0x9f944();
        }
        return sub_b0404(0x257ed98);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c667c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc6580..0xc6690: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c6690 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x09f944, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieRomanMedusaProps_getRtClass_0xc6690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5af0));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5af0) = call_2_1;
        auto call_2_4 = sub_addc0(0xb8d440);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieRomanMedusaProps", vcall_2_5, &ZombieRomanMedusaProps_construct_0x9f860);
        auto call_2_7 = ZombieRomanMedusaProps_registerClass_0x9f944();
        return *(int64_t*)(&g_data_0xe5af0);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c672c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc6690..0xc6740: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c6740 (4 bytes, 1 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c6740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc6740..0xc6744: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c6744 (180 bytes, 45 instructions, sizeSource=fde)
// calls: 0x0cd920, 0x0adcdc, 0x03dd74
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c6744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)(x0) = &vtable_ZombieRomanMedusaProps;
            x19 = (int64_t)(x0);
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2a8))) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x2b8));
            }
            *(int64_t*)(x19) = &vtable_ZombieIceAgeTroglobiteProps;
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x288))) & 1) != 0) goto loc_c67d0;
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x270))) & 1) != 0) goto loc_c67e0;
            loc_c6788: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x250))) & 1) != 0) {
                loc_c6790: // loop header
                auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x260));
            }
            loc_c6798: // loop header
            *(int64_t*)(x19) = &vtable_ZombieWithActionsProps;
            auto call_7_1 = sub_adcdc(0xc0aba8);
            auto vcall_7_2 = ((auto(*)(...))(call_7_1))(x19);
            return operator_delete@plt(x19);
        }
        return x0;
        loc_c67d0:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x298));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x270))) & 1) == 0) goto loc_c6788;
        loc_c67e0:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x280));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x250))) & 1) != 0) goto loc_c6790;
        goto loc_c6798;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c67f4: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        #endif
        // 0xc6744..0xc67f8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
}

// @ 0x0c67f8 (128 bytes, 32 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c67f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg0->vfunc_7(2, 0);
        auto call_0_2 = sub_adcdc(0x3b13d0);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(arg0);
        auto call_0_4 = sub_adcdc(0x121ff54);
        return ((auto(*)(...))(call_0_4))(arg0, 6, arg1, vcall_0_1, 1, ((int32_t)(((int32_t)(vcall_0_3)))));
        // 0xc67f8..0xc6878: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c6878 (28 bytes, 7 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c6878(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(((int32_t)(arg1)));
        *(int32_t*)(arg0) = ((int32_t)(call_0_1));
        return call_0_1;
        // 0xc6878..0xc6894: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c6894 (60 bytes, 15 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c6894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x8) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x10) = 1;
        *(int64_t*)((char*)(arg0) + 0x18) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x20) = 1;
        auto call_0_1 = sub_adcdc(0x88aa78);
        *(int64_t*)((char*)(arg0) + 0x28) = call_0_1;
        return call_0_1;
        // 0xc6894..0xc68d0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c68d0 (396 bytes, 99 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c68d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = sub_adcdc(0x1c08b30);
        local_110 = (int64_t)(((int32_t)(call_0_1)));
        local_128 = (int64_t)(0);
        local_118 = (int64_t)(((int32_t)(((int32_t)(arg2)))));
        local_120 = (int64_t)(1);
        local_130 = (int64_t)(1);
        auto call_0_2 = sub_adcdc(0x88aa78);
        local_138 = (int64_t)(call_0_2);
        auto call_0_3 = sub_adcdc(0x1c08b30);
        local_b0 = (int64_t)(((int32_t)(call_0_3)));
        local_c0 = (int64_t)(1);
        local_c8 = (int64_t)(0);
        local_b8 = (int64_t)(((int32_t)(((int32_t)(arg4)))));
        local_d0 = (int64_t)(1);
        auto call_0_4 = sub_adcdc(0x88aa78);
        local_d8 = (int64_t)(call_0_4);
        auto call_0_5 = sub_adcdc(0x1bb8a90);
        local_e0 = (int64_t)(((int32_t)(call_0_5)));
        local_f0 = (int64_t)(1);
        local_f8 = (int64_t)(0);
        local_e8 = (int64_t)(((int32_t)(((int32_t)(arg3)))));
        local_100 = (int64_t)(1);
        auto call_0_6 = sub_adcdc(0x88aa78);
        local_108 = (int64_t)(call_0_6);
        local_98 = (int64_t)(0);
        local_a0 = (int64_t)(0);
        local_a8 = (int64_t)(0);
        auto call_0_7 = sub_adcdc(0x743530);
        auto vcall_0_8 = ((auto(*)(...))(call_0_7))(sp, ((int32_t)(((int32_t)(arg1)))), &local_110, &local_e0, &local_b0, arg5);
        auto call_0_9 = sub_adcdc(0x743458);
        auto vcall_0_10 = ((auto(*)(...))(call_0_9))(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        x0 = (int64_t)(vcall_0_10);
        if ((((int32_t)(local_98)) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_a8);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c6a40: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_98)) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_a8);
        }
        auto call_5_1 = sub_c9488(x19);
        #endif
        // 0xc68d0..0xc6a5c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
}

// @ 0x0c6a5c (68 bytes, 17 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c6a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x272a98);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        auto call_0_3 = sub_adcdc(0x743344);
        return ((auto(*)(...))(call_0_3))(((int32_t)(((int32_t)(vcall_0_2)))), arg0, call_0_3);
        // 0xc6a5c..0xc6aa0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c6aa0 (372 bytes, 93 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cd920, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c6aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_68 = 0, local_8 = 0;
        auto call_0_1 = sub_adcdc(0x74142c);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0);
        local_68 = (int64_t)(0);
        auto call_0_3 = sub_adcdc(0x14d8b08);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(&local_68, *(int64_t*)((char*)(arg0) + 0x8));
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        local_20 = (int64_t)(&vtable_Sexy_DelegateBase);
        auto call_0_5 = sub_adcdc(0x3a56a0);
        auto vcall_0_6 = ((auto(*)(...))(call_0_5))(sp, &local_68, arg2);
        auto vcall_0_7 = ((RtObject*)(((int32_t)(((int32_t)(vcall_0_2))))))->vfunc_19(arg1, 0, sp);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
        }
        auto call_2_1 = sub_adcdc(0x14d8b08);
        auto vcall_2_2 = ((auto(*)(...))(call_2_1))(sp, 0);
        auto call_2_3 = sub_adcdc(0x14d8b08);
        auto vcall_2_4 = ((auto(*)(...))(call_2_3))(&local_68, 0);
        return vcall_2_4;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c6ba4: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_adcdc(0x14d8b08);
        auto vcall_7_2 = ((auto(*)(...))(call_7_1))(sp, 0);
        loc_c6be8: // DWARF LSDA landing pad
        auto call_9_1 = sub_adcdc(0x14d8b08);
        auto vcall_9_2 = ((auto(*)(...))(call_9_1))(&local_68, 0);
        auto call_9_3 = sub_c9488(x19);
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_c6ba8: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_c6be4: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_c6be8;
        #endif
        // 0xc6aa0..0xc6c14: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
}

// @ 0x0c6c14 (352 bytes, 88 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cd920, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c6c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_58 = 0, local_8 = 0;
        auto call_0_1 = sub_adcdc(0x74142c);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0);
        local_58 = (int64_t)(0);
        auto call_0_3 = sub_adcdc(0x14d8b08);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(&local_58, *(int64_t*)((char*)(arg0) + 0x8));
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        local_20 = (int64_t)(&vtable_Sexy_DelegateBase);
        auto call_0_5 = sub_adcdc(0x3a56a0);
        auto vcall_0_6 = ((auto(*)(...))(call_0_5))(sp, &local_58, arg1);
        auto vcall_0_7 = ((RtObject*)(((int32_t)(((int32_t)(vcall_0_2))))))->vfunc_16(sp);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
        }
        auto call_2_1 = sub_adcdc(0x14d8b08);
        auto vcall_2_2 = ((auto(*)(...))(call_2_1))(sp, 0);
        auto call_2_3 = sub_adcdc(0x14d8b08);
        auto vcall_2_4 = ((auto(*)(...))(call_2_3))(&local_58, 0);
        return vcall_2_4;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c6d04: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_adcdc(0x14d8b08);
        auto vcall_7_2 = ((auto(*)(...))(call_7_1))(sp, 0);
        loc_c6d48: // DWARF LSDA landing pad
        auto call_9_1 = sub_adcdc(0x14d8b08);
        auto vcall_9_2 = ((auto(*)(...))(call_9_1))(&local_58, 0);
        auto call_9_3 = sub_c9488(x19);
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_c6d08: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_c6d44: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_c6d48;
        #endif
        // 0xc6c14..0xc6d74: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
}

// @ 0x0c6d74 (432 bytes, 108 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0cd930, 0x0cd920, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c6d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0, local_88 = 0;
        auto call_0_1 = sub_adcdc(0x74142c);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0);
        local_88 = (int64_t)(0);
        auto call_0_3 = sub_adcdc(0x14d8b08);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(&local_88, *(int64_t*)((char*)(arg0) + 0x8));
        *(__int128*)(&local_20) = 0.0;
        *(__int128*)(&local_30) = 0.0;
        local_40 = (int64_t)(&vtable_Sexy_DelegateBase);
        auto call_0_5 = sub_adcdc(0x3a56a0);
        auto vcall_0_6 = ((auto(*)(...))(call_0_5))(&local_20, &local_88, arg2);
        auto call_0_7 = std_string_basic_string_ctor@plt(&local_8, arg1);
        auto call_0_8 = sub_adcdc(0x667c88);
        auto vcall_0_9 = ((auto(*)(...))(call_0_8))(((int32_t)(((int32_t)(vcall_0_2)))), &local_8, 3, &local_20);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
        }
        if ((((int32_t)(local_28)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_38);
        }
        auto call_4_1 = sub_adcdc(0x14d8b08);
        auto vcall_4_2 = ((auto(*)(...))(call_4_1))(&local_20, 0);
        auto call_4_3 = sub_adcdc(0x14d8b08);
        auto vcall_4_4 = ((auto(*)(...))(call_4_3))(&local_88, 0);
        return vcall_4_4;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c6e9c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        loc_c6ec4: // DWARF LSDA landing pad
        if ((((int32_t)(local_28)) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_38);
        }
        auto call_11_1 = sub_adcdc(0x14d8b08);
        auto vcall_11_2 = ((auto(*)(...))(call_11_1))(&local_20, 0);
        loc_c6ef8: // DWARF LSDA landing pad
        auto call_13_1 = sub_adcdc(0x14d8b08);
        auto vcall_13_2 = ((auto(*)(...))(call_13_1))(&local_88, 0);
        auto call_13_3 = sub_c9488(x19);
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_c6ea0: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_c6eb4: // DWARF LSDA landing pad
        auto call_7_1 = operator_delete@plt(local_18);
        goto loc_c6ec4;
        loc_c6ef4: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_c6ef8;
        #endif
        // 0xc6d74..0xc6f24: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 14 basic blocks (4 unwind)
}

// @ 0x0c6f24 (52 bytes, 13 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c6f24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int32_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 1;
        auto call_0_1 = sub_adcdc(0x88aa78);
        *(int64_t*)((char*)(arg0) + 0x28) = call_0_1;
        return call_0_1;
        // 0xc6f24..0xc6f58: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c6f58 (52 bytes, 13 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c6f58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int32_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 1;
        auto call_0_1 = sub_adcdc(0x88aa78);
        *(int64_t*)((char*)(arg0) + 0x28) = call_0_1;
        return call_0_1;
        // 0xc6f58..0xc6f8c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c6f8c (80 bytes, 20 instructions, sizeSource=fde)
// calls: 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c6f8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x74142c);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0);
        auto call_0_3 = sub_adcdc(0x5774f0);
        return ((auto(*)(...))(call_0_3))(((int32_t)(vcall_0_2)), call_0_3, farg0);
        // 0xc6f8c..0xc6fdc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c6fdc (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c6fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x23aa3b0);
        auto call_0_2 = sub_adf14(13, call_0_1, 13);
        *(int64_t*)(&g_data_0xe5af8) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombieVariantList_getRtClass_0xc70b8, 0);
        x0 = (int64_t)(call_0_3);
        if (*(int64_t*)(&g_data_0xe5b00) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5b00) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieVariantList", vcall_2_5, &ZombieVariantList_construct_0xc7168);
        return ZombieVariantList_registerClass_0xc71cc();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c70a4: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc6fdc..0xc70b8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c70b8 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c71cc, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieVariantList_getRtClass_0xc70b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5b00));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5b00) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieVariantList", vcall_2_5, &ZombieVariantList_construct_0xc7168);
        auto call_2_7 = ZombieVariantList_registerClass_0xc71cc();
        return *(int64_t*)(&g_data_0xe5b00);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c7154: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc70b8..0xc7168: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c7168 (100 bytes, 25 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieVariantList_construct_0xc7168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ZombieVariantList;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        auto call_0_2 = sub_addc0(0x1639f68);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5af8));
        return call_0_1;
        // 0xc7168..0xc71cc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c71cc (192 bytes, 48 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieVariantList_registerClass_0xc71cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_19 = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(34);
                local_19 = (int64_t)(116);
                *(__int128*)(&local_9) = *(__int128*)("ZombieVariantList");
                auto vcall_2_1 = x0->vfunc_5(&local_8, &ZombieVariantList_buildSymbols_0xc728c, 48, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c7270: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xc71cc..0xc728c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0c728c (568 bytes, 142 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c71cc, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieVariantList_buildSymbols_0xc728c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_14 = 0, local_17 = 0, local_18 = 0, local_8 = 0, local_9 = 0, local_f = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5b00));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0xb00) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieVariantList", vcall_1_5, &ZombieVariantList_construct_0xc7168);
            auto call_1_7 = ZombieVariantList_registerClass_0xc71cc();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xb00));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(29795);
        local_9 = (int64_t)(*(int64_t*)("GameObject"));
        local_13 = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        local_8 = (int64_t)(22);
        local_10 = (int64_t)(0x7473694c);
        local_9 = (int64_t)(*(int64_t*)("VariantList"));
        local_14 = (int64_t)(0);
        auto vcall_4_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_4_1);
        x22 = (int64_t)(vcall_4_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto call_6_1 = operator_new@plt(8);
        *(int64_t*)(call_6_1) = &vtable_TStdVectorManipulator_VariantList;
        auto vcall_6_2 = arg0->vfunc_10(2, x22, call_6_1);
        local_8 = (int64_t)(28);
        local_9 = (int64_t)(*(int64_t*)("ZombieVariants"));
        local_f = (int64_t)(*(int64_t*)((char*)("ZombieVariants") + 0x6));
        local_17 = (int64_t)(0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_8, 24, vcall_6_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_8_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c7494: // DWARF LSDA landing pad
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_9);
        loc_c74b8: // DWARF LSDA landing pad
        auto call_14_1 = operator_delete@plt(x0);
        loc_c74bc: // DWARF LSDA landing pad
        auto call_15_1 = sub_c9488(x19);
        loc_c74a0: // DWARF LSDA landing pad
        loc_c74a8: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_c74b8;
        }
        goto loc_c74bc;
        loc_c74a4: // DWARF LSDA landing pad
        goto loc_c74a8;
        #endif
        // 0xc728c..0xc74c4: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
}

// @ 0x0c74c4 (240 bytes, 60 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c74c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x2407fc8);
        auto call_0_2 = sub_adf14(230, call_0_1, 230);
        *(int64_t*)(&g_data_0xe5b08) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombieWarParatrooper_getRtClass_0xc75b4, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe5b08), g_data_0xc7664, 95);
        x0 = (int64_t)(call_0_4);
        if (*(int64_t*)(&g_data_0xe5b10) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5b10) = call_2_1;
        auto call_2_4 = sub_addc0(0xbacdf4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieWarParatrooper", vcall_2_5, &ZombieWarParatrooper_construct_0xc7724);
        return ZombieWarParatrooper_registerClass_0xc7754();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c75a0: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc74c4..0xc75b4: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c75b4 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c7754, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieWarParatrooper_getRtClass_0xc75b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5b10));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5b10) = call_2_1;
        auto call_2_4 = sub_addc0(0xbacdf4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieWarParatrooper", vcall_2_5, &ZombieWarParatrooper_construct_0xc7724);
        auto call_2_7 = ZombieWarParatrooper_registerClass_0xc7754();
        return *(int64_t*)(&g_data_0xe5b10);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c7650: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc75b4..0xc7664: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c7664 (192 bytes, 48 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0adcdc
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c7664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_8 = 0;
        auto call_0_1 = sub_addc0(0xbfc95c);
        local_8 = (int64_t)(call_0_1);
        auto call_0_2 = sub_adcdc(0xc3e43c);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(arg0, 19);
        if ((((int32_t)(vcall_0_3)) & 1) == 0) {
            auto call_1_1 = sub_adcdc(0xc3e43c);
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(arg0, 20);
            if ((((int32_t)(vcall_1_2)) & 1) == 0) {
                auto call_2_1 = sub_adcdc(0xc3e43c);
                auto vcall_2_2 = ((auto(*)(...))(call_2_1))(arg0, 21);
                if ((((int32_t)(vcall_2_2)) & 1) == 0) {
                    auto call_3_1 = sub_adcdc(0xc3e43c);
                    auto vcall_3_2 = ((auto(*)(...))(call_3_1))(arg0, 22);
                    if ((((int32_t)(vcall_3_2)) & 1) == 0) goto loc_c7710;
                }
            }
        }
        return 0;
        loc_c7710:
        return ((auto(*)(...))(local_8))(arg0, local_8);
        // 0xc7664..0xc7724: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
}

// @ 0x0c7724 (48 bytes, 12 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieWarParatrooper_construct_0xc7724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_addc0(0xbace5c);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        auto call_0_3 = sub_adf48(vcall_0_2, *(int64_t*)(&g_data_0xe5b08));
        return vcall_0_2;
        // 0xc7724..0xc7754: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c7754 (200 bytes, 50 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieWarParatrooper_registerClass_0xc7754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_19 = 0, local_1d = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(40);
                local_19 = (int64_t)(0x7265706f);
                *(__int128*)(&local_9) = *(__int128*)("ZombieWarParatrooper");
                local_1d = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_8, &ZombieWarParatrooper_buildSymbols_0xc781c, 1160, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c7800: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xc7754..0xc781c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0c781c (360 bytes, 90 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c7754, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieWarParatrooper_buildSymbols_0xc781c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5b10));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5b10) = call_1_1;
            auto call_1_4 = sub_addc0(0xbacdf4);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieWarParatrooper", vcall_1_5, &ZombieWarParatrooper_construct_0xc7724);
            auto call_1_7 = ZombieWarParatrooper_registerClass_0xc7754();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xe5b10));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24290: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_2_2) + 0xf) = *(int64_t*)((char*)("ZombieLostCityLostPilot") + 0xf);
        *(__int128*)(call_2_2) = *(__int128*)("ZombieLostCityLostPilot");
        *(uint8_t*)((char*)(call_2_2) + 0x17) = 0;
        auto vcall_2_3 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_2_3);
        if ((((int32_t)(local_0)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_12(arg1, vcall_4_1, 0);
        return vcall_4_2;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c795c: // DWARF LSDA landing pad
        int64_t prev_x0_5 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_5);
        loc_c7978: // DWARF LSDA landing pad
        auto call_8_1 = operator_delete@plt(x0);
        loc_c797c: // DWARF LSDA landing pad
        auto call_9_1 = sub_c9488(x19);
        loc_c7968: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_0)) & 1) != 0) {
            x0 = (int64_t)(local_10);
            goto loc_c7978;
        }
        goto loc_c797c;
        #endif
        // 0xc781c..0xc7984: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
}

// @ 0x0c7984 (220 bytes, 55 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c7984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x2417bb8);
        auto call_0_2 = sub_adf14(215, call_0_1, 215);
        *(int64_t*)(&g_data_0xe5b18) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombieWarTank_getRtClass_0xc7a60, 0);
        x0 = (int64_t)(call_0_3);
        if (*(int64_t*)(&g_data_0xe5b20) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5b20) = call_2_1;
        auto call_2_4 = sub_addc0(0xbf70fc);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieWarTank", vcall_2_5, &ZombieWarTank_construct_0xc7b10);
        return ZombieWarTank_registerClass_0xc7b40();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c7a4c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc7984..0xc7a60: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c7a60 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c7b40, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieWarTank_getRtClass_0xc7a60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5b20));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5b20) = call_2_1;
        auto call_2_4 = sub_addc0(0xbf70fc);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieWarTank", vcall_2_5, &ZombieWarTank_construct_0xc7b10);
        auto call_2_7 = ZombieWarTank_registerClass_0xc7b40();
        return *(int64_t*)(&g_data_0xe5b20);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c7afc: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc7a60..0xc7b10: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c7b10 (48 bytes, 12 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieWarTank_construct_0xc7b10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_addc0(0xbf7164);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        auto call_0_3 = sub_adf48(vcall_0_2, *(int64_t*)(&g_data_0xe5b18));
        return vcall_0_2;
        // 0xc7b10..0xc7b40: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c7b40 (196 bytes, 49 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieWarTank_registerClass_0xc7b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_16 = 0, local_18 = 0, local_8 = 0, local_9 = 0, local_e = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(26);
                local_9 = (int64_t)(*(int64_t*)("ZombieWarTank"));
                local_e = (int64_t)(*(int64_t*)((char*)("ZombieWarTank") + 0x5));
                local_16 = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_8, &ZombieWarTank_buildSymbols_0xc7c04, 1176, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c7be8: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xc7b40..0xc7c04: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0c7c04 (348 bytes, 87 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c7b40, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieWarTank_buildSymbols_0xc7c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_19 = 0, local_1d = 0, local_8 = 0, local_9 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5b20));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xe5b20) = call_1_1;
            auto call_1_4 = sub_addc0(0xbf70fc);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieWarTank", vcall_1_5, &ZombieWarTank_construct_0xc7b10);
            auto call_1_7 = ZombieWarTank_registerClass_0xc7b40();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xe5b20));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(40);
        local_19 = (int64_t)(0x6e616963);
        *(__int128*)(&local_9) = *(__int128*)("ZombieCarnieMagician");
        local_1d = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_12(arg1, vcall_4_1, 0);
        return vcall_4_2;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c7d38: // DWARF LSDA landing pad
        int64_t prev_x0_5 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_5);
        loc_c7d54: // DWARF LSDA landing pad
        auto call_8_1 = operator_delete@plt(x0);
        loc_c7d58: // DWARF LSDA landing pad
        auto call_9_1 = sub_c9488(x19);
        loc_c7d44: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_c7d54;
        }
        goto loc_c7d58;
        #endif
        // 0xc7c04..0xc7d60: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
}

// @ 0x0c7d60 (240 bytes, 60 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0adf14, 0x0adf00, 0x0cd910, 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c7d60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_adcdc(0x241d430);
        auto call_0_2 = sub_adf14(213, call_0_1, 204);
        *(int64_t*)(&g_data_0xe5b28) = call_0_2;
        auto call_0_3 = sub_adf00(call_0_2, &ZombieZombotany_getRtClass_0xc7e50, 0);
        auto call_0_4 = sub_adf00(*(int64_t*)(&g_data_0xe5b28), g_data_0xc7f00, 27);
        x0 = (int64_t)(call_0_4);
        if (*(int64_t*)(&g_data_0xe5b30) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5b30) = call_2_1;
        auto call_2_4 = sub_addc0(0xc36fe4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieZombotany", vcall_2_5, &ZombieZombotany_construct_0xc8e2c);
        return ZombieZombotany_registerClass_0xc8efc();
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c7e3c: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc7d60..0xc7e50: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c7e50 (176 bytes, 44 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c8efc, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieZombotany_getRtClass_0xc7e50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5b30));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        auto vcall_2_3 = ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5b30) = call_2_1;
        auto call_2_4 = sub_addc0(0xc36fe4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        auto vcall_2_6 = call_2_1->vfunc_8("ZombieZombotany", vcall_2_5, &ZombieZombotany_construct_0xc8e2c);
        auto call_2_7 = ZombieZombotany_registerClass_0xc8efc();
        return *(int64_t*)(&g_data_0xe5b30);
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c7eec: // DWARF LSDA landing pad
        auto call_3_1 = operator_delete@plt(x19);
        auto call_3_2 = sub_c9488(x0);
        #endif
        // 0xc7e50..0xc7f00: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
}

// @ 0x0c7f00 (3884 bytes, 971 instructions, sizeSource=fde)
// calls: 0x0adcdc, 0x0addc0, 0x0cd910, 0x0cd930, 0x0cd920, 0x0a80d0, 0x0a8104, 0x0cda60, 0x06d524, 0x03dd74, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c7f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t fp_1 = 0, fp_84 = 0, fp_88 = 0, fp_e = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_114 = 0, local_118 = 0, local_11c = 0, local_120 = 0, local_124 = 0, local_128 = 0, local_12c = 0, local_130 = 0, local_140 = 0, local_144 = 0, local_148 = 0, local_14c = 0, local_150 = 0, local_154 = 0, local_158 = 0, local_15c = 0, local_160 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_49 = 0, local_4c = 0, local_58 = 0, local_59 = 0, local_78 = 0, local_79 = 0, local_7d = 0, local_7f = 0, local_88 = 0, local_90 = 0, local_91 = 0, local_98 = 0, local_99 = 0, local_9c = 0, local_9d = 0, local_a0 = 0, local_c8 = 0, local_d8 = 0, local_de = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        auto call_0_1 = sub_adcdc(0xc4e098);
        auto call_0_2 = sub_adcdc(0x66a654);
        auto call_0_3 = sub_adcdc(0x6b03c8);
        auto call_0_4 = sub_adcdc(0xdbfe08);
        auto call_0_5 = sub_adcdc(0x67a3dc);
        auto call_0_6 = sub_adcdc(0x153bb9c);
        auto call_0_7 = sub_adcdc(0x5e0af4);
        auto vcall_0_8 = ((auto(*)(...))(call_0_7))((arg0 + 1088));
        local_160 = (int64_t)(0x3f800000);
        *(__int128*)(&local_140) = *(__int128*)(&g_data_0x24270) /* rodata 0x24270: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        *(__int128*)(&local_150) = *(__int128*)(&g_data_0x24270) /* rodata 0x24270: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x24270) /* rodata 0x24270: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        auto call_0_9 = sub_adcdc(0x5e0af4);
        auto vcall_0_10 = ((auto(*)(...))(call_0_9))((arg0 + 168));
        local_130 = (int64_t)(0x3f800000);
        *(__int128*)(&local_110) = *(__int128*)(&local_10);
        *(__int128*)(&local_120) = *(__int128*)(&local_10);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x18), 1.0f); // 0xc7ffc
        local_108 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(vcall_0_10) + 0x20)) + 0xa8))));
        local_100 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(vcall_0_10) + 0x20)) + 0xa0));
        x8 = (int64_t)(*(int64_t*)((char*)(vcall_0_10) + 0x20));
        x21 = (int64_t)(vcall_0_10);
        x22 = (int64_t)(vcall_0_8);
        x23 = (int64_t)(call_0_5);
        x24 = (int64_t)(call_0_6);
        x25 = (int64_t)(call_0_4);
        x26 = (int64_t)(call_0_2);
        x27 = (int64_t)(call_0_3);
        s8 = (float)(*(float*)((char*)(arg1) + 0x18));
        s9 = (float)(*(float*)((char*)(arg1) + 0x1c));
        if (s8 != 1.0f) {
            *(float*)(&local_140) = s8;
            *(float*)(&local_144) = (s8 * 0.0f);
            *(float*)(&local_148) = (s8 * 0.0f);
            *(float*)(&local_14c) = (s9 * 0.0f);
            *(float*)(&local_150) = s9;
            *(float*)(&local_154) = (s9 * 0.0f);
            s10 = (float)((s9 * 0.0f));
            s11 = (float)((s8 * 0.0f));
        } else {
            s10 = (float)(0.0f);
            s11 = (float)(0.0f);
        }
        auto call_3_1 = sub_adcdc(0xc3e43c);
        auto vcall_3_2 = ((auto(*)(...))(call_3_1))(arg0, 7);
        x28 = (int64_t)(*(int32_t*)((char*)(x8) + 0xac));
        x29 = (int64_t)(&local_c8);
        if ((((int32_t)(vcall_3_2)) & 1) != 0) {
            auto call_4_1 = sub_adcdc(0x256a010, (((double)(*(float*)((char*)(arg0) + 0x1ac))) + 0.33), ((double)(*(float*)((char*)(arg0) + 0x1ac))));
            s1 = (float)(simd_fabd(((float)((((double)(*(float*)((char*)(arg0) + 0x1ac))) + 0.33))), *(float*)((char*)(arg0) + 0x1ac))); // 0xc8098
            nzcv = arm64_fcmp_nzcv(((double)(s1)), 0.001); // 0xc80a0
            x0 = (int64_t)(call_4_1);
            s8 = (float)(*(float*)((char*)(arg0) + 0x1ac));
            s9 = (float)(((float)((((double)(*(float*)((char*)(arg0) + 0x1ac))) + 0.33))));
            if (((double)(s1)) >= 0.001) goto loc_c8148;
            x27 = (int64_t)(7);
            goto loc_c82e8;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x1d4), 0.0f); // 0xc80b4
        if (*(float*)((char*)(arg0) + 0x1d4) == 0.0f) {
            auto call_7_1 = sub_addc0(0x25a4618);
            s1 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x174))) == 0) ? s8 : (-s8))); // 0xc80e0
            auto call_7_2 = sub_adcdc(0x6d0dd4, (-*(float*)((char*)(x22) + 0xe4)), s1);
            auto vcall_7_3 = ((auto(*)(...))(call_7_2))(*(int64_t*)(call_7_1), (s1 * (-*(float*)((char*)(x22) + 0xe4))));
            auto call_7_4 = sub_addc0(0x25a4618);
            auto call_7_5 = sub_adcdc(0x6d0dd4, *(float*)((char*)(arg1) + 0x1c), *(float*)((char*)(x22) + 0xe8));
            auto vcall_7_6 = ((auto(*)(...))(call_7_5))(*(int64_t*)(call_7_4), (*(float*)((char*)(arg1) + 0x1c) * *(float*)((char*)(x22) + 0xe8)));
            s0 = (float)(vcall_7_6);
            s1 = (float)((vcall_7_3 + s11));
        } else {
            auto vcall_11_1 = x21->vfunc_16(&local_110);
            float fv11_2 = (*(float*)(&local_148) - ((float)(((((double)(*(float*)(&local_118))) * 0.5) + ((double)(*(float*)(&local_110)))))));
            float fv11_3 = (*(float*)(&local_154) - ((float)(((((double)(*(float*)(&local_11c))) * 0.5) + ((double)(*(float*)(&local_114)))))));
            *(float*)(&local_148) = fv11_2;
            *(float*)(&local_154) = fv11_3;
            double fv11_4 = ((((double)(*(float*)((char*)(arg0) + 0x1d4))) * 3.1416) / std::bit_cast<double>(0x4066800000000000));
            auto vcall_11_5 = ((auto(*)(...))(x27))(&local_140, ((float)(fv11_4)), std::bit_cast<double>(0x4066800000000000), *(float*)(&local_148), *(float*)(&local_154));
            float fv11_6 = (*(float*)(&local_154) + ((float)(((((double)(*(float*)(&local_11c))) * 0.5) + ((double)(*(float*)(&local_114)))))));
            float fv11_7 = (*(float*)(&local_148) + ((float)(((((double)(*(float*)(&local_118))) * 0.5) + ((double)(*(float*)(&local_110)))))));
            *(float*)(&local_154) = fv11_6;
            *(float*)(&local_148) = fv11_7;
            auto call_11_8 = sub_addc0(0x25a4618);
            auto call_11_9 = sub_adcdc(0x6d0dd4);
            auto vcall_11_10 = ((auto(*)(...))(call_11_9))(*(int64_t*)(call_11_8), *(float*)((char*)(x22) + 0xe4));
            auto call_11_11 = sub_addc0(0x25a4618);
            auto call_11_12 = sub_adcdc(0x6d0dd4);
            auto vcall_11_13 = ((auto(*)(...))(call_11_12))(*(int64_t*)(call_11_11), *(float*)((char*)(x22) + 0xe8));
            s0 = (float)(vcall_11_13);
            s1 = (float)((*(float*)(&local_148) - vcall_11_10));
            s10 = (float)(*(float*)(&local_154));
        }
        s0 = (float)((s10 - s0));
        loc_c8590:
        *(float*)(&local_148) = s1;
        *(float*)(&local_154) = s0;
        auto call_21_1 = sub_adcdc(0x154e9ac);
        auto vcall_21_2 = ((auto(*)(...))(call_21_1))(arg1);
        auto vcall_21_3 = arg0->vfunc_30(arg1);
        auto call_21_4 = sub_addc0(0x25a4618);
        auto call_21_5 = sub_adcdc(0x6d0dd4);
        auto vcall_21_6 = ((auto(*)(...))(call_21_5))(*(int64_t*)(call_21_4), *(float*)((char*)(arg0) + 0x18));
        float fv21_7 = (*(float*)((char*)(arg1) + 0x20) + floorf(((vcall_21_6 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv21_7);
        auto call_21_8 = sub_addc0(0x25a4618, (*(float*)((char*)(arg1) + 0x10) + fv21_7), *(float*)((char*)(arg1) + 0x20), *(float*)((char*)(arg1) + 0x18), *(float*)((char*)(arg1) + 0x10));
        auto call_21_9 = sub_adcdc(0x6d0dd4);
        auto vcall_21_10 = ((auto(*)(...))(call_21_9))(*(int64_t*)(call_21_8), (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)));
        float fv21_11 = (*(float*)((char*)(arg1) + 0x24) + floorf(((vcall_21_10 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + fv21_11);
        x27 = (int64_t)(0x154e9ac);
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0x18000))) == 65536) {
            auto vcall_22_1 = ((auto(*)(...))(x25))(0, 158, 226);
            *(double*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0xa0) = simd_splat_imm(0xff000000ff);
            *(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0xa8) = ((int32_t)(vcall_22_1));
            *(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0xac) = 0;
        }
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
        x25 = (int64_t)((arg0 + 560));
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)))) != 0) {
            auto vcall_24_1 = x25->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 0;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x173))) & 1) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
            if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                local_90 = (int64_t)(0);
                local_98 = (int64_t)(0);
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    auto vcall_28_1 = x25->vfunc_3(&local_90);
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 0;
                }
                auto vcall_29_1 = ((auto(*)(...))(x24))(&local_90, (arg0 + 664));
                *(uint8_t*)((char*)(x21) + 0x83) = 1;
                *(__int128*)((char*)(x21) + 0x88) = *(__int128*)(&local_90);
                if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)))) != 0) goto loc_c8758;
                goto loc_c8770;
            }
        }
        *(uint8_t*)((char*)(x21) + 0x83) = 0;
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)))) != 0) {
            loc_c8758:
            auto vcall_32_1 = x25->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 0;
        }
        loc_c8770:
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x173))) & 1) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x4))) != 0) {
                local_90 = (int64_t)(0);
                local_98 = (int64_t)(0);
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    auto vcall_36_1 = x25->vfunc_3(&local_90);
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 0;
                }
                auto vcall_37_1 = ((auto(*)(...))(x24))(&local_90, (arg0 + 680));
                *(uint8_t*)((char*)(x21) + 0x84) = 1;
                *(__int128*)((char*)(x21) + 0x98) = *(__int128*)(&local_90);
                goto loc_c87d0;
            }
        }
        *(uint8_t*)((char*)(x21) + 0x84) = 0;
        loc_c87d0:
        auto vcall_39_1 = ((auto(*)(...))(x23))(x25);
        double fv39_2 = simd_f32x4((*(float*)(&local_140) * (vcall_39_1 * *(float*)((char*)(arg0) + 0x1d8))), (*(float*)(&local_144) * (vcall_39_1 * *(float*)((char*)(arg0) + 0x1d8))), (*(float*)(&local_148) * (vcall_39_1 * *(float*)((char*)(arg0) + 0x1d8))), (*(float*)(&local_14c) * (vcall_39_1 * *(float*)((char*)(arg0) + 0x1d8))));
        float vl39_3_x = (*(float*)(&local_150) * (vcall_39_1 * *(float*)((char*)(arg0) + 0x1d8)));
        float vl39_4_y = (*(float*)(&local_154) * (vcall_39_1 * *(float*)((char*)(arg0) + 0x1d8)));
        *(__int128*)(&local_140) = fv39_2;
        *(float*)(&local_150) = vl39_3_x;
        *(float*)(&local_154) = vl39_4_y;
        auto call_39_5 = sub_adcdc(0xc3e43c, simd_pack_f32x2(vl39_3_x, vl39_4_y), fv39_2, *(__int128*)(&local_140), *(double*)(&local_150));
        auto vcall_39_6 = ((auto(*)(...))(call_39_5))(arg0, 14);
        if ((((int32_t)(vcall_39_6)) & 1) != 0) {
            local_90 = (int64_t)(0);
            local_98 = (int64_t)(0);
            auto call_40_1 = sub_adcdc((0x153bb9c + 244));
            auto vcall_40_2 = ((auto(*)(...))(call_40_1))(&local_90, 7);
            nzcv = arm64_fcmp_nzcv(((double)(fabsf(*(float*)((char*)(x22) + 0x230)))), 0.001); // 0xc8850
            s0 = (float)(*(float*)((char*)(x22) + 0x230));
            if (((double)(fabsf(s0))) >= 0.001) goto loc_c8904;
            loc_c8858: // loop header
            x8 = (int64_t)(255);
            goto loc_c896c;
        }
        auto call_42_1 = sub_adcdc(0xc3e43c);
        auto vcall_42_2 = ((auto(*)(...))(call_42_1))(arg0, 4);
        if ((((int32_t)(vcall_42_2)) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(*(double*)((char*)(arg0) + 0x160), std::bit_cast<double>(0x40c3880000000000)); // 0xc8890
            d0 = (double)(*(double*)((char*)(arg0) + 0x160));
            if (d0 >= std::bit_cast<double>(0x40c3880000000000)) {
                double fv44_1 = ((((double)(((float)(d0)))) + std::bit_cast<double>(0xc0c3880000000000)) + (((double)(((float)(d0)))) + std::bit_cast<double>(0xc0c3880000000000)));
                nzcv = arm64_fcmp_nzcv(((float)(fv44_1)), 0.0f); // 0xc88b8
                s8 = (float)(((float)(fv44_1)));
                if (s8 <= 0.0f) goto loc_c8d00;
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xc88c4
                s0 = (float)(0.0f);
                if (s8 >= 1.0f) goto loc_c8d04;
                auto call_46_1 = sub_adcdc(0x7ca638);
                auto vcall_46_2 = ((auto(*)(...))(call_46_1))(1, d8);
                float fv46_3 = ((vcall_46_2 * ((float)((int32_t)(((int32_t)((-((int32_t)x28)))))))) + ((float)((int32_t)(((int32_t)x28)))));
                s0 = (float)(fv46_3);
                goto loc_c8d04;
            }
        }
        loc_c8980: // loop header
        auto call_52_1 = sub_adcdc(0x5d8abc);
        auto vcall_52_2 = ((auto(*)(...))(call_52_1))((arg0 + 1096));
        x22 = (int64_t)((arg0 + 1096));
        if ((((int32_t)(vcall_52_2)) & 1) == 0) {
            local_e0 = (int64_t)(0);
            local_c8 = (int64_t)(42);
            *(__int128*)(&fp_1) = *(__int128*)("POPANIM_PLANT_SNOWPEA");
            fp_e = (int64_t)(*(int64_t*)((char*)("POPANIM_PLANT_SNOWPEA") + 0xd));
            local_de = (int64_t)(0);
            auto call_53_1 = sub_adcdc(0x105cef0);
            auto vcall_53_2 = ((auto(*)(...))(call_53_1))(&local_c8, /* sret_x8= */ &local_e0);
            if ((((int32_t)(local_c8)) & 1) != 0) {
                auto call_54_1 = operator_delete@plt(local_d8);
            }
            auto call_55_1 = sub_addc0(0x9d8dac);
            auto vcall_55_2 = ((auto(*)(...))(call_55_1))(call_55_1);
            auto call_55_3 = sub_adcdc(0x5e0af4);
            auto vcall_55_4 = ((auto(*)(...))(call_55_3))(&local_e0);
            auto call_55_5 = sub_adcdc(0x9da144);
            auto vcall_55_6 = ((auto(*)(...))(call_55_5))(vcall_55_4, vcall_55_2);
            auto call_55_7 = sub_adcdc(0x14d8b08);
            auto vcall_55_8 = ((auto(*)(...))(call_55_7))(x22, *(int64_t*)((char*)(vcall_55_6) + 0x8));
            auto call_55_9 = sub_a80d0(0x2376610, /* sret_x8= */ &local_90);
            auto call_55_10 = sub_adcdc(0x9dbedc);
            local_78 = (int64_t)(12);
            local_79 = (int64_t)(0x61747461);
            local_7d = (int64_t)(27491);
            local_7f = (int64_t)(0);
            auto vcall_55_11 = ((auto(*)(...))(call_55_10))(vcall_55_6, &local_78, 0, &local_90);
            auto call_55_12 = sub_adcdc(0x9dbc20);
            auto call_55_13 = sub_adcdc(0x77ecb0);
            auto call_55_14 = sub_a8104(0x239c198, g_data_0xc91e0, 0, arg0, 1, call_55_13, /* sret_x8= */ &local_48);
            auto vcall_55_15 = ((auto(*)(...))(call_55_12))(vcall_55_6, &local_48);
            if ((((int32_t)(local_78)) & 1) != 0) {
                auto call_56_1 = operator_delete@plt(local_88);
            }
            auto call_57_1 = sub_adcdc(0x14d8b08);
            auto vcall_57_2 = ((auto(*)(...))(call_57_1))(&local_e0, 0);
        }
        auto call_58_1 = sub_adcdc(0x5e0af4);
        auto vcall_58_2 = ((auto(*)(...))(call_58_1))(x22);
        auto call_58_3 = sub_adcdc(0x256a010);
        auto call_58_4 = sub_adcdc(0x9dcc10);
        auto vcall_58_5 = ((auto(*)(...))(call_58_4))(vcall_58_2, *(float*)((char*)(*(int64_t*)(call_58_3)) + 0x24), *(float*)((char*)(*(int64_t*)(call_58_3)) + 0x28));
        *(int32_t*)((char*)(*(int64_t*)((char*)(vcall_58_2) + 0x20)) + 0x9c) = ((int32_t)(local_160));
        *(__int128*)((char*)(*(int64_t*)((char*)(vcall_58_2) + 0x20)) + 0x8c) = *(__int128*)(&local_150);
        *(__int128*)((char*)(*(int64_t*)((char*)(vcall_58_2) + 0x20)) + 0x7c) = *(__int128*)(&local_140);
        local_90 = (int64_t)(24);
        local_48 = (int64_t)(0);
        local_99 = (int64_t)(0x6c6c756b);
        local_91 = (int64_t)(*(int64_t*)("zombie_skull"));
        local_9d = (int64_t)(0);
        auto call_58_6 = sub_adcdc(0x9dfbd4);
        auto vcall_58_7 = ((auto(*)(...))(call_58_6))(x21, &local_90, &local_48);
        x22 = (int64_t)(vcall_58_2);
        x23 = (int64_t)(((int32_t)(vcall_58_7)));
        x24 = (int64_t)(&local_140);
        if ((((int32_t)(local_90)) & 1) != 0) {
            auto call_59_1 = operator_delete@plt(local_a0);
        }
        x24 = (int64_t)((x24 | 4));
        if ((((int32_t)x23) & 1) != 0) {
            auto call_61_1 = __android_log_print@plt(4, "Snowie64", "%f %f yay", ((double)(*(float*)(&local_48))), ((double)(*(float*)(&local_4c))));
        } else {
            auto call_62_1 = __android_log_print@plt(4, "Snowie64", "bro");
        }
        *(__int128*)(&local_20) = *(__int128*)(x24);
        *(__int128*)(&local_30) = *(__int128*)((char*)(x24) + 0x10);
        *(float*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x7c) = *(float*)(&local_140);
        *(__int128*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x80) = *(__int128*)(&local_20);
        *(__int128*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x90) = *(__int128*)(&local_30);
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
        s0 = (float)(*(float*)(&local_140));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x81))) != 0) {
            *(float*)((char*)(x8) + 0x7c) = (-s0);
        }
        auto call_65_1 = sub_6d524(*(int64_t*)((char*)(x21) + 0x20), arg1, arg0);
        *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x20)) + 0xa0) = local_100;
        *(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x20)) + 0xa8) = ((int32_t)(local_108));
        *(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x20)) + 0xac) = ((int32_t)x28);
        *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0xa0) = local_100;
        *(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0xa8) = ((int32_t)(local_108));
        *(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0xac) = ((int32_t)x28);
        auto call_65_2 = sub_adcdc(0x1551be4);
        auto vcall_65_3 = ((auto(*)(...))(call_65_2))(arg1);
        auto call_65_4 = sub_adcdc((x27 + 412));
        auto vcall_65_5 = ((auto(*)(...))(call_65_4))(arg1);
        return vcall_65_5;
        loc_c8148:
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(*(int64_t*)(x0)) + 0x24) - s8) / (s9 - s8)), 0.0f); // 0xc815c
        s8 = (float)(((*(float*)((char*)(*(int64_t*)(x0)) + 0x24) - s8) / (s9 - s8)));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xc8168
            x27 = (int64_t)(7);
            if (s8 >= 1.0f) goto loc_c82e8;
            auto call_10_1 = sub_adcdc(0x7ca638);
            auto vcall_10_2 = ((auto(*)(...))(call_10_1))(1, d8);
            nzcv = arm64_fcmp_nzcv(((float)(((((double)(vcall_10_2)) * 8.0) + 0.0))), 6.0f); // 0xc81b0
            auto v10_3 = ((((float)(((((double)(vcall_10_2)) * 8.0) + 0.0))) > 6.0f) ? ((int32_t)x27) : ((int32_t)(((int32_t)(((float)(((((double)(vcall_10_2)) * 8.0) + 0.0))))))));
            x27 = (int64_t)(v10_3);
            goto loc_c82e8;
        }
        x27 = (int64_t)(0);
        loc_c82e8:
        local_78 = (int64_t)(0);
        auto call_14_1 = operator_new@plt(48);
        local_a0 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x20) = 0;
        *(__int128*)(&local_90) = *(__int128*)(&"1") /* rodata 0x241f0: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_14_1) = *(__int128*)("POPANIM_EFFECTS_MOWER_ZOMBIE_HIT");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_MOWER_ZOMBIE_HIT") + 0x10);
        auto call_14_2 = std_string_basic_string_ctor@plt(&local_e8, &local_90);
        auto call_14_3 = sub_adcdc(0x105cef0);
        auto vcall_14_4 = ((auto(*)(...))(call_14_3))(&local_e8, /* sret_x8= */ &local_78);
        if ((((int32_t)(local_e8)) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_f8);
        }
        auto call_16_1 = sub_adcdc(0x5e0af4);
        auto vcall_16_2 = ((auto(*)(...))(call_16_1))(&local_78);
        local_48 = (int64_t)(32);
        local_59 = (int64_t)(0);
        *(__int128*)(&local_49) = *(__int128*)("zombie_transform");
        auto vcall_16_3 = ((auto(*)(...))(x26))(vcall_16_2, &local_48, ((int32_t)x27), &local_110, 0);
        if ((((int32_t)(local_48)) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_58);
        }
        local_124 = (int64_t)(0);
        local_118 = (int64_t)(0);
        auto call_18_1 = sub_addc0(0x25a4618);
        auto call_18_2 = sub_adcdc(0x6d0dd4);
        d0 = (double)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x174))) == 0) ? (((double)(*(float*)((char*)(x22) + 0xe4))) + 30.0) : (-(((double)(*(float*)((char*)(x22) + 0xe4))) + 30.0)))); // 0xc83f0
        auto vcall_18_3 = ((auto(*)(...))(call_18_2))(*(int64_t*)(call_18_1), ((float)(d0)), (-(((double)(*(float*)((char*)(x22) + 0xe4))) + 30.0)));
        auto call_18_4 = sub_addc0(0x25a4618);
        auto call_18_5 = sub_adcdc(0x6d0dd4);
        auto vcall_18_6 = ((auto(*)(...))(call_18_5))(*(int64_t*)(call_18_4), *(float*)((char*)(x22) + 0xe8));
        double fv18_7 = simd_pack_f32x2((*(float*)(&fp_84) * *(float*)(&local_114)), (*(float*)(&fp_88) * *(float*)(&local_114)));
        double fv18_8 = simd_pack_f32x2((*(float*)(&local_140) * *(float*)(&local_110)), (*(float*)(&local_144) * *(float*)(&local_110)));
        double fv18_9 = simd_pack_f32x2((*(float*)(&local_158) * *(float*)(&local_118)), (*(float*)(&local_15c) * *(float*)(&local_118)));
        double fv18_10 = simd_pack_f32x2((*(float*)(&local_158) * *(float*)(&local_124)), (*(float*)(&local_15c) * *(float*)(&local_124)));
        double fv18_11 = simd_pack_f32x2((*(float*)(&local_158) * *(float*)(&local_130)), (*(float*)(&local_15c) * *(float*)(&local_130)));
        double fv18_12 = simd_pack_f32x2((*(float*)(&fp_84) * *(float*)(&local_120)), (*(float*)(&fp_88) * *(float*)(&local_120)));
        float vl18_13_x = ((*(float*)(&fp_84) * *(float*)(&local_114)) + (*(float*)(&local_140) * *(float*)(&local_110)));
        float vl18_14_y = ((*(float*)(&fp_88) * *(float*)(&local_114)) + (*(float*)(&local_144) * *(float*)(&local_110)));
        double fv18_15 = simd_pack_f32x2((*(float*)(&local_140) * *(float*)(&local_11c)), (*(float*)(&local_144) * *(float*)(&local_11c)));
        double fv18_16 = simd_pack_f32x2((*(float*)(&fp_84) * *(float*)(&local_12c)), (*(float*)(&fp_88) * *(float*)(&local_12c)));
        double fv18_17 = simd_pack_f32x2((*(float*)(&local_140) * *(float*)(&local_128)), (*(float*)(&local_144) * *(float*)(&local_128)));
        float vl18_18_x = ((*(float*)(&fp_84) * *(float*)(&local_12c)) + (*(float*)(&local_140) * *(float*)(&local_128)));
        float vl18_19_y = ((*(float*)(&fp_88) * *(float*)(&local_12c)) + (*(float*)(&local_144) * *(float*)(&local_128)));
        float vl18_20_x = ((*(float*)(&fp_84) * *(float*)(&local_120)) + (*(float*)(&local_140) * *(float*)(&local_11c)));
        float vl18_21_y = ((*(float*)(&fp_88) * *(float*)(&local_120)) + (*(float*)(&local_144) * *(float*)(&local_11c)));
        float fv18_22 = (((*(float*)(&local_154) - vcall_18_6) * *(float*)(&local_114)) + ((*(float*)(&local_148) - vcall_18_3) * *(float*)(&local_110)));
        float fv18_23 = (((*(float*)(&local_154) - vcall_18_6) * *(float*)(&local_120)) + ((*(float*)(&local_148) - vcall_18_3) * *(float*)(&local_11c)));
        float fv18_24 = (((*(float*)(&local_154) - vcall_18_6) * *(float*)(&local_12c)) + ((*(float*)(&local_148) - vcall_18_3) * *(float*)(&local_128)));
        double fv18_25 = simd_pack_f32x2((vl18_13_x + (*(float*)(&local_158) * *(float*)(&local_118))), (vl18_14_y + (*(float*)(&local_15c) * *(float*)(&local_118))));
        double fv18_26 = simd_pack_f32x2((vl18_20_x + (*(float*)(&local_158) * *(float*)(&local_124))), (vl18_21_y + (*(float*)(&local_15c) * *(float*)(&local_124))));
        double fv18_27 = simd_pack_f32x2((vl18_18_x + (*(float*)(&local_158) * *(float*)(&local_130))), (vl18_19_y + (*(float*)(&local_15c) * *(float*)(&local_130))));
        *(float*)(&local_140) = (vl18_13_x + (*(float*)(&local_158) * *(float*)(&local_118)));
        *(float*)(&local_144) = (vl18_14_y + (*(float*)(&local_15c) * *(float*)(&local_118)));
        *(float*)(&local_148) = (fv18_22 + (*(float*)(&local_118) * *(float*)(&local_160)));
        *(float*)(&fp_84) = (vl18_20_x + (*(float*)(&local_158) * *(float*)(&local_124)));
        *(float*)(&fp_88) = (vl18_21_y + (*(float*)(&local_15c) * *(float*)(&local_124)));
        *(float*)(&local_154) = (fv18_23 + (*(float*)(&local_160) * *(float*)(&local_124)));
        *(float*)(&local_158) = (vl18_18_x + (*(float*)(&local_158) * *(float*)(&local_130)));
        *(float*)(&local_15c) = (vl18_19_y + (*(float*)(&local_15c) * *(float*)(&local_130)));
        *(float*)(&local_160) = (fv18_24 + (*(float*)(&local_160) * *(float*)(&local_130)));
        s8 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x174))) == 0) ? 30.0f : -30.0f)); // 0xc851c
        auto call_18_28 = sub_addc0(0x25a4618, -30.0f, 30.0f, fv18_25, (fv18_23 + (*(float*)(&local_160) * *(float*)(&local_124))));
        auto call_18_29 = sub_adcdc(0x6d0dd4);
        auto vcall_18_30 = ((auto(*)(...))(call_18_29))(*(int64_t*)(call_18_28), s8);
        d8 = (double)(vcall_18_30);
        s9 = (float)(*(float*)(&local_154));
        s10 = (float)(*(float*)(&local_148));
        if ((((int32_t)(local_90)) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_a0);
        }
        auto call_20_1 = sub_adcdc(0x14d8b08);
        auto vcall_20_2 = ((auto(*)(...))(call_20_1))(&local_78, 0);
        s0 = (float)((s9 + 0.0f));
        s1 = (float)((s8 + s10));
        goto loc_c8590;
        loc_c8904:
        nzcv = arm64_fcmp_nzcv(((float)((*(double*)((char*)(arg0) + 0x160) / ((double)(s0))))), 0.0f); // 0xc8914
        s8 = (float)(((float)((*(double*)((char*)(arg0) + 0x160) / ((double)(s0))))));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xc8920
            if (s8 >= 1.0f) goto loc_c8858;
            auto call_49_1 = sub_adcdc(0x7ca638);
            auto vcall_49_2 = ((auto(*)(...))(call_49_1))(1, d8);
            x8 = (int64_t)(((int32_t)(((((double)(vcall_49_2)) * std::bit_cast<double>(0x406fe00000000000)) + 0.0))));
            goto loc_c896c;
        }
        x8 = (int64_t)(0);
        loc_c896c:
        local_9c = (int64_t)(((int32_t)x8));
        *(uint8_t*)((char*)(x21) + 0x83) = 1;
        *(__int128*)((char*)(x21) + 0x88) = *(__int128*)(&local_90);
        goto loc_c8980;
        loc_c8d00:
        s0 = (float)(((float)((int32_t)(((int32_t)x28)))));
        loc_c8d04:
        *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0xa0) = local_100;
        *(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0xa8) = ((int32_t)(local_108));
        *(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0xac) = ((int32_t)(((int32_t)(s0))));
        x28 = (int64_t)(((int32_t)(s0)));
        goto loc_c8980;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c8d20: // DWARF LSDA landing pad
        loc_c8d8c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_78)) & 1) != 0) {
            x0 = (int64_t)(local_88);
            loc_c8d9c: // DWARF LSDA landing pad
            auto call_83_1 = operator_delete@plt(x0);
        }
        loc_c8e00: // DWARF LSDA landing pad
        auto call_93_1 = sub_adcdc(0x14d8b08);
        auto vcall_93_2 = ((auto(*)(...))(call_93_1))(&local_e0, 0);
        loc_c8e1c: // DWARF LSDA landing pad
        auto call_94_1 = sub_c9488(x19);
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_c8d24: // DWARF LSDA landing pad
        goto loc_c8d8c;
        loc_c8d28: // DWARF LSDA landing pad
        loc_c8dfc: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_c8e00;
        loc_c8d2c: // DWARF LSDA landing pad
        goto loc_c8dfc;
        loc_c8d30: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_c8)) & 1) != 0) {
            x0 = (int64_t)(local_d8);
            goto loc_c8d9c;
        }
        goto loc_c8e00;
        loc_c8d44: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_48)) & 1) != 0) {
            auto call_75_1 = operator_delete@plt(local_58);
        }
        loc_c8db0: // DWARF LSDA landing pad
        if ((((int32_t)(local_90)) & 1) != 0) {
            auto call_88_1 = operator_delete@plt(local_a0);
        }
        loc_c8dc0: // DWARF LSDA landing pad
        auto call_89_1 = sub_adcdc(0x14d8b08);
        auto vcall_89_2 = ((auto(*)(...))(call_89_1))(&local_78, 0);
        goto loc_c8e1c;
        loc_c8d5c: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_e8)) & 1) != 0) {
            auto call_77_1 = operator_delete@plt(local_f8);
        }
        goto loc_c8db0;
        loc_c8d74: // DWARF LSDA landing pad
        loc_c8dac: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_c8db0;
        loc_c8d78: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        goto loc_c8dc0;
        loc_c8d80: // DWARF LSDA landing pad
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_c8da4: // DWARF LSDA landing pad
        goto loc_c8dac;
        loc_c8da8: // DWARF LSDA landing pad
        goto loc_c8dac;
        loc_c8de0: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_90)) & 1) != 0) {
            auto call_91_1 = operator_delete@plt(local_a0);
            auto call_91_2 = sub_c9488(x19);
            x0 = (int64_t)(call_91_2);
            goto loc_c8dfc;
        }
        goto loc_c8e1c;
        #endif
        // 0xc7f00..0xc8e2c: 971 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 95 basic blocks (13 unwind)
}

// @ 0x0c8e2c (208 bytes, 52 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0cdb40, 0x0addc0, 0x0adf48
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieZombotany_construct_0xc8e2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1104);
        auto call_0_2 = memset@plt(call_0_1, 0, 1088);
        *(int64_t*)((char*)(call_0_1) + 0x30) = &vtable_AttachedEffectManager;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x58) = 0.0;
        *(double*)((char*)(call_0_1) + 0x208) = 0.0f;
        *(__int128*)((char*)(call_0_1) + 0x220) = 0.0;
        *(__int128*)((call_0_1 + 568)) = 0.0;
        *(__int128*)((char*)((call_0_1 + 568)) + 0x10) = 0.0;
        *(__int128*)((char*)((call_0_1 + 568)) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(__int128*)((call_0_1 + 436)) = 0.0;
        *(int64_t*)((char*)((call_0_1 + 436)) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x230) = &vtable_ZombieConditionTracker;
        *(__int128*)((char*)(call_0_1) + 0x1e0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x2a0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x2b0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x280) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x290) = 0.0;
        *(__int128*)((call_0_1 + 916)) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x440) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x360) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x370) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x380) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ZombieZombotany;
        auto call_0_3 = sub_addc0(0xc3ab1c);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))(call_0_1);
        auto call_0_5 = sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5b28));
        return call_0_1;
        // 0xc8e2c..0xc8efc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c8efc (196 bytes, 49 instructions, sizeSource=fde)
// calls: 0x0addc0, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieZombotany_registerClass_0xc8efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0, local_9 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(0x1624024);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_8 = (int64_t)(30);
                local_9 = (int64_t)(*(int64_t*)("ZombieZombotany"));
                local_10 = (int64_t)(*(int64_t*)((char*)("ZombieZombotany") + 0x7));
                local_18 = (int64_t)(0);
                auto vcall_2_1 = x0->vfunc_5(&local_8, &ZombieZombotany_buildSymbols_0xc8fc0, 1104, 0);
                x0 = (int64_t)(vcall_2_1);
                if ((((int32_t)(local_8)) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c8fa4: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
        }
        auto call_7_1 = sub_c9488(x19);
        #endif
        // 0xc8efc..0xc8fc0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
}

// @ 0x0c8fc0 (544 bytes, 136 instructions, sizeSource=fde)
// calls: 0x0cd910, 0x0adcdc, 0x0addc0, 0x0c8efc, 0x0b0480, 0x0cd920, 0x0c9488
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto ZombieZombotany_buildSymbols_0xc8fc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_14 = 0, local_18 = 0, local_8 = 0, local_9 = 0, local_d = 0, local_f = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5b30));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            auto vcall_1_3 = ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0xb30) = call_1_1;
            auto call_1_4 = sub_addc0(0xc36fe4);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            auto vcall_1_6 = call_1_1->vfunc_8("ZombieZombotany", vcall_1_5, &ZombieZombotany_construct_0xc8e2c);
            auto call_1_7 = ZombieZombotany_registerClass_0xc8efc();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xb30));
        }
        auto call_2_1 = sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = (int64_t)(12);
        local_9 = (int64_t)(0x626d6f5a);
        local_d = (int64_t)(25961);
        local_f = (int64_t)(0);
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        local_8 = (int64_t)(20);
        local_11 = (int64_t)(26473);
        local_9 = (int64_t)(*(int64_t*)("PopAnimRig"));
        local_13 = (int64_t)(0);
        auto vcall_4_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_4_1);
        x22 = (int64_t)(vcall_4_2);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
        }
        auto vcall_6_1 = arg0->vfunc_10(3, x22, 0);
        local_8 = (int64_t)(22);
        local_10 = (int64_t)(0x64616548);
        local_9 = (int64_t)(*(int64_t*)("m_plantHead"));
        local_14 = (int64_t)(0);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_8, 1096, vcall_6_1);
        if ((((int32_t)(local_8)) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_8_1;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_c91b0: // DWARF LSDA landing pad
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(x21);
        x19 = (int64_t)(prev_x0_9);
        loc_c91d4: // DWARF LSDA landing pad
        auto call_14_1 = operator_delete@plt(x0);
        loc_c91d8: // DWARF LSDA landing pad
        auto call_15_1 = sub_c9488(x19);
        loc_c91bc: // DWARF LSDA landing pad
        loc_c91c4: // DWARF LSDA landing pad
        x19 = (int64_t)(x0);
        if ((((int32_t)(local_8)) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_c91d4;
        }
        goto loc_c91d8;
        loc_c91c0: // DWARF LSDA landing pad
        goto loc_c91c4;
        #endif
        // 0xc8fc0..0xc91e0: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
}

// @ 0x0c91e0 (24 bytes, 6 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c91e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return __android_log_print@plt(4, "Snowie64", "plant head command s");
        // 0xc91e0..0xc91f8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c91f8 (148 bytes, 37 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c91f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)(&g_data_0xe5b38));
        if (x9 != 0) {
            if ((((int32_t)x9) & (1ULL << 28)) == 0) goto loc_c921c;
            goto loc_c9248;
        }
        x9 = (int64_t)(arm64_mrs("s3_3_c0_c0_1")); // 0xc9210
        *(int64_t*)((char*)(x8) + 0xb38) = x9;
        if ((((int32_t)x9) & (1ULL << 28)) == 0) {
            loc_c921c:
            int64_t prev_x9_4 = x9;
            x9 = (int64_t)((4 << (((int32_t)((((uint32_t)(((int32_t)x9)) >> 16) & 0xf))) & 31)));
            x10 = (int64_t)(((-(4 << (((int32_t)((((uint32_t)(((int32_t)prev_x9_4)) >> 16) & 0xf))) & 31))) & x0));
            if ((uint64_t)(((-x9) & x0)) < (uint64_t)(x1)) {
                loc_c9238: // loop header
                arm64_sys(3u, 7u, 11u, 1u, (uint64_t)(x10)); // 0xc9238
                x10 = (int64_t)((x10 + x9));
                if ((uint64_t)(x10) < (uint64_t)(x1)) goto loc_c9238;
            }
        }
        loc_c9248:
        __atomic_thread_fence(__ATOMIC_SEQ_CST);
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0xb38));
        if ((((int32_t)(x8)) & (1ULL << 29)) == 0) {
            int64_t prev_x8_7 = x8;
            x8 = (int64_t)((4 << (((int32_t)((((int32_t)x8) & 15))) & 31)));
            x9 = (int64_t)(((-(4 << (((int32_t)((((int32_t)prev_x8_7) & 15))) & 31))) & x0));
            if ((uint64_t)(((-x8) & x0)) < (uint64_t)(x1)) {
                loc_c9270: // loop header
                arm64_sys(3u, 7u, 5u, 1u, (uint64_t)(x9)); // 0xc9270
                x9 = (int64_t)((x9 + x8));
                if ((uint64_t)(x9) < (uint64_t)(x1)) goto loc_c9270;
            }
        }
        __atomic_thread_fence(__ATOMIC_SEQ_CST);
        __atomic_thread_fence(__ATOMIC_SEQ_CST);
        return x0;
        // 0xc91f8..0xc928c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
}

// @ 0x0c928c (216 bytes, 54 instructions, sizeSource=fde)
// calls: 0x0cd824, 0x0c9750, 0x0c9a0c, 0x0c9a1c, 0x0c97f8, 0x0c9364
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c928c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_270 = 0, local_m30 = 0, local_m48 = 0, local_m50 = 0;
        auto call_0_1 = sub_cd824(&local_270);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        auto call_0_2 = sub_c9750(sp, &local_270);
        auto call_0_3 = sub_c9a0c(sp);
        x0 = (int64_t)(call_0_3);
        if (((int32_t)(x0)) == 0) {
            loc_c92c8: // loop header
            x0 = (int64_t)(5);
        } else {
            loc_c92dc:
            if ((((int32_t)x0) & (1ULL << 31)) == 0) {
                auto call_4_1 = sub_c9a1c(sp, &local_m48);
                if (((int32_t)(call_4_1)) == 0) {
                    x8 = (int64_t)(local_m30);
                    if (x8 == 0) goto loc_c92d0;
                    auto vcall_6_1 = ((auto(*)(...))(x8))(1, 1, *(int64_t*)(arg0), arg0, sp);
                    x0 = (int64_t)(vcall_6_1);
                    if (((int32_t)(x0)) == 8) goto loc_c92d0;
                    if (((int32_t)x0) == 6) {
                        auto call_8_1 = sub_c97f8(sp, -2, &local_m50);
                        *(int64_t*)((char*)(arg0) + 0x18) = local_m50;
                        auto call_8_2 = sub_c9364(&local_270, sp, arg0);
                        x0 = (int64_t)(call_8_2);
                        goto loc_c9350;
                    }
                }
            }
            x0 = (int64_t)(3);
        }
        loc_c9350:
        return x0;
        loc_c92d0: // loop header
        auto call_2_1 = sub_c9a0c(sp);
        x0 = (int64_t)(call_2_1);
        if (((int32_t)(x0)) == 0) goto loc_c92c8;
        goto loc_c92dc;
        // 0xc928c..0xc9364: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
}

// @ 0x0c9364 (292 bytes, 73 instructions, sizeSource=fde)
// calls: 0x0c9750, 0x0c9a0c, 0x0c97f8, 0x0c9a1c, 0x0cdfb0, 0x0cdc90, 0x0cdfc0, 0x0c9a5c
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_48 = 0;
        auto call_0_1 = sub_c9750(arg1, arg0);
        auto call_0_2 = sub_c9a0c(arg1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg1);
        if (((int32_t)(x0)) != 0) {
            x21 = (int64_t)(2);
            x22 = (int64_t)(6);
            loc_c93b4:
            if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_c946c;
            auto call_4_1 = sub_c97f8(x19, -2, &local_48);
            auto call_4_2 = sub_c9a1c(x19, sp);
            if (((int32_t)(call_4_2)) != 0) goto loc_c946c;
            x8 = (int64_t)(local_18);
            if (x8 == 0) goto loc_c93a8;
            auto vcall_6_1 = ((auto(*)(...))(x8))(1, ((local_48 == *(int64_t*)((char*)(arg2) + 0x18)) ? ((int32_t)x22) : ((int32_t)x21)), *(int64_t*)(arg2), arg2, x19);
            x0 = (int64_t)(vcall_6_1);
            if (((int32_t)(x0)) != 8) goto loc_c945c;
            if (local_48 != *(int64_t*)((char*)(arg2) + 0x18)) goto loc_c93a8;
            auto call_8_1 = fprintf@plt((sF + 304), "libunwind: %s - %s\n", "unwind_phase2", "during phase1 personality function said it would stop here, but now in phase2 it did not stop here");
            auto call_8_2 = fflush@plt((sF + 304));
            abort@plt();
        }
        loc_c9454:
        x0 = (int64_t)(5);
        loc_c9470:
        return x0;
        loc_c93a8: // loop header
        auto call_2_1 = sub_c9a0c(x19);
        x0 = (int64_t)(call_2_1);
        if (((int32_t)(x0)) == 0) goto loc_c9454;
        goto loc_c93b4;
        loc_c945c:
        if (((int32_t)x0) == 7) {
            auto call_11_1 = sub_c9a5c(x19);
        }
        loc_c946c:
        x0 = (int64_t)(2);
        goto loc_c9470;
        // 0xc9364..0xc9488: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
}

// @ 0x0c9488 (136 bytes, 34 instructions, sizeSource=fde)
// calls: 0x0cd824, 0x0c9364, 0x0c9510, 0x0cdfb0, 0x0cdc90, 0x0cdfc0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x19 = 0;
        int64_t local_270 = 0;
        auto call_0_1 = sub_cd824(&local_270);
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        if (x3 == 0) {
            auto call_1_1 = sub_c9364(&local_270, sp, arg0);
        } else {
            auto call_2_1 = sub_c9510(&local_270, sp, arg0, x3, *(int64_t*)((char*)(arg0) + 0x18));
        }
        auto call_3_1 = fprintf@plt((sF + 304), "libunwind: %s - %s\n", "_Unwind_Resume", "_Unwind_Resume() can't return");
        auto call_3_2 = fflush@plt((sF + 304));
        abort@plt();
        // 0xc9488..0xc9510: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 4 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
}

// @ 0x0c9510 (228 bytes, 57 instructions, sizeSource=fde)
// calls: 0x0c9750, 0x0c9a0c, 0x0c9a1c, 0x0c9a5c
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_c9750(arg1, arg0);
        loc_c9544: // loop header
        auto call_1_1 = sub_c9a0c(arg1);
        if (((int32_t)(call_1_1)) > 0) {
            auto call_2_1 = sub_c9a1c(arg1, &local_8);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != 0) {
                loc_c95dc:
                return x0;
            }
            auto vcall_3_1 = ((auto(*)(...))(arg3))(1, 10, *(int64_t*)(arg2), arg2, arg1, arg4);
            x0 = (int64_t)(vcall_3_1);
            if (((int32_t)(x0)) != 0) goto loc_c95dc;
            x8 = (int64_t)(local_20);
            if (x8 == 0) goto loc_c9544;
            auto vcall_5_1 = ((auto(*)(...))(x8))(1, 10, *(int64_t*)(arg2), arg2, arg1);
            x0 = (int64_t)(vcall_5_1);
            if (((int32_t)(x0)) == 8) goto loc_c9544;
            if (((int32_t)x0) != 7) goto loc_c95dc;
            auto call_7_1 = sub_c9a5c(arg1);
            goto loc_c9544;
        }
        auto vcall_8_1 = ((auto(*)(...))(arg3))(1, 26, *(int64_t*)(arg2), arg2, arg1, arg4);
        x0 = (int64_t)(vcall_8_1);
        goto loc_c95dc;
        // 0xc9510..0xc95f4: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
}

// @ 0x0c95f4 (100 bytes, 25 instructions, sizeSource=fde)
// calls: 0x0cd824, 0x0c9510
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c95f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_270 = 0;
        auto call_0_1 = sub_cd824(&local_270);
        *(int64_t*)((char*)(arg0) + 0x10) = arg1;
        *(int64_t*)((char*)(arg0) + 0x18) = arg2;
        auto call_0_2 = sub_c9510(&local_270, sp, arg0, arg1, arg2);
        return 2;
        // 0xc95f4..0xc9658: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c9658 (52 bytes, 13 instructions, sizeSource=fde)
// calls: 0x0c9a1c
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_c9a1c(arg0, &local_8);
        return ((((int32_t)(call_0_1)) == 0) ? local_18 : 0);
        // 0xc9658..0xc968c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c968c (52 bytes, 13 instructions, sizeSource=fde)
// calls: 0x0c9a1c
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c968c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_8 = 0;
        auto call_0_1 = sub_c9a1c(arg0, &local_8);
        return ((((int32_t)(call_0_1)) == 0) ? local_8 : 0);
        // 0xc968c..0xc96c0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c96c0 (28 bytes, 7 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c96c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x16 = 0;
        x0 = (int64_t)(arg0);
        x16 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
            return ((auto(*)(...))(x16))(1, x0);
        }
        return x0;
        // 0xc96c0..0xc96dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
}

// @ 0x0c96dc (44 bytes, 11 instructions, sizeSource=fde)
// calls: 0x0c97f8
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c96dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_8 = 0;
        auto call_0_1 = sub_c97f8(arg0, arg1, &local_8);
        return local_8;
        // 0xc96dc..0xc9708: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c9708 (8 bytes, 2 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c9864(arg0);
        // 0xc9708..0xc9710: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c9710 (48 bytes, 12 instructions, sizeSource=fde)
// calls: 0x0c97f8
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_8 = 0;
        auto call_0_1 = sub_c97f8(arg0, -1, &local_8);
        return local_8;
        // 0xc9710..0xc9740: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c9740 (16 bytes, 4 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c9864(arg0, -1, arg1);
        // 0xc9740..0xc9750: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c9750 (168 bytes, 42 instructions, sizeSource=fde)
// calls: 0x0cdaa0, 0x0ca250
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0xc9f38;
        *(int64_t*)((char*)(arg0) + 0x8) = g_data_0xe5b40;
        auto call_0_1 = memcpy@plt((arg0 + 0x10), arg1, 272);
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)((char*)(arg1) + 0x130);
        *(__int128*)((char*)(arg0) + 0x150) = *(__int128*)((char*)(arg1) + 0x140);
        *(__int128*)((char*)(arg0) + 0x120) = *(__int128*)((char*)(arg1) + 0x110);
        *(__int128*)((char*)(arg0) + 0x130) = *(__int128*)((char*)(arg1) + 0x120);
        *(__int128*)((char*)(arg0) + 0x180) = *(__int128*)((char*)(arg1) + 0x170);
        *(__int128*)((char*)(arg0) + 0x190) = *(__int128*)((char*)(arg1) + 0x180);
        *(__int128*)((char*)(arg0) + 0x160) = *(__int128*)((char*)(arg1) + 0x150);
        *(__int128*)((char*)(arg0) + 0x170) = *(__int128*)((char*)(arg1) + 0x160);
        *(__int128*)((char*)(arg0) + 0x1c0) = *(__int128*)((char*)(arg1) + 0x1b0);
        *(__int128*)((char*)(arg0) + 0x1d0) = *(__int128*)((char*)(arg1) + 0x1c0);
        *(__int128*)((char*)(arg0) + 0x1a0) = *(__int128*)((char*)(arg1) + 0x190);
        *(__int128*)((char*)(arg0) + 0x1b0) = *(__int128*)((char*)(arg1) + 0x1a0);
        *(__int128*)((char*)(arg0) + 0x220) = 0.0;
        *(__int128*)((char*)(arg0) + 0x230) = 0.0;
        *(__int128*)((char*)(arg0) + 0x200) = *(__int128*)((char*)(arg1) + 0x1f0);
        *(__int128*)((char*)(arg0) + 0x210) = *(__int128*)((char*)(arg1) + 0x200);
        *(__int128*)((char*)(arg0) + 0x1e0) = *(__int128*)((char*)(arg1) + 0x1d0);
        *(__int128*)((char*)(arg0) + 0x1f0) = *(__int128*)((char*)(arg1) + 0x1e0);
        *(__int128*)((char*)((arg0 + 544)) + 0x3b) = 0.0;
        *(__int128*)((char*)(arg0) + 0x240) = 0.0;
        *(__int128*)((char*)(arg0) + 0x250) = 0.0;
        auto call_0_2 = sub_ca250(arg0, 0);
        return 0;
        // 0xc9750..0xc97f8: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c97f8 (108 bytes, 27 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c97f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto vcall_0_1 = arg0->vfunc_2();
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(vcall_0_1)) & 1) != 0) {
            auto vcall_1_1 = arg0->vfunc_3(((int32_t)x21));
            *(int64_t*)(arg2) = vcall_1_1;
            x0 = (int64_t)(0);
        } else {
            x0 = (int64_t)(-6542);
        }
        return x0;
        // 0xc97f8..0xc9864: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
}

// @ 0x0c9864 (216 bytes, 54 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_28 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_2();
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(vcall_0_1)) & 1) != 0) {
            auto vcall_1_1 = arg0->vfunc_4(((int32_t)x21), arg2);
            if (((int32_t)x21) == -1) {
                auto vcall_2_1 = arg0->vfunc_9(&local_8);
                auto vcall_2_2 = arg0->vfunc_13(0);
                if (local_28 != 0) {
                    auto vcall_3_1 = arg0->vfunc_3(-2);
                    auto vcall_3_2 = arg0->vfunc_4(-2, (local_28 + vcall_3_1));
                }
            }
            x0 = (int64_t)(0);
            goto loc_c9924;
        }
        x0 = (int64_t)(-6542);
        loc_c9924:
        return x0;
        // 0xc9864..0xc993c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
}

// @ 0x0c993c (104 bytes, 26 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c993c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto vcall_0_1 = arg0->vfunc_5();
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(vcall_0_1)) & 1) != 0) {
            auto vcall_1_1 = arg0->vfunc_6(((int32_t)x21));
            *(double*)(arg2) = vcall_1_1;
            x0 = (int64_t)(0);
        } else {
            x0 = (int64_t)(-6542);
        }
        return x0;
        // 0xc993c..0xc99a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
}

// @ 0x0c99a4 (104 bytes, 26 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c99a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto vcall_0_1 = arg0->vfunc_5();
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(vcall_0_1)) & 1) != 0) {
            auto vcall_1_1 = arg0->vfunc_7(((int32_t)x20), farg0);
            x0 = (int64_t)(0);
        } else {
            x0 = (int64_t)(-6542);
        }
        return x0;
        // 0xc99a4..0xc9a0c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
}

// @ 0x0c9a0c (16 bytes, 4 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_8();
        // 0xc9a0c..0xc9a1c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c9a1c (64 bytes, 16 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg0->vfunc_9();
        return ((*(int64_t*)((char*)(arg1) + 0x8) == 0) ? -6549 : 0);
        // 0xc9a1c..0xc9a5c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c9a5c (40 bytes, 10 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg0->vfunc_10();
        return -6540;
        // 0xc9a5c..0xc9a84: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c9a84 (48 bytes, 12 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg0->vfunc_12();
        return (((((int32_t)(vcall_0_1)) & 1) != 0) ? 0 : -6540);
        // 0xc9a84..0xc9ab4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c9ab4 (40 bytes, 10 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg0->vfunc_5();
        return (((int32_t)(vcall_0_1)) & 1);
        // 0xc9ab4..0xc9adc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c9adc (16 bytes, 4 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9adc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_14();
        // 0xc9adc..0xc9aec: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c9aec (40 bytes, 10 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg0->vfunc_11();
        return (((int32_t)(vcall_0_1)) & 1);
        // 0xc9aec..0xc9b14: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c9b14 (112 bytes, 28 instructions, sizeSource=fde)
// calls: 0x0cdfd0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        auto call_0_1 = pthread_rwlock_wrlock@plt(g_data_0xe5b44);
        x21 = (int64_t)(0xe5b80);
        if ((uint64_t)(x21) < (uint64_t)(x21)) {
            loc_c9b50: // loop header
            auto vcall_1_1 = ((auto(*)(...))(arg0))(*(int64_t*)((char*)(x21) + 0x8), *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x18), *(int64_t*)(x21));
            x21 = (int64_t)((x21 + 0x20));
            if ((uint64_t)(x21) < (uint64_t)(0xe5b80)) goto loc_c9b50;
        }
        return pthread_rwlock_unlock@plt(g_data_0xe5b44);
        // 0xc9b14..0xc9b84: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
}

// @ 0x0c9b84 (260 bytes, 65 instructions, sizeSource=fde)
// calls: 0x0c9c88, 0x0cdfd0, 0x0cdf70, 0x0cdaa0, 0x0cdff0, 0x0cdfe0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9b84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_40 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_c9c88(g_data_0xe5b40, arg0, &local_40, &local_8);
        x0 = (int64_t)(call_0_1);
        if (x0 == 0) {
            auto call_1_1 = pthread_rwlock_wrlock@plt(g_data_0xe5b44);
            x8 = (int64_t)(0xe5b80);
            x9 = (int64_t)(0xe6380);
            x22 = (int64_t)(local_40);
            x23 = (int64_t)(local_58);
            x24 = (int64_t)(local_60);
            if ((uint64_t)(x8) >= (uint64_t)(x9)) {
                auto call_2_1 = malloc@plt(((x9 - 0xe5b80) << 2));
                auto call_2_2 = memcpy@plt(call_2_1, 0xe5b80, (x9 - 0xe5b80));
                x19 = (int64_t)(0xe5b80);
                x20 = (int64_t)(call_2_1);
                x27 = (int64_t)(((int64_t)((x9 - 0xe5b80)) >> 5));
                x28 = (int64_t)(((int64_t)((x9 - 0xe5b80)) >> 3));
                if (x19 != g_data_x19) {
                    auto call_3_1 = free@plt(x19);
                }
                *(int64_t*)(&0xe5b80) = x20;
                *(int64_t*)((char*)(x26) + 0x1c8) = (x20 + (x28 << 5));
                x8 = (int64_t)((x20 + (x27 << 5)));
            }
            *(int64_t*)(x8) = x22;
            *(int64_t*)((char*)(x8) + 0x8) = x23;
            *(int64_t*)((char*)(x8) + 0x10) = x24;
            *(int64_t*)((char*)(x8) + 0x18) = x22;
            *(int64_t*)((char*)(x25) + 0x1c0) = (x8 + 32);
            auto call_5_1 = pthread_rwlock_unlock@plt(g_data_0xe5b44);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xc9b84..0xc9c88: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 15 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
}

// @ 0x0c9c88 (544 bytes, 136 instructions, sizeSource=fde)
// calls: 0x0cd29c, 0x0cbd3c, 0x0cdfb0, 0x0cdc90, 0x0cdfc0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0;
        local_18 = (int64_t)(arg1);
        local_18 = (int64_t)((arg1 + 0x4));
        x19 = (int64_t)(arg2);
        x23 = (int64_t)(*(int32_t*)(arg1));
        x24 = (int64_t)((arg1 + 0x4));
        if (((int32_t)(x23)) != -1) {
            if (x23 == 0) goto loc_c9e14;
            loc_c9cd4: // loop header
            x8 = (int64_t)(*(int32_t*)(x24));
            if (((int32_t)(x8)) == 0) goto loc_c9e20;
            auto call_3_1 = sub_cd29c(arg0, (x24 - x8), arg3);
            x0 = (int64_t)(call_3_1);
            if (x0 != 0) {
                loc_c9e28:
                return x0;
            }
            local_18 = (int64_t)((x24 + 4));
            auto call_4_1 = sub_cbd3c(arg0, &local_18, (x24 + x23), *(uint8_t*)((char*)(arg3) + 0x18), 0);
            auto call_4_2 = sub_cbd3c(arg0, &local_18, (x24 + x23), (((int32_t)(*(uint8_t*)((char*)(arg3) + 0x18))) & 15), 0);
            *(int64_t*)((char*)(arg2) + 0x28) = 0;
            x23 = (int64_t)((x24 + x23));
            x24 = (int64_t)(call_4_1);
            x25 = (int64_t)(call_4_2);
            x26 = (int64_t)(local_18);
            if (((int32_t)(*(uint8_t*)((char*)(arg3) + 0x31))) != 0) {
                x8 = (int64_t)(0);
                x9 = (int64_t)((-x26));
                x10 = (int64_t)(0);
                loc_c9d54: // loop header
                if (x23 == x26) goto loc_c9e70;
                if ((uint64_t)(x10) > (uint64_t)(63)) goto loc_c9e48;
                x11 = (int64_t)(*(uint8_t*)(x26));
                x12 = (int64_t)(((*(uint8_t*)(x26) & 127) << (x10 & 63)));
                if (((uint64_t)(((x11 & 127) << (x10 & 63))) >> (x10 & 63)) != (x11 & 127)) goto loc_c9e48;
                x8 = (int64_t)((x12 | x8));
                x9 = (int64_t)((x9 - 1));
                x10 = (int64_t)((x10 + 7));
                x26 = (int64_t)((x26 + 1));
                if ((((int32_t)(((int8_t)(((int32_t)x11))))) & (1ULL << 31)) != 0) goto loc_c9d54;
                local_18 = (int64_t)((-x9));
                x10 = (int64_t)(*(uint8_t*)((char*)(arg3) + 0x19));
                x26 = (int64_t)((x8 - x9));
                x27 = (int64_t)((-x9));
                if (((int32_t)(x10)) != 255) {
                    auto call_11_1 = sub_cbd3c(arg0, &local_18, x23, (((int32_t)x10) & 15), 0);
                    if (call_11_1 != 0) {
                        local_18 = (int64_t)(x27);
                        auto call_12_1 = sub_cbd3c(arg0, &local_18, x23, *(uint8_t*)((char*)(arg3) + 0x19), 0);
                        *(int64_t*)((char*)(arg2) + 0x28) = call_12_1;
                    }
                }
            }
            *(int64_t*)((char*)(arg2) + 0x10) = x26;
            *(int64_t*)((char*)(arg2) + 0x18) = x24;
            *(int64_t*)(arg2) = arg1;
            *(int64_t*)((char*)(arg2) + 0x8) = (x23 - arg1);
            *(int64_t*)((char*)(arg2) + 0x20) = (x25 + x24);
            x0 = (int64_t)(0);
            goto loc_c9e28;
        }
        local_18 = (int64_t)((arg1 + 12));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x4));
        x24 = (int64_t)((arg1 + 12));
        if (x23 != 0) goto loc_c9cd4;
        loc_c9e14:
        x0 = (int64_t)("FDE has zero length");
        goto loc_c9e28;
        loc_c9e20:
        x0 = (int64_t)("FDE is really a CIE");
        goto loc_c9e28;
        loc_c9e48:
        x19 = (int64_t)((sF + 304));
        loc_c9e94:
        auto call_20_1 = fprintf@plt(x19);
        auto call_20_2 = fflush@plt(x19);
        abort@plt();
        loc_c9e70:
        x19 = (int64_t)((sF + 304));
        goto loc_c9e94;
        // 0xc9c88..0xc9ea8: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
}

// @ 0x0c9ea8 (144 bytes, 36 instructions, sizeSource=fde)
// calls: 0x0cdfd0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9ea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        auto call_0_1 = pthread_rwlock_wrlock@plt(g_data_0xe5b44);
        x9 = (int64_t)(0xe5b80);
        x11 = (int64_t)(0xe5b80);
        if ((uint64_t)(x9) < (uint64_t)(x9)) {
            x10 = (int64_t)(x9);
            loc_c9ef8:
            if (*(int64_t*)(x9) == arg0) goto loc_c9eec;
            if (x9 == x10) goto loc_c9ee8;
            *(__int128*)(x10) = *(__int128*)(x9);
            *(__int128*)((char*)(x10) + 0x10) = *(__int128*)((char*)(x9) + 0x10);
            goto loc_c9ee8;
        }
        x10 = (int64_t)(x9);
        loc_c9f1c:
        *(int64_t*)((char*)(x8) + 0x1c0) = x10;
        return pthread_rwlock_unlock@plt(g_data_0xe5b44);
        loc_c9ee8: // loop header
        x10 = (int64_t)((x10 + 32));
        loc_c9eec: // loop header
        x9 = (int64_t)((x9 + 32));
        if ((uint64_t)(x9) >= (uint64_t)(x11)) goto loc_c9f1c;
        goto loc_c9ef8;
        // 0xc9ea8..0xc9f38: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
}

// @ 0x0c9f38 (8 bytes, 2 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc9f38..0xc9f40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c9f40 (8 bytes, 2 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc9f40..0xc9f48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0c9f48 (68 bytes, 17 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) > (uint64_t)(-3)) {
            return 1;
        }
        if ((uint64_t)(((int32_t)x1)) > (uint64_t)(95)) {
            return 0;
        }
        if (((int32_t)x1) == 34) {
            return 1;
        }
        return (((int32_t)((((int32_t)x1) & 0xffffffe0))) != 32);
        // 0xc9f48..0xc9f8c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
}

// @ 0x0c9f8c (156 bytes, 39 instructions, sizeSource=fde)
// calls: 0x0cdfb0, 0x0cdc90, 0x0cdfc0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_c9f8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != -2) {
            if (((int32_t)x1) == 34) goto loc_c9fc4;
            if (((int32_t)x1) != -1) goto loc_c9fcc;
            x8 = (int64_t)((x0 + 272));
            goto loc_c9fdc;
        }
        x8 = (int64_t)((x0 + 264));
        loc_c9fdc:
        return *(int64_t*)(x8);
        loc_c9fc4:
        x8 = (int64_t)((x0 + 280));
        goto loc_c9fdc;
        loc_c9fcc:
        if ((uint64_t)(((int32_t)x1)) <= (uint64_t)(31)) {
            x8 = (int64_t)(((x0 + (((uint32_t)(((int32_t)x1))) << 3)) + 16));
            goto loc_c9fdc;
        }
        auto call_9_1 = fprintf@plt((sF + 304), "libunwind: %s - %s\n", "getRegister", "unsupported arm64 register");
        auto call_9_2 = fflush@plt((sF + 304));
        abort@plt();
        // 0xc9f8c..0xca028: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
}

// @ 0x0ca028 (156 bytes, 39 instructions, sizeSource=fde)
// calls: 0x0cdfb0, 0x0cdc90, 0x0cdfc0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ca028(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x1)) != -2) {
            if (((int32_t)x1) == 34) goto loc_ca060;
            if (((int32_t)x1) != -1) goto loc_ca068;
            x8 = (int64_t)((x0 + 272));
            goto loc_ca078;
        }
        x8 = (int64_t)((x0 + 264));
        loc_ca078:
        *(int64_t*)(x8) = x2;
        return x0;
        loc_ca060:
        x8 = (int64_t)((x0 + 280));
        goto loc_ca078;
        loc_ca068:
        if ((uint64_t)(((int32_t)x1)) <= (uint64_t)(31)) {
            x8 = (int64_t)(((x0 + (((uint32_t)(((int32_t)x1))) << 3)) + 16));
            goto loc_ca078;
        }
        auto call_9_1 = fprintf@plt((sF + 304), "libunwind: %s - %s\n", "setRegister", "unsupported arm64 register");
        auto call_9_2 = fflush@plt((sF + 304));
        abort@plt();
        // 0xca028..0xca0c4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
}

// @ 0x0ca0c4 (20 bytes, 5 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ca0c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(arg1)) & 0xffffffe0))) == 64);
        // 0xca0c4..0xca0d8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0ca0d8 (16 bytes, 4 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ca0d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca0d8..0xca0e8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0ca0e8 (16 bytes, 4 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ca0e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(double*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3))) - 0xe0) = farg0;
        return;
        // 0xca0e8..0xca0f8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0ca0f8 (208 bytes, 52 instructions, sizeSource=fde)
// calls: 0x0cdb40, 0x0ca44c, 0x0ca570
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ca0f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x268))) != 0) {
            loc_ca118: // loop header
            x20 = (int64_t)(0);
            loc_ca11c: // loop header
            return ((int32_t)x20);
        }
        x19 = (int64_t)(x0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x26a))) != 0) {
            auto call_4_1 = memset@plt(sp, 0, 528);
            auto call_4_2 = sub_ca44c(x19, sp);
            x20 = (int64_t)(((int32_t)(call_4_2)));
            if (x20 != 1) goto loc_ca11c;
            goto loc_ca1a8;
        }
        auto vcall_6_1 = x19->vfunc_3(-1);
        auto call_6_2 = sub_ca570(*(int64_t*)((char*)(x19) + 0x8), vcall_6_1, *(int64_t*)((char*)(x19) + 0x258), (x19 + 16), (x19 + 617));
        x20 = (int64_t)(((int32_t)(call_6_2)));
        if (x20 != 1) goto loc_ca11c;
        loc_ca1a8:
        auto vcall_7_1 = x19->vfunc_13(1);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x268))) != 0) goto loc_ca118;
        goto loc_ca11c;
        // 0xca0f8..0xca1c8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
}

// @ 0x0ca1c8 (68 bytes, 17 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ca1c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x268))) != 0) {
            *(int64_t*)((char*)(x1) + 0x40) = 0;
            *(__int128*)((char*)(x1) + 0x20) = 0.0;
            *(__int128*)((char*)(x1) + 0x30) = 0.0;
            *(__int128*)(x1) = 0.0;
            *(__int128*)((char*)(x1) + 0x10) = 0.0;
            return 0.0;
        }
        *(__int128*)(x1) = *(__int128*)((char*)(x0) + 0x220);
        *(int64_t*)((char*)(x1) + 0x40) = *(int64_t*)((char*)(x0) + 0x260);
        *(__int128*)((char*)(x1) + 0x20) = *(__int128*)((char*)(x0) + 0x240);
        *(__int128*)((char*)(x1) + 0x30) = *(__int128*)((char*)(x0) + 0x250);
        *(__int128*)((char*)(x1) + 0x10) = *(__int128*)((char*)(x0) + 0x230);
        return *(__int128*)((char*)(x0) + 0x250);
        // 0xca1c8..0xca20c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
}

// @ 0x0ca20c (12 bytes, 3 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ca20c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_cd794((arg0 + 16));
        // 0xca20c..0xca218: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0ca218 (12 bytes, 3 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ca218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x269);
        // 0xca218..0xca224: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0ca224 (44 bytes, 11 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ca224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg0->vfunc_3(-1);
        return 0;
        // 0xca224..0xca250: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0ca250 (496 bytes, 124 instructions, sizeSource=fde)
// calls: 0x0ce000, 0x0cc9a8, 0x0ce010, 0x0cdfe0, 0x0c9c88, 0x0cdb40, 0x0ca83c
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ca250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x26a) = 0;
        auto vcall_0_1 = arg0->vfunc_3(-1);
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            local_98 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            local_a0 = (int64_t)(&local_68);
            auto call_1_1 = dl_iterate_phdr@plt(g_data_0xccc88, &local_98);
            x20 = (int64_t)((x0 - (x20 & 1)));
            if (((int32_t)(call_1_1)) != 0) {
                if (local_78 != 0) {
                    auto call_3_1 = sub_cc9a8(arg0, x20, &local_68, 0);
                    x0 = (int64_t)(call_3_1);
                    if ((((int32_t)(x0)) & 1) != 0) {
                        loc_ca428:
                        return x0;
                    }
                }
            }
            auto call_4_1 = pthread_rwlock_rdlock@plt(g_data_0xe5b44);
            x8 = (int64_t)(0xe5b80);
            x9 = (int64_t)(0xe5b80);
            loc_ca2f8:
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) > (uint64_t)(x20)) goto loc_ca2f4;
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x10)) <= (uint64_t)(x20)) goto loc_ca2f4;
                auto call_9_1 = pthread_rwlock_unlock@plt(g_data_0xe5b44);
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
                if (x21 == 0) goto loc_ca3c8;
                auto call_10_1 = sub_c9c88(*(int64_t*)((char*)(arg0) + 0x8), x21, &local_38, sp);
                if (call_10_1 != 0) goto loc_ca3c8;
                auto call_11_1 = memset@plt(&local_98, 0, 1560);
                auto call_11_2 = sub_ca83c(*(int64_t*)((char*)(arg0) + 0x8), &local_38, sp, x20, 4, &local_98);
                x0 = (int64_t)(call_11_2);
                if ((((int32_t)(x0)) & 1) == 0) goto loc_ca3c8;
                *(__int128*)((char*)(arg0) + 0x220) = *(__int128*)(&local_50);
                *(int64_t*)((char*)(arg0) + 0x230) = local_60;
                *(int64_t*)((char*)((arg0 + 544)) + 0x18) = local_20;
                *(int64_t*)((char*)(arg0) + 0x240) = local_a8;
                *(int64_t*)((char*)((arg0 + 544)) + 0x28) = 0;
                *(int32_t*)((char*)(arg0) + 0x250) = 0x3000000;
                *(int64_t*)((char*)((arg0 + 544)) + 0x38) = local_38;
                *(int32_t*)((char*)((arg0 + 544)) + 0x34) = ((int32_t)(local_40));
                *(int64_t*)((char*)(arg0) + 0x260) = 0;
                goto loc_ca428;
            }
            auto call_13_1 = pthread_rwlock_unlock@plt(g_data_0xe5b44);
            loc_ca3c8:
            auto vcall_14_1 = arg0->vfunc_3(-1);
            x0 = (int64_t)(vcall_14_1);
            if (((int32_t)(*(int32_t*)(x0))) == 0xd2801168) {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) == 0xd4000001) {
                    *(int64_t*)((char*)(arg0) + 0x260) = 0;
                    *(__int128*)((char*)(arg0) + 0x240) = 0.0;
                    *(__int128*)((char*)(arg0) + 0x250) = 0.0;
                    *(__int128*)((char*)(arg0) + 0x220) = 0.0;
                    *(__int128*)((char*)(arg0) + 0x230) = 0.0;
                    *(uint8_t*)((char*)(arg0) + 0x26a) = 1;
                    goto loc_ca428;
                }
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x268) = 1;
        goto loc_ca428;
        loc_ca2f4: // loop header
        x8 = (int64_t)((x8 + 32));
        goto loc_ca2f8;
        // 0xca250..0xca440: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
}

// @ 0x0ca440 (12 bytes, 3 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ca440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_cd768(((int32_t)(arg1)));
        // 0xca440..0xca44c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0ca44c (292 bytes, 73 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ca44c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x138);
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x140);
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x148);
        *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x150);
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x158);
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x160);
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x168);
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x170);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x178);
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x180);
        *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x188);
        *(int64_t*)((char*)(arg0) + 0x68) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x190);
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x198);
        *(int64_t*)((char*)(arg0) + 0x78) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x1a0);
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x1a8);
        *(int64_t*)((char*)(arg0) + 0x88) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x1b0);
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x1b8);
        *(int64_t*)((char*)(arg0) + 0x98) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x1c0);
        *(int64_t*)((char*)(arg0) + 0xa0) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x1c8);
        *(int64_t*)((char*)(arg0) + 0xa8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x1d0);
        *(int64_t*)((char*)(arg0) + 0xb0) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x1d8);
        *(int64_t*)((char*)(arg0) + 0xb8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x1e0);
        *(int64_t*)((char*)(arg0) + 0xc0) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x1e8);
        *(int64_t*)((char*)(arg0) + 0xc8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x1f0);
        *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x1f8);
        *(int64_t*)((char*)(arg0) + 0xd8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x200);
        *(int64_t*)((char*)(arg0) + 0xe0) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x208);
        *(int64_t*)((char*)(arg0) + 0xe8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x210);
        *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x218);
        *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x220);
        *(int64_t*)((char*)(arg0) + 0x100) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x228);
        *(int64_t*)((char*)(arg0) + 0x108) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x230);
        *(int64_t*)((char*)(arg0) + 0x110) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x238);
        *(uint8_t*)((char*)(arg0) + 0x269) = 1;
        return 1;
        // 0xca44c..0xca570: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0ca570 (716 bytes, 179 instructions, sizeSource=fde)
// calls: 0x0c9c88, 0x0cdb40, 0x0ca83c, 0x0cbaf0, 0x0cdaa0, 0x0cbbd4, 0x0cc02c, 0x0cdfb0, 0x0cdc90, 0x0cdfc0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ca570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x17 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_108 = 0, local_210 = 0, local_450 = 0, local_m30 = 0, local_m35 = 0, local_m36 = 0, local_m38 = 0, local_m68 = 0;
        auto call_0_1 = sub_c9c88(arg0, arg2, &local_m30, &local_m68);
        x19 = (int64_t)(arg3);
        x22 = (int64_t)(arg1);
        if (call_0_1 == 0) {
            auto call_1_1 = memset@plt(&local_210, 0, 1560);
            auto call_1_2 = sub_ca83c(arg0, &local_m30, &local_m68, arg1, 4, &local_210);
            x24 = (int64_t)(&local_210);
            if ((((int32_t)(call_1_2)) & 1) != 0) {
                auto call_2_1 = sub_cbaf0(arg0, &local_210, arg3);
                auto call_2_2 = memcpy@plt(sp, arg3, 528);
                x22 = (int64_t)(call_2_1);
                x23 = (int64_t)(0);
                x24 = (int64_t)((x24 + 24));
                x25 = (int64_t)(sp);
                x26 = (int64_t)(0);
                x27 = (int64_t)((arg3 + 264));
                goto loc_ca66c;
            }
        }
        x0 = (int64_t)(-6546);
        loc_ca630: // loop header
        return x0;
        loc_ca654: // loop header
        x9 = (int64_t)((x19 + (x8 << 3)));
        loc_ca658: // loop header
        x23 = (int64_t)(*(int64_t*)(x9));
        loc_ca65c: // loop header
        x24 = (int64_t)((x24 + 16));
        x26 = (int64_t)((x26 + 1));
        if (x26 != 96) {
            loc_ca66c:
            x9 = (int64_t)(*(int32_t*)(x24));
            if (((int32_t)(x9)) != 0) {
                x8 = (int64_t)((((int32_t)x26) & 0x7fffffe0));
                if (((int32_t)(x8)) != 64) goto loc_ca6c0;
                if (((int32_t)x9) == 5) goto loc_ca70c;
                if (((int32_t)x9) != 2) goto loc_ca7c0;
                x0 = (int64_t)((*(int64_t*)((char*)(x24) + 0x8) + x22));
                goto loc_ca720;
            }
            x8 = (int64_t)(local_m36);
            if (x26 != x8) goto loc_ca65c;
            x9 = (int64_t)(x27);
            if (((int32_t)x8) == 34) goto loc_ca658;
            if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(31)) goto loc_ca654;
            goto loc_ca7e8;
        }
        *(uint8_t*)(arg4) = ((int32_t)(local_m38));
        if (x23 != 0) {
            if (local_450 != 0) {
                if (((int32_t)(local_m35)) != 0) {
                    x17 = (int64_t)(x23);
                } else {
                    x17 = (int64_t)(x23);
                }
            }
        }
        auto call_32_1 = memcpy@plt(x19, sp, 528);
        x0 = (int64_t)(1);
        goto loc_ca630;
        loc_ca6c0:
        if (x26 == local_m36) {
            auto call_18_1 = sub_cbbd4(arg0, x19, x22, x24);
            x23 = (int64_t)(call_18_1);
            goto loc_ca65c;
        }
        if (x26 == 34) {
            auto call_20_1 = sub_cbbd4(arg0, x19, x22, x24);
            local_108 = (int64_t)(call_20_1);
            goto loc_ca65c;
        }
        if (((int32_t)x8) != 32) {
            auto call_24_1 = sub_cbbd4(arg0, x19, x22, x24);
            x0 = (int64_t)(call_24_1);
            if ((uint64_t)(x26) > (uint64_t)(31)) goto loc_ca804;
            *(int64_t*)((char*)(x25) + (x26 << 3)) = x0;
            goto loc_ca65c;
        }
        x0 = (int64_t)(-6542);
        goto loc_ca630;
        loc_ca70c:
        auto call_21_1 = sub_cc02c(*(int64_t*)((char*)(x24) + 0x8), arg0, x19, x22);
        x0 = (int64_t)(call_21_1);
        loc_ca720:
        *(double*)((char*)((x25 + (x26 << 3))) - 0xf0) = *(double*)(x0);
        goto loc_ca65c;
        loc_ca7c0:
        x19 = (int64_t)((sF + 304));
        loc_ca828:
        auto call_38_1 = fprintf@plt(x19);
        auto call_38_2 = fflush@plt(x19);
        abort@plt();
        loc_ca7e8:
        x8 = (int64_t)(sF);
        loc_ca81c:
        x19 = (int64_t)((x8 + 304));
        goto loc_ca828;
        loc_ca804:
        x8 = (int64_t)(sF);
        goto loc_ca81c;
        // 0xca570..0xca83c: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 17 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
}

// @ 0x0ca83c (4788 bytes, 1197 instructions, sizeSource=fde)
// calls: 0x0cbd3c, 0x0cdaa0, 0x0cdfb0, 0x0cdc80, 0x0cdc90, 0x0cdfc0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ca83c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_8 = 0, local_m10 = 0, local_m18 = 0, local_m20 = 0, local_m28 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m620 = 0;
        local_m38 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
        local_m30 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + *(int64_t*)(arg2)));
        local_m28 = (int64_t)(0xffffffffffffffff);
        local_m20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        local_10 = (int64_t)((arg5 + 568));
        local_18 = (int64_t)(arg0);
        local_m18 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) + *(int64_t*)(arg1)));
        local_28 = (int64_t)(((char*)(&local_m38) + 48));
        local_24 = (int64_t)(((int32_t)(arg4)));
        local_8 = (int64_t)(((sp + 56) + 568));
        local_m10 = (int64_t)((arg3 - *(int64_t*)((char*)(arg1) + 0x18)));
        x19 = (int64_t)(sp);
        x20 = (int64_t)(arg5);
        x21 = (int64_t)(g_data_0x270e8);
        x27 = (int64_t)(&local_m38);
        loc_ca8e4:
        local_m40 = (int64_t)(*(int64_t*)(x27));
        x8 = (int64_t)(*(int64_t*)(x27));
        x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
        if (x23 == 0) goto loc_ca8d4;
        x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
        if ((uint64_t)(x8) >= (uint64_t)(x24)) goto loc_ca8d4;
        *(int64_t*)((char*)(x19) + 0x30) = (x24 - 1);
        x0 = (int64_t)((x24 - 1));
        x25 = (int64_t)(0);
        x26 = (int64_t)(x8);
        loc_ca910: // loop header
        local_m40 = (int64_t)((x26 + 0x1));
        bool cond_5 = ((uint64_t)(((int32_t)(*(uint8_t*)(x26)))) > (uint64_t)(47));
        x9 = (int64_t)(*(uint8_t*)(x26));
        x26 = (int64_t)((x26 + 0x1));
        if (!cond_5) {
            return ((auto(*)(...))((g_data_0xca930 + (*(uint16_t*)((char*)(x21) + (x9 << 1)) << 2))))(x0);
        }
        x8 = (int64_t)((x9 & 63));
        x10 = (int64_t)((((int32_t)x9) & 192));
        if (((int32_t)(x10)) != 64) {
            if (((int32_t)x10) != 192) {
                if (((int32_t)x10) != 128) goto loc_cba40;
                x8 = (int64_t)(((int32_t)x8));
                x9 = (int64_t)(0);
                x10 = (int64_t)(0);
                x11 = (int64_t)(x26);
                loc_cb614: // loop header
                if (x24 == x11) goto loc_cba90;
                if ((uint64_t)(x10) > (uint64_t)(63)) goto loc_cba68;
                x12 = (int64_t)(*(uint8_t*)(x11));
                x13 = (int64_t)(((*(uint8_t*)(x11) & 127) << (x10 & 63)));
                if (((uint64_t)(((x12 & 127) << (x10 & 63))) >> (x10 & 63)) != (x12 & 127)) goto loc_cba68;
                x9 = (int64_t)((x13 | x9));
                x10 = (int64_t)((x10 + 7));
                x11 = (int64_t)((x11 + 1));
                x26 = (int64_t)((x26 + 1));
                if ((((int32_t)(((int8_t)(((int32_t)x12))))) & (1ULL << 31)) != 0) goto loc_cb614;
                local_m40 = (int64_t)(x26);
                x9 = (int64_t)((x9 * *(int32_t*)((char*)(arg2) + 0x2c)));
                x10 = (int64_t)((x20 + (x8 << 4)));
                x11 = (int64_t)(((x20 + (x8 << 4)) + 0x1c));
                if (((int32_t)(*(uint8_t*)((x10 + 0x1c)))) == 0) {
                    *(__int128*)((char*)(((x19 + 56) + (x8 << 4))) + 0x18) = *(__int128*)((char*)((x20 + (x8 << 4))) + 0x18);
                    *(uint8_t*)(x11) = 1;
                }
                *(int32_t*)((char*)(x10) + 0x18) = 2;
                *(int64_t*)((char*)(x10) + 0x20) = x9;
                if ((uint64_t)(x25) < (uint64_t)(x23)) goto loc_cb888;
                goto loc_ca8d4;
            }
            loc_cb6a8:
            if (((int32_t)(*(uint8_t*)((char*)((x20 + (x8 << 4))) + 0x1c))) != 0) {
                *(__int128*)((char*)((x20 + (x8 << 4))) + 0x18) = *(__int128*)((char*)(((x19 + 56) + (x8 << 4))) + 0x18);
                if ((uint64_t)(x25) < (uint64_t)(x23)) goto loc_cb888;
                goto loc_ca8d4;
            }
            loc_cb87c:
            if ((uint64_t)(x25) >= (uint64_t)(x23)) goto loc_ca8d4;
            loc_cb888: // loop header
            if ((uint64_t)(x26) < (uint64_t)(x24)) goto loc_ca910;
            goto loc_ca8d4;
        }
        x25 = (int64_t)((x25 + (((int32_t)(*(int32_t*)((char*)(arg2) + 0x28))) * ((int32_t)x8))));
        if ((uint64_t)(x25) < (uint64_t)(x23)) goto loc_cb888;
        goto loc_ca8d4;
        loc_ca8d4: // loop header
        x27 = (int64_t)((x27 + 24));
        if (x27 == *(int64_t*)((char*)(x19) + 0x28)) goto loc_cb8b0;
        goto loc_ca8e4;
        loc_cb8b0:
        x0 = (int64_t)(1);
        loc_cba44:
        return x0;
        loc_cba40:
        x0 = (int64_t)(0);
        goto loc_cba44;
        loc_cba68:
        x20 = (int64_t)((sF + 304));
        loc_cbab4: // loop header
        auto call_264_1 = fprintf@plt(x20);
        auto call_264_2 = fflush@plt(x20);
        abort@plt();
        loc_cba90:
        x20 = (int64_t)((sF + 304));
        goto loc_cbab4;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_ca930: // DWARF LSDA landing pad
        auto call_7_1 = sub_cbd3c(*(int64_t*)((char*)(x19) + 0x18), &local_m40, x24, *(uint8_t*)((char*)(x22) + 0x18), 0);
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
        x25 = (int64_t)(call_7_1);
        x26 = (int64_t)(local_m40);
        if ((uint64_t)(x25) >= (uint64_t)(x23)) {
            goto loc_ca8d4;
        }
        goto loc_cb888;
        loc_ca964: // DWARF LSDA landing pad
        x9 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x1));
        x10 = (int64_t)(*(int32_t*)((char*)(x22) + 0x28));
        x26 = (int64_t)((x8 + 2));
        loc_ca99c: // DWARF LSDA landing pad
        local_m40 = (int64_t)(x26);
        x25 = (int64_t)((x25 + (((int32_t)x10) * ((int32_t)x9))));
        if ((uint64_t)(x25) >= (uint64_t)(x23)) {
            goto loc_ca8d4;
        }
        goto loc_cb888;
        loc_ca978: // DWARF LSDA landing pad
        x9 = (int64_t)(*(uint16_t*)((char*)(x8) + 0x1));
        x10 = (int64_t)(*(int32_t*)((char*)(x22) + 0x28));
        x26 = (int64_t)((x8 + 3));
        goto loc_ca99c;
        loc_ca98c: // DWARF LSDA landing pad
        x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x1));
        x10 = (int64_t)(*(int32_t*)((char*)(x22) + 0x28));
        x26 = (int64_t)((x8 + 5));
        goto loc_ca99c;
        loc_ca9b4: // DWARF LSDA landing pad
        x8 = (int64_t)(0);
        x9 = (int64_t)(x26);
        x11 = (int64_t)(0);
        x12 = (int64_t)((x0 - x26));
        loc_ca9c8: // loop header
        if (x24 != x9) {
            if ((uint64_t)(x11) <= (uint64_t)(63)) {
                x10 = (int64_t)(x12);
                x12 = (int64_t)(*(uint8_t*)(x9));
                x13 = (int64_t)(((*(uint8_t*)(x9) & 127) << (x11 & 63)));
                if (((uint64_t)(((x12 & 127) << (x11 & 63))) >> (x11 & 63)) == (x12 & 127)) {
                    bool cond_18 = ((((int32_t)(((int8_t)(((int32_t)x12))))) & (1ULL << 31)) != 0);
                    x8 = (int64_t)((x13 | x8));
                    x9 = (int64_t)((x9 + 1));
                    x11 = (int64_t)((x11 + 7));
                    x12 = (int64_t)((x10 - 1));
                    x26 = (int64_t)((x26 + 1));
                    if (cond_18) goto loc_ca9c8;
                    local_m40 = (int64_t)(x26);
                    x11 = (int64_t)(0);
                    x12 = (int64_t)(0);
                    x13 = (int64_t)(0);
                    loc_caa20: // loop header
                    if (x10 == 0) goto loc_cba90;
                    if ((uint64_t)(x13) <= (uint64_t)(63)) {
                        x14 = (int64_t)(*(uint8_t*)((char*)(x9) + x12));
                        x15 = (int64_t)(((*(uint8_t*)((char*)(x9) + x12) & 127) << (x13 & 63)));
                        if (((uint64_t)(((x14 & 127) << (x13 & 63))) >> (x13 & 63)) == (x14 & 127)) {
                            x10 = (int64_t)((x10 - 1));
                            x11 = (int64_t)((x15 | x11));
                            x12 = (int64_t)((x12 + 1));
                            x13 = (int64_t)((x13 + 7));
                            if ((((int32_t)(((int8_t)(((int32_t)x14))))) & (1ULL << 31)) != 0) goto loc_caa20;
                            local_m40 = (int64_t)((x26 + x12));
                            x26 = (int64_t)((x26 + x12));
                            if ((uint64_t)(x8) < (uint64_t)(96)) {
                                x9 = (int64_t)((x20 + (x8 << 4)));
                                x10 = (int64_t)((x11 * *(int32_t*)((char*)(x22) + 0x2c)));
                                x12 = (int64_t)(((x20 + (x8 << 4)) + 0x1c));
                                if (((int32_t)(*(uint8_t*)((x9 + 0x1c)))) == 0) {
                                    loc_cb850: // DWARF LSDA landing pad
                                    *(__int128*)((char*)(((x19 + 56) + (x8 << 4))) + 0x18) = *(__int128*)((char*)((x20 + (x8 << 4))) + 0x18);
                                    *(uint8_t*)(x12) = 1;
                                }
                                loc_cb870: // DWARF LSDA landing pad
                                x8 = (int64_t)(2);
                                loc_cb874: // DWARF LSDA landing pad
                                *(int32_t*)((char*)(x9) + 0x18) = ((int32_t)x8);
                                *(int64_t*)((char*)(x9) + 0x20) = x10;
                                goto loc_cb87c;
                            }
                            x0 = (int64_t)("libunwind: malformed DW_CFA_offset_extended DWARF unwind, reg too big\n");
                            x1 = (int64_t)(70);
                            loc_cba38: // DWARF LSDA landing pad
                            auto call_259_1 = fwrite@plt(x0, x1, 1);
                            goto loc_cba40;
                        }
                    }
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_caa88: // DWARF LSDA landing pad
        x8 = (int64_t)(0);
        x9 = (int64_t)(0);
        x10 = (int64_t)(x26);
        loc_caa98: // loop header
        if (x24 != x10) {
            if ((uint64_t)(x9) <= (uint64_t)(63)) {
                x11 = (int64_t)(*(uint8_t*)(x10));
                x12 = (int64_t)(((*(uint8_t*)(x10) & 127) << (x9 & 63)));
                if (((uint64_t)(((x11 & 127) << (x9 & 63))) >> (x9 & 63)) == (x11 & 127)) {
                    x8 = (int64_t)((x12 | x8));
                    x9 = (int64_t)((x9 + 7));
                    x10 = (int64_t)((x10 + 1));
                    x26 = (int64_t)((x26 + 1));
                    if ((((int32_t)(((int8_t)(((int32_t)x11))))) & (1ULL << 31)) != 0) goto loc_caa98;
                    local_m40 = (int64_t)(x26);
                    if ((uint64_t)(x8) >= (uint64_t)(96)) {
                        goto loc_cb8d4;
                    }
                    goto loc_cb6a8;
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_caae8: // DWARF LSDA landing pad
        x8 = (int64_t)(0);
        x9 = (int64_t)(0);
        x10 = (int64_t)(x26);
        loc_caaf8: // loop header
        if (x24 != x10) {
            if ((uint64_t)(x9) <= (uint64_t)(63)) {
                x11 = (int64_t)(*(uint8_t*)(x10));
                x12 = (int64_t)(((*(uint8_t*)(x10) & 127) << (x9 & 63)));
                if (((uint64_t)(((x11 & 127) << (x9 & 63))) >> (x9 & 63)) == (x11 & 127)) {
                    x8 = (int64_t)((x12 | x8));
                    x9 = (int64_t)((x9 + 7));
                    x10 = (int64_t)((x10 + 1));
                    x26 = (int64_t)((x26 + 1));
                    if ((((int32_t)(((int8_t)(((int32_t)x11))))) & (1ULL << 31)) != 0) goto loc_caaf8;
                    local_m40 = (int64_t)(x26);
                    if ((uint64_t)(x8) < (uint64_t)(96)) {
                        x9 = (int64_t)((x20 + (x8 << 4)));
                        x10 = (int64_t)(((x20 + (x8 << 4)) + 0x1c));
                        if (((int32_t)(*(uint8_t*)((x9 + 0x1c)))) == 0) {
                            *(__int128*)((char*)(((x19 + 56) + (x8 << 4))) + 0x18) = *(__int128*)((char*)((x20 + (x8 << 4))) + 0x18);
                            *(uint8_t*)(x10) = 1;
                        }
                        *(int32_t*)((char*)(x9) + 0x18) = 1;
                        if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                            goto loc_ca8d4;
                        }
                        goto loc_cb888;
                    }
                    x0 = (int64_t)("libunwind: malformed DW_CFA_undefined DWARF unwind, reg too big\n");
                    x8 = (int64_t)(sF);
                    loc_cba30: // DWARF LSDA landing pad
                    x1 = (int64_t)(64);
                    goto loc_cba38;
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_cab88: // DWARF LSDA landing pad
        x8 = (int64_t)(0);
        x9 = (int64_t)(0);
        x10 = (int64_t)(x26);
        loc_cab98: // loop header
        if (x24 != x10) {
            if ((uint64_t)(x9) <= (uint64_t)(63)) {
                x11 = (int64_t)(*(uint8_t*)(x10));
                x12 = (int64_t)(((*(uint8_t*)(x10) & 127) << (x9 & 63)));
                if (((uint64_t)(((x11 & 127) << (x9 & 63))) >> (x9 & 63)) == (x11 & 127)) {
                    x8 = (int64_t)((x12 | x8));
                    x9 = (int64_t)((x9 + 7));
                    x10 = (int64_t)((x10 + 1));
                    x26 = (int64_t)((x26 + 1));
                    if ((((int32_t)(((int8_t)(((int32_t)x11))))) & (1ULL << 31)) != 0) goto loc_cab98;
                    local_m40 = (int64_t)(x26);
                    if ((uint64_t)(x8) < (uint64_t)(96)) {
                        x9 = (int64_t)((x20 + (x8 << 4)));
                        x10 = (int64_t)(((x20 + (x8 << 4)) + 0x1c));
                        if (((int32_t)(*(uint8_t*)((x9 + 0x1c)))) == 0) {
                            *(__int128*)((char*)(((x19 + 56) + (x8 << 4))) + 0x18) = *(__int128*)((char*)((x20 + (x8 << 4))) + 0x18);
                            *(uint8_t*)(x10) = 1;
                        }
                        *(int32_t*)((char*)(x9) + 0x18) = 0;
                        if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                            goto loc_ca8d4;
                        }
                        goto loc_cb888;
                    }
                    x0 = (int64_t)("libunwind: malformed DW_CFA_same_value DWARF unwind, reg too big\n");
                    x8 = (int64_t)(sF);
                    loc_cb9a4: // DWARF LSDA landing pad
                    x1 = (int64_t)(65);
                    goto loc_cba38;
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_cac24: // DWARF LSDA landing pad
        x8 = (int64_t)(0);
        x9 = (int64_t)(x26);
        x11 = (int64_t)(0);
        x12 = (int64_t)((x0 - x26));
        loc_cac38: // loop header
        if (x24 != x9) {
            if ((uint64_t)(x11) <= (uint64_t)(63)) {
                x10 = (int64_t)(x12);
                x12 = (int64_t)(*(uint8_t*)(x9));
                x13 = (int64_t)(((*(uint8_t*)(x9) & 127) << (x11 & 63)));
                if (((uint64_t)(((x12 & 127) << (x11 & 63))) >> (x11 & 63)) == (x12 & 127)) {
                    bool cond_58 = ((((int32_t)(((int8_t)(((int32_t)x12))))) & (1ULL << 31)) != 0);
                    x8 = (int64_t)((x13 | x8));
                    x9 = (int64_t)((x9 + 1));
                    x11 = (int64_t)((x11 + 7));
                    x12 = (int64_t)((x10 - 1));
                    x26 = (int64_t)((x26 + 1));
                    if (cond_58) goto loc_cac38;
                    local_m40 = (int64_t)(x26);
                    x11 = (int64_t)(0);
                    x12 = (int64_t)(0);
                    x13 = (int64_t)(0);
                    loc_cac90: // loop header
                    if (x10 == 0) goto loc_cba90;
                    if ((uint64_t)(x13) <= (uint64_t)(63)) {
                        x14 = (int64_t)(*(uint8_t*)((char*)(x9) + x12));
                        x15 = (int64_t)(((*(uint8_t*)((char*)(x9) + x12) & 127) << (x13 & 63)));
                        if (((uint64_t)(((x14 & 127) << (x13 & 63))) >> (x13 & 63)) == (x14 & 127)) {
                            x10 = (int64_t)((x10 - 1));
                            x11 = (int64_t)((x15 | x11));
                            x12 = (int64_t)((x12 + 1));
                            x13 = (int64_t)((x13 + 7));
                            if ((((int32_t)(((int8_t)(((int32_t)x14))))) & (1ULL << 31)) != 0) goto loc_cac90;
                            local_m40 = (int64_t)((x26 + x12));
                            x26 = (int64_t)((x26 + x12));
                            if ((uint64_t)(x8) < (uint64_t)(96)) {
                                if ((uint64_t)(x11) >= (uint64_t)(96)) goto loc_cba20;
                                x9 = (int64_t)((x20 + (x8 << 4)));
                                x10 = (int64_t)(((x20 + (x8 << 4)) + 0x1c));
                                if (((int32_t)(*(uint8_t*)((x9 + 0x1c)))) == 0) {
                                    *(__int128*)((char*)(((x19 + 56) + (x8 << 4))) + 0x18) = *(__int128*)((char*)((x20 + (x8 << 4))) + 0x18);
                                    *(uint8_t*)(x10) = 1;
                                }
                                *(int32_t*)((char*)(x9) + 0x18) = 4;
                                *(int64_t*)((char*)(x9) + 0x20) = x11;
                                if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                                    goto loc_ca8d4;
                                }
                                goto loc_cb888;
                            }
                            x0 = (int64_t)("libunwind: malformed DW_CFA_register DWARF unwind, reg too big\n");
                            x1 = (int64_t)(63);
                            goto loc_cba38;
                        }
                    }
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_cad2c: // DWARF LSDA landing pad
        *(int64_t*)(&local_m620) = x28;
        auto call_70_1 = memcpy@plt(((char*)(&local_m620) + 0x8), x20, 1560);
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
        if ((uint64_t)(x25) >= (uint64_t)(x23)) {
            goto loc_ca8d4;
        }
        goto loc_cb888;
        loc_cad60: // DWARF LSDA landing pad
        if (x28 != 0) {
            auto call_73_1 = memcpy@plt(x20, (x28 + 8), 1560);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
            if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                goto loc_ca8d4;
            }
            goto loc_cb888;
        }
        goto loc_cba40;
        loc_cad8c: // DWARF LSDA landing pad
        x8 = (int64_t)(0);
        x9 = (int64_t)(x26);
        x11 = (int64_t)(0);
        x12 = (int64_t)((x0 - x26));
        loc_cada0: // loop header
        if (x24 != x9) {
            if ((uint64_t)(x11) <= (uint64_t)(63)) {
                x10 = (int64_t)(x12);
                x12 = (int64_t)(*(uint8_t*)(x9));
                x13 = (int64_t)(((*(uint8_t*)(x9) & 127) << (x11 & 63)));
                if (((uint64_t)(((x12 & 127) << (x11 & 63))) >> (x11 & 63)) == (x12 & 127)) {
                    bool cond_79 = ((((int32_t)(((int8_t)(((int32_t)x12))))) & (1ULL << 31)) != 0);
                    x8 = (int64_t)((x13 | x8));
                    x9 = (int64_t)((x9 + 1));
                    x11 = (int64_t)((x11 + 7));
                    x12 = (int64_t)((x10 - 1));
                    x26 = (int64_t)((x26 + 1));
                    if (cond_79) goto loc_cada0;
                    local_m40 = (int64_t)(x26);
                    x11 = (int64_t)(0);
                    x12 = (int64_t)(0);
                    x13 = (int64_t)(0);
                    loc_cadf8: // loop header
                    if (x10 == 0) goto loc_cba90;
                    if ((uint64_t)(x13) <= (uint64_t)(63)) {
                        x14 = (int64_t)(*(uint8_t*)((char*)(x9) + x12));
                        x15 = (int64_t)(((*(uint8_t*)((char*)(x9) + x12) & 127) << (x13 & 63)));
                        if (((uint64_t)(((x14 & 127) << (x13 & 63))) >> (x13 & 63)) == (x14 & 127)) {
                            x10 = (int64_t)((x10 - 1));
                            x11 = (int64_t)((x15 | x11));
                            x12 = (int64_t)((x12 + 1));
                            x13 = (int64_t)((x13 + 7));
                            if ((((int32_t)(((int8_t)(((int32_t)x14))))) & (1ULL << 31)) != 0) goto loc_cadf8;
                            local_m40 = (int64_t)((x26 + x12));
                            x26 = (int64_t)((x26 + x12));
                            if ((uint64_t)(x8) < (uint64_t)(96)) {
                                *(int32_t*)(x20) = ((int32_t)x8);
                                *(int32_t*)((char*)(x20) + 0x4) = ((int32_t)x11);
                                if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                                    goto loc_ca8d4;
                                }
                                goto loc_cb888;
                            }
                            x0 = (int64_t)("libunwind: malformed DW_CFA_def_cfa DWARF unwind, reg too big\n");
                            x1 = (int64_t)(62);
                            goto loc_cba38;
                        }
                    }
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_cae54: // DWARF LSDA landing pad
        x8 = (int64_t)(0);
        x9 = (int64_t)(0);
        x10 = (int64_t)(x26);
        loc_cae64: // loop header
        if (x24 != x10) {
            if ((uint64_t)(x9) <= (uint64_t)(63)) {
                x11 = (int64_t)(*(uint8_t*)(x10));
                x12 = (int64_t)(((*(uint8_t*)(x10) & 127) << (x9 & 63)));
                if (((uint64_t)(((x11 & 127) << (x9 & 63))) >> (x9 & 63)) == (x11 & 127)) {
                    x8 = (int64_t)((x12 | x8));
                    x9 = (int64_t)((x9 + 7));
                    x10 = (int64_t)((x10 + 1));
                    x26 = (int64_t)((x26 + 1));
                    if ((((int32_t)(((int8_t)(((int32_t)x11))))) & (1ULL << 31)) != 0) goto loc_cae64;
                    local_m40 = (int64_t)(x26);
                    if ((uint64_t)(x8) < (uint64_t)(96)) {
                        *(int32_t*)(x20) = ((int32_t)x8);
                        if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                            goto loc_ca8d4;
                        }
                        goto loc_cb888;
                    }
                    x0 = (int64_t)("libunwind: malformed DW_CFA_def_cfa_register DWARF unwind, reg too big\n");
                    x8 = (int64_t)(sF);
                    loc_cb958: // DWARF LSDA landing pad
                    x1 = (int64_t)(71);
                    goto loc_cba38;
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_caec0: // DWARF LSDA landing pad
        x8 = (int64_t)(0);
        x9 = (int64_t)(0);
        x10 = (int64_t)(x26);
        loc_caed0: // loop header
        if (x24 != x10) {
            if ((uint64_t)(x9) <= (uint64_t)(63)) {
                x11 = (int64_t)(*(uint8_t*)(x10));
                x12 = (int64_t)(((*(uint8_t*)(x10) & 127) << (x9 & 63)));
                if (((uint64_t)(((x11 & 127) << (x9 & 63))) >> (x9 & 63)) == (x11 & 127)) {
                    x8 = (int64_t)((x12 | x8));
                    x9 = (int64_t)((x9 + 7));
                    x10 = (int64_t)((x10 + 1));
                    x26 = (int64_t)((x26 + 1));
                    if ((((int32_t)(((int8_t)(((int32_t)x11))))) & (1ULL << 31)) != 0) goto loc_caed0;
                    local_m40 = (int64_t)(x26);
                    *(int32_t*)((char*)(x20) + 0x4) = ((int32_t)x8);
                    if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                        goto loc_ca8d4;
                    }
                    goto loc_cb888;
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_caf24: // DWARF LSDA landing pad
        *(int32_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = x26;
        x8 = (int64_t)(0);
        x9 = (int64_t)(0);
        x10 = (int64_t)((-x26));
        loc_caf3c: // loop header
        if (x24 != x26) {
            if ((uint64_t)(x9) <= (uint64_t)(63)) {
                x11 = (int64_t)(*(uint8_t*)(x26));
                x12 = (int64_t)(((*(uint8_t*)(x26) & 127) << (x9 & 63)));
                if (((uint64_t)(((x11 & 127) << (x9 & 63))) >> (x9 & 63)) == (x11 & 127)) {
                    x8 = (int64_t)((x12 | x8));
                    x9 = (int64_t)((x9 + 7));
                    x10 = (int64_t)((x10 - 1));
                    x26 = (int64_t)((x26 + 1));
                    if ((((int32_t)(((int8_t)(((int32_t)x11))))) & (1ULL << 31)) != 0) goto loc_caf3c;
                    local_m40 = (int64_t)((x8 - x10));
                    x26 = (int64_t)((x8 - x10));
                    if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                        goto loc_ca8d4;
                    }
                    goto loc_cb888;
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_caf90: // DWARF LSDA landing pad
        x8 = (int64_t)(x26);
        x10 = (int64_t)(0);
        x11 = (int64_t)(0);
        x12 = (int64_t)((x0 - x26));
        loc_cafa4: // loop header
        if (x24 != x8) {
            if ((uint64_t)(x11) <= (uint64_t)(63)) {
                x9 = (int64_t)(x12);
                x12 = (int64_t)(*(uint8_t*)(x8));
                x13 = (int64_t)(((*(uint8_t*)(x8) & 127) << (x11 & 63)));
                if (((uint64_t)(((x12 & 127) << (x11 & 63))) >> (x11 & 63)) == (x12 & 127)) {
                    bool cond_114 = ((((int32_t)(((int8_t)(((int32_t)x12))))) & (1ULL << 31)) != 0);
                    x8 = (int64_t)((x8 + 1));
                    x10 = (int64_t)((x13 | x10));
                    x11 = (int64_t)((x11 + 7));
                    x12 = (int64_t)((x9 - 1));
                    x26 = (int64_t)((x26 + 1));
                    if (cond_114) goto loc_cafa4;
                    local_m40 = (int64_t)(x26);
                    if ((uint64_t)(x10) < (uint64_t)(96)) {
                        x11 = (int64_t)(((x20 + (x10 << 4)) + 0x1c));
                        x13 = (int64_t)((x20 + (x10 << 4)));
                        if (((int32_t)(*(uint8_t*)(x11))) == 0) {
                            *(__int128*)((char*)(((x19 + 56) + (x10 << 4))) + 0x18) = *(__int128*)((char*)((x20 + (x10 << 4))) + 0x18);
                            *(uint8_t*)(x11) = 1;
                        }
                        *(int32_t*)((char*)(x13) + 0x18) = 5;
                        *(int64_t*)((char*)(x13) + 0x20) = x26;
                        x10 = (int64_t)(0);
                        x11 = (int64_t)(0);
                        x12 = (int64_t)(0);
                        loc_cb040: // loop header
                        if (x9 == 0) goto loc_cba90;
                        if ((uint64_t)(x12) > (uint64_t)(63)) goto loc_cba68;
                        x13 = (int64_t)(*(uint8_t*)((char*)(x8) + x10));
                        x14 = (int64_t)(((*(uint8_t*)((char*)(x8) + x10) & 127) << (x12 & 63)));
                        if (((uint64_t)(((x13 & 127) << (x12 & 63))) >> (x12 & 63)) != (x13 & 127)) goto loc_cba68;
                        x9 = (int64_t)((x9 - 1));
                        x10 = (int64_t)((x10 + 1));
                        x11 = (int64_t)((x14 | x11));
                        x12 = (int64_t)((x12 + 7));
                        if ((((int32_t)(((int8_t)(((int32_t)x13))))) & (1ULL << 31)) != 0) goto loc_cb040;
                        loc_cb5c8: // DWARF LSDA landing pad
                        local_m40 = (int64_t)(((x26 + x11) + x10));
                        x26 = (int64_t)(((x26 + x11) + x10));
                        if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                            goto loc_ca8d4;
                        }
                        goto loc_cb888;
                    }
                    x0 = (int64_t)("libunwind: malformed DW_CFA_expression DWARF unwind, reg too big\n");
                    x8 = (int64_t)(sF);
                    goto loc_cb9a4;
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_cb080: // DWARF LSDA landing pad
        x8 = (int64_t)(0);
        x9 = (int64_t)(x26);
        x11 = (int64_t)(0);
        x12 = (int64_t)((x0 - x26));
        loc_cb094: // loop header
        if (x24 != x9) {
            if ((uint64_t)(x11) <= (uint64_t)(63)) {
                x10 = (int64_t)(x12);
                x12 = (int64_t)(*(uint8_t*)(x9));
                x13 = (int64_t)(((*(uint8_t*)(x9) & 127) << (x11 & 63)));
                if (((uint64_t)(((x12 & 127) << (x11 & 63))) >> (x11 & 63)) == (x12 & 127)) {
                    bool cond_128 = ((((int32_t)(((int8_t)(((int32_t)x12))))) & (1ULL << 31)) != 0);
                    x8 = (int64_t)((x13 | x8));
                    x9 = (int64_t)((x9 + 1));
                    x11 = (int64_t)((x11 + 7));
                    x12 = (int64_t)((x10 - 1));
                    x26 = (int64_t)((x26 + 1));
                    if (cond_128) goto loc_cb094;
                    local_m40 = (int64_t)(x26);
                    if ((uint64_t)(x8) <= (uint64_t)(95)) {
                        x11 = (int64_t)(0);
                        x12 = (int64_t)(0);
                        x13 = (int64_t)(0);
                        loc_cb0f4: // loop header
                        if (x10 == 0) goto loc_cbac8;
                        bool cond_132 = ((((int32_t)(*(uint8_t*)((char*)(x9) + x13))) & (1ULL << 7)) != 0);
                        x10 = (int64_t)((x10 - 1));
                        int64_t prev_x11_132 = x11;
                        x11 = (int64_t)((x11 + 7));
                        x12 = (int64_t)((((*(uint8_t*)((char*)(x9) + x13) & 127) << (prev_x11_132 & 63)) | x12));
                        int64_t prev_x13_132 = x13;
                        x13 = (int64_t)((x13 + 1));
                        x14 = (int64_t)(*(uint8_t*)((char*)(x9) + prev_x13_132));
                        if (cond_132) goto loc_cb0f4;
                        local_m40 = (int64_t)((x26 + x13));
                        auto v133_1 = (((((int32_t)(((uint64_t)(((int32_t)((((int32_t)x11) - 7)))) < (uint64_t)(57)))) & ((uint32_t)(((int32_t)((((int32_t)x14) & 64)))) >> 6)) != 0) ? (0xffffffffffffffff << (x11 & 63)) : 0);
                        x9 = (int64_t)((x20 + (x8 << 4)));
                        x10 = (int64_t)(((x12 | v133_1) * *(int32_t*)((char*)(x22) + 0x2c)));
                        int64_t prev_x13_133 = x13;
                        x13 = (int64_t)(((x20 + (x8 << 4)) + 0x1c));
                        x26 = (int64_t)((x26 + prev_x13_133));
                        if (((int32_t)(*(uint8_t*)((x9 + 0x1c)))) == 0) {
                            *(__int128*)((char*)(((x19 + 56) + (x8 << 4))) + 0x18) = *(__int128*)((char*)((x20 + (x8 << 4))) + 0x18);
                            *(uint8_t*)(x13) = 1;
                        }
                        goto loc_cb870;
                    }
                    x0 = (int64_t)("libunwind: malformed DW_CFA_offset_extended_sf DWARF unwind, reg too big\n");
                    x1 = (int64_t)(73);
                    goto loc_cba38;
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_cb180: // DWARF LSDA landing pad
        x8 = (int64_t)(0);
        x9 = (int64_t)(x26);
        x11 = (int64_t)(0);
        x12 = (int64_t)((x0 - x26));
        loc_cb194: // loop header
        if (x24 != x9) {
            if ((uint64_t)(x11) <= (uint64_t)(63)) {
                x10 = (int64_t)(x12);
                x12 = (int64_t)(*(uint8_t*)(x9));
                x13 = (int64_t)(((*(uint8_t*)(x9) & 127) << (x11 & 63)));
                if (((uint64_t)(((x12 & 127) << (x11 & 63))) >> (x11 & 63)) == (x12 & 127)) {
                    bool cond_139 = ((((int32_t)(((int8_t)(((int32_t)x12))))) & (1ULL << 31)) != 0);
                    x8 = (int64_t)((x13 | x8));
                    x9 = (int64_t)((x9 + 1));
                    x11 = (int64_t)((x11 + 7));
                    x12 = (int64_t)((x10 - 1));
                    x26 = (int64_t)((x26 + 1));
                    if (cond_139) goto loc_cb194;
                    local_m40 = (int64_t)(x26);
                    x11 = (int64_t)(0);
                    x12 = (int64_t)(0);
                    x13 = (int64_t)(0);
                    loc_cb1ec: // loop header
                    if (x10 == 0) goto loc_cbac8;
                    bool cond_142 = ((((int32_t)(*(uint8_t*)((char*)(x9) + x13))) & (1ULL << 7)) != 0);
                    x10 = (int64_t)((x10 - 1));
                    x11 = (int64_t)((((*(uint8_t*)((char*)(x9) + x13) & 127) << (x12 & 63)) | x11));
                    x12 = (int64_t)((x12 + 7));
                    int64_t prev_x13_142 = x13;
                    x13 = (int64_t)((x13 + 1));
                    x14 = (int64_t)(*(uint8_t*)((char*)(x9) + prev_x13_142));
                    if (cond_142) goto loc_cb1ec;
                    local_m40 = (int64_t)((x26 + x13));
                    x26 = (int64_t)((x26 + x13));
                    if ((uint64_t)(x8) < (uint64_t)(96)) {
                        auto v144_1 = (((((int32_t)(((uint64_t)(((int32_t)((((int32_t)x12) - 7)))) < (uint64_t)(57)))) & ((uint32_t)(((int32_t)((((int32_t)x14) & 64)))) >> 6)) != 0) ? ((int32_t)((0xffffffffffffffff << (x12 & 63)))) : 0);
                        *(int32_t*)(x20) = ((int32_t)x8);
                        *(int32_t*)((char*)(x20) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x2c))) * ((int32_t)((((int32_t)x11) | ((int32_t)(v144_1))))))));
                        if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                            goto loc_ca8d4;
                        }
                        goto loc_cb888;
                    }
                    x0 = (int64_t)("libunwind: malformed DW_CFA_def_cfa_sf DWARF unwind, reg too big\n");
                    x8 = (int64_t)(sF);
                    goto loc_cb9a4;
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_cb25c: // DWARF LSDA landing pad
        x8 = (int64_t)(0);
        x9 = (int64_t)(0);
        x10 = (int64_t)(x26);
        loc_cb26c: // loop header
        if (x24 != x10) {
            bool cond_148 = ((((int32_t)(*(uint8_t*)(x10))) & (1ULL << 7)) != 0);
            x8 = (int64_t)((((*(uint8_t*)(x10) & 127) << (x9 & 63)) | x8));
            x9 = (int64_t)((x9 + 7));
            int64_t prev_x10_148 = x10;
            x10 = (int64_t)((x10 + 0x1));
            x11 = (int64_t)(*(uint8_t*)(prev_x10_148));
            x26 = (int64_t)((x26 + 1));
            if (cond_148) goto loc_cb26c;
            local_m40 = (int64_t)(x26);
            auto v149_1 = (((((int32_t)(((uint64_t)(((int32_t)((((int32_t)x9) - 7)))) < (uint64_t)(57)))) & ((uint32_t)(((int32_t)((((int32_t)x11) & 64)))) >> 6)) != 0) ? ((int32_t)((0xffffffffffffffff << (x9 & 63)))) : 0);
            *(int32_t*)((char*)(x20) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x2c))) * ((int32_t)((((int32_t)x8) | ((int32_t)(v149_1))))))));
            if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                goto loc_ca8d4;
            }
            goto loc_cb888;
        }
        loc_cbac8: // DWARF LSDA landing pad
        x20 = (int64_t)((sF + 304));
        goto loc_cbab4;
        loc_cb2d0: // DWARF LSDA landing pad
        x2 = (int64_t)(0);
        x8 = (int64_t)(x26);
        x10 = (int64_t)(0);
        x11 = (int64_t)((x0 - x26));
        loc_cb2e4: // loop header
        if (x24 != x8) {
            if ((uint64_t)(x10) <= (uint64_t)(63)) {
                x9 = (int64_t)(x11);
                x11 = (int64_t)(*(uint8_t*)(x8));
                x12 = (int64_t)(((*(uint8_t*)(x8) & 127) << (x10 & 63)));
                if (((uint64_t)(((x11 & 127) << (x10 & 63))) >> (x10 & 63)) == (x11 & 127)) {
                    bool cond_155 = ((((int32_t)(((int8_t)(((int32_t)x11))))) & (1ULL << 31)) != 0);
                    x2 = (int64_t)((x12 | x2));
                    x8 = (int64_t)((x8 + 1));
                    x10 = (int64_t)((x10 + 7));
                    x11 = (int64_t)((x9 - 1));
                    x26 = (int64_t)((x26 + 1));
                    if (cond_155) goto loc_cb2e4;
                    local_m40 = (int64_t)(x26);
                    if ((uint64_t)(x2) <= (uint64_t)(95)) {
                        x10 = (int64_t)(0);
                        x11 = (int64_t)(0);
                        x12 = (int64_t)(0);
                        loc_cb344: // loop header
                        if (x9 == 0) goto loc_cba90;
                        if ((uint64_t)(x12) > (uint64_t)(63)) goto loc_cba68;
                        x13 = (int64_t)(*(uint8_t*)((char*)(x8) + x11));
                        x14 = (int64_t)(((*(uint8_t*)((char*)(x8) + x11) & 127) << (x12 & 63)));
                        if (((uint64_t)(((x13 & 127) << (x12 & 63))) >> (x12 & 63)) != (x13 & 127)) goto loc_cba68;
                        x9 = (int64_t)((x9 - 1));
                        x10 = (int64_t)((x14 | x10));
                        x11 = (int64_t)((x11 + 1));
                        x12 = (int64_t)((x12 + 7));
                        if ((((int32_t)(((int8_t)(((int32_t)x13))))) & (1ULL << 31)) != 0) goto loc_cb344;
                        local_m40 = (int64_t)((x26 + x11));
                        x8 = (int64_t)((x20 + (x2 << 4)));
                        x9 = (int64_t)((x10 * *(int32_t*)((char*)(x22) + 0x2c)));
                        int64_t prev_x11_162 = x11;
                        x11 = (int64_t)(((x20 + (x2 << 4)) + 0x1c));
                        x26 = (int64_t)((x26 + prev_x11_162));
                        if (((int32_t)(*(uint8_t*)((x8 + 0x1c)))) == 0) {
                            *(__int128*)((char*)(((x19 + 56) + (x2 << 4))) + 0x18) = *(__int128*)((char*)((x20 + (x2 << 4))) + 0x18);
                            *(uint8_t*)(x11) = 1;
                        }
                        *(int32_t*)((char*)(x8) + 0x18) = 3;
                        *(int64_t*)((char*)(x8) + 0x20) = x9;
                        if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                            goto loc_ca8d4;
                        }
                        goto loc_cb888;
                    }
                    auto call_253_1 = fprintf@plt((sF + 304), "libunwind: malformed DW_CFA_val_offset DWARF unwind, reg (%lu) out of range\n\n");
                    goto loc_cba40;
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_cb3d8: // DWARF LSDA landing pad
        x8 = (int64_t)(0);
        x9 = (int64_t)(x26);
        x11 = (int64_t)(0);
        x12 = (int64_t)((x0 - x26));
        loc_cb3ec: // loop header
        if (x24 != x9) {
            if ((uint64_t)(x11) <= (uint64_t)(63)) {
                x10 = (int64_t)(x12);
                x12 = (int64_t)(*(uint8_t*)(x9));
                x13 = (int64_t)(((*(uint8_t*)(x9) & 127) << (x11 & 63)));
                if (((uint64_t)(((x12 & 127) << (x11 & 63))) >> (x11 & 63)) == (x12 & 127)) {
                    bool cond_170 = ((((int32_t)(((int8_t)(((int32_t)x12))))) & (1ULL << 31)) != 0);
                    x8 = (int64_t)((x13 | x8));
                    x9 = (int64_t)((x9 + 1));
                    x11 = (int64_t)((x11 + 7));
                    x12 = (int64_t)((x10 - 1));
                    x26 = (int64_t)((x26 + 1));
                    if (cond_170) goto loc_cb3ec;
                    local_m40 = (int64_t)(x26);
                    if ((uint64_t)(x8) <= (uint64_t)(95)) {
                        x11 = (int64_t)(0);
                        x12 = (int64_t)(0);
                        x13 = (int64_t)(0);
                        loc_cb44c: // loop header
                        if (x10 == 0) goto loc_cbac8;
                        bool cond_174 = ((((int32_t)(*(uint8_t*)((char*)(x9) + x13))) & (1ULL << 7)) != 0);
                        x10 = (int64_t)((x10 - 1));
                        int64_t prev_x11_174 = x11;
                        x11 = (int64_t)((x11 + 7));
                        x12 = (int64_t)((((*(uint8_t*)((char*)(x9) + x13) & 127) << (prev_x11_174 & 63)) | x12));
                        int64_t prev_x13_174 = x13;
                        x13 = (int64_t)((x13 + 1));
                        x14 = (int64_t)(*(uint8_t*)((char*)(x9) + prev_x13_174));
                        if (cond_174) goto loc_cb44c;
                        local_m40 = (int64_t)((x26 + x13));
                        auto v175_1 = (((((int32_t)(((uint64_t)(((int32_t)((((int32_t)x11) - 7)))) < (uint64_t)(57)))) & ((uint32_t)(((int32_t)((((int32_t)x14) & 64)))) >> 6)) != 0) ? (0xffffffffffffffff << (x11 & 63)) : 0);
                        x9 = (int64_t)((x20 + (x8 << 4)));
                        x10 = (int64_t)(((x12 | v175_1) * *(int32_t*)((char*)(x22) + 0x2c)));
                        int64_t prev_x13_175 = x13;
                        x13 = (int64_t)(((x20 + (x8 << 4)) + 0x1c));
                        x26 = (int64_t)((x26 + prev_x13_175));
                        if (((int32_t)(*(uint8_t*)((x9 + 0x1c)))) == 0) {
                            *(__int128*)((char*)(((x19 + 56) + (x8 << 4))) + 0x18) = *(__int128*)((char*)((x20 + (x8 << 4))) + 0x18);
                            *(uint8_t*)(x13) = 1;
                        }
                        x8 = (int64_t)(3);
                        goto loc_cb874;
                    }
                    x0 = (int64_t)("libunwind: malformed DW_CFA_val_offset_sf DWARF unwind, reg too big\n");
                    x1 = (int64_t)(68);
                    goto loc_cba38;
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_cb4dc: // DWARF LSDA landing pad
        x8 = (int64_t)(x26);
        x10 = (int64_t)(0);
        x11 = (int64_t)(0);
        x12 = (int64_t)((x0 - x26));
        loc_cb4f0: // loop header
        if (x24 != x8) {
            if ((uint64_t)(x11) <= (uint64_t)(63)) {
                x9 = (int64_t)(x12);
                x12 = (int64_t)(*(uint8_t*)(x8));
                x13 = (int64_t)(((*(uint8_t*)(x8) & 127) << (x11 & 63)));
                if (((uint64_t)(((x12 & 127) << (x11 & 63))) >> (x11 & 63)) == (x12 & 127)) {
                    bool cond_182 = ((((int32_t)(((int8_t)(((int32_t)x12))))) & (1ULL << 31)) != 0);
                    x8 = (int64_t)((x8 + 1));
                    x10 = (int64_t)((x13 | x10));
                    x11 = (int64_t)((x11 + 7));
                    x12 = (int64_t)((x9 - 1));
                    x26 = (int64_t)((x26 + 1));
                    if (cond_182) goto loc_cb4f0;
                    local_m40 = (int64_t)(x26);
                    if ((uint64_t)(x10) < (uint64_t)(96)) {
                        x11 = (int64_t)(((x20 + (x10 << 4)) + 0x1c));
                        x13 = (int64_t)((x20 + (x10 << 4)));
                        if (((int32_t)(*(uint8_t*)(x11))) == 0) {
                            *(__int128*)((char*)(((x19 + 56) + (x10 << 4))) + 0x18) = *(__int128*)((char*)((x20 + (x10 << 4))) + 0x18);
                            *(uint8_t*)(x11) = 1;
                        }
                        *(int32_t*)((char*)(x13) + 0x18) = 6;
                        *(int64_t*)((char*)(x13) + 0x20) = x26;
                        x10 = (int64_t)(0);
                        x11 = (int64_t)(0);
                        x12 = (int64_t)(0);
                        loc_cb58c: // loop header
                        if (x9 == 0) goto loc_cba90;
                        if ((uint64_t)(x12) > (uint64_t)(63)) goto loc_cba68;
                        x13 = (int64_t)(*(uint8_t*)((char*)(x8) + x10));
                        x14 = (int64_t)(((*(uint8_t*)((char*)(x8) + x10) & 127) << (x12 & 63)));
                        if (((uint64_t)(((x13 & 127) << (x12 & 63))) >> (x12 & 63)) != (x13 & 127)) goto loc_cba68;
                        x9 = (int64_t)((x9 - 1));
                        x10 = (int64_t)((x10 + 1));
                        x11 = (int64_t)((x14 | x11));
                        x12 = (int64_t)((x12 + 7));
                        if ((((int32_t)(((int8_t)(((int32_t)x13))))) & (1ULL << 31)) != 0) goto loc_cb58c;
                        goto loc_cb5c8;
                    }
                    x0 = (int64_t)("libunwind: malformed DW_CFA_val_expression DWARF unwind, reg too big\n");
                    x1 = (int64_t)(69);
                    goto loc_cba38;
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_cb6d8: // DWARF LSDA landing pad
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x24))) == 4) {
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x23c))) == 0) {
                *(__int128*)(*(int64_t*)((char*)(x19) + 0x8)) = *(__int128*)(*(int64_t*)((char*)(x19) + 0x10));
                *(uint8_t*)((char*)(x20) + 0x23c) = 1;
            }
            *(int64_t*)((char*)(x20) + 0x240) = (*(int64_t*)((char*)(x20) + 0x240) ^ 1);
            if ((uint64_t)(x25) < (uint64_t)(x23)) goto loc_cb888;
            goto loc_ca8d4;
        }
        goto loc_cb87c;
        loc_cb71c: // DWARF LSDA landing pad
        x8 = (int64_t)(0);
        x9 = (int64_t)(0);
        x10 = (int64_t)(x26);
        loc_cb72c: // loop header
        if (x24 != x10) {
            if ((uint64_t)(x9) <= (uint64_t)(63)) {
                x11 = (int64_t)(*(uint8_t*)(x10));
                x12 = (int64_t)(((*(uint8_t*)(x10) & 127) << (x9 & 63)));
                if (((uint64_t)(((x11 & 127) << (x9 & 63))) >> (x9 & 63)) == (x11 & 127)) {
                    x8 = (int64_t)((x12 | x8));
                    x9 = (int64_t)((x9 + 7));
                    x10 = (int64_t)((x10 + 1));
                    x26 = (int64_t)((x26 + 1));
                    if ((((int32_t)(((int8_t)(((int32_t)x11))))) & (1ULL << 31)) != 0) goto loc_cb72c;
                    local_m40 = (int64_t)(x26);
                    *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)x8);
                    if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                        goto loc_ca8d4;
                    }
                    goto loc_cb888;
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_cb780: // DWARF LSDA landing pad
        x8 = (int64_t)(0);
        x9 = (int64_t)(x26);
        x11 = (int64_t)(0);
        x12 = (int64_t)((x0 - x26));
        loc_cb794: // loop header
        if (x24 != x9) {
            if ((uint64_t)(x11) <= (uint64_t)(63)) {
                x10 = (int64_t)(x12);
                x12 = (int64_t)(*(uint8_t*)(x9));
                x13 = (int64_t)(((*(uint8_t*)(x9) & 127) << (x11 & 63)));
                if (((uint64_t)(((x12 & 127) << (x11 & 63))) >> (x11 & 63)) == (x12 & 127)) {
                    bool cond_224 = ((((int32_t)(((int8_t)(((int32_t)x12))))) & (1ULL << 31)) != 0);
                    x8 = (int64_t)((x13 | x8));
                    x9 = (int64_t)((x9 + 1));
                    x11 = (int64_t)((x11 + 7));
                    x12 = (int64_t)((x10 - 1));
                    x26 = (int64_t)((x26 + 1));
                    if (cond_224) goto loc_cb794;
                    local_m40 = (int64_t)(x26);
                    if ((uint64_t)(x8) <= (uint64_t)(95)) {
                        x11 = (int64_t)(0);
                        x12 = (int64_t)(0);
                        x13 = (int64_t)(0);
                        loc_cb7f4: // loop header
                        if (x10 == 0) goto loc_cba90;
                        if ((uint64_t)(x13) > (uint64_t)(63)) goto loc_cba68;
                        x14 = (int64_t)(*(uint8_t*)((char*)(x9) + x12));
                        x15 = (int64_t)(((*(uint8_t*)((char*)(x9) + x12) & 127) << (x13 & 63)));
                        if (((uint64_t)(((x14 & 127) << (x13 & 63))) >> (x13 & 63)) != (x14 & 127)) goto loc_cba68;
                        x10 = (int64_t)((x10 - 1));
                        x11 = (int64_t)((x15 | x11));
                        x12 = (int64_t)((x12 + 1));
                        x13 = (int64_t)((x13 + 7));
                        if ((((int32_t)(((int8_t)(((int32_t)x14))))) & (1ULL << 31)) != 0) goto loc_cb7f4;
                        local_m40 = (int64_t)((x26 + x12));
                        x9 = (int64_t)((x20 + (x8 << 4)));
                        x10 = (int64_t)((-(x11 * *(int32_t*)((char*)(x22) + 0x2c))));
                        int64_t prev_x12_231 = x12;
                        x12 = (int64_t)(((x20 + (x8 << 4)) + 0x1c));
                        x26 = (int64_t)((x26 + prev_x12_231));
                        if (((int32_t)(*(uint8_t*)((x9 + 0x1c)))) != 0) goto loc_cb870;
                        goto loc_cb850;
                    }
                    x0 = (int64_t)("libunwind: malformed DW_CFA_GNU_negative_offset_extended DWARF unwind, reg too big\n");
                    x1 = (int64_t)(83);
                    goto loc_cba38;
                }
            }
            goto loc_cba68;
        }
        goto loc_cba90;
        loc_cb8d4: // DWARF LSDA landing pad
        x0 = (int64_t)("libunwind: malformed DW_CFA_restore_extended DWARF unwind, reg too big\n");
        x8 = (int64_t)(sF);
        goto loc_cb958;
        loc_cba20: // DWARF LSDA landing pad
        x0 = (int64_t)("libunwind: malformed DW_CFA_register DWARF unwind, reg2 too big\n");
        x8 = (int64_t)(sF);
        goto loc_cba30;
        #endif
        // 0xca83c..0xcbaf0: 1197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 29 hint/nop, 16 stack-frame save/restore/adjust; 266 basic blocks (27 unwind)
}

// @ 0x0cbaf0 (228 bytes, 57 instructions, sizeSource=fde)
// calls: 0x0cdfb0, 0x0cdc90, 0x0cdfc0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_cbaf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x9 = (int64_t)(*(int32_t*)(arg1));
        x10 = (int64_t)((((int32_t)(*(int32_t*)(arg1))) + 2));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x1))) + 2)))) <= (uint64_t)(36)) {
            switch (((uint32_t)(((int32_t)x10)))) { // jump table @ 0x27148
                case 0: goto loc_cbb28;
                case 1: goto loc_cbb34;
                case 2: goto loc_cbb40;
                case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: goto loc_cbb70;
                case 36: goto loc_cbb64;
                default: goto loc_cbb70;
            }
            loc_cbb28:
            x8 = (int64_t)((x2 + 248));
            goto loc_cbb80;
        }
        loc_cbb70:
        if ((uint64_t)(((int32_t)x9)) <= (uint64_t)(31)) {
            x8 = (int64_t)((x2 + (x9 << 3)));
            loc_cbb80:
            return (*(int64_t*)(x8) + *(int32_t*)((char*)(x1) + 0x4));
        }
        auto call_9_1 = fprintf@plt((sF + 304), "libunwind: %s - %s\n", "getRegister", "unsupported arm64 register");
        auto call_9_2 = fflush@plt((sF + 304));
        abort@plt();
        loc_cbb34:
        x8 = (int64_t)((x2 + 256));
        goto loc_cbb80;
        loc_cbb40:
        return sub_cc02c(*(int64_t*)((char*)(x1) + 0x8), x0, x2, 0);
        loc_cbb64:
        x8 = (int64_t)((x2 + 264));
        goto loc_cbb80;
        // 0xcbaf0..0xcbbd4: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 8 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
}

// @ 0x0cbbd4 (360 bytes, 90 instructions, sizeSource=fde)
// calls: 0x0cc02c, 0x0cdfb0, 0x0cdc90, 0x0cdfc0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_cbbd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x9 = (int64_t)((((int32_t)(*(int32_t*)(arg3))) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x3))) - 1)))) <= (uint64_t)(5)) {
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(0);
            int64_t prev_x1_1 = x1;
            x1 = (int64_t)(prev_x0_1);
            int64_t prev_x2_1 = x2;
            x2 = (int64_t)(prev_x1_1);
            x8 = (int64_t)(prev_x2_1);
            switch (((uint32_t)(((int32_t)x9)))) { // jump table @ 0x2716d
                case 0: goto loc_cbc28;
                case 1: goto loc_cbc1c;
                case 2: goto loc_cbcd8;
                case 3: goto loc_cbc3c;
                case 4: goto loc_cbc64;
                case 5: goto loc_cbc88;
                default: goto loc_cbcd8;
            }
            loc_cbc28:
            return x0;
        }
        loc_cbcd8:
        x19 = (int64_t)((sF + 304));
        loc_cbd28:
        auto call_17_1 = fprintf@plt(x19);
        auto call_17_2 = fflush@plt(x19);
        abort@plt();
        loc_cbc1c:
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x3) + 0x8)) + x8));
        goto loc_cbc28;
        loc_cbc3c:
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x8));
        if (((int32_t)(x8)) != -2) {
            if (((int32_t)x8) == 34) goto loc_cbcac;
            if (((int32_t)x8) != -1) goto loc_cbcb4;
            x8 = (int64_t)((x2 + 256));
            goto loc_cbcc4;
        }
        x8 = (int64_t)((x2 + 248));
        loc_cbcc4:
        return *(int64_t*)(x8);
        loc_cbc64:
        auto call_8_1 = sub_cc02c(*(int64_t*)((char*)(x3) + 0x8), x1, x2, x8);
        return *(int64_t*)(call_8_1);
        loc_cbc88:
        return sub_cc02c(*(int64_t*)((char*)(x3) + 0x8), x1, x2, x8);
        loc_cbcac:
        x8 = (int64_t)((x2 + 264));
        goto loc_cbcc4;
        loc_cbcb4:
        if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(31)) {
            x8 = (int64_t)((x2 + ((x8 & 0xffffffff) << 3)));
            goto loc_cbcc4;
        }
        x19 = (int64_t)((sF + 304));
        goto loc_cbd28;
        // 0xcbbd4..0xcbd3c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 11 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
}

// @ 0x0cbd3c (752 bytes, 188 instructions, sizeSource=fde)
// calls: 0x0cdfb0, 0x0cdc90, 0x0cdfc0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_cbd3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x9 = (int64_t)((((int32_t)(arg3)) & 15));
        if ((uint64_t)(((int32_t)((((int32_t)(x3)) & 15)))) <= (uint64_t)(12)) {
            x8 = (int64_t)(*(int64_t*)(x1));
            switch (((uint32_t)(((int32_t)x9)))) { // jump table @ 0x27173
                case 0: case 4: case 12: goto loc_cbd74;
                case 1: goto loc_cbd84;
                case 2: goto loc_cbdd4;
                case 3: goto loc_cbde4;
                case 5: case 6: case 7: case 8: goto loc_cbf54;
                case 9: goto loc_cbdf4;
                case 10: goto loc_cbe4c;
                case 11: goto loc_cbe5c;
                default: goto loc_cbf54;
            }
            loc_cbd74:
            x0 = (int64_t)(*(int64_t*)(x8));
            x9 = (int64_t)((x8 + 0x8));
            loc_cbe68:
            *(int64_t*)(x1) = x9;
            x10 = (int64_t)((((int32_t)x3) & 255));
            x11 = (int64_t)((((uint32_t)(((int32_t)((((int32_t)x3) & 255)))) >> 4) & 0x7));
            if ((uint64_t)(((int32_t)((((uint32_t)(((int32_t)(x10))) >> 4) & 0x7)))) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)x11)))) { // jump table @ 0x27180
                    case 0: goto loc_cbe9c;
                    case 1: goto loc_cbe94;
                    case 2: goto loc_cbf80;
                    case 3: goto loc_cbeb8;
                    case 4: goto loc_cbfac;
                    case 5: goto loc_cbfd8;
                    default: goto loc_cbf54;
                }
                loc_cbe9c:
                if ((((int32_t)x10) & (1ULL << 7)) != 0) {
                    loc_cbea4: // loop header
                    x0 = (int64_t)(*(int64_t*)(x0));
                }
                loc_cbea8: // loop header
                return x0;
            }
        }
        loc_cbf54:
        x19 = (int64_t)((sF + 304));
        goto loc_cbf40;
        loc_cbd84:
        x0 = (int64_t)(0);
        x9 = (int64_t)(x8);
        x10 = (int64_t)(0);
        loc_cbd94: // loop header
        if (x2 != x9) {
            if ((uint64_t)(x10) <= (uint64_t)(63)) {
                x11 = (int64_t)(*(uint8_t*)(x9));
                x12 = (int64_t)(((*(uint8_t*)(x9) & 127) << (x10 & 63)));
                if (((uint64_t)(((x11 & 127) << (x10 & 63))) >> (x10 & 63)) == (x11 & 127)) {
                    x0 = (int64_t)((x12 | x0));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 7));
                    if ((((int32_t)(((int8_t)(((int32_t)x11))))) & (1ULL << 31)) != 0) goto loc_cbd94;
                    goto loc_cbe68;
                }
            }
            x19 = (int64_t)((sF + 304));
            goto loc_cbf40;
        }
        x19 = (int64_t)((sF + 304));
        loc_cbf40: // loop header
        auto call_29_1 = fprintf@plt(x19);
        auto call_29_2 = fflush@plt(x19);
        abort@plt();
        loc_cbdd4:
        x0 = (int64_t)(*(uint16_t*)(x8));
        x9 = (int64_t)((x8 + 0x2));
        goto loc_cbe68;
        loc_cbde4:
        x0 = (int64_t)(*(int32_t*)(x8));
        x9 = (int64_t)((x8 + 0x4));
        goto loc_cbe68;
        loc_cbdf4:
        x9 = (int64_t)(x8);
        x10 = (int64_t)(0);
        x11 = (int64_t)(0);
        loc_cbe04: // loop header
        if (x2 != x9) {
            bool cond_13 = ((((int32_t)(*(uint8_t*)(x9))) & (1ULL << 7)) != 0);
            int64_t prev_x9_13 = x9;
            x9 = (int64_t)((x9 + 0x1));
            x10 = (int64_t)((((*(uint8_t*)(prev_x9_13) & 127) << (x11 & 63)) | x10));
            x11 = (int64_t)((x11 + 7));
            x12 = (int64_t)(*(uint8_t*)(prev_x9_13));
            if (cond_13) goto loc_cbe04;
            auto v14_1 = (((((int32_t)(((uint64_t)(((int32_t)((((int32_t)x11) - 7)))) < (uint64_t)(57)))) & ((uint32_t)(((int32_t)((((int32_t)x12) & 64)))) >> 6)) != 0) ? (0xffffffffffffffff << (x11 & 63)) : 0);
            x0 = (int64_t)((x10 | v14_1));
            goto loc_cbe68;
        }
        x19 = (int64_t)((sF + 304));
        goto loc_cbf40;
        loc_cbe4c:
        x0 = (int64_t)(*(int16_t*)(x8));
        x9 = (int64_t)((x8 + 0x2));
        goto loc_cbe68;
        loc_cbe5c:
        x0 = (int64_t)(*(int32_t*)(x8));
        x9 = (int64_t)((x8 + 0x4));
        goto loc_cbe68;
        loc_cbe94:
        x0 = (int64_t)((x0 + x8));
        goto loc_cbe9c;
        loc_cbeb8:
        if (x4 != 0) {
            x0 = (int64_t)((x0 + x4));
            if ((((int32_t)x10) & (1ULL << 7)) != 0) goto loc_cbea4;
            goto loc_cbea8;
        }
        x19 = (int64_t)((sF + 304));
        goto loc_cbf40;
        loc_cbf80:
        x19 = (int64_t)((sF + 304));
        goto loc_cbf40;
        loc_cbfac:
        x19 = (int64_t)((sF + 304));
        goto loc_cbf40;
        loc_cbfd8:
        x19 = (int64_t)((sF + 304));
        goto loc_cbf40;
        // 0xcbd3c..0xcc02c: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 16 hint/nop, 5 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
}

// @ 0x0cc02c (2428 bytes, 607 instructions, sizeSource=fde)
// calls: 0x0cdfb0, 0x0cdc90, 0x0cdfc0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_cc02c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x19 = 0;
        double d0 = 0.0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(0);
        x9 = (int64_t)(0);
        x10 = (int64_t)((-arg0));
        x11 = (int64_t)((arg0 + 20));
        loc_cc050: // loop header
        if (x11 != x0) {
            if ((uint64_t)(x9) <= (uint64_t)(63)) {
                x12 = (int64_t)(*(uint8_t*)(x0));
                x13 = (int64_t)(((*(uint8_t*)(x0) & 127) << (x9 & 63)));
                if (((uint64_t)(((x12 & 127) << (x9 & 63))) >> (x9 & 63)) == (x12 & 127)) {
                    x0 = (int64_t)((x0 + 1));
                    x8 = (int64_t)((x13 | x8));
                    x9 = (int64_t)((x9 + 7));
                    x10 = (int64_t)((x10 - 1));
                    if ((((int32_t)(((int8_t)(((int32_t)x12))))) & (1ULL << 31)) != 0) goto loc_cc050;
                    local_8 = (int64_t)(x3);
                    x15 = (int64_t)((-x10));
                    if ((uint64_t)((x8 - x10)) > (uint64_t)(x15)) {
                        x12 = (int64_t)("8");
                        x14 = (int64_t)(x15);
                        loc_cc0e4:
                        x17 = (int64_t)((((int32_t)(*(uint8_t*)(x14))) - 3));
                        if ((uint64_t)(((int32_t)(x17))) > (uint64_t)(145)) goto loc_cc8f8;
                        return ((auto(*)(...))((g_data_0xcc0c8 + (*(uint16_t*)((char*)(x12) + (x17 << 1)) << 2))))((g_data_0xcc0c8 + (*(uint16_t*)((char*)(x12) + (x17 << 1)) << 2)), *(uint16_t*)((char*)(x12) + (x17 << 1)));
                    }
                    loc_cc830:
                    return x3;
                }
            }
            loc_cc870:
            x19 = (int64_t)((sF + 304));
            goto loc_cc8bc;
        }
        loc_cc898:
        x19 = (int64_t)((sF + 304));
        loc_cc8bc: // loop header
        auto call_118_1 = fprintf@plt(x19);
        auto call_118_2 = fflush@plt(x19);
        abort@plt();
        loc_cc8f8:
        x19 = (int64_t)((sF + 304));
        goto loc_cc8bc;
        #if 0 // Separated C++ exception unwind / cleanup landing pads
        loc_cc0c8: // DWARF LSDA landing pad
        x15 = (int64_t)(*(int64_t*)((char*)(x2) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x16) - 80))))) << 3)));
        loc_cc0d4: // loop header
        *(int64_t*)((x13 + 0x8)) = x15;
        x13 = (int64_t)((x13 + 0x8));
        loc_cc0d8: // loop header
        if ((uint64_t)(x14) >= (uint64_t)(x8)) goto loc_cc82c;
        goto loc_cc0e4;
        loc_cc104: // DWARF LSDA landing pad
        x15 = (int64_t)((x16 - 48));
        goto loc_cc0d4;
        loc_cc110: // DWARF LSDA landing pad
        x0 = (int64_t)(0);
        x1 = (int64_t)(x14);
        x15 = (int64_t)(0);
        x17 = (int64_t)((((int32_t)x16) - 112));
        loc_cc124: // loop header
        if (x8 != x1) {
            bool cond_15 = ((((int32_t)(*(uint8_t*)(x1))) & (1ULL << 7)) != 0);
            int64_t prev_x0_15 = x0;
            x0 = (int64_t)((x0 + 7));
            int64_t prev_x1_15 = x1;
            x1 = (int64_t)((x1 + 0x1));
            x3 = (int64_t)(*(uint8_t*)(prev_x1_15));
            x14 = (int64_t)((x14 + 1));
            x15 = (int64_t)((((*(uint8_t*)(prev_x1_15) & 127) << (prev_x0_15 & 63)) | x15));
            if (cond_15) goto loc_cc124;
            auto v16_1 = (((((int32_t)(((uint64_t)(((int32_t)((((int32_t)x0) - 7)))) < (uint64_t)(57)))) & ((uint32_t)(((int32_t)((((int32_t)x3) & 64)))) >> 6)) != 0) ? (0xffffffffffffffff << (x0 & 63)) : 0);
            x0 = (int64_t)(v16_1);
            x1 = (int64_t)(x9);
            if (((int32_t)x16) != 146) {
                x1 = (int64_t)(x11);
                if (((int32_t)x16) != 111) {
                    x1 = (int64_t)(x10);
                    if (((int32_t)x16) != 110) {
                        if ((uint64_t)(((int32_t)x17)) > (uint64_t)(31)) goto loc_cc8d0;
                        x1 = (int64_t)((x2 + (((uint32_t)(((int32_t)x17))) << 3)));
                    }
                }
            }
            x15 = (int64_t)((*(int64_t*)(x1) + (x15 | x0)));
            goto loc_cc0d4;
        }
        loc_cc848: // DWARF LSDA landing pad
        x19 = (int64_t)((sF + 304));
        goto loc_cc8bc;
        loc_cc1a8: // DWARF LSDA landing pad
        *(int64_t*)((x13 + 0x8)) = *(int64_t*)((char*)(x15) + 0x1);
        x13 = (int64_t)((x13 + 0x8));
        x14 = (int64_t)((x15 + 9));
        goto loc_cc0d8;
        loc_cc1bc: // DWARF LSDA landing pad
        x0 = (int64_t)((x14 + 1));
        x15 = (int64_t)(0);
        x16 = (int64_t)(x14);
        x17 = (int64_t)(0);
        loc_cc1d0: // loop header
        if (x8 != x16) {
            if ((uint64_t)(x17) <= (uint64_t)(63)) {
                int64_t prev_x0_26 = x0;
                x0 = (int64_t)(*(uint8_t*)(x16));
                x1 = (int64_t)(((*(uint8_t*)(x16) & 127) << (x17 & 63)));
                x14 = (int64_t)(prev_x0_26);
                if (((uint64_t)(((x14 & 127) << (x17 & 63))) >> (x17 & 63)) == (x14 & 127)) {
                    bool cond_27 = ((((int32_t)(((int8_t)(((int32_t)x0))))) & (1ULL << 31)) != 0);
                    x0 = (int64_t)((x14 + 1));
                    x15 = (int64_t)((x1 | x15));
                    x16 = (int64_t)((x16 + 1));
                    x17 = (int64_t)((x17 + 7));
                    if (cond_27) goto loc_cc1d0;
                    x0 = (int64_t)(0);
                    x17 = (int64_t)(0);
                    loc_cc21c: // loop header
                    if (x8 != x16) {
                        bool cond_30 = ((((int32_t)(*(uint8_t*)(x16))) & (1ULL << 7)) != 0);
                        int64_t prev_x0_30 = x0;
                        x0 = (int64_t)((x0 + 7));
                        x1 = (int64_t)(*(uint8_t*)(x16));
                        x14 = (int64_t)((x14 + 1));
                        int64_t prev_x16_30 = x16;
                        x16 = (int64_t)((x16 + 0x1));
                        x17 = (int64_t)((((*(uint8_t*)(prev_x16_30) & 127) << (prev_x0_30 & 63)) | x17));
                        if (cond_30) goto loc_cc21c;
                        auto v31_1 = (((((int32_t)(((uint64_t)(((int32_t)((((int32_t)x0) - 7)))) < (uint64_t)(57)))) & ((uint32_t)(((int32_t)((((int32_t)x1) & 64)))) >> 6)) != 0) ? (0xffffffffffffffff << (x0 & 63)) : 0);
                        x0 = (int64_t)(x9);
                        x16 = (int64_t)(v31_1);
                        if (((int32_t)x15) != 34) {
                            x0 = (int64_t)(x11);
                            if (((int32_t)x15) != -1) {
                                x0 = (int64_t)(x10);
                                if (((int32_t)x15) != -2) {
                                    if ((uint64_t)(((int32_t)x15)) > (uint64_t)(31)) goto loc_cc8d0;
                                    x0 = (int64_t)((x2 + (((uint32_t)(((int32_t)x15))) << 3)));
                                }
                            }
                        }
                        x15 = (int64_t)((*(int64_t*)(x0) + (x17 | x16)));
                        goto loc_cc0d4;
                    }
                    goto loc_cc848;
                }
            }
            goto loc_cc870;
        }
        goto loc_cc898;
        loc_cc2a0: // DWARF LSDA landing pad
        x15 = (int64_t)(*(int64_t*)(*(int64_t*)(x13)));
        loc_cc824: // DWARF LSDA landing pad
        *(int64_t*)(x13) = x15;
        goto loc_cc0d8;
        loc_cc2b0: // DWARF LSDA landing pad
        x16 = (int64_t)(*(uint8_t*)((char*)(x15) + 0x1));
        loc_cc3ec: // DWARF LSDA landing pad
        *(int64_t*)((x13 + 0x8)) = x16;
        x13 = (int64_t)((x13 + 0x8));
        x14 = (int64_t)((x15 + 2));
        goto loc_cc0d8;
        loc_cc2bc: // DWARF LSDA landing pad
        x16 = (int64_t)(*(int8_t*)((char*)(x15) + 0x1));
        goto loc_cc3ec;
        loc_cc2c8: // DWARF LSDA landing pad
        x16 = (int64_t)(*(uint16_t*)((char*)(x15) + 0x1));
        loc_cc2dc: // DWARF LSDA landing pad
        *(int64_t*)((x13 + 0x8)) = x16;
        x13 = (int64_t)((x13 + 0x8));
        x14 = (int64_t)((x15 + 3));
        goto loc_cc0d8;
        loc_cc2d4: // DWARF LSDA landing pad
        x16 = (int64_t)(*(int16_t*)((char*)(x15) + 0x1));
        goto loc_cc2dc;
        loc_cc2e8: // DWARF LSDA landing pad
        x16 = (int64_t)(*(int32_t*)((char*)(x15) + 0x1));
        loc_cc2fc: // DWARF LSDA landing pad
        *(int64_t*)((x13 + 0x8)) = x16;
        x13 = (int64_t)((x13 + 0x8));
        x14 = (int64_t)((x15 + 5));
        goto loc_cc0d8;
        loc_cc2f4: // DWARF LSDA landing pad
        x16 = (int64_t)(*(int32_t*)((char*)(x15) + 0x1));
        goto loc_cc2fc;
        loc_cc308: // DWARF LSDA landing pad
        x15 = (int64_t)(0);
        x16 = (int64_t)(0);
        x17 = (int64_t)(x14);
        loc_cc318: // loop header
        if (x8 != x17) {
            if ((uint64_t)(x16) <= (uint64_t)(63)) {
                x0 = (int64_t)(*(uint8_t*)(x17));
                x1 = (int64_t)(((*(uint8_t*)(x17) & 127) << (x16 & 63)));
                if (((uint64_t)(((x0 & 127) << (x16 & 63))) >> (x16 & 63)) == (x0 & 127)) {
                    x14 = (int64_t)((x14 + 1));
                    x15 = (int64_t)((x1 | x15));
                    x16 = (int64_t)((x16 + 7));
                    x17 = (int64_t)((x17 + 1));
                    if ((((int32_t)(((int8_t)(((int32_t)x0))))) & (1ULL << 31)) != 0) goto loc_cc318;
                    goto loc_cc0d4;
                }
            }
            goto loc_cc870;
        }
        goto loc_cc898;
        loc_cc35c: // DWARF LSDA landing pad
        x15 = (int64_t)(0);
        x16 = (int64_t)(0);
        x17 = (int64_t)(x14);
        loc_cc36c: // loop header
        if (x8 != x17) {
            bool cond_54 = ((((int32_t)(*(uint8_t*)(x17))) & (1ULL << 7)) != 0);
            x0 = (int64_t)(*(uint8_t*)(x17));
            x14 = (int64_t)((x14 + 1));
            x15 = (int64_t)((((*(uint8_t*)(x17) & 127) << (x16 & 63)) | x15));
            x16 = (int64_t)((x16 + 7));
            x17 = (int64_t)((x17 + 0x1));
            if (cond_54) goto loc_cc36c;
            auto v55_1 = (((((int32_t)(((uint64_t)(((int32_t)((((int32_t)x16) - 7)))) < (uint64_t)(57)))) & ((uint32_t)(((int32_t)((((int32_t)x0) & 64)))) >> 6)) != 0) ? (0xffffffffffffffff << (x16 & 63)) : 0);
            x15 = (int64_t)((x15 | v55_1));
            goto loc_cc0d4;
        }
        goto loc_cc848;
        loc_cc3b8: // DWARF LSDA landing pad
        x15 = (int64_t)(*(int64_t*)(x13));
        goto loc_cc0d4;
        loc_cc3c4: // DWARF LSDA landing pad
        x13 = (int64_t)((x13 - 8));
        goto loc_cc0d8;
        loc_cc3d0: // DWARF LSDA landing pad
        x15 = (int64_t)(*(int64_t*)((char*)(x13) - 0x8));
        goto loc_cc0d4;
        loc_cc3dc: // DWARF LSDA landing pad
        x16 = (int64_t)(*(int64_t*)((x13 - (*(uint8_t*)((char*)(x15) + 0x1) << 3))));
        goto loc_cc3ec;
        loc_cc3f8: // DWARF LSDA landing pad
        d0 = (double)(simd_ext_16b(*(__int128*)((char*)(x13) - 0x8), *(__int128*)((char*)(x13) - 0x8), 8)); // 0xcc400
        *(__int128*)((char*)(x13) - 0x8) = d0;
        goto loc_cc0d8;
        loc_cc40c: // DWARF LSDA landing pad
        *(__int128*)((char*)(x13) - 0x8) = *(__int128*)((char*)(x13) - 0x10);
        *(int64_t*)((char*)(x13) - 0x10) = *(int64_t*)(x13);
        goto loc_cc0d8;
        loc_cc424: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = *(int64_t*)(*(int64_t*)(x13));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc438: // DWARF LSDA landing pad
        x15 = (int64_t)(*(int64_t*)(x13));
        if ((x15 & (1ULL << 63)) == 0) goto loc_cc0d8;
        x15 = (int64_t)((-x15));
        goto loc_cc824;
        loc_cc44c: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = (*(int64_t*)((x13 - 0x8)) & *(int64_t*)(x13));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc46c: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = ((int64_t)(*(int64_t*)((x13 - 0x8))) / (int64_t)(*(int64_t*)(x13)));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc48c: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = (*(int64_t*)((x13 - 0x8)) - *(int64_t*)(x13));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc4ac: // DWARF LSDA landing pad
        auto v69_1 = (*(int64_t*)((x13 - 0x8)) - (((int64_t)(*(int64_t*)((x13 - 0x8))) / (int64_t)(*(int64_t*)(x13))) * *(int64_t*)(x13)));
        *(int64_t*)((x13 - 0x8)) = v69_1;
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc4d0: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = (*(int64_t*)((x13 - 0x8)) * *(int64_t*)(x13));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc4f0: // DWARF LSDA landing pad
        x15 = (int64_t)((-*(int64_t*)(x13)));
        goto loc_cc824;
        loc_cc500: // DWARF LSDA landing pad
        x15 = (int64_t)((~*(int64_t*)(x13)));
        goto loc_cc824;
        loc_cc510: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = (*(int64_t*)((x13 - 0x8)) | *(int64_t*)(x13));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc530: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = (*(int64_t*)((x13 - 0x8)) + *(int64_t*)(x13));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc550: // DWARF LSDA landing pad
        x15 = (int64_t)(0);
        x16 = (int64_t)(0);
        x17 = (int64_t)(x14);
        loc_cc560: // loop header
        if (x8 != x17) {
            if ((uint64_t)(x16) <= (uint64_t)(63)) {
                x0 = (int64_t)(*(uint8_t*)(x17));
                x1 = (int64_t)(((*(uint8_t*)(x17) & 127) << (x16 & 63)));
                if (((uint64_t)(((x0 & 127) << (x16 & 63))) >> (x16 & 63)) == (x0 & 127)) {
                    x14 = (int64_t)((x14 + 1));
                    x15 = (int64_t)((x1 | x15));
                    x16 = (int64_t)((x16 + 7));
                    x17 = (int64_t)((x17 + 1));
                    if ((((int32_t)(((int8_t)(((int32_t)x0))))) & (1ULL << 31)) != 0) goto loc_cc560;
                    x15 = (int64_t)((*(int64_t*)(x13) + x15));
                    goto loc_cc824;
                }
            }
            goto loc_cc870;
        }
        goto loc_cc898;
        loc_cc5ac: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = (*(int64_t*)((x13 - 0x8)) << (*(int64_t*)(x13) & 63));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc5cc: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = ((uint64_t)(*(int64_t*)((x13 - 0x8))) >> (*(int64_t*)(x13) & 63));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc5ec: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = ((int64_t)(*(int64_t*)((x13 - 0x8))) >> (*(int64_t*)(x13) & 63));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc60c: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = (*(int64_t*)((x13 - 0x8)) ^ *(int64_t*)(x13));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc62c: // DWARF LSDA landing pad
        bool cond_85 = (*(int64_t*)(x13) == 0);
        x13 = (int64_t)((x13 - 0x8));
        x15 = (int64_t)((x15 + 3));
        if (!cond_85) {
            x14 = (int64_t)((x15 + *(int16_t*)(x14)));
            goto loc_cc0d8;
        }
        x14 = (int64_t)(x15);
        goto loc_cc0d8;
        loc_cc648: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = (*(int64_t*)((x13 - 0x8)) == *(int64_t*)(x13));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc66c: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = ((uint64_t)(*(int64_t*)((x13 - 0x8))) >= (uint64_t)(*(int64_t*)(x13)));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc690: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = ((uint64_t)(*(int64_t*)((x13 - 0x8))) > (uint64_t)(*(int64_t*)(x13)));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc6b4: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = ((uint64_t)(*(int64_t*)((x13 - 0x8))) <= (uint64_t)(*(int64_t*)(x13)));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc6d8: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = ((uint64_t)(*(int64_t*)((x13 - 0x8))) < (uint64_t)(*(int64_t*)(x13)));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc6fc: // DWARF LSDA landing pad
        *(int64_t*)((x13 - 0x8)) = (*(int64_t*)((x13 - 0x8)) != *(int64_t*)(x13));
        x13 = (int64_t)((x13 - 0x8));
        goto loc_cc0d8;
        loc_cc720: // DWARF LSDA landing pad
        x14 = (int64_t)(((x15 + *(int16_t*)((char*)(x15) + 0x1)) + 3));
        goto loc_cc0d8;
        loc_cc734: // DWARF LSDA landing pad
        x14 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x15) + 0x1))) - 1));
        if ((uint64_t)(((int32_t)(x14))) <= (uint64_t)(7)) {
            x14 = (int64_t)((x15 + 2));
            x16 = (int64_t)(*(int64_t*)(x13));
            switch (((uint32_t)(((int32_t)((x15 + 2)))))) { // jump table @ 0x272aa
                case 0: goto loc_cc768;
                case 1: goto loc_cc804;
                case 2: case 4: case 5: case 6: goto loc_cc97c;
                case 3: goto loc_cc810;
                case 7: goto loc_cc81c;
                default: goto loc_cc97c;
            }
            loc_cc768: // DWARF LSDA landing pad
            x15 = (int64_t)(*(uint8_t*)(x16));
            goto loc_cc824;
        }
        loc_cc97c: // DWARF LSDA landing pad
        x19 = (int64_t)((sF + 304));
        goto loc_cc8bc;
        loc_cc774: // DWARF LSDA landing pad
        x15 = (int64_t)(0);
        x16 = (int64_t)(0);
        x17 = (int64_t)(x14);
        loc_cc784: // loop header
        if (x8 != x17) {
            if ((uint64_t)(x16) <= (uint64_t)(63)) {
                x0 = (int64_t)(*(uint8_t*)(x17));
                x1 = (int64_t)(((*(uint8_t*)(x17) & 127) << (x16 & 63)));
                if (((uint64_t)(((x0 & 127) << (x16 & 63))) >> (x16 & 63)) == (x0 & 127)) {
                    x14 = (int64_t)((x14 + 1));
                    x15 = (int64_t)((x1 | x15));
                    x16 = (int64_t)((x16 + 7));
                    x17 = (int64_t)((x17 + 1));
                    if ((((int32_t)(((int8_t)(((int32_t)x0))))) & (1ULL << 31)) != 0) goto loc_cc784;
                    x16 = (int64_t)(x9);
                    if (((int32_t)x15) != 34) {
                        x16 = (int64_t)(x11);
                        if (((int32_t)x15) != -1) {
                            x16 = (int64_t)(x10);
                            if (((int32_t)x15) != -2) {
                                if ((uint64_t)(((int32_t)x15)) > (uint64_t)(31)) goto loc_cc8d0;
                                x16 = (int64_t)((x2 + (((uint32_t)(((int32_t)x15))) << 3)));
                            }
                        }
                    }
                    x15 = (int64_t)(*(int64_t*)(x16));
                    goto loc_cc0d4;
                }
            }
            goto loc_cc870;
        }
        goto loc_cc898;
        loc_cc804: // DWARF LSDA landing pad
        x15 = (int64_t)(*(uint16_t*)(x16));
        goto loc_cc824;
        loc_cc810: // DWARF LSDA landing pad
        x15 = (int64_t)(*(int32_t*)(x16));
        goto loc_cc824;
        loc_cc81c: // DWARF LSDA landing pad
        x15 = (int64_t)(*(int64_t*)(x16));
        goto loc_cc824;
        loc_cc82c: // DWARF LSDA landing pad
        x3 = (int64_t)(*(int64_t*)(x13));
        goto loc_cc830;
        loc_cc8d0: // DWARF LSDA landing pad
        x19 = (int64_t)((sF + 304));
        goto loc_cc8bc;
        loc_cc924: // DWARF LSDA landing pad
        x19 = (int64_t)((sF + 304));
        goto loc_cc8bc;
        loc_cc950: // DWARF LSDA landing pad
        x19 = (int64_t)((sF + 304));
        goto loc_cc8bc;
        #endif
        // 0xcc02c..0xcc9a8: 607 instructions, 0 as __asm__ (0 UNLIFTED_REG), 56 hint/nop, 7 stack-frame save/restore/adjust; 124 basic blocks (53 unwind)
}

// @ 0x0cc9a8 (736 bytes, 184 instructions, sizeSource=fde)
// calls: 0x0cce58, 0x0cd0c0, 0x0ce010, 0x0cdfe0, 0x0cdb40, 0x0ca83c, 0x0cdfd0, 0x0cdf70, 0x0cdaa0, 0x0cdff0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_cc9a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_38 = 0, local_50 = 0, local_70 = 0, local_80 = 0, local_90 = 0;
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg3)));
        if (x21 != 0) {
            auto call_1_1 = sub_cce58(*(int64_t*)((char*)(arg0) + 0x8), arg1, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x18), (*(int64_t*)((char*)(arg2) + 0x10) + ((uint32_t)(((int32_t)x21)))), &local_50, &local_18);
            if ((((int32_t)(call_1_1)) & 1) != 0) goto loc_ccb18;
        }
        x2 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x2 != 0) {
            auto call_3_1 = sub_cd0c0(*(int64_t*)((char*)(arg0) + 0x8), arg1, x2, *(int32_t*)((char*)(arg2) + 0x28), &local_50, &local_18);
            if ((((int32_t)(call_3_1)) & 1) != 0) goto loc_ccb18;
        }
        auto call_4_1 = pthread_rwlock_rdlock@plt(g_data_0xe5b44);
        x8 = (int64_t)(0xe5b80);
        x9 = (int64_t)(0xe5b80);
        x23 = (int64_t)(*(int64_t*)(arg2));
        if ((uint64_t)(x8) < (uint64_t)(x8)) {
            if (x23 == -1) {
            } else {
                loc_cca64:
                if (*(int64_t*)(x8) != x23) goto loc_cca58;
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) > (uint64_t)(arg1)) goto loc_cca58;
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x10)) <= (uint64_t)(arg1)) goto loc_cca58;
                goto loc_ccab0;
            }
            loc_cca98:
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) > (uint64_t)(arg1)) goto loc_cca8c;
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x10)) <= (uint64_t)(arg1)) goto loc_cca8c;
            loc_ccab0:
            auto call_15_1 = pthread_rwlock_unlock@plt(g_data_0xe5b44);
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
            if (x23 == 0) goto loc_ccaf8;
            auto call_16_1 = sub_cce58(*(int64_t*)((char*)(x20) + 0x8), arg1, *(int64_t*)((char*)(x19) + 0x10), *(int64_t*)((char*)(x19) + 0x18), x23, &local_50, &local_18);
            if ((((int32_t)(call_16_1)) & 1) == 0) goto loc_ccaf8;
            x24 = (int64_t)(0);
            goto loc_ccb1c;
        }
        loc_ccaec:
        auto call_18_1 = pthread_rwlock_unlock@plt(g_data_0xe5b44);
        loc_ccaf8:
        auto call_19_1 = sub_cce58(*(int64_t*)((char*)(x20) + 0x8), arg1, *(int64_t*)((char*)(x19) + 0x10), *(int64_t*)((char*)(x19) + 0x18), 0, &local_50, &local_18);
        if ((((int32_t)(call_19_1)) & 1) != 0) {
            loc_ccb18:
            x24 = (int64_t)(1);
            loc_ccb1c:
            auto call_21_1 = memset@plt(&local_80, 0, 1560);
            auto call_21_2 = sub_ca83c(*(int64_t*)((char*)(x20) + 0x8), &local_50, &local_18, arg1, 4, &local_80);
            x25 = (int64_t)(*(int64_t*)(x19));
            if ((((int32_t)(call_21_2)) & 1) != 0) {
                *(int64_t*)((char*)(x20) + 0x220) = arg1;
                *(__int128*)((x20 + 552)) = *(__int128*)(&local_70);
                *(int64_t*)((char*)(x20) + 0x238) = local_38;
                *(int64_t*)((char*)(x20) + 0x248) = 0;
                *(int32_t*)((char*)(x20) + 0x250) = 0x3000000;
                *(int64_t*)((char*)(x20) + 0x240) = local_90;
                *(int64_t*)((char*)(x20) + 0x258) = x23;
                *(int32_t*)((char*)((x20 + 544)) + 0x34) = 0x3000000;
                *(int64_t*)((char*)(x20) + 0x260) = x25;
                d0 = (double)(*(__int128*)(&local_70));
                if ((((int32_t)((((int32_t)((((int32_t)x21) != 0))) | ((int32_t)((((int32_t)x24) ^ 1)))))) & 1) == 0) {
                    if (*(int64_t*)((char*)(x19) + 0x20) == 0) {
                        *(__int128*)(&local_0) = d0;
                        auto call_24_1 = pthread_rwlock_wrlock@plt(g_data_0xe5b44);
                        x8 = (int64_t)(0xe5b80);
                        x9 = (int64_t)(0xe6380);
                        x24 = (int64_t)(*(int64_t*)(x19));
                        if ((uint64_t)(x8) >= (uint64_t)(x9)) {
                            auto call_25_1 = malloc@plt(((x9 - 0xe5b80) << 2));
                            auto call_25_2 = memcpy@plt(call_25_1, 0xe5b80, (x9 - 0xe5b80));
                            x19 = (int64_t)(0xe5b80);
                            x20 = (int64_t)(call_25_1);
                            x27 = (int64_t)(((int64_t)((x9 - 0xe5b80)) >> 5));
                            x28 = (int64_t)(((int64_t)((x9 - 0xe5b80)) >> 3));
                            if (x19 != g_data_x19) {
                                auto call_26_1 = free@plt(x19);
                            }
                            *(int64_t*)(&0xe5b80) = x20;
                            *(int64_t*)((char*)(x26) + 0x1c8) = (x20 + (x28 << 5));
                            x8 = (int64_t)((x20 + (x27 << 5)));
                        }
                        *(int64_t*)(x8) = x24;
                        *(int64_t*)((char*)(x8) + 0x8) = arg1;
                        *(int64_t*)((char*)(x8) + 0x18) = x23;
                        *(double*)((char*)(x8) + 0x10) = *(__int128*)(&local_0);
                        *(int64_t*)((char*)(x25) + 0x1c0) = (x8 + 32);
                        auto call_28_1 = pthread_rwlock_unlock@plt(g_data_0xe5b44);
                    }
                }
                x0 = (int64_t)(1);
                goto loc_ccc64;
            }
        }
        x0 = (int64_t)(0);
        loc_ccc64:
        return x0;
        loc_cca58: // loop header
        x8 = (int64_t)((x8 + 32));
        if ((uint64_t)(x8) >= (uint64_t)(x9)) goto loc_ccaec;
        goto loc_cca64;
        loc_cca8c: // loop header
        x8 = (int64_t)((x8 + 32));
        if ((uint64_t)(x8) >= (uint64_t)(x9)) goto loc_ccaec;
        goto loc_cca98;
        // 0xcc9a8..0xccc88: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
}

// @ 0x0ccc88 (464 bytes, 116 instructions, sizeSource=fde)
// calls: 0x0cdc80, 0x0cbd3c
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_ccc88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x26 = (int64_t)(*(uint16_t*)((char*)(arg0) + 0x18));
        if (*(uint16_t*)((char*)(x0) + 0x18) != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            x19 = (int64_t)(x2);
            x20 = (int64_t)(x0);
            x27 = (int64_t)(*(int64_t*)(x0));
            if ((uint64_t)(x9) >= (uint64_t)(*(int64_t*)(x20))) goto loc_cccf4;
        }
        loc_ccccc: // loop header
        x0 = (int64_t)(0);
        loc_cccd0: // loop header
        return x0;
        loc_cccf4:
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        x10 = (int64_t)(0);
        x11 = (int64_t)((x26 * 56));
        loc_ccd14:
        if (((int32_t)(*(int32_t*)((char*)(x8) + x10))) != 1) goto loc_ccd08;
        x12 = (int64_t)((*(int64_t*)((char*)((x8 + x10)) + 0x10) + x27));
        x13 = (int64_t)((x8 + x10));
        if ((uint64_t)(x9) < (uint64_t)(x12)) goto loc_ccd08;
        x13 = (int64_t)(*(int64_t*)((char*)(x13) + 0x28));
        if ((uint64_t)(x9) >= (uint64_t)((x13 + x12))) goto loc_ccd08;
        *(int64_t*)(*(int64_t*)((char*)(x19) + 0x8)) = x12;
        *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x8) = x13;
        x14 = (int64_t)(0x6474e550);
        x21 = (int64_t)((sF + 304));
        x22 = (int64_t)((x26 + -1));
        x28 = (int64_t)(56);
        loc_ccd6c: // loop header
        x9 = (int64_t)((x22 & 0xffffffff));
        if (((int32_t)(*(int32_t*)((char*)(x8) + (x9 * x28)))) == ((int32_t)x14)) {
            *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x20) = (*(int64_t*)((char*)((x8 + (x9 * x28))) + 0x10) + x27);
            *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x28) = *(int64_t*)((char*)((x8 + (x9 * x28))) + 0x28);
            local_8 = (int64_t)(((*(int64_t*)((char*)((x8 + (x9 * x28))) + 0x10) + x27) + 1));
            x23 = (int64_t)((*(int64_t*)((char*)((x8 + (x9 * x28))) + 0x10) + x27));
            x24 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 * x28))) + 0x28));
            x25 = (int64_t)(*(int64_t*)(x19));
            if (((int32_t)(*(uint8_t*)(x23))) == 1) goto loc_ccdec;
            auto call_12_1 = fwrite@plt("libunwind: Unsupported .eh_frame_hdr version\n", 45, 1, x21);
            x14 = (int64_t)(0x6474e550);
        }
        x26 = (int64_t)((((int32_t)x26) - 1));
        if ((((int32_t)(x26)) & 0xffff) == 0) goto loc_ccccc;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        x22 = (int64_t)((x22 - 1));
        goto loc_ccd6c;
        loc_ccd08: // loop header
        x10 = (int64_t)((x10 + 56));
        if (x11 == x10) goto loc_ccccc;
        goto loc_ccd14;
        loc_ccdec:
        local_8 = (int64_t)((x23 + 2));
        local_8 = (int64_t)((x23 + 3));
        local_8 = (int64_t)((x23 + 4));
        auto call_15_1 = sub_cbd3c(x25, &local_8, x24, *(uint8_t*)((char*)(x23) + 0x1), x23);
        x20 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x2));
        x21 = (int64_t)(call_15_1);
        if (((int32_t)(x20)) != 255) {
            auto call_16_1 = sub_cbd3c(x25, &local_8, x24, ((int32_t)x20), x23);
        }
        *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x10) = x21;
        *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18) = 0xffffffffffffffff;
        x0 = (int64_t)(1);
        goto loc_cccd0;
        // 0xccc88..0xcce58: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
}

// @ 0x0cce58 (616 bytes, 154 instructions, sizeSource=fde)
// calls: 0x0cd29c, 0x0cbd3c, 0x0cdfb0, 0x0cdc90, 0x0cdfc0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_cce58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x5 = 0, x6 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x5 = (int64_t)(arg5);
        x6 = (int64_t)(arg6);
        x22 = (int64_t)(((arg4 == 0) ? arg2 : arg4));
        x28 = (int64_t)(((arg3 != -1) ? (arg3 + arg2) : (~0)));
        if ((uint64_t)(((arg4 == 0) ? x2 : arg4)) < (uint64_t)(((arg3 != -1) ? (arg3 + x2) : (~0)))) {
            x19 = (int64_t)(x5);
            x20 = (int64_t)(x6);
            x21 = (int64_t)(x0);
            x24 = (int64_t)(x2);
            x25 = (int64_t)(x1);
            loc_ccec0:
            local_8 = (int64_t)((x22 + 0x4));
            x8 = (int64_t)((x22 + 0x4));
            x9 = (int64_t)(*(int32_t*)(x22));
            x26 = (int64_t)(x22);
            if (((int32_t)(x9)) == -1) {
                local_8 = (int64_t)((x26 + 12));
                x8 = (int64_t)((x26 + 12));
                x9 = (int64_t)(*(int64_t*)((char*)(x26) + 0x4));
            }
            if (x9 != 0) {
                x10 = (int64_t)(*(int32_t*)(x8));
                x22 = (int64_t)((x8 + x9));
                if (((int32_t)(x10)) == 0) goto loc_cceb4;
                x1 = (int64_t)((x8 - x10));
                if ((uint64_t)(x1) < (uint64_t)(x24)) goto loc_cceb4;
                if ((uint64_t)(x1) >= (uint64_t)(x28)) goto loc_cceb4;
                auto call_9_1 = sub_cd29c(x21, x1, x20);
                if (call_9_1 != 0) goto loc_cceb4;
                local_8 = (int64_t)((local_8 + 4));
                auto call_10_1 = sub_cbd3c(x21, &local_8, x22, *(uint8_t*)((char*)(x20) + 0x18), 0);
                auto call_10_2 = sub_cbd3c(x21, &local_8, x22, (((int32_t)(*(uint8_t*)((char*)(x20) + 0x18))) & 15), 0);
                x0 = (int64_t)(call_10_2);
                x23 = (int64_t)(call_10_1);
                if ((uint64_t)(x23) >= (uint64_t)(x25)) goto loc_cceb4;
                x27 = (int64_t)((x0 + x23));
                if ((uint64_t)(x27) < (uint64_t)(x25)) goto loc_cceb4;
                *(int64_t*)((char*)(x19) + 0x28) = 0;
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x31))) != 0) {
                    x8 = (int64_t)(0);
                    x9 = (int64_t)((-x24));
                    x10 = (int64_t)(0);
                    loc_ccf8c: // loop header
                    if (x22 == x24) goto loc_cd088;
                    if ((uint64_t)(x10) > (uint64_t)(63)) goto loc_cd060;
                    x11 = (int64_t)(*(uint8_t*)(x24));
                    x12 = (int64_t)(((*(uint8_t*)(x24) & 127) << (x10 & 63)));
                    if (((uint64_t)(((x11 & 127) << (x10 & 63))) >> (x10 & 63)) != (x11 & 127)) goto loc_cd060;
                    x8 = (int64_t)((x12 | x8));
                    x9 = (int64_t)((x9 - 1));
                    x10 = (int64_t)((x10 + 7));
                    x24 = (int64_t)((x24 + 1));
                    if ((((int32_t)(((int8_t)(((int32_t)x11))))) & (1ULL << 31)) != 0) goto loc_ccf8c;
                    x10 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x19));
                    x24 = (int64_t)((x8 - x9));
                    if (((int32_t)(x10)) != 255) {
                        auto call_19_1 = sub_cbd3c(x21, &local_8, x22, (((int32_t)x10) & 15), 0);
                        if (call_19_1 != 0) {
                            auto call_20_1 = sub_cbd3c(x21, &local_8, x22, *(uint8_t*)((char*)(x20) + 0x19), 0);
                            *(int64_t*)((char*)(x19) + 0x28) = call_20_1;
                        }
                    }
                }
                *(int64_t*)((char*)(x19) + 0x10) = x24;
                *(int64_t*)((char*)(x19) + 0x18) = x23;
                *(int64_t*)((char*)(x19) + 0x20) = x27;
                *(int64_t*)(x19) = x26;
                *(int64_t*)((char*)(x19) + 0x8) = (x22 - x26);
                x0 = (int64_t)(1);
                goto loc_cd03c;
            }
        }
        loc_cd038:
        x0 = (int64_t)(0);
        loc_cd03c:
        return x0;
        loc_cceb4: // loop header
        if ((uint64_t)(x22) >= (uint64_t)(x28)) goto loc_cd038;
        goto loc_ccec0;
        loc_cd060:
        x19 = (int64_t)((sF + 304));
        loc_cd0ac:
        auto call_26_1 = fprintf@plt(x19);
        auto call_26_2 = fflush@plt(x19);
        abort@plt();
        loc_cd088:
        x19 = (int64_t)((sF + 304));
        goto loc_cd0ac;
        // 0xcce58..0xcd0c0: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 20 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
}

// @ 0x0cd0c0 (476 bytes, 119 instructions, sizeSource=fde)
// calls: 0x0cbd3c, 0x0cd690, 0x0cdc80, 0x0c9c88
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_cd0c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_1c = 0, local_20 = 0, local_28 = 0;
        local_20 = (int64_t)(arg1);
        local_28 = (int64_t)((arg2 + 1));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        if (((int32_t)(*(uint8_t*)(x2))) == 1) {
            local_28 = (int64_t)((x2 + 2));
            local_28 = (int64_t)((x2 + 3));
            local_28 = (int64_t)((x2 + 4));
            local_1c = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x2) + 0x3))));
            auto call_1_1 = sub_cbd3c(x0, &local_28, (x2 + ((uint32_t)(((int32_t)x3)))), ((int32_t)(*(uint8_t*)((char*)(x2) + 0x1))), x2);
            x20 = (int64_t)(x5);
            x22 = (int64_t)(x2);
            x23 = (int64_t)(x0);
            x25 = (int64_t)((x2 + ((uint32_t)(((int32_t)x3)))));
            x26 = (int64_t)(*(uint8_t*)((char*)(x2) + 0x2));
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x22))) == 255) goto loc_cd1f4;
            auto call_2_1 = sub_cbd3c(x23, &local_28, x25, ((int32_t)x26), x22);
            x0 = (int64_t)(call_2_1);
            if (x0 == 0) {
                loc_cd1f8:
                return x0;
            }
            auto call_3_1 = sub_cd690(local_1c);
            x21 = (int64_t)(0);
            x26 = (int64_t)(x0);
            x27 = (int64_t)(call_3_1);
            x28 = (int64_t)(local_28);
            loc_cd188: // loop header
            if ((uint64_t)(x26) <= (uint64_t)(1)) goto loc_cd21c;
            local_28 = (int64_t)((x28 + ((((uint64_t)(x26) >> 1) + x21) * x27)));
            auto call_5_1 = sub_cbd3c(x23, &local_28, x25, local_1c, x22);
            auto v5_2 = (((uint64_t)(call_5_1) < (uint64_t)(local_20)) ? (x26 - ((uint64_t)(x26) >> 1)) : ((uint64_t)(x26) >> 1));
            x19 = (int64_t)((x28 + ((((uint64_t)(x26) >> 1) + x21) * x27)));
            x20 = (int64_t)(((uint64_t)(x26) >> 1));
            x21 = (int64_t)((((uint64_t)(call_5_1) < (uint64_t)(local_20)) ? (((uint64_t)(x26) >> 1) + x21) : x21));
            x26 = (int64_t)(v5_2);
            if (call_5_1 != local_20) goto loc_cd188;
            goto loc_cd220;
        }
        auto call_7_1 = fwrite@plt("libunwind: Unsupported .eh_frame_hdr version\n", 45, 1, (sF + 304));
        loc_cd1f4: // loop header
        x0 = (int64_t)(0);
        goto loc_cd1f8;
        loc_cd21c:
        x19 = (int64_t)((x28 + (x21 * x27)));
        loc_cd220:
        local_28 = (int64_t)(x19);
        auto call_11_1 = sub_cbd3c(x23, &local_28, x25, ((int32_t)(local_1c)), x22);
        auto call_11_2 = sub_cbd3c(x23, &local_28, x25, ((int32_t)(local_1c)), x22);
        auto call_11_3 = sub_c9c88(x23, call_11_2, x20, x21);
        if (call_11_3 != 0) goto loc_cd1f4;
        if ((uint64_t)(*(int64_t*)((char*)(x20) + 0x18)) > (uint64_t)(local_20)) goto loc_cd1f4;
        if ((uint64_t)(*(int64_t*)((char*)(x20) + 0x20)) <= (uint64_t)(local_20)) goto loc_cd1f4;
        x0 = (int64_t)(1);
        goto loc_cd1f8;
        // 0xcd0c0..0xcd29c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
}

// @ 0x0cd29c (1012 bytes, 253 instructions, sizeSource=fde)
// calls: 0x0cbd3c, 0x0cdfb0, 0x0cdc90, 0x0cdfc0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_cd29c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0;
        *(uint8_t*)((char*)(arg2) + 0x33) = 0;
        *(int64_t*)((char*)(arg2) + 0x20) = 0;
        *(int64_t*)((char*)(arg2) + 0x28) = 0;
        *(uint16_t*)((char*)(arg2) + 0x30) = 0;
        *(int64_t*)(arg2) = arg1;
        *(int32_t*)((char*)(arg2) + 0x18) = 65280;
        local_18 = (int64_t)(arg1);
        local_18 = (int64_t)((arg1 + 0x4));
        x8 = (int64_t)((arg1 + 0x4));
        x9 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        if (((int32_t)(x9)) != -1) {
            x22 = (int64_t)((x8 + x9));
            if (x9 == 0) goto loc_cd324;
            loc_cd2fc: // loop header
            if (((int32_t)(*(int32_t*)(x8))) == 0) goto loc_cd32c;
            x0 = (int64_t)("CIE ID is not zero");
            goto loc_cd5ec;
        }
        local_18 = (int64_t)((arg1 + 12));
        x8 = (int64_t)((arg1 + 12));
        x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x4) + (arg1 + 12)));
        if (*(int64_t*)((char*)(arg1) + 0x4) != 0) goto loc_cd2fc;
        loc_cd324:
        x0 = (int64_t)(0);
        loc_cd5ec:
        return x0;
        loc_cd32c:
        local_18 = (int64_t)((x8 + 4));
        x9 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x4));
        if (((int32_t)((((int32_t)(x9)) | 2))) == 3) {
            int64_t prev_x8_7 = x8;
            x8 = (int64_t)((x8 + 5));
            x10 = (int64_t)((0xfffffffffffffffb - prev_x8_7));
            x23 = (int64_t)((prev_x8_7 + 5));
            loc_cd354: // loop header
            local_18 = (int64_t)(x8);
            bool cond_8 = (((int32_t)(*(uint8_t*)(x8))) != 0);
            x8 = (int64_t)((x8 + 0x1));
            x10 = (int64_t)((x10 - 1));
            if (cond_8) goto loc_cd354;
            local_18 = (int64_t)(x8);
            x11 = (int64_t)(0);
            x12 = (int64_t)((x22 - x8));
            x13 = (int64_t)(0);
            x15 = (int64_t)(0);
            loc_cd378: // loop header
            if (x12 == x11) goto loc_cd630;
            if ((uint64_t)(x13) > (uint64_t)(63)) goto loc_cd608;
            x14 = (int64_t)(*(uint8_t*)((char*)(x8) + x11));
            x16 = (int64_t)(((*(uint8_t*)((char*)(x8) + x11) & 127) << (x13 & 63)));
            if (((uint64_t)(((x14 & 127) << (x13 & 63))) >> (x13 & 63)) != (x14 & 127)) goto loc_cd608;
            x11 = (int64_t)((x11 + 1));
            x13 = (int64_t)((x13 + 7));
            x15 = (int64_t)((x16 | x15));
            if ((((int32_t)(((int8_t)(((int32_t)x14))))) & (1ULL << 31)) != 0) goto loc_cd378;
            local_18 = (int64_t)((x8 + x11));
            *(int32_t*)((char*)(arg2) + 0x28) = ((int32_t)x15);
            x13 = (int64_t)(0);
            x14 = (int64_t)(0);
            loc_cd3c8: // loop header
            if (x12 == x11) goto loc_cd658;
            bool cond_16 = ((((int32_t)(*(uint8_t*)((char*)(x8) + x11))) & (1ULL << 7)) != 0);
            int64_t prev_x11_16 = x11;
            x11 = (int64_t)((x11 + 1));
            x13 = (int64_t)((((*(uint8_t*)((char*)(x8) + prev_x11_16) & 127) << (x14 & 63)) | x13));
            x14 = (int64_t)((x14 + 7));
            x15 = (int64_t)(*(uint8_t*)((char*)(x8) + prev_x11_16));
            if (cond_16) goto loc_cd3c8;
            auto v17_1 = (((((int32_t)(((uint64_t)(((int32_t)((((int32_t)x14) - 7)))) < (uint64_t)(57)))) & ((uint32_t)(((int32_t)((((int32_t)x15) & 64)))) >> 6)) != 0) ? ((int32_t)((0xffffffffffffffff << (x14 & 63)))) : 0);
            local_18 = (int64_t)((x8 + x11));
            *(int32_t*)((char*)(arg2) + 0x2c) = ((int32_t)((((int32_t)x13) | ((int32_t)(v17_1)))));
            x8 = (int64_t)((x8 + x11));
            if (((int32_t)x9) != 1) goto loc_cd454;
            local_18 = (int64_t)((x8 + 1));
            *(uint8_t*)((char*)(arg2) + 0x32) = ((int32_t)(*(uint8_t*)(x8)));
            x8 = (int64_t)((x8 + 1));
            if (((int32_t)(*(uint8_t*)(x23))) == 122) goto loc_cd4bc;
            goto loc_cd5e0;
        }
        x0 = (int64_t)("CIE version is not 1 or 3");
        goto loc_cd5ec;
        loc_cd454:
        x9 = (int64_t)(0);
        x10 = (int64_t)(((x22 + x10) - x11));
        x11 = (int64_t)(x8);
        x12 = (int64_t)(0);
        loc_cd468: // loop header
        if (x10 != 0) {
            if ((uint64_t)(x12) <= (uint64_t)(63)) {
                x13 = (int64_t)(*(uint8_t*)(x11));
                x14 = (int64_t)(((*(uint8_t*)(x11) & 127) << (x12 & 63)));
                if (((uint64_t)(((x13 & 127) << (x12 & 63))) >> (x12 & 63)) == (x13 & 127)) {
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x14 | x9));
                    x10 = (int64_t)((x10 - 1));
                    x11 = (int64_t)((x11 + 1));
                    x12 = (int64_t)((x12 + 7));
                    if ((((int32_t)(((int8_t)(((int32_t)x13))))) & (1ULL << 31)) != 0) goto loc_cd468;
                    local_18 = (int64_t)(x8);
                    *(uint8_t*)((char*)(arg2) + 0x32) = ((int32_t)x9);
                    if (((int32_t)(*(uint8_t*)(x23))) == 122) {
                        loc_cd4bc:
                        x9 = (int64_t)(0);
                        x10 = (int64_t)(0xffffffffffffffff);
                        x11 = (int64_t)(x8);
                        loc_cd4c8: // loop header
                        if (x22 == x11) goto loc_cd630;
                        if ((uint64_t)(x9) > (uint64_t)(63)) goto loc_cd608;
                        x12 = (int64_t)(*(uint8_t*)(x11));
                        if ((uint64_t)(((uint64_t)(x10) >> (x9 & 63))) < (uint64_t)((x12 & 127))) goto loc_cd608;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 7));
                        x11 = (int64_t)((x11 + 1));
                        if ((((int32_t)x12) & (1ULL << 7)) != 0) goto loc_cd4c8;
                        local_18 = (int64_t)(x8);
                        x24 = (int64_t)(g_data_0x272b2);
                        x25 = (int64_t)(1);
                        loc_cd520: // loop header
                        x8 = (int64_t)(*(uint8_t*)(x23));
                        x9 = (int64_t)((((int32_t)(*(uint8_t*)(x23))) - 66));
                        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 66)))) <= (uint64_t)(56)) {
                            x8 = (int64_t)((g_data_0xcd510 + (*(uint8_t*)((char*)(x24) + x9) << 2)));
                            switch (((uint32_t)(((int32_t)x9)))) { // jump table @ 0x272b2
                                case 0: goto loc_cd510;
                                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 11: case 12: case 13: case 15: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: goto loc_cd518;
                                case 10: goto loc_cd540;
                                case 14: goto loc_cd55c;
                                case 16: goto loc_cd598;
                                case 17: goto loc_cd5b4;
                                case 56: goto loc_cd5c4;
                                default: goto loc_cd5d4;
                            }
                            loc_cd510:
                            *(uint8_t*)((char*)(x19) + 0x33) = ((int32_t)x25);
                            loc_cd518: // loop header
                            x23 = (int64_t)((x23 + 1));
                            goto loc_cd520;
                        }
                        loc_cd5d4:
                        if (((int32_t)x8) != 0) goto loc_cd518;
                        x8 = (int64_t)(local_18);
                        x20 = (int64_t)(*(int64_t*)(x19));
                    }
                    loc_cd5e0:
                    *(int64_t*)((char*)(x19) + 0x8) = (x22 - x20);
                    *(int64_t*)((char*)(x19) + 0x10) = x8;
                    x0 = (int64_t)(0);
                    goto loc_cd5ec;
                }
            }
            loc_cd608:
            x19 = (int64_t)((sF + 304));
            goto loc_cd67c;
        }
        loc_cd630:
        x19 = (int64_t)((sF + 304));
        loc_cd67c:
        auto call_49_1 = fprintf@plt(x19);
        auto call_49_2 = fflush@plt(x19);
        abort@plt();
        loc_cd540:
        *(uint8_t*)((char*)(x19) + 0x19) = ((int32_t)(*(uint8_t*)(local_18)));
        local_18 = (int64_t)((local_18 + 0x1));
        x23 = (int64_t)((x23 + 1));
        goto loc_cd520;
        loc_cd55c:
        *(uint8_t*)((char*)(x19) + 0x1a) = ((int32_t)(*(uint8_t*)(local_18)));
        local_18 = (int64_t)((local_18 + 0x1));
        *(uint8_t*)((char*)(x19) + 0x1b) = ((int32_t)((((int32_t)((local_18 + 0x1))) - ((int32_t)x20))));
        auto call_38_1 = sub_cbd3c(arg0, &local_18, x22, *(uint8_t*)(local_18), 0);
        *(int64_t*)((char*)(x19) + 0x20) = call_38_1;
        x23 = (int64_t)((x23 + 1));
        goto loc_cd520;
        loc_cd598:
        *(uint8_t*)((char*)(x19) + 0x18) = ((int32_t)(*(uint8_t*)(local_18)));
        local_18 = (int64_t)((local_18 + 0x1));
        x23 = (int64_t)((x23 + 1));
        goto loc_cd520;
        loc_cd5b4:
        *(uint8_t*)((char*)(x19) + 0x30) = ((int32_t)x25);
        x23 = (int64_t)((x23 + 1));
        goto loc_cd520;
        loc_cd5c4:
        *(uint8_t*)((char*)(x19) + 0x31) = ((int32_t)x25);
        x23 = (int64_t)((x23 + 1));
        goto loc_cd520;
        loc_cd658:
        x19 = (int64_t)((sF + 304));
        goto loc_cd67c;
        // 0xcd29c..0xcd690: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 9 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (0 unwind)
}

// @ 0x0cd690 (216 bytes, 54 instructions, sizeSource=fde)
// calls: 0x0cdfb0, 0x0cdc90, 0x0cdfc0
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_cd690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)((((int32_t)((((int32_t)(arg0)) & 15))) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            x0 = (int64_t)(4);
            switch (((uint32_t)(((int32_t)x8)))) { // jump table @ 0x272eb
                case 0: case 8: goto loc_cd700;
                case 1: case 9: goto loc_cd6d4;
                case 2: case 10: goto loc_cd6cc;
                case 3: case 11: goto loc_cd6e8;
                case 4: case 5: case 6: case 7: goto loc_cd72c;
                default: goto loc_cd72c;
            }
            loc_cd700:
            x19 = (int64_t)((sF + 304));
            goto loc_cd754;
        }
        loc_cd72c:
        x19 = (int64_t)((sF + 304));
        loc_cd754:
        auto call_7_1 = fprintf@plt(x19);
        auto call_7_2 = fflush@plt(x19);
        abort@plt();
        loc_cd6cc:
        x0 = (int64_t)(8);
        loc_cd6d4:
        return x0;
        loc_cd6e8:
        return 16;
        // 0xcd690..0xcd768: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 8 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
}

// @ 0x0cd768 (44 bytes, 11 instructions, sizeSource=fde)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_cd768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)((((int32_t)(arg0)) + 2));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(97)) {
            return *(int64_t*)((char*)(0x228f1) + (((int64_t)(int32_t)(((int32_t)x8))) << 3));
        }
        return "unknown register";
        // 0xcd768..0xcd794: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
}

// @ 0x0cd794 (144 bytes, 36 instructions, sizeSource=next-boundary)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_cd794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(arg0);
        // 0xcd794..0xcd824: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 1 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}

// @ 0x0cd824 (156 bytes, 39 instructions, sizeSource=next-boundary)
// listing: functions_asm/libSnowie_00b132c-00cd8c0.asm
auto sub_cd824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0, x30 = 0;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0, d13 = 0.0, d14 = 0.0, d15 = 0.0, d16 = 0.0, d17 = 0.0, d18 = 0.0, d19 = 0.0, d20 = 0.0, d21 = 0.0, d22 = 0.0, d23 = 0.0, d24 = 0.0, d25 = 0.0, d26 = 0.0, d27 = 0.0, d28 = 0.0, d29 = 0.0, d30 = 0.0, d31 = 0.0;
        *(int64_t*)(arg0) = arg0;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int64_t*)((char*)(arg0) + 0x10) = arg2;
        *(int64_t*)((char*)(arg0) + 0x18) = arg3;
        *(int64_t*)((char*)(arg0) + 0x20) = arg4;
        *(int64_t*)((char*)(arg0) + 0x28) = arg5;
        *(int64_t*)((char*)(arg0) + 0x30) = arg6;
        *(int64_t*)((char*)(arg0) + 0x38) = arg7;
        *(int64_t*)((char*)(arg0) + 0x40) = sret_x8;
        *(int64_t*)((char*)(arg0) + 0x48) = x9;
        *(int64_t*)((char*)(arg0) + 0x50) = x10;
        *(int64_t*)((char*)(arg0) + 0x58) = x11;
        *(int64_t*)((char*)(arg0) + 0x60) = x12;
        *(int64_t*)((char*)(arg0) + 0x68) = x13;
        *(int64_t*)((char*)(arg0) + 0x70) = x14;
        *(int64_t*)((char*)(arg0) + 0x78) = x15;
        *(int64_t*)((char*)(arg0) + 0x80) = x16;
        *(int64_t*)((char*)(arg0) + 0x88) = x17;
        *(int64_t*)((char*)(arg0) + 0x90) = x18;
        *(int64_t*)((char*)(arg0) + 0x98) = x19;
        *(int64_t*)((char*)(arg0) + 0xa0) = x20;
        *(int64_t*)((char*)(arg0) + 0xa8) = x21;
        *(int64_t*)((char*)(arg0) + 0xb0) = x22;
        *(int64_t*)((char*)(arg0) + 0xb8) = x23;
        *(int64_t*)((char*)(arg0) + 0xc0) = x24;
        *(int64_t*)((char*)(arg0) + 0xc8) = x25;
        *(int64_t*)((char*)(arg0) + 0xd0) = x26;
        *(int64_t*)((char*)(arg0) + 0xd8) = x27;
        *(int64_t*)((char*)(arg0) + 0xe0) = x28;
        *(int64_t*)((char*)(arg0) + 0xe8) = x29;
        *(int64_t*)((char*)(arg0) + 0xf0) = x30;
        *(int64_t*)((char*)(arg0) + 0xf8) = sp;
        *(int64_t*)((char*)(arg0) + 0x100) = x30;
        *(double*)((char*)(arg0) + 0x110) = farg0;
        *(double*)((char*)(arg0) + 0x118) = farg1;
        *(double*)((char*)(arg0) + 0x120) = farg2;
        *(double*)((char*)(arg0) + 0x128) = farg3;
        *(double*)((char*)(arg0) + 0x130) = farg4;
        *(double*)((char*)(arg0) + 0x138) = farg5;
        *(double*)((char*)(arg0) + 0x140) = farg6;
        *(double*)((char*)(arg0) + 0x148) = farg7;
        *(double*)((char*)(arg0) + 0x150) = d8;
        *(double*)((char*)(arg0) + 0x158) = d9;
        *(double*)((char*)(arg0) + 0x160) = d10;
        *(double*)((char*)(arg0) + 0x168) = d11;
        *(double*)((char*)(arg0) + 0x170) = d12;
        *(double*)((char*)(arg0) + 0x178) = d13;
        *(double*)((char*)(arg0) + 0x180) = d14;
        *(double*)((char*)(arg0) + 0x188) = d15;
        *(double*)((char*)(arg0) + 0x190) = d16;
        *(double*)((char*)(arg0) + 0x198) = d17;
        *(double*)((char*)(arg0) + 0x1a0) = d18;
        *(double*)((char*)(arg0) + 0x1a8) = d19;
        *(double*)((char*)(arg0) + 0x1b0) = d20;
        *(double*)((char*)(arg0) + 0x1b8) = d21;
        *(double*)((char*)(arg0) + 0x1c0) = d22;
        *(double*)((char*)(arg0) + 0x1c8) = d23;
        *(double*)((char*)(arg0) + 0x1d0) = d24;
        *(double*)((char*)(arg0) + 0x1d8) = d25;
        *(double*)((char*)(arg0) + 0x1e0) = d26;
        *(double*)((char*)(arg0) + 0x1e8) = d27;
        *(double*)((char*)(arg0) + 0x1f0) = d28;
        *(double*)((char*)(arg0) + 0x1f8) = d29;
        *(double*)((char*)(arg0) + 0x200) = d30;
        *(double*)((char*)(arg0) + 0x208) = d31;
        return 0;
        // 0xcd824..0xcd8c0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
}
