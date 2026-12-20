package com.google.android.gms.internal.drive;
// from classes2.dex
public abstract class zzjc implements java.io.Serializable, java.lang.Iterable {
    public static final com.google.android.gms.internal.drive.zzjc zznq;
    private static final com.google.android.gms.internal.drive.zzji zznr;
    private static final java.util.Comparator zznt;
    private int zzns;

    static <clinit>():void {
        // registers=2, insnsUnits=37, instructions=18, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzjm
        // type-ref: com.google.android.gms.internal.drive.zzjn
        // type-ref: com.google.android.gms.internal.drive.zzjg
        // type-ref: com.google.android.gms.internal.drive.zzje
        // field-ref: com.google.android.gms.internal.drive.zzkm->zzsn:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjc->zznq:com.google.android.gms.internal.drive.zzjc
        // field-ref: com.google.android.gms.internal.drive.zzjc->zznr:com.google.android.gms.internal.drive.zzji
        // field-ref: com.google.android.gms.internal.drive.zzjc->zznt:java.util.Comparator
        // invoke: com.google.android.gms.internal.drive.zzjm.<init>(byte[]):void
        // invoke: com.google.android.gms.internal.drive.zzix.zzbr():boolean
        // invoke: com.google.android.gms.internal.drive.zzjn.<init>(com.google.android.gms.internal.drive.zzjd):void
        // invoke: com.google.android.gms.internal.drive.zzjg.<init>(com.google.android.gms.internal.drive.zzjd):void
        // invoke: com.google.android.gms.internal.drive.zzje.<init>():void
    }
    <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjc->zzns:int
        // invoke: java.lang.Object.<init>():void
    }
    private static zza(byte):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
    }
    static zzb(byte):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zzjc.zza(byte):int
    }
    static zzb(int, int, int):int {
        // registers=6, insnsUnits=111, instructions=50, tries=0
        // const-string: "Beginning index larger than ending index: "
        // const-string: ", "
        // const-string: "End index: "
        // const-string: " >= "
        // const-string: "Beginning index: "
        // const-string: " < 0"
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public static zzb(byte[], int, int):com.google.android.gms.internal.drive.zzjc {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzjm
        // field-ref: com.google.android.gms.internal.drive.zzjc->zznr:com.google.android.gms.internal.drive.zzji
        // invoke: com.google.android.gms.internal.drive.zzjc.zzb(int, int, int):int
        // invoke: com.google.android.gms.internal.drive.zzji.zzc(byte[], int, int):byte[]
        // invoke: com.google.android.gms.internal.drive.zzjm.<init>(byte[]):void
    }
    public static zzk(java.lang.String):com.google.android.gms.internal.drive.zzjc {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzjm
        // field-ref: com.google.android.gms.internal.drive.zzkm->UTF_8:java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.google.android.gms.internal.drive.zzjm.<init>(byte[]):void
    }
    static zzu(int):com.google.android.gms.internal.drive.zzjk {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzjk
        // invoke: com.google.android.gms.internal.drive.zzjk.<init>(int, com.google.android.gms.internal.drive.zzjd):void
    }
    public abstract equals(java.lang.Object):boolean {
    }
    public final hashCode():int {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjc->zzns:int
        // field-ref: com.google.android.gms.internal.drive.zzjc->zzns:int
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
        // invoke: com.google.android.gms.internal.drive.zzjc.zza(int, int, int):int
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzjd
        // invoke: com.google.android.gms.internal.drive.zzjd.<init>(com.google.android.gms.internal.drive.zzjc):void
    }
    public abstract size():int {
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // const-string: "<ByteString@%s size=%d>"
        // type-ref: java.lang.Object[]
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    protected abstract zza(int, int, int):int {
    }
    public abstract zza(int, int):com.google.android.gms.internal.drive.zzjc {
    }
    protected abstract zza(java.nio.charset.Charset):java.lang.String {
    }
    abstract zza(com.google.android.gms.internal.drive.zzjb):void {
    }
    public final zzbt():java.lang.String {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: ""
        // field-ref: com.google.android.gms.internal.drive.zzkm->UTF_8:java.nio.charset.Charset
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
        // invoke: com.google.android.gms.internal.drive.zzjc.zza(java.nio.charset.Charset):java.lang.String
    }
    public abstract zzbu():boolean {
    }
    protected final zzbv():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjc->zzns:int
    }
    public abstract zzs(int):byte {
    }
    abstract zzt(int):byte {
    }
}
