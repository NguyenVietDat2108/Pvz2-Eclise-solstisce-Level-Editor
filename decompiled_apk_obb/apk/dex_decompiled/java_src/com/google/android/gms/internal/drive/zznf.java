package com.google.android.gms.internal.drive;
// from classes2.dex
final class zznf {
    private static final com.google.android.gms.internal.drive.zznh zzwt;

    static <clinit>():void {
        // registers=1, insnsUnits=37, instructions=20, tries=0
        // type-ref: com.google.android.gms.internal.drive.zznk
        // type-ref: com.google.android.gms.internal.drive.zzni
        // field-ref: com.google.android.gms.internal.drive.zznf->zzwt:com.google.android.gms.internal.drive.zznh
        // invoke: com.google.android.gms.internal.drive.zznd.zzfd():boolean
        // invoke: com.google.android.gms.internal.drive.zznd.zzfe():boolean
        // invoke: com.google.android.gms.internal.drive.zzix.zzbr():boolean
        // invoke: com.google.android.gms.internal.drive.zznk.<init>():void
        // invoke: com.google.android.gms.internal.drive.zzni.<init>():void
    }
    static zza(java.lang.CharSequence):int {
        // registers=9, insnsUnits=126, instructions=67, tries=0
        // const-string: "UTF-8 length does not fit in int: "
        // type-ref: com.google.android.gms.internal.drive.zznj
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.codePointAt(java.lang.CharSequence, int):int
        // invoke: com.google.android.gms.internal.drive.zznj.<init>(int, int):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static zza(java.lang.CharSequence, byte[], int, int):int {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznf->zzwt:com.google.android.gms.internal.drive.zznh
        // invoke: com.google.android.gms.internal.drive.zznh.zzb(java.lang.CharSequence, byte[], int, int):int
    }
    private static zzay(int):int {
        // registers=2, insnsUnits=6, instructions=4, tries=0
    }
    static zzaz(int):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zznf.zzay(int):int
    }
    private static zzc(int, int, int):int {
        // registers=4, insnsUnits=20, instructions=13, tries=0
    }
    static zzd(int, int, int):int {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zznf.zzc(int, int, int):int
    }
    public static zzd(byte[]):boolean {
        // registers=4, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznf->zzwt:com.google.android.gms.internal.drive.zznh
        // invoke: com.google.android.gms.internal.drive.zznh.zze(byte[], int, int):boolean
    }
    public static zze(byte[], int, int):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznf->zzwt:com.google.android.gms.internal.drive.zznh
        // invoke: com.google.android.gms.internal.drive.zznh.zze(byte[], int, int):boolean
    }
    private static zzf(byte[], int, int):int {
        // registers=6, insnsUnits=41, instructions=24, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: com.google.android.gms.internal.drive.zznf.zzc(int, int, int):int
        // invoke: java.lang.AssertionError.<init>():void
        // invoke: com.google.android.gms.internal.drive.zznf.zzr(int, int):int
        // invoke: com.google.android.gms.internal.drive.zznf.zzay(int):int
    }
    static zzg(byte[], int, int):java.lang.String {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznf->zzwt:com.google.android.gms.internal.drive.zznh
        // invoke: com.google.android.gms.internal.drive.zznh.zzg(byte[], int, int):java.lang.String
    }
    static zzh(byte[], int, int):int {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zznf.zzf(byte[], int, int):int
    }
    private static zzr(int, int):int {
        // registers=3, insnsUnits=15, instructions=10, tries=0
    }
    static zzs(int, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zznf.zzr(int, int):int
    }
}
