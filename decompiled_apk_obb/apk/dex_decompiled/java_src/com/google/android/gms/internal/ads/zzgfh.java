package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public abstract class zzgfh extends com.google.android.gms.internal.ads.zzgem {
    private static final java.util.logging.Logger zzb;
    private static final boolean zzc;
    com.google.android.gms.internal.ads.zzgfi zza;

    static <clinit>():void {
        // registers=1, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgfh
        // field-ref: com.google.android.gms.internal.ads.zzgfh->zzb:java.util.logging.Logger
        // field-ref: com.google.android.gms.internal.ads.zzgfh->zzc:boolean
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
        // invoke: com.google.android.gms.internal.ads.zzgiy.zza():boolean
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgem.<init>():void
    }
    <init>(com.google.android.gms.internal.ads.zzgff):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgem.<init>():void
    }
    public static zzA(com.google.android.gms.internal.ads.zzggq):int {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.ads.zzggq.zza():int
        // invoke: com.google.android.gms.internal.ads.zzgfh.zzx(int):int
    }
    public static zzB(com.google.android.gms.internal.ads.zzgex):int {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgex.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzgfh.zzx(int):int
    }
    static zzC(com.google.android.gms.internal.ads.zzghi, com.google.android.gms.internal.ads.zzghz):int {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgeg
        // invoke: com.google.android.gms.internal.ads.zzgeg.zzap():int
        // invoke: com.google.android.gms.internal.ads.zzghz.zze(java.lang.Object):int
        // invoke: com.google.android.gms.internal.ads.zzgeg.zzaq(int):void
        // invoke: com.google.android.gms.internal.ads.zzgfh.zzx(int):int
    }
    static zzF(int, com.google.android.gms.internal.ads.zzghi, com.google.android.gms.internal.ads.zzghz):int {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgeg
        // invoke: com.google.android.gms.internal.ads.zzgfh.zzx(int):int
        // invoke: com.google.android.gms.internal.ads.zzgeg.zzap():int
        // invoke: com.google.android.gms.internal.ads.zzghz.zze(java.lang.Object):int
        // invoke: com.google.android.gms.internal.ads.zzgeg.zzaq(int):void
    }
    static zzt():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgfh->zzc:boolean
    }
    public static zzu(byte[]):com.google.android.gms.internal.ads.zzgfh {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgfe
        // invoke: com.google.android.gms.internal.ads.zzgfe.<init>(byte[], int, int):void
    }
    public static zzv(int):int {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfh.zzx(int):int
    }
    public static zzw(int):int {
        // registers=1, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfh.zzx(int):int
    }
    public static zzx(int):int {
        // registers=2, insnsUnits=28, instructions=20, tries=0
    }
    public static zzy(long):int {
        // registers=9, insnsUnits=56, instructions=33, tries=0
    }
    public static zzz(java.lang.String):int {
        // registers=2, insnsUnits=18, instructions=11, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzggk->zza:java.nio.charset.Charset
        // invoke: com.google.android.gms.internal.ads.zzgjd.zzg(java.lang.CharSequence):int
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgfh.zzx(int):int
    }
    public final zzD():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "Did not write as much data as expected."
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.android.gms.internal.ads.zzgfh.zzs():int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    final zzE(java.lang.String, com.google.android.gms.internal.ads.zzgjc):void {
        // registers=9, insnsUnits=38, instructions=21, tries=1
        // const-string: "com.google.protobuf.CodedOutputStream"
        // const-string: "inefficientWriteStringNoTag"
        // const-string: "Converting ill-formed UTF-16. Your Protocol Buffer will not round trip correctly!"
        // type-ref: com.google.android.gms.internal.ads.zzgfg
        // field-ref: com.google.android.gms.internal.ads.zzgfh->zzb:java.util.logging.Logger
        // field-ref: java.util.logging.Level->WARNING:java.util.logging.Level
        // field-ref: com.google.android.gms.internal.ads.zzggk->zza:java.nio.charset.Charset
        // invoke: java.util.logging.Logger.logp(java.util.logging.Level, java.lang.String, java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgfh.zzl(int):void
        // invoke: com.google.android.gms.internal.ads.zzgfh.zzq(byte[], int, int):void
        // invoke: com.google.android.gms.internal.ads.zzgfg.<init>(java.lang.Throwable):void
    }
    public abstract zza(int, int):void {
    }
    public abstract zzb(int, int):void {
    }
    public abstract zzc(int, int):void {
    }
    public abstract zzd(int, int):void {
    }
    public abstract zze(int, long):void {
    }
    public abstract zzf(int, long):void {
    }
    public abstract zzg(int, boolean):void {
    }
    public abstract zzh(int, java.lang.String):void {
    }
    public abstract zzi(int, com.google.android.gms.internal.ads.zzgex):void {
    }
    public abstract zzj(byte):void {
    }
    public abstract zzk(int):void {
    }
    public abstract zzl(int):void {
    }
    public abstract zzm(int):void {
    }
    public abstract zzn(long):void {
    }
    public abstract zzo(long):void {
    }
    public abstract zzq(byte[], int, int):void {
    }
    public abstract zzs():int {
    }
}
