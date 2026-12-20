package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public final class zzbu {
    public static final enum int zza;
    public static final enum int zzb;
    public static final enum int zzc;
    public static final enum int zzd;
    public static final enum int zze;
    public static final enum int zzf;
    public static final enum int zzg;
    public static final enum int zzh;
    public static final enum int zzi;
    public static final enum int zzj;
    public static final enum int zzk;
    public static final enum int zzl;
    public static final enum int zzm;
    public static final enum int zzn;
    private static final int[] zzo;
    private static final int[] zzp;
    private static final int[] zzq;

    static <clinit>():void {
        // registers=6, insnsUnits=51, instructions=30, tries=0
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzo:int[]
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzp:int[]
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzq:int[]
    }
    public static zza(android.util.JsonReader):int {
        // registers=4, insnsUnits=112, instructions=49, tries=0
        // const-string: "UNKNOWN_ACTION_TYPE"
        // const-string: "WRITE"
        // const-string: "CLEAR"
        // const-string: "Failed to parse contentads.contributor.direct.serving.gdpr.appapi.ApplicationGdprResponse.Action.ActionTypefrom: "
        // type-ref: java.io.IOException
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzd:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zze:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzf:int
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public static zza(int, android.util.JsonWriter):void {
        // registers=4, insnsUnits=37, instructions=22, tries=0
        // const-string: "IOS"
        // const-string: "ANDROID"
        // const-string: "UNKNOWN"
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbq->zza:int[]
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
    }
    public static zza():int[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzo:int[]
        // invoke: int[].clone():java.lang.Object
    }
    public static zzb(android.util.JsonReader):int {
        // registers=4, insnsUnits=214, instructions=95, tries=0
        // const-string: "CONSENT_SIGNAL_NOT_REQUIRED"
        // const-string: "CONSENT_SIGNAL_PERSONALIZED_ADS"
        // const-string: "CONSENT_SIGNAL_SUFFICIENT"
        // const-string: "CONSENT_SIGNAL_PUBLISHER_MISCONFIGURATION"
        // const-string: "CONSENT_SIGNAL_NON_PERSONALIZED_ADS"
        // const-string: "CONSENT_SIGNAL_UNKNOWN"
        // const-string: "CONSENT_SIGNAL_ERROR"
        // const-string: "CONSENT_SIGNAL_COLLECT_CONSENT"
        // const-string: "Failed to parse contentads.contributor.direct.serving.gdpr.appapi.ApplicationGdprResponse.ConsentSignalfrom: "
        // type-ref: java.io.IOException
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzl:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzh:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzj:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzn:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzi:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzg:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzm:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzk:int
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public static zzb():int[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzp:int[]
        // invoke: int[].clone():java.lang.Object
    }
    public static zzc():int[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzq:int[]
        // invoke: int[].clone():java.lang.Object
    }
}
