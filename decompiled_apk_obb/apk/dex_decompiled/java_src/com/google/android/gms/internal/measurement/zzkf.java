package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
public final class zzkf {
    static final java.nio.charset.Charset zza;
    static final java.nio.charset.Charset zzb;
    static final java.nio.charset.Charset zzc;
    public static final byte[] zzd;
    public static final java.nio.ByteBuffer zze;
    public static final com.google.android.gms.internal.measurement.zzja zzf;

    static <clinit>():void {
        // registers=8, insnsUnits=60, instructions=33, tries=1
        // const-string: "US-ASCII"
        // const-string: "UTF-8"
        // const-string: "ISO-8859-1"
        // type-ref: byte[]
        // type-ref: com.google.android.gms.internal.measurement.zziz
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.measurement.zzkf->zza:java.nio.charset.Charset
        // field-ref: com.google.android.gms.internal.measurement.zzkf->zzb:java.nio.charset.Charset
        // field-ref: com.google.android.gms.internal.measurement.zzkf->zzc:java.nio.charset.Charset
        // field-ref: com.google.android.gms.internal.measurement.zzkf->zzd:byte[]
        // field-ref: com.google.android.gms.internal.measurement.zzkf->zze:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.measurement.zzja->zza:int
        // field-ref: com.google.android.gms.internal.measurement.zzkf->zzf:com.google.android.gms.internal.measurement.zzja
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.measurement.zziz.<init>(byte[], int, int, boolean, com.google.android.gms.internal.measurement.zziy):void
        // invoke: com.google.android.gms.internal.measurement.zziz.zza(int):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.Throwable):void
    }
    public static zza(boolean):int {
        // registers=1, insnsUnits=8, instructions=5, tries=0
    }
    public static zzb(byte[]):int {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzkf.zzd(int, byte[], int, int):int
    }
    public static zzc(long):int {
        // registers=4, insnsUnits=7, instructions=5, tries=0
    }
    static zzd(int, byte[], int, int):int {
        // registers=5, insnsUnits=12, instructions=8, tries=0
    }
    static zze(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    static zzf(java.lang.Object, java.lang.String):java.lang.Object {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    static zzg(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzlc
        // type-ref: com.google.android.gms.internal.measurement.zzlc
        // invoke: com.google.android.gms.internal.measurement.zzlc.zzbD():com.google.android.gms.internal.measurement.zzlb
        // invoke: com.google.android.gms.internal.measurement.zzlb.zzau(com.google.android.gms.internal.measurement.zzlc):com.google.android.gms.internal.measurement.zzlb
        // invoke: com.google.android.gms.internal.measurement.zzlb.zzaC():com.google.android.gms.internal.measurement.zzlc
    }
    public static zzh(byte[]):java.lang.String {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzkf->zzb:java.nio.charset.Charset
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
    }
    public static zzi(byte[]):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzmq.zze(byte[]):boolean
    }
}
