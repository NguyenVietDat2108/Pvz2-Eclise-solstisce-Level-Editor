package com.google.android.gms.internal.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
final class zzi extends com.google.android.gms.internal.safetynet.zzr {
    final byte[] zza;
    final java.lang.String zzb;

    <init>(com.google.android.gms.common.api.GoogleApiClient, byte[], java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzi->zza:byte[]
        // field-ref: com.google.android.gms.internal.safetynet.zzi->zzb:java.lang.String
        // invoke: com.google.android.gms.internal.safetynet.zzr.<init>(com.google.android.gms.common.api.GoogleApiClient):void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient):void {
        // registers=6, insnsUnits=30, instructions=15, tries=0
        // const-string: "com.google.android.safetynet.ATTEST_API_KEY"
        // type-ref: com.google.android.gms.internal.safetynet.zzaf
        // type-ref: com.google.android.gms.internal.safetynet.zzh
        // field-ref: com.google.android.gms.internal.safetynet.zzi->zzc:com.google.android.gms.internal.safetynet.zzg
        // field-ref: com.google.android.gms.internal.safetynet.zzi->zza:byte[]
        // field-ref: com.google.android.gms.internal.safetynet.zzi->zzb:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.safetynet.zzaf.zzp(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.safetynet.zzaf.getService():android.os.IInterface
        // invoke: com.google.android.gms.internal.safetynet.zzh.zzc(com.google.android.gms.internal.safetynet.zzg, byte[], java.lang.String):void
    }
}
