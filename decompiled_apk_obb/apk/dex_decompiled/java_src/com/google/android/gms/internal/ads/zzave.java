package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzave {
    public static final int zza;
    public static final java.lang.String zzb;
    public static final java.lang.String zzc;
    public static final java.lang.String zzd;
    public static final java.lang.String zze;
    private static final java.util.regex.Pattern zzf;
    private static final java.util.regex.Pattern zzg;
    private static final java.util.regex.Pattern zzh;

    static <clinit>():void {
        // registers=8, insnsUnits=123, instructions=60, tries=0
        // const-string: ", "
        // const-string: "(\\d\\d\\d\\d)\\-(\\d\\d)\\-(\\d\\d)[Tt](\\d\\d):(\\d\\d):(\\d\\d)([\\.,](\\d+))?([Zz]|((\\+|\\-)(\\d?\\d):?(\\d\\d)))?"
        // const-string: "^(-)?P(([0-9]*)Y)?(([0-9]*)M)?(([0-9]*)D)?(T(([0-9]*)H)?(([0-9]*)M)?(([0-9.]*)S)?)?$"
        // const-string: "%([A-Fa-f0-9]{2})"
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->CODENAME:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: android.os.Build->DEVICE:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzave->zzb:java.lang.String
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzave->zzc:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzave->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzave->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzave->zzf:java.util.regex.Pattern
        // field-ref: com.google.android.gms.internal.ads.zzave->zzg:java.util.regex.Pattern
        // field-ref: com.google.android.gms.internal.ads.zzave->zzh:java.util.regex.Pattern
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    public static zza(java.lang.Object, java.lang.Object):boolean {
        // registers=2, insnsUnits=13, instructions=9, tries=0
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public static zzb(java.lang.String):java.util.concurrent.ExecutorService {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "Loader:ExtractorMediaPeriod"
        // type-ref: com.google.android.gms.internal.ads.zzavd
        // invoke: com.google.android.gms.internal.ads.zzavd.<init>(java.lang.String):void
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor(java.util.concurrent.ThreadFactory):java.util.concurrent.ExecutorService
    }
    public static zzc(com.google.android.gms.internal.ads.zzatz):void {
        // registers=1, insnsUnits=6, instructions=3, tries=1
        // invoke: com.google.android.gms.internal.ads.zzatz.zzd():void
    }
    public static zzd(java.lang.String):byte[] {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.nio.charset.Charset.defaultCharset():java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
    }
    public static zze(int, int):int {
        // registers=2, insnsUnits=5, instructions=4, tries=0
    }
    public static zzf(int, int, int):int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
    }
    public static zzg(float, float, float):float {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // invoke: java.lang.Math.min(float, float):float
        // invoke: java.lang.Math.max(float, float):float
    }
    public static zzh(long[], long, boolean, boolean):int {
        // registers=8, insnsUnits=30, instructions=17, tries=0
        // invoke: java.util.Arrays.binarySearch(long[], long):int
        // invoke: java.lang.Math.max(int, int):int
    }
    public static zzi(long[], long, boolean, boolean):int {
        // registers=9, insnsUnits=37, instructions=22, tries=0
        // invoke: java.util.Arrays.binarySearch(long[], long):int
        // invoke: java.lang.Math.min(int, int):int
    }
    public static zzj(long, long, long):long {
        // registers=11, insnsUnits=47, instructions=28, tries=0
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static zzk(long[], long, long):void {
        // registers=11, insnsUnits=79, instructions=44, tries=0
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static zzl(java.lang.String):int {
        // registers=5, insnsUnits=28, instructions=18, tries=0
        // invoke: java.lang.String.length():int
        // invoke: com.google.android.gms.internal.ads.zzaup.zza(boolean):void
        // invoke: java.lang.String.charAt(int):char
    }
    public static zzm(java.lang.String):byte[] {
        // registers=7, insnsUnits=41, instructions=23, tries=0
        // const-string: "0000016742C00BDA259000000168CE0F13200000016588840DCE7118A0002FBF1C31C3275D78"
        // type-ref: byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.digit(char, int):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.digit(char, int):int
    }
    public static zzn(java.lang.Object[]):java.lang.String {
        // registers=5, insnsUnits=39, instructions=20, tries=0
        // const-string: ", "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static zzo(int):int {
        // registers=2, insnsUnits=28, instructions=18, tries=0
    }
    public static zzp(int, int):int {
        // registers=4, insnsUnits=29, instructions=18, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public static zzq(int):int {
        // registers=2, insnsUnits=9, instructions=6, tries=0
    }
}
