package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
final class zzcm extends com.google.android.gms.internal.consent_sdk.zzci {
    private final com.google.android.gms.internal.consent_sdk.zzcl zza;

    <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.consent_sdk.zzcl
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcm->zza:com.google.android.gms.internal.consent_sdk.zzcl
        // invoke: com.google.android.gms.internal.consent_sdk.zzci.<init>():void
        // invoke: com.google.android.gms.internal.consent_sdk.zzcl.<init>():void
    }
    public final zza(java.lang.Throwable, java.lang.Throwable):void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // const-string: "The suppressed exception cannot be null."
        // const-string: "Self suppression is not allowed."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcm->zza:com.google.android.gms.internal.consent_sdk.zzcl
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.internal.consent_sdk.zzcl.zza(java.lang.Throwable, boolean):java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String, java.lang.Throwable):void
    }
}
