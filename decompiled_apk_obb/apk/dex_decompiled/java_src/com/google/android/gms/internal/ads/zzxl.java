package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public abstract class zzxl implements com.google.android.gms.internal.ads.zzxm {
    private static final java.util.logging.Logger zzb;
    final java.lang.ThreadLocal zza;

    static <clinit>():void {
        // registers=1, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzxl
        // field-ref: com.google.android.gms.internal.ads.zzxl->zzb:java.util.logging.Logger
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
    }
    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzxk
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzxk.<init>(com.google.android.gms.internal.ads.zzxl):void
    }
    public abstract zza(java.lang.String, byte[], java.lang.String):com.google.android.gms.internal.ads.zzxp {
    }
    public final zzb(com.google.android.gms.internal.ads.zzgkm, com.google.android.gms.internal.ads.zzxq):com.google.android.gms.internal.ads.zzxp {
        // registers=14, insnsUnits=380, instructions=193, tries=1
        // const-string: "Plausibility check failed: size < 8 (size = "
        // const-string: "). Stop parsing!"
        // const-string: "com.coremedia.iso.AbstractBoxParser"
        // const-string: "parseBox"
        // const-string: "ISO-8859-1"
        // const-string: "uuid"
        // const-string: ""
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.io.EOFException
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.lang.StringBuilder
        // type-ref: java.nio.ByteBuffer
        // type-ref: byte[]
        // type-ref: java.lang.String
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.nio.ByteBuffer
        // type-ref: byte[]
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.nio.ByteBuffer
        // type-ref: com.google.android.gms.internal.ads.zzxp
        // type-ref: com.google.android.gms.internal.ads.zzxp
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zzb:java.util.logging.Logger
        // field-ref: java.util.logging.Level->SEVERE:java.util.logging.Level
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzxl->zza:java.lang.ThreadLocal
        // invoke: com.google.android.gms.internal.ads.zzgkm.zzc():long
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.nio.ByteBuffer.rewind():java.nio.Buffer
        // invoke: java.nio.Buffer.limit(int):java.nio.Buffer
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgkm.zza(java.nio.ByteBuffer):int
        // invoke: com.google.android.gms.internal.ads.zzgkm.zzd(long):void
        // invoke: java.io.EOFException.<init>():void
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.nio.ByteBuffer.rewind():java.nio.Buffer
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzxo.zza(java.nio.ByteBuffer):long
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.logging.Logger.logp(java.util.logging.Level, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.nio.ByteBuffer.get(byte[]):java.nio.ByteBuffer
        // invoke: java.lang.String.<init>(byte[], java.lang.String):void
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgkm.zza(java.nio.ByteBuffer):int
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzxo.zzd(java.nio.ByteBuffer):long
        // invoke: com.google.android.gms.internal.ads.zzgkm.zzb():long
        // invoke: com.google.android.gms.internal.ads.zzgkm.zzc():long
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgkm.zza(java.nio.ByteBuffer):int
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: com.google.android.gms.internal.ads.zzxp.zzb():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzxl.zza(java.lang.String, byte[], java.lang.String):com.google.android.gms.internal.ads.zzxp
        // invoke: com.google.android.gms.internal.ads.zzxp.zza(com.google.android.gms.internal.ads.zzxq):void
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.nio.ByteBuffer.rewind():java.nio.Buffer
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzxp.zzc(com.google.android.gms.internal.ads.zzgkm, java.nio.ByteBuffer, long, com.google.android.gms.internal.ads.zzxm):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
}
