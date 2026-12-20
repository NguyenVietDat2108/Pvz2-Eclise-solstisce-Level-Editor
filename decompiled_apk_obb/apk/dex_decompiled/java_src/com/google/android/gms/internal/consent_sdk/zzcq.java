package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public final class zzcq implements com.google.android.gms.internal.consent_sdk.zzct {
    private static final java.lang.Object zza;
    private com.google.android.gms.internal.consent_sdk.zzct zzb;
    private java.lang.Object zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcq->zza:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(com.google.android.gms.internal.consent_sdk.zzct):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcq->zza:java.lang.Object
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcq->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcq->zzb:com.google.android.gms.internal.consent_sdk.zzct
        // invoke: java.lang.Object.<init>():void
    }
    public static zza(com.google.android.gms.internal.consent_sdk.zzct):com.google.android.gms.internal.consent_sdk.zzct {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.consent_sdk.zzcq
        // type-ref: com.google.android.gms.internal.consent_sdk.zzcq
        // invoke: com.google.android.gms.internal.consent_sdk.zzcu.zza(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.consent_sdk.zzcq.<init>(com.google.android.gms.internal.consent_sdk.zzct):void
    }
    public final zza():java.lang.Object {
        // registers=6, insnsUnits=107, instructions=57, tries=1
        // const-string: "Scoped provider was invoked recursively returning different results: "
        // const-string: " & "
        // const-string: ". This is likely due to a circular dependency."
        // type-ref: com.google.android.gms.internal.consent_sdk.zzcr
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcq->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcq->zza:java.lang.Object
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcq->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcq->zzb:com.google.android.gms.internal.consent_sdk.zzct
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcq->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcq->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcq->zzb:com.google.android.gms.internal.consent_sdk.zzct
        // invoke: com.google.android.gms.internal.consent_sdk.zzct.zza():java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
