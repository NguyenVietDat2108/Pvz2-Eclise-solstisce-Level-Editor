package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzgjd {
    private static final com.google.android.gms.internal.ads.zzgja zza;

    static <clinit>():void {
        // registers=1, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgjb
        // field-ref: com.google.android.gms.internal.ads.zzgei->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzgjd->zza:com.google.android.gms.internal.ads.zzgja
        // invoke: com.google.android.gms.internal.ads.zzgiy.zza():boolean
        // invoke: com.google.android.gms.internal.ads.zzgiy.zzb():boolean
        // invoke: com.google.android.gms.internal.ads.zzgjb.<init>():void
    }
    public static zza(byte[]):boolean {
        // registers=4, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgjd->zza:com.google.android.gms.internal.ads.zzgja
        // invoke: com.google.android.gms.internal.ads.zzgja.zza(byte[], int, int):boolean
    }
    public static zzb(byte[], int, int):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgjd->zza:com.google.android.gms.internal.ads.zzgja
        // invoke: com.google.android.gms.internal.ads.zzgja.zza(byte[], int, int):boolean
    }
    public static zzc(int, byte[], int, int):int {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgjd->zza:com.google.android.gms.internal.ads.zzgja
        // invoke: com.google.android.gms.internal.ads.zzgja.zzb(int, byte[], int, int):int
    }
    static zzd(int, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgjd.zzk(int, int):int
    }
    static zze(int, int, int):int {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgjd.zzl(int, int, int):int
    }
    static zzf(byte[], int, int):int {
        // registers=6, insnsUnits=42, instructions=25, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: com.google.android.gms.internal.ads.zzgjd.zzl(int, int, int):int
        // invoke: java.lang.AssertionError.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzgjd.zzk(int, int):int
    }
    static zzg(java.lang.CharSequence):int {
        // registers=9, insnsUnits=126, instructions=67, tries=0
        // const-string: "UTF-8 length does not fit in int: "
        // type-ref: com.google.android.gms.internal.ads.zzgjc
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.codePointAt(java.lang.CharSequence, int):int
        // invoke: com.google.android.gms.internal.ads.zzgjc.<init>(int, int):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static zzh(java.lang.CharSequence, byte[], int, int):int {
        // registers=11, insnsUnits=257, instructions=139, tries=0
        // const-string: "Failed writing "
        // const-string: " at index "
        // type-ref: com.google.android.gms.internal.ads.zzgjc
        // type-ref: com.google.android.gms.internal.ads.zzgjc
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.isSurrogatePair(char, char):boolean
        // invoke: java.lang.Character.toCodePoint(char, char):int
        // invoke: com.google.android.gms.internal.ads.zzgjc.<init>(int, int):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.isSurrogatePair(char, char):boolean
        // invoke: com.google.android.gms.internal.ads.zzgjc.<init>(int, int):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>(java.lang.String):void
    }
    static zzi(java.nio.ByteBuffer, int, int):java.lang.String {
        // registers=5, insnsUnits=38, instructions=21, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgjd->zza:com.google.android.gms.internal.ads.zzgja
        // invoke: java.nio.ByteBuffer.hasArray():boolean
        // invoke: java.nio.ByteBuffer.arrayOffset():int
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: com.google.android.gms.internal.ads.zzgja.zzc(byte[], int, int):java.lang.String
        // invoke: java.nio.ByteBuffer.isDirect():boolean
        // invoke: com.google.android.gms.internal.ads.zzgjb.zzd(java.nio.ByteBuffer, int, int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzgja.zzd(java.nio.ByteBuffer, int, int):java.lang.String
    }
    static zzj(byte[], int, int):java.lang.String {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgjd->zza:com.google.android.gms.internal.ads.zzgja
        // invoke: com.google.android.gms.internal.ads.zzgja.zzc(byte[], int, int):java.lang.String
    }
    private static zzk(int, int):int {
        // registers=3, insnsUnits=15, instructions=10, tries=0
    }
    private static zzl(int, int, int):int {
        // registers=4, insnsUnits=20, instructions=13, tries=0
    }
}
