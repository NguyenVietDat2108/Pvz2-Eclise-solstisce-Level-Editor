package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzgkz implements com.google.android.gms.internal.ads.zzgln, com.google.android.gms.internal.ads.zzgku {
    private static final java.lang.Object zza;
    private com.google.android.gms.internal.ads.zzgln zzb;
    private java.lang.Object zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzgkz->zza:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(com.google.android.gms.internal.ads.zzgln):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgkz->zza:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzgkz->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzgkz->zzb:com.google.android.gms.internal.ads.zzgln
        // invoke: java.lang.Object.<init>():void
    }
    public static zza(com.google.android.gms.internal.ads.zzgln):com.google.android.gms.internal.ads.zzgln {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgkz
        // type-ref: com.google.android.gms.internal.ads.zzgkz
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgkz.<init>(com.google.android.gms.internal.ads.zzgln):void
    }
    public static zzc(com.google.android.gms.internal.ads.zzgln):com.google.android.gms.internal.ads.zzgku {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgku
        // type-ref: com.google.android.gms.internal.ads.zzgku
        // type-ref: com.google.android.gms.internal.ads.zzgkz
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgkz.<init>(com.google.android.gms.internal.ads.zzgln):void
    }
    public final zzb():java.lang.Object {
        // registers=6, insnsUnits=98, instructions=51, tries=1
        // const-string: "Scoped provider was invoked recursively returning different results: "
        // const-string: " & "
        // const-string: ". This is likely due to a circular dependency."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzgkz->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzgkz->zza:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzgkz->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzgkz->zzb:com.google.android.gms.internal.ads.zzgln
        // field-ref: com.google.android.gms.internal.ads.zzgkz->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzgkz->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzgkz->zzb:com.google.android.gms.internal.ads.zzgln
        // invoke: com.google.android.gms.internal.ads.zzgln.zzb():java.lang.Object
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
