package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzzo {
    public static zza(byte[], boolean):java.lang.String {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
    }
    public static zzb(java.lang.String, boolean):byte[] {
        // registers=4, insnsUnits=49, instructions=27, tries=0
        // const-string: "Unable to decode "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.String
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
