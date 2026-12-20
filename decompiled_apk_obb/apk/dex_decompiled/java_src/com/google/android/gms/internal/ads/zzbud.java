package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzbud {
    public static final com.google.android.gms.internal.ads.zzbua zza;
    public static final com.google.android.gms.internal.ads.zzbty zzb;
    private static final java.nio.charset.Charset zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=20, instructions=10, tries=0
        // const-string: "UTF-8"
        // type-ref: com.google.android.gms.internal.ads.zzbuc
        // field-ref: com.google.android.gms.internal.ads.zzbud->zzc:java.nio.charset.Charset
        // field-ref: com.google.android.gms.internal.ads.zzbud->zza:com.google.android.gms.internal.ads.zzbua
        // field-ref: com.google.android.gms.internal.ads.zzbub->zza:com.google.android.gms.internal.ads.zzbty
        // field-ref: com.google.android.gms.internal.ads.zzbud->zzb:com.google.android.gms.internal.ads.zzbty
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: com.google.android.gms.internal.ads.zzbuc.<init>():void
    }
    static final zza(org.json.JSONObject):java.io.InputStream {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.io.ByteArrayInputStream
        // field-ref: com.google.android.gms.internal.ads.zzbud->zzc:java.nio.charset.Charset
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
    }
}
