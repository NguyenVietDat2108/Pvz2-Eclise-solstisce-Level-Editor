package com.google.android.gms.internal.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
final class zzp implements com.google.android.gms.safetynet.SafetyNetApi$AttestationResult {
    private final com.google.android.gms.common.api.Status zza;
    private final com.google.android.gms.safetynet.zza zzb;

    public <init>(com.google.android.gms.common.api.Status, com.google.android.gms.safetynet.zza):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzp->zza:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.safetynet.zzp->zzb:com.google.android.gms.safetynet.zza
        // invoke: java.lang.Object.<init>():void
    }
    public final getJwsResult():java.lang.String {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzp->zzb:com.google.android.gms.safetynet.zza
        // invoke: com.google.android.gms.safetynet.zza.zza():java.lang.String
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzp->zza:com.google.android.gms.common.api.Status
    }
}
