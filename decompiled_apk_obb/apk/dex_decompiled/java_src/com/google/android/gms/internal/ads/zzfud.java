package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfud {
    private final java.util.concurrent.ConcurrentMap zza;
    private com.google.android.gms.internal.ads.zzfua zzb;
    private final java.lang.Class zzc;

    private <init>(java.lang.Class):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.android.gms.internal.ads.zzfud->zza:java.util.concurrent.ConcurrentMap
        // field-ref: com.google.android.gms.internal.ads.zzfud->zzc:java.lang.Class
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    public static zzb(java.lang.Class):com.google.android.gms.internal.ads.zzfud {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfud
        // invoke: com.google.android.gms.internal.ads.zzfud.<init>(java.lang.Class):void
    }
    public final zza():com.google.android.gms.internal.ads.zzfua {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfud->zzb:com.google.android.gms.internal.ads.zzfua
    }
    public final zzc(com.google.android.gms.internal.ads.zzfua):void {
        // registers=6, insnsUnits=56, instructions=29, tries=0
        // const-string: "the primary entry cannot be set to an entry which is not held by this primitive set"
        // const-string: "the primary entry has to be ENABLED"
        // type-ref: com.google.android.gms.internal.ads.zzfuc
        // type-ref: java.util.List
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.ads.zzfud->zza:java.util.concurrent.ConcurrentMap
        // field-ref: com.google.android.gms.internal.ads.zzfud->zzb:com.google.android.gms.internal.ads.zzfua
        // invoke: com.google.android.gms.internal.ads.zzfua.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzfua.zzb():byte[]
        // invoke: com.google.android.gms.internal.ads.zzfuc.<init>(byte[], com.google.android.gms.internal.ads.zzfub):void
        // invoke: java.util.concurrent.ConcurrentMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final zzd(java.lang.Object, com.google.android.gms.internal.ads.zzgbb):com.google.android.gms.internal.ads.zzfua {
        // registers=11, insnsUnits=160, instructions=83, tries=0
        // const-string: "unknown output prefix type"
        // const-string: "only ENABLED key is allowed"
        // type-ref: com.google.android.gms.internal.ads.zzfua
        // type-ref: java.security.GeneralSecurityException
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.ads.zzfuc
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.security.GeneralSecurityException
        // field-ref: com.google.android.gms.internal.ads.zzfti->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzfud->zza:java.util.concurrent.ConcurrentMap
        // field-ref: com.google.android.gms.internal.ads.zzfud->zza:java.util.concurrent.ConcurrentMap
        // invoke: com.google.android.gms.internal.ads.zzgbb.zzf():int
        // invoke: com.google.android.gms.internal.ads.zzgbb.zzg():int
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzgbb.zzd():int
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzgbb.zzd():int
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: com.google.android.gms.internal.ads.zzgbb.zzf():int
        // invoke: com.google.android.gms.internal.ads.zzgbb.zzg():int
        // invoke: com.google.android.gms.internal.ads.zzgbb.zzd():int
        // invoke: com.google.android.gms.internal.ads.zzfua.<init>(java.lang.Object, byte[], int, int, int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfua.zzb():byte[]
        // invoke: com.google.android.gms.internal.ads.zzfuc.<init>(byte[], com.google.android.gms.internal.ads.zzfub):void
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
        // invoke: java.util.concurrent.ConcurrentMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
        // invoke: java.util.concurrent.ConcurrentMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
    public final zze():java.lang.Class {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfud->zzc:java.lang.Class
    }
}
