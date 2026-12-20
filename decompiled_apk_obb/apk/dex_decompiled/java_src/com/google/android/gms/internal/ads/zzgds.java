package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzgds {
    private static final java.lang.ThreadLocal zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgdr
        // field-ref: com.google.android.gms.internal.ads.zzgds->zza:java.lang.ThreadLocal
        // invoke: com.google.android.gms.internal.ads.zzgdr.<init>():void
    }
    public static zza(int):byte[] {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: byte[]
        // type-ref: java.security.SecureRandom
        // field-ref: com.google.android.gms.internal.ads.zzgds->zza:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.security.SecureRandom.nextBytes(byte[]):void
    }
}
