package com.google.android.gms.internal.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public final class zzad implements com.google.android.gms.safetynet.SafetyNetApi$VerifyAppsUserResult {
    private com.google.android.gms.common.api.Status zza;
    private boolean zzb;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(com.google.android.gms.common.api.Status, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzad->zza:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.safetynet.zzad->zzb:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzad->zza:com.google.android.gms.common.api.Status
    }
    public final isVerifyAppsEnabled():boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzad->zza:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.safetynet.zzad->zzb:boolean
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
    }
}
