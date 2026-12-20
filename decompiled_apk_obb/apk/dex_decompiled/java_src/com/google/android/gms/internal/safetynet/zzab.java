package com.google.android.gms.internal.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
final class zzab implements com.google.android.gms.safetynet.SafetyNetApi$RecaptchaTokenResult {
    private final com.google.android.gms.common.api.Status zza;
    private final com.google.android.gms.safetynet.zzf zzb;

    public <init>(com.google.android.gms.common.api.Status, com.google.android.gms.safetynet.zzf):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzab->zza:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.safetynet.zzab->zzb:com.google.android.gms.safetynet.zzf
        // invoke: java.lang.Object.<init>():void
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzab->zza:com.google.android.gms.common.api.Status
    }
    public final getTokenResult():java.lang.String {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzab->zzb:com.google.android.gms.safetynet.zzf
        // invoke: com.google.android.gms.safetynet.zzf.zza():java.lang.String
    }
}
