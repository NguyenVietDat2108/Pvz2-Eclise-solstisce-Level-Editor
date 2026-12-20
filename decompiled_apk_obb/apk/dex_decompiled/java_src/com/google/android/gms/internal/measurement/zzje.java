package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
public abstract class zzje extends com.google.android.gms.internal.measurement.zzin {
    private static final java.util.logging.Logger zzb;
    private static final boolean zzc;
    com.google.android.gms.internal.measurement.zzjf zza;

    static <clinit>():void {
        // registers=1, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzje
        // field-ref: com.google.android.gms.internal.measurement.zzje->zzb:java.util.logging.Logger
        // field-ref: com.google.android.gms.internal.measurement.zzje->zzc:boolean
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
        // invoke: com.google.android.gms.internal.measurement.zzml.zzx():boolean
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzin.<init>():void
    }
    <init>(com.google.android.gms.internal.measurement.zzjb):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzin.<init>():void
    }
    public static zzA(int):int {
        // registers=2, insnsUnits=28, instructions=20, tries=0
    }
    public static zzB(long):int {
        // registers=9, insnsUnits=56, instructions=33, tries=0
    }
    public static zzC(byte[]):com.google.android.gms.internal.measurement.zzje {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzjc
        // invoke: com.google.android.gms.internal.measurement.zzjc.<init>(byte[], int, int):void
    }
    static zzF():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzje->zzc:boolean
    }
    public static zzt(com.google.android.gms.internal.measurement.zzix):int {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzix.zzd():int
        // invoke: com.google.android.gms.internal.measurement.zzje.zzA(int):int
    }
    static zzu(int, com.google.android.gms.internal.measurement.zzlc, com.google.android.gms.internal.measurement.zzln):int {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzih
        // invoke: com.google.android.gms.internal.measurement.zzje.zzA(int):int
        // invoke: com.google.android.gms.internal.measurement.zzih.zzbo():int
        // invoke: com.google.android.gms.internal.measurement.zzln.zza(java.lang.Object):int
        // invoke: com.google.android.gms.internal.measurement.zzih.zzbr(int):void
    }
    public static zzv(int):int {
        // registers=1, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzje.zzA(int):int
    }
    public static zzw(com.google.android.gms.internal.measurement.zzkk):int {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzkk.zza():int
        // invoke: com.google.android.gms.internal.measurement.zzje.zzA(int):int
    }
    static zzx(com.google.android.gms.internal.measurement.zzlc, com.google.android.gms.internal.measurement.zzln):int {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzih
        // invoke: com.google.android.gms.internal.measurement.zzih.zzbo():int
        // invoke: com.google.android.gms.internal.measurement.zzln.zza(java.lang.Object):int
        // invoke: com.google.android.gms.internal.measurement.zzih.zzbr(int):void
        // invoke: com.google.android.gms.internal.measurement.zzje.zzA(int):int
    }
    public static zzy(java.lang.String):int {
        // registers=2, insnsUnits=18, instructions=11, tries=1
        // field-ref: com.google.android.gms.internal.measurement.zzkf->zzb:java.nio.charset.Charset
        // invoke: com.google.android.gms.internal.measurement.zzmq.zzc(java.lang.CharSequence):int
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.google.android.gms.internal.measurement.zzje.zzA(int):int
    }
    public static zzz(int):int {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzje.zzA(int):int
    }
    public final zzD():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "Did not write as much data as expected."
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.android.gms.internal.measurement.zzje.zza():int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    final zzE(java.lang.String, com.google.android.gms.internal.measurement.zzmp):void {
        // registers=9, insnsUnits=38, instructions=21, tries=1
        // const-string: "com.google.protobuf.CodedOutputStream"
        // const-string: "inefficientWriteStringNoTag"
        // const-string: "Converting ill-formed UTF-16. Your Protocol Buffer will not round trip correctly!"
        // type-ref: com.google.android.gms.internal.measurement.zzjd
        // field-ref: com.google.android.gms.internal.measurement.zzje->zzb:java.util.logging.Logger
        // field-ref: java.util.logging.Level->WARNING:java.util.logging.Level
        // field-ref: com.google.android.gms.internal.measurement.zzkf->zzb:java.nio.charset.Charset
        // invoke: java.util.logging.Logger.logp(java.util.logging.Level, java.lang.String, java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.google.android.gms.internal.measurement.zzje.zzq(int):void
        // invoke: com.google.android.gms.internal.measurement.zzje.zzl(byte[], int, int):void
        // invoke: com.google.android.gms.internal.measurement.zzjd.<init>(java.lang.Throwable):void
    }
    public abstract zza():int {
    }
    public abstract zzb(byte):void {
    }
    public abstract zzd(int, boolean):void {
    }
    public abstract zze(int, com.google.android.gms.internal.measurement.zzix):void {
    }
    public abstract zzf(int, int):void {
    }
    public abstract zzg(int):void {
    }
    public abstract zzh(int, long):void {
    }
    public abstract zzi(long):void {
    }
    public abstract zzj(int, int):void {
    }
    public abstract zzk(int):void {
    }
    public abstract zzl(byte[], int, int):void {
    }
    public abstract zzm(int, java.lang.String):void {
    }
    public abstract zzo(int, int):void {
    }
    public abstract zzp(int, int):void {
    }
    public abstract zzq(int):void {
    }
    public abstract zzr(int, long):void {
    }
    public abstract zzs(long):void {
    }
}
