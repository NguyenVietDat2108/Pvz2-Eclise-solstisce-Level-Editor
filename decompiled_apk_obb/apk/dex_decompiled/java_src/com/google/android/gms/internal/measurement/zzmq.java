package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
final class zzmq {
    private static final com.google.android.gms.internal.measurement.zzmn zza;

    static <clinit>():void {
        // registers=1, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzmo
        // field-ref: com.google.android.gms.internal.measurement.zzij->zza:int
        // field-ref: com.google.android.gms.internal.measurement.zzmq->zza:com.google.android.gms.internal.measurement.zzmn
        // invoke: com.google.android.gms.internal.measurement.zzml.zzx():boolean
        // invoke: com.google.android.gms.internal.measurement.zzml.zzy():boolean
        // invoke: com.google.android.gms.internal.measurement.zzmo.<init>():void
    }
    static zza(byte[], int, int):int {
        // registers=9, insnsUnits=59, instructions=36, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    static zzb(java.lang.CharSequence, byte[], int, int):int {
        // registers=11, insnsUnits=257, instructions=139, tries=0
        // const-string: "Failed writing "
        // const-string: " at index "
        // type-ref: com.google.android.gms.internal.measurement.zzmp
        // type-ref: com.google.android.gms.internal.measurement.zzmp
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.isSurrogatePair(char, char):boolean
        // invoke: java.lang.Character.toCodePoint(char, char):int
        // invoke: com.google.android.gms.internal.measurement.zzmp.<init>(int, int):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.isSurrogatePair(char, char):boolean
        // invoke: com.google.android.gms.internal.measurement.zzmp.<init>(int, int):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>(java.lang.String):void
    }
    static zzc(java.lang.CharSequence):int {
        // registers=9, insnsUnits=126, instructions=67, tries=0
        // const-string: "UTF-8 length does not fit in int: "
        // type-ref: com.google.android.gms.internal.measurement.zzmp
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.codePointAt(java.lang.CharSequence, int):int
        // invoke: com.google.android.gms.internal.measurement.zzmp.<init>(int, int):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static zzd(byte[], int, int):java.lang.String {
        // registers=13, insnsUnits=202, instructions=118, tries=0
        // const-string: "buffer length=%d, index=%d, size=%d"
        // type-ref: char[]
        // type-ref: java.lang.String
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.internal.measurement.zzmm.zzd(byte):boolean
        // invoke: com.google.android.gms.internal.measurement.zzmm.zzd(byte):boolean
        // invoke: com.google.android.gms.internal.measurement.zzmm.zzd(byte):boolean
        // invoke: com.google.android.gms.internal.measurement.zzmm.zzb(byte, byte, char[], int):void
        // invoke: com.google.android.gms.internal.measurement.zzkh.zzc():com.google.android.gms.internal.measurement.zzkh
        // invoke: com.google.android.gms.internal.measurement.zzmm.zzc(byte, byte, byte, char[], int):void
        // invoke: com.google.android.gms.internal.measurement.zzkh.zzc():com.google.android.gms.internal.measurement.zzkh
        // invoke: com.google.android.gms.internal.measurement.zzmm.zza(byte, byte, byte, byte, char[], int):void
        // invoke: com.google.android.gms.internal.measurement.zzkh.zzc():com.google.android.gms.internal.measurement.zzkh
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public static zze(byte[]):boolean {
        // registers=4, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzmq->zza:com.google.android.gms.internal.measurement.zzmn
        // invoke: com.google.android.gms.internal.measurement.zzmn.zzb(byte[], int, int):boolean
    }
    public static zzf(byte[], int, int):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzmq->zza:com.google.android.gms.internal.measurement.zzmn
        // invoke: com.google.android.gms.internal.measurement.zzmn.zzb(byte[], int, int):boolean
    }
}
