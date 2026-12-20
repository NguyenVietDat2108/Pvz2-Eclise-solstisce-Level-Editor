# PvZ2 ECLISE Solstice 1.0.2 — Phase-6 Independent Verification Summary

- **Overall Result**: **FAILED** (`passed=42`, `failed=2`, `not_ready=0`, `total=44`)
- **Generated At (UTC)**: `2026-12-07T23:28:31Z`
- **Total Elapsed**: `207.15 s` (`workers=4`)
- **Report JSON**: `decompiled_apk_obb/verification/verification_report.json`

## Check Status Table

| # | Check ID | Status | Time (s) | Failures | Key Verified Counts | Contract / Spec Ref |
|---:|---|---|---:|---:|---|---|
| 1 | `pipeline.command_table` | **PASS** | 0.70 | 0 | pipeline_scripts_validated=5 | CONTRACT 3 |
| 2 | `pipeline.step_reports` | **PASS** | 0.12 | 0 | required_step_reports_present=5, required_step_reports_valid=5 | CONTRACT 3 |
| 3 | `pipeline.obb_rton_manifest` | **PASS** | 0.19 | 0 | manifest_rton_json_files=1806, disk_rton_json_files=1806, top_level_packages=112, level_files=1513 | CONTRACT 1 / 3 |
| 4 | `schema.present` | **PASS** | 0.31 | 0 | bytes=32580596 | CONTRACT 4 |
| 5 | `schema.format` | **PASS** | 0.32 | 0 | levelFiles_on_disk=1513, packageFiles_on_disk_top_level=112, classes=3037, enums=142, ... | CONTRACT 4 |
| 6 | `schema.static_copy` | **PASS** | 0.02 | 0 | bytes=32580596 | CONTRACT 4 |
| 7 | `schema.class_vas` | **PASS** | 0.27 | 0 | va_checked_getRtClass=2696, va_checked_buildSymbols=2747, va_checked_construct=2683, va_checked_register=2747, ... | README P1.2 / CONTRACT 4 |
| 8 | `schema.register_pcs` | **PASS** | 1.45 | 0 | own_fields=8160, registerPc_is_call=8160, offset_matches_x3=8146, offset_unverifiable_x3_not_constant=14 | CONTRACT 4 |
| 9 | `schema.hierarchy` | **PASS** | 0.01 | 0 | root_classes=325 | CONTRACT 4 |
| 10 | `schema.field_layout` | **PASS** | 0.88 | 0 | classes_checked=3037 | CONTRACT 4 |
| 11 | `schema.objclass_coverage` | **PASS** | 0.90 | 0 | objclasses_in_obb=742, in_classes=733, in_objclassesNotInBinary=9, notInBinary_confirmed_no_name_string=9 | README P1.2 |
| 12 | `schema.unresolved` | **PASS** | 0.37 | 0 | unresolved_types=7, defaultSource_ctor=4300, defaultSource_unknown=3178, defaultSource_ctor-zero-init=682 | CONTRACT 0.4 / 4 |
| 13 | `schema.ctor_defaults` | **PASS** | 0.26 | 0 | ctor_sources=4300, ctor_store_offset_verified=4300, ctor_value_not_scalar=1318, ctor_value_verified=2690, ... | CONTRACT 0.5 / 4 |
| 14 | `schema.enums` | **PASS** | 1.77 | 0 | enum_registerVa_is_function_start=142, enum_names_found_in_binary=142, enum_names_via_stack_sso=68 | CONTRACT 4 |
| 15 | `decompile.functions_pvz2` | **PASS** | 1.74 | 0 | fde_records=73181, fde_function_starts=73181, eh_frame_hdr_entries=73181, index_entries=83032, ... | README P1.1 |
| 16 | `decompile.functions_snowie` | **PASS** | 0.03 | 0 | fde_records=1786, fde_function_starts=1777, eh_frame_hdr_entries=1777, index_entries=1779, ... | README P1.1 |
| 17 | `decompile.vtables_pvz2` | **PASS** | 0.89 | 0 | my_typeinfos=5307, my_vtable_address_points=6007, my_primary_vtables=4739, listed_vtables=4733, ... | README P1.1 |
| 18 | `decompile.vtables_snowie` | **PASS** | 0.01 | 0 | my_typeinfos=153, my_vtable_address_points=139, my_primary_vtables=136, listed_vtables=136, ... | README P1.1 |
| 19 | `decompile.caps` | **PASS** | 83.25 | 0 | json_files=134, text_files=5063, rodata_or_plt_markers_verified=27, authentic_vtable_max_verified=1 | CONTRACT 0.4 |
| 20 | `decompile.step_reports` | **PASS** | 0.89 | 0 | report_files=7, zero_drop_fields_verified=8 | CONTRACT 3 |
| 21 | `decompile.rton_f32_roundtrip` | **PASS** | 0.74 | 0 | f32_edge_and_pow2_verified=566, f32_obb_floats_verified=474 | CONTRACT 0.5 / Step 2 |
| 22 | `catalog.coverage` | **PASS** | 5.19 | 0 | plants=291, plants_comment_only_skipped=1, zombies=934, gridItems=308, ... | README P2.1 / CONTRACT 5 |
| 23 | `catalog.provenance` | **PASS** | 2.03 | 0 | provenance_checked=139431, provenance_obb=77671, provenance_schema=58515, provenance_bin=1095, ... | CONTRACT 5 |
| 24 | `catalog.entity_stats` | **PASS** | 0.53 | 0 | plants_startingCooldown_schema_zero=281, plants_base_stats_verified=291, plant_tier_rows_verified=439, plant_tier_distributor_props_verified=296, ... | README P2.2 / P6.2 |
| 25 | `levels.roundtrip_all` | **PASS** | 12.61 | 0 | levels_total=1513, workers=4, levels_exact_roundtrip=1513, levels_exact_browser_roundtrip=1513, ... | README P3 / P6.3 / CONTRACT 6 |
| 26 | `levels.field_bindings` | **PASS** | 0.79 | 0 | field_bindings=105, bindings_verified_in_schema=105, class_slot_bindings_verified=4 | CONTRACT 4 / 6 |
| 27 | `levels.mutations` | **PASS** | 1.00 | 0 | mutations_executed=12, mutations_exact_isolated=12, default_state_compiled=1 | CONTRACT 6 |
| 28 | `assets.lawn_rect` | **PASS** | 1.83 | 0 | cache_version_v44_verified=1, lawn_rect_values_verified=19, lawn_rect_bin_floats_verified=4, lawn_rect_schema_defaults_verified=3 | README P1.3 / P4 / CONTRACT 8 |
| 29 | `assets.pam_v6_synthetic` | **PASS** | 5.27 | 0 | synthetic_frames_compiled=300, step_1_above_240_frames_verified=1, zero_alpha_preserved=1, additive_blend_preserved=1, ... | README P4 / CONTRACT 8 |
| 30 | `assets.pam_overlay_stage_fonts` | **PASS** | 24.58 | 0 | pam_cache_json_files_checked=3172, live_entity_pam_meta_checked=1836, pam_backed_plant=290, null_anchors_plant=0, ... | README P4 / CONTRACT 8 |
| 31 | `rigs.format_and_js_parity` | **PASS** | 2.97 | 0 | binary_sources_verified=2, js_json_sections_identical=8 | README P1.3 / CONTRACT 7 |
| 32 | `rigs.board_constants` | **PASS** | 0.00 | 0 | board_rodata_floats_verified=4, board_grid_dims_verified=1, board_win_x_verified=1, mower_parkedX_verified=1, ... | README P1.3 / CONTRACT 7 |
| 33 | `rigs.popanim_rigs` | **PASS** | 2.35 | 0 | rig_classes=291, rig_vtables_verified=291, rig_slots_checked=19341, rig_apicalls_verified=26365, ... | README P1.3 / CONTRACT 7 |
| 34 | `rigs.objects_parity` | **PASS** | 0.05 | 0 | zombieActions=751, zombieActions_objects_verified=705, zombieActions_comment_only_preserved=46, projectileTypes=298, ... | README P1.3 / CONTRACT 7 |
| 35 | `lint.alias_literals` | **FAIL** | 52.76 | 3 | files_scanned=52, hits_generated=3973, hits_producer=3 | README rule 1 / CONTRACT 0.1 |
| 36 | `lint.alias_literals_generic` | **PASS** | 0.01 | 0 | files_scanned=52 | CONTRACT 0.1 |
| 37 | `lint.alias_comparisons` | **FAIL** | 0.00 | 2 | files_scanned=52, hits_producer=2 | README rule 1 / CONTRACT 0.1 |
| 38 | `lint.substring_probes` | **PASS** | 0.00 | 0 | files_scanned=52 | README P2.2 (no substring guessing) |
| 39 | `lint.alias_in_comments` | **PASS** | 0.00 | 0 | files_scanned=52 | CONTRACT 0.1 |
| 40 | `lint.truncation` | **PASS** | 0.00 | 0 | files_scanned=52, hits_verifier=4 | README P1.1 / CONTRACT 0.4 |
| 41 | `lint.personal_paths` | **PASS** | 0.00 | 0 | files_scanned=52 | README P1.1 / CONTRACT 0.6 |
| 42 | `lint.blobs` | **PASS** | 0.00 | 0 | files_scanned=52, hits_generated=2 | README rule 3 / CONTRACT 0.3 |
| 43 | `lint.magic_constants` | **PASS** | 0.00 | 0 | files_scanned=52 | CONTRACT 0.7 |
| 44 | `lint.api_schema_route` | **PASS** | 0.00 | 0 | - | README P5.1 |

## Failures & Missing Inputs

### `lint.alias_literals` (FAIL)
- `{"kind": "alias_literal", "file": "sandbox/static/apk_classes/boardAndCore/BoardRender.js", "line": 3616, "text": "const iceBlockPamId = z.iceBlockKind === \"icebloom\"", "value": "icebloom", "names": ["icebloom"], "match": "exact", "contex...(274 chars)`
- `{"kind": "alias_literal", "file": "sandbox/static/apk_classes/boardAndCore/BoardRender.js", "line": 3619, "text": "const iceBlockPam = (z.iceBlockKind !== \"icebloom\" && assets && assets.iceZombieFrontPam)", "value": "icebloom", "names": [...(312 chars)`
- `{"kind": "alias_literal", "file": "sandbox/static/apk_classes/zombies/Zombie.js", "line": 2077, "text": "z.iceBlockKind = condEnumVal === 57 ? \"icebloom\" : \"frostbite\";", "value": "icebloom", "names": ["icebloom"], "match": "exact", "co...(275 chars)`

### `lint.alias_comparisons` (FAIL)
- `{"kind": "alias_literal", "file": "sandbox/static/apk_classes/boardAndCore/BoardRender.js", "line": 3616, "text": "const iceBlockPamId = z.iceBlockKind === \"icebloom\"", "value": "icebloom", "names": ["icebloom"], "match": "exact", "contex...(274 chars)`
- `{"kind": "alias_literal", "file": "sandbox/static/apk_classes/boardAndCore/BoardRender.js", "line": 3619, "text": "const iceBlockPam = (z.iceBlockKind !== \"icebloom\" && assets && assets.iceZombieFrontPam)", "value": "icebloom", "names": [...(312 chars)`

