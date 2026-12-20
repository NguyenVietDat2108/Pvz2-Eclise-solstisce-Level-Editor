package com.google.android.gms.internal.firebase_messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
final class zzu implements com.google.firebase.encoders.ObjectEncoderContext {
    private static final java.nio.charset.Charset zza;
    private static final com.google.firebase.encoders.FieldDescriptor zzb;
    private static final com.google.firebase.encoders.FieldDescriptor zzc;
    private static final com.google.firebase.encoders.ObjectEncoder zzd;
    private java.io.OutputStream zze;
    private final java.util.Map zzf;
    private final java.util.Map zzg;
    private final com.google.firebase.encoders.ObjectEncoder zzh;
    private final com.google.android.gms.internal.firebase_messaging.zzy zzi;

    static <clinit>():void {
        // registers=3, insnsUnits=71, instructions=35, tries=0
        // const-string: "UTF-8"
        // const-string: "key"
        // const-string: "value"
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzo
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzo
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zza:java.nio.charset.Charset
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zzb:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zzc:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzt->zza:com.google.android.gms.internal.firebase_messaging.zzt
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zzd:com.google.firebase.encoders.ObjectEncoder
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: com.google.firebase.encoders.FieldDescriptor.builder(java.lang.String):com.google.firebase.encoders.FieldDescriptor$Builder
        // invoke: com.google.android.gms.internal.firebase_messaging.zzo.<init>():void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzo.zza(int):com.google.android.gms.internal.firebase_messaging.zzo
        // invoke: com.google.android.gms.internal.firebase_messaging.zzo.zzb():com.google.android.gms.internal.firebase_messaging.zzs
        // invoke: com.google.firebase.encoders.FieldDescriptor$Builder.withProperty(java.lang.annotation.Annotation):com.google.firebase.encoders.FieldDescriptor$Builder
        // invoke: com.google.firebase.encoders.FieldDescriptor$Builder.build():com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.FieldDescriptor.builder(java.lang.String):com.google.firebase.encoders.FieldDescriptor$Builder
        // invoke: com.google.android.gms.internal.firebase_messaging.zzo.<init>():void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzo.zza(int):com.google.android.gms.internal.firebase_messaging.zzo
        // invoke: com.google.android.gms.internal.firebase_messaging.zzo.zzb():com.google.android.gms.internal.firebase_messaging.zzs
        // invoke: com.google.firebase.encoders.FieldDescriptor$Builder.withProperty(java.lang.annotation.Annotation):com.google.firebase.encoders.FieldDescriptor$Builder
        // invoke: com.google.firebase.encoders.FieldDescriptor$Builder.build():com.google.firebase.encoders.FieldDescriptor
    }
    <init>(java.io.OutputStream, java.util.Map, java.util.Map, com.google.firebase.encoders.ObjectEncoder):void {
        // registers=6, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzy
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zzi:com.google.android.gms.internal.firebase_messaging.zzy
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zze:java.io.OutputStream
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zzf:java.util.Map
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zzg:java.util.Map
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zzh:com.google.firebase.encoders.ObjectEncoder
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzy.<init>(com.google.android.gms.internal.firebase_messaging.zzu):void
    }
    static zzg(java.util.Map$Entry, com.google.firebase.encoders.ObjectEncoderContext):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zzb:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zzc:com.google.firebase.encoders.FieldDescriptor
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
    }
    private static zzh(com.google.firebase.encoders.FieldDescriptor):int {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // const-string: "Field has no @Protobuf config"
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzs
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzs
        // type-ref: com.google.firebase.encoders.EncodingException
        // invoke: com.google.firebase.encoders.FieldDescriptor.getProperty(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.android.gms.internal.firebase_messaging.zzs.zza():int
        // invoke: com.google.firebase.encoders.EncodingException.<init>(java.lang.String):void
    }
    private final zzi(com.google.firebase.encoders.ObjectEncoder, java.lang.Object):long {
        // registers=5, insnsUnits=31, instructions=16, tries=5
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzp
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zze:java.io.OutputStream
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zze:java.io.OutputStream
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zze:java.io.OutputStream
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zze:java.io.OutputStream
        // invoke: com.google.android.gms.internal.firebase_messaging.zzp.<init>():void
        // invoke: com.google.firebase.encoders.ObjectEncoder.encode(java.lang.Object, java.lang.Object):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzp.zza():long
        // invoke: com.google.android.gms.internal.firebase_messaging.zzp.close():void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzp.close():void
    }
    private static zzj(com.google.firebase.encoders.FieldDescriptor):com.google.android.gms.internal.firebase_messaging.zzs {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // const-string: "Field has no @Protobuf config"
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzs
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzs
        // type-ref: com.google.firebase.encoders.EncodingException
        // invoke: com.google.firebase.encoders.FieldDescriptor.getProperty(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.firebase.encoders.EncodingException.<init>(java.lang.String):void
    }
    private final zzk(com.google.firebase.encoders.ObjectEncoder, com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.android.gms.internal.firebase_messaging.zzu {
        // registers=9, insnsUnits=31, instructions=15, tries=0
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzi(com.google.firebase.encoders.ObjectEncoder, java.lang.Object):long
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzh(com.google.firebase.encoders.FieldDescriptor):int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzn(int):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzo(long):void
        // invoke: com.google.firebase.encoders.ObjectEncoder.encode(java.lang.Object, java.lang.Object):void
    }
    private final zzl(com.google.firebase.encoders.ValueEncoder, com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.android.gms.internal.firebase_messaging.zzu {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zzi:com.google.android.gms.internal.firebase_messaging.zzy
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zzi:com.google.android.gms.internal.firebase_messaging.zzy
        // invoke: com.google.android.gms.internal.firebase_messaging.zzy.zza(com.google.firebase.encoders.FieldDescriptor, boolean):void
        // invoke: com.google.firebase.encoders.ValueEncoder.encode(java.lang.Object, java.lang.Object):void
    }
    private static zzm(int):java.nio.ByteBuffer {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: java.nio.ByteOrder->LITTLE_ENDIAN:java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
    }
    private final zzn(int):void {
        // registers=7, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zze:java.io.OutputStream
        // invoke: java.io.OutputStream.write(int):void
        // invoke: java.io.OutputStream.write(int):void
    }
    private final zzo(long):void {
        // registers=8, insnsUnits=29, instructions=17, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zze:java.io.OutputStream
        // invoke: java.io.OutputStream.write(int):void
        // invoke: java.io.OutputStream.write(int):void
    }
    public final add(com.google.firebase.encoders.FieldDescriptor, double):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zza(com.google.firebase.encoders.FieldDescriptor, double, boolean):com.google.firebase.encoders.ObjectEncoderContext
    }
    public final add(com.google.firebase.encoders.FieldDescriptor, float):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzb(com.google.firebase.encoders.FieldDescriptor, float, boolean):com.google.firebase.encoders.ObjectEncoderContext
    }
    public final add(com.google.firebase.encoders.FieldDescriptor, int):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzd(com.google.firebase.encoders.FieldDescriptor, int, boolean):com.google.android.gms.internal.firebase_messaging.zzu
    }
    public final add(com.google.firebase.encoders.FieldDescriptor, long):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zze(com.google.firebase.encoders.FieldDescriptor, long, boolean):com.google.android.gms.internal.firebase_messaging.zzu
    }
    public final add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzc(com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.ObjectEncoderContext
    }
    public final add(com.google.firebase.encoders.FieldDescriptor, boolean):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzd(com.google.firebase.encoders.FieldDescriptor, int, boolean):com.google.android.gms.internal.firebase_messaging.zzu
    }
    public final add(java.lang.String, double):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zza(com.google.firebase.encoders.FieldDescriptor, double, boolean):com.google.firebase.encoders.ObjectEncoderContext
    }
    public final add(java.lang.String, int):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzd(com.google.firebase.encoders.FieldDescriptor, int, boolean):com.google.android.gms.internal.firebase_messaging.zzu
    }
    public final add(java.lang.String, long):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zze(com.google.firebase.encoders.FieldDescriptor, long, boolean):com.google.android.gms.internal.firebase_messaging.zzu
    }
    public final add(java.lang.String, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzc(com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.ObjectEncoderContext
    }
    public final add(java.lang.String, boolean):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzd(com.google.firebase.encoders.FieldDescriptor, int, boolean):com.google.android.gms.internal.firebase_messaging.zzu
    }
    public final inline(java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzf(java.lang.Object):com.google.android.gms.internal.firebase_messaging.zzu
    }
    public final nested(com.google.firebase.encoders.FieldDescriptor):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "nested() is not implemented for protobuf encoding."
        // type-ref: com.google.firebase.encoders.EncodingException
        // invoke: com.google.firebase.encoders.EncodingException.<init>(java.lang.String):void
    }
    public final nested(java.lang.String):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.nested(com.google.firebase.encoders.FieldDescriptor):com.google.firebase.encoders.ObjectEncoderContext
    }
    final zza(com.google.firebase.encoders.FieldDescriptor, double, boolean):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=7, insnsUnits=40, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zze:java.io.OutputStream
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzh(com.google.firebase.encoders.FieldDescriptor):int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzn(int):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzm(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putDouble(double):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.io.OutputStream.write(byte[]):void
    }
    final zzb(com.google.firebase.encoders.FieldDescriptor, float, boolean):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=38, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zze:java.io.OutputStream
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzh(com.google.firebase.encoders.FieldDescriptor):int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzn(int):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzm(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putFloat(float):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.io.OutputStream.write(byte[]):void
    }
    final zzc(com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=6, insnsUnits=268, instructions=137, tries=0
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Double
        // type-ref: java.lang.Double
        // type-ref: java.lang.Float
        // type-ref: java.lang.Float
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: com.google.firebase.encoders.ObjectEncoder
        // type-ref: com.google.firebase.encoders.ValueEncoder
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzq
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzq
        // type-ref: java.lang.Enum
        // type-ref: java.lang.Enum
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zza:java.nio.charset.Charset
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zze:java.io.OutputStream
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zzd:com.google.firebase.encoders.ObjectEncoder
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zze:java.io.OutputStream
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zzf:java.util.Map
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zzg:java.util.Map
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zzh:com.google.firebase.encoders.ObjectEncoder
        // invoke: java.lang.CharSequence.length():int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzh(com.google.firebase.encoders.FieldDescriptor):int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzn(int):void
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzn(int):void
        // invoke: java.io.OutputStream.write(byte[]):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzc(com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzk(com.google.firebase.encoders.ObjectEncoder, com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.android.gms.internal.firebase_messaging.zzu
        // invoke: java.lang.Double.doubleValue():double
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zza(com.google.firebase.encoders.FieldDescriptor, double, boolean):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: java.lang.Float.floatValue():float
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzb(com.google.firebase.encoders.FieldDescriptor, float, boolean):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: java.lang.Number.longValue():long
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zze(com.google.firebase.encoders.FieldDescriptor, long, boolean):com.google.android.gms.internal.firebase_messaging.zzu
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzd(com.google.firebase.encoders.FieldDescriptor, int, boolean):com.google.android.gms.internal.firebase_messaging.zzu
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzh(com.google.firebase.encoders.FieldDescriptor):int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzn(int):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzn(int):void
        // invoke: java.io.OutputStream.write(byte[]):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzk(com.google.firebase.encoders.ObjectEncoder, com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.android.gms.internal.firebase_messaging.zzu
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzl(com.google.firebase.encoders.ValueEncoder, com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.android.gms.internal.firebase_messaging.zzu
        // invoke: com.google.android.gms.internal.firebase_messaging.zzq.getNumber():int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzd(com.google.firebase.encoders.FieldDescriptor, int, boolean):com.google.android.gms.internal.firebase_messaging.zzu
        // invoke: java.lang.Enum.ordinal():int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzd(com.google.firebase.encoders.FieldDescriptor, int, boolean):com.google.android.gms.internal.firebase_messaging.zzu
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzk(com.google.firebase.encoders.ObjectEncoder, com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.android.gms.internal.firebase_messaging.zzu
    }
    final zzd(com.google.firebase.encoders.FieldDescriptor, int, boolean):com.google.android.gms.internal.firebase_messaging.zzu {
        // registers=5, insnsUnits=90, instructions=47, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzr->zza:com.google.android.gms.internal.firebase_messaging.zzr
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zze:java.io.OutputStream
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzj(com.google.firebase.encoders.FieldDescriptor):com.google.android.gms.internal.firebase_messaging.zzs
        // invoke: com.google.android.gms.internal.firebase_messaging.zzs.zzb():com.google.android.gms.internal.firebase_messaging.zzr
        // invoke: com.google.android.gms.internal.firebase_messaging.zzr.ordinal():int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzs.zza():int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzn(int):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzm(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.io.OutputStream.write(byte[]):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzs.zza():int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzn(int):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzn(int):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzs.zza():int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzn(int):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzn(int):void
    }
    final zze(com.google.firebase.encoders.FieldDescriptor, long, boolean):com.google.android.gms.internal.firebase_messaging.zzu {
        // registers=7, insnsUnits=96, instructions=50, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzr->zza:com.google.android.gms.internal.firebase_messaging.zzr
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zze:java.io.OutputStream
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzj(com.google.firebase.encoders.FieldDescriptor):com.google.android.gms.internal.firebase_messaging.zzs
        // invoke: com.google.android.gms.internal.firebase_messaging.zzs.zzb():com.google.android.gms.internal.firebase_messaging.zzr
        // invoke: com.google.android.gms.internal.firebase_messaging.zzr.ordinal():int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzs.zza():int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzn(int):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzm(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putLong(long):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.io.OutputStream.write(byte[]):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzs.zza():int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzn(int):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzo(long):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzs.zza():int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzn(int):void
        // invoke: com.google.android.gms.internal.firebase_messaging.zzu.zzo(long):void
    }
    final zzf(java.lang.Object):com.google.android.gms.internal.firebase_messaging.zzu {
        // registers=4, insnsUnits=52, instructions=26, tries=0
        // const-string: "No encoder for "
        // type-ref: com.google.firebase.encoders.ObjectEncoder
        // type-ref: com.google.firebase.encoders.EncodingException
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzu->zzf:java.util.Map
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.encoders.ObjectEncoder.encode(java.lang.Object, java.lang.Object):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.firebase.encoders.EncodingException.<init>(java.lang.String):void
    }
}
