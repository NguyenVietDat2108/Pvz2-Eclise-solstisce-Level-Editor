package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzclg extends com.google.android.gms.internal.ads.zzcla implements com.google.android.gms.internal.ads.zzauo {
    private java.lang.String zzd;
    private final com.google.android.gms.internal.ads.zzcja zze;
    private boolean zzf;
    private final com.google.android.gms.internal.ads.zzclf zzg;
    private final com.google.android.gms.internal.ads.zzckl zzh;
    private java.nio.ByteBuffer zzi;
    private boolean zzj;
    private final java.lang.Object zzk;
    private final java.lang.String zzl;
    private final int zzm;
    private boolean zzn;

    public <init>(com.google.android.gms.internal.ads.zzcjb, com.google.android.gms.internal.ads.zzcja):void {
        // registers=3, insnsUnits=48, instructions=24, tries=0
        // const-string: ""
        // type-ref: com.google.android.gms.internal.ads.zzclf
        // type-ref: com.google.android.gms.internal.ads.zzckl
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzclg->zze:com.google.android.gms.internal.ads.zzcja
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzg:com.google.android.gms.internal.ads.zzclf
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzh:com.google.android.gms.internal.ads.zzckl
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzk:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzl:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzm:int
        // invoke: com.google.android.gms.internal.ads.zzcla.<init>(com.google.android.gms.internal.ads.zzcjb):void
        // invoke: com.google.android.gms.internal.ads.zzclf.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzckl.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzcjb.zzn():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcjb.zzp():int
    }
    protected static final zzt(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // const-string: "cache:"
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzd(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
    }
    private final zzu():void {
        // registers=15, insnsUnits=60, instructions=37, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzg:com.google.android.gms.internal.ads.zzclf
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzh:com.google.android.gms.internal.ads.zzckl
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzi:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzi:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzd:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzclf.zza():long
        // invoke: com.google.android.gms.internal.ads.zzckl.zza(java.nio.ByteBuffer):long
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.lang.Math.round(float):int
        // invoke: com.google.android.gms.internal.ads.zzcis.zzP():int
        // invoke: com.google.android.gms.internal.ads.zzcis.zzQ():int
        // invoke: com.google.android.gms.internal.ads.zzclg.zzt(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcla.zzo(java.lang.String, java.lang.String, int, int, long, long, boolean, int, int):void
    }
    public final zza():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzd:java.lang.String
    }
    public final zzb():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzn:boolean
    }
    public final zzc():java.nio.ByteBuffer {
        // registers=5, insnsUnits=26, instructions=16, tries=2
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzk:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzi:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzi:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.flip():java.nio.Buffer
    }
    public final zzd(java.lang.String):boolean {
        // registers=28, insnsUnits=434, instructions=224, tries=9
        // const-string: "error"
        // const-string: "downloadTimeout"
        // const-string: "Timeout exceeded. Limit: "
        // const-string: " sec"
        // const-string: "externalAbort"
        // const-string: "Precache abort at "
        // const-string: " bytes"
        // const-string: ":"
        // const-string: "Failed to preload url "
        // const-string: " Exception: "
        // type-ref: com.google.android.gms.internal.ads.zzaud
        // type-ref: com.google.android.gms.internal.ads.zzcjx
        // type-ref: com.google.android.gms.internal.ads.zzaub
        // type-ref: com.google.android.gms.internal.ads.zzcjb
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: byte[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzclg->zze:com.google.android.gms.internal.ads.zzcja
        // field-ref: com.google.android.gms.internal.ads.zzcja->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzcja->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzclg->zze:com.google.android.gms.internal.ads.zzcja
        // field-ref: com.google.android.gms.internal.ads.zzcja->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzclg->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzl:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzc:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzt:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzs:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzclg->zze:com.google.android.gms.internal.ads.zzcja
        // field-ref: com.google.android.gms.internal.ads.zzcja->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzi:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzi:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzn:boolean
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzh:com.google.android.gms.internal.ads.zzckl
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzi:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzk:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzi:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzi:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzi:java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzclg.zzt(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzaud.<init>(java.lang.String, com.google.android.gms.internal.ads.zzauz, com.google.android.gms.internal.ads.zzauo, int, int, boolean, com.google.android.gms.internal.ads.zzauh):void
        // invoke: com.google.android.gms.internal.ads.zzcjx.<init>(android.content.Context, com.google.android.gms.internal.ads.zzatz, java.lang.String, int, com.google.android.gms.internal.ads.zzauo, com.google.android.gms.internal.ads.zzcjw):void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.google.android.gms.internal.ads.zzaub.<init>(android.net.Uri, byte[], long, long, long, java.lang.String, int):void
        // invoke: com.google.android.gms.internal.ads.zzatz.zza(com.google.android.gms.internal.ads.zzaub):long
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcjb.zzu(java.lang.String, com.google.android.gms.internal.ads.zzcla):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzatz.zzb(byte[], int, int):int
        // invoke: com.google.android.gms.internal.ads.zzckl.zza(java.nio.ByteBuffer):long
        // invoke: com.google.android.gms.internal.ads.zzcla.zzq(java.lang.String, java.lang.String, long):void
        // invoke: java.nio.ByteBuffer.put(byte[], int, int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: com.google.android.gms.internal.ads.zzclg.zzu():void
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzclg.zzu():void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcla.zzr(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
    }
    public final zzj(java.lang.Object, com.google.android.gms.internal.ads.zzaub):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaud
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzg:com.google.android.gms.internal.ads.zzclf
        // invoke: com.google.android.gms.internal.ads.zzclf.zzb(com.google.android.gms.internal.ads.zzaud):void
    }
    public final zzk(java.lang.Object, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final zzm():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzclg->zzf:boolean
    }
}
