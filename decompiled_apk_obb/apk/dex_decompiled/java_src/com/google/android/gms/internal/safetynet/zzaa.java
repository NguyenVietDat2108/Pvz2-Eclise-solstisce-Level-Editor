package com.google.android.gms.internal.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
final class zzaa implements com.google.android.gms.safetynet.SafetyNetApi$HarmfulAppsResult {
    private final com.google.android.gms.common.api.Status zza;
    private final com.google.android.gms.safetynet.zzd zzb;

    public <init>(com.google.android.gms.common.api.Status, com.google.android.gms.safetynet.zzd):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzaa->zza:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.safetynet.zzaa->zzb:com.google.android.gms.safetynet.zzd
        // invoke: java.lang.Object.<init>():void
    }
    public final getHarmfulAppsList():java.util.List {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzaa->zzb:com.google.android.gms.safetynet.zzd
        // field-ref: com.google.android.gms.safetynet.zzd->zzb:com.google.android.gms.safetynet.HarmfulAppsData[]
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
    public final getHoursSinceLastScanWithHarmfulApp():int {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzaa->zzb:com.google.android.gms.safetynet.zzd
        // field-ref: com.google.android.gms.safetynet.zzd->zzc:int
    }
    public final getLastScanTimeMs():long {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzaa->zzb:com.google.android.gms.safetynet.zzd
        // field-ref: com.google.android.gms.safetynet.zzd->zza:long
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzaa->zza:com.google.android.gms.common.api.Status
    }
}
