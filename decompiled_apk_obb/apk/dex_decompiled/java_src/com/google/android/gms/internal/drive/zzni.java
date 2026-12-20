package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzni extends com.google.android.gms.internal.drive.zznh {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.drive.zznh.<init>():void
    }
    final zzb(int, byte[], int, int):int {
        // registers=11, insnsUnits=120, instructions=67, tries=0
        // invoke: com.google.android.gms.internal.drive.zznf.zzh(byte[], int, int):int
        // invoke: com.google.android.gms.internal.drive.zznf.zzh(byte[], int, int):int
    }
    final zzb(java.lang.CharSequence, byte[], int, int):int {
        // registers=12, insnsUnits=256, instructions=139, tries=0
        // const-string: "Failed writing "
        // const-string: " at index "
        // type-ref: com.google.android.gms.internal.drive.zznj
        // type-ref: com.google.android.gms.internal.drive.zznj
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.isSurrogatePair(char, char):boolean
        // invoke: java.lang.Character.toCodePoint(char, char):int
        // invoke: com.google.android.gms.internal.drive.zznj.<init>(int, int):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.isSurrogatePair(char, char):boolean
        // invoke: com.google.android.gms.internal.drive.zznj.<init>(int, int):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>(java.lang.String):void
    }
    final zzg(byte[], int, int):java.lang.String {
        // registers=15, insnsUnits=208, instructions=120, tries=0
        // const-string: "buffer length=%d, index=%d, size=%d"
        // type-ref: char[]
        // type-ref: java.lang.String
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.internal.drive.zzng.zzh(byte):boolean
        // invoke: com.google.android.gms.internal.drive.zzng.zzb(byte, char[], int):void
        // invoke: com.google.android.gms.internal.drive.zzng.zzh(byte):boolean
        // invoke: com.google.android.gms.internal.drive.zzng.zzb(byte, char[], int):void
        // invoke: com.google.android.gms.internal.drive.zzng.zzh(byte):boolean
        // invoke: com.google.android.gms.internal.drive.zzng.zzb(byte, char[], int):void
        // invoke: com.google.android.gms.internal.drive.zzng.zzi(byte):boolean
        // invoke: com.google.android.gms.internal.drive.zzng.zzb(byte, byte, char[], int):void
        // invoke: com.google.android.gms.internal.drive.zzkq.zzdn():com.google.android.gms.internal.drive.zzkq
        // invoke: com.google.android.gms.internal.drive.zzng.zzj(byte):boolean
        // invoke: com.google.android.gms.internal.drive.zzng.zzb(byte, byte, byte, char[], int):void
        // invoke: com.google.android.gms.internal.drive.zzkq.zzdn():com.google.android.gms.internal.drive.zzkq
        // invoke: com.google.android.gms.internal.drive.zzng.zzb(byte, byte, byte, byte, char[], int):void
        // invoke: com.google.android.gms.internal.drive.zzkq.zzdn():com.google.android.gms.internal.drive.zzkq
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>(java.lang.String):void
    }
}
