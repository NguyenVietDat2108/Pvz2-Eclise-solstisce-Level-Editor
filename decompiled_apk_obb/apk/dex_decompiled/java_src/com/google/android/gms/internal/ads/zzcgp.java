package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
final class zzcgp implements com.google.android.gms.internal.ads.zzcgr {
    private final byte[] zza;

    <init>(byte[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcgp->zza:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(android.util.JsonWriter):void {
        // registers=5, insnsUnits=61, instructions=30, tries=0
        // const-string: "params"
        // const-string: "body"
        // const-string: "bodydigest"
        // const-string: "bodylength"
        // field-ref: com.google.android.gms.internal.ads.zzcgp->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zza:int
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.beginObject():android.util.JsonWriter
        // invoke: com.google.android.gms.common.util.Base64Utils.encode(byte[]):java.lang.String
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzd(java.lang.String):java.lang.String
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(long):android.util.JsonWriter
        // invoke: android.util.JsonWriter.endObject():android.util.JsonWriter
    }
}
