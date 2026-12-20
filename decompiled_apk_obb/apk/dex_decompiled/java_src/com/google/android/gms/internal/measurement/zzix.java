package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
public abstract class zzix implements java.lang.Iterable, java.io.Serializable {
    private static final java.util.Comparator zza;
    public static final com.google.android.gms.internal.measurement.zzix zzb;
    private static final com.google.android.gms.internal.measurement.zziw zzd;
    private int zzc;

    static <clinit>():void {
        // registers=2, insnsUnits=27, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zziv
        // type-ref: com.google.android.gms.internal.measurement.zziw
        // type-ref: com.google.android.gms.internal.measurement.zziq
        // field-ref: com.google.android.gms.internal.measurement.zzkf->zzd:byte[]
        // field-ref: com.google.android.gms.internal.measurement.zzix->zzb:com.google.android.gms.internal.measurement.zzix
        // field-ref: com.google.android.gms.internal.measurement.zzij->zza:int
        // field-ref: com.google.android.gms.internal.measurement.zzix->zzd:com.google.android.gms.internal.measurement.zziw
        // field-ref: com.google.android.gms.internal.measurement.zzix->zza:java.util.Comparator
        // invoke: com.google.android.gms.internal.measurement.zziv.<init>(byte[]):void
        // invoke: com.google.android.gms.internal.measurement.zziw.<init>(com.google.android.gms.internal.measurement.zzio):void
        // invoke: com.google.android.gms.internal.measurement.zziq.<init>():void
    }
    <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzix->zzc:int
        // invoke: java.lang.Object.<init>():void
    }
    static zzj(int, int, int):int {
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
    public static zzl(byte[], int, int):com.google.android.gms.internal.measurement.zzix {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zziv
        // type-ref: byte[]
        // invoke: com.google.android.gms.internal.measurement.zzix.zzj(int, int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.measurement.zziv.<init>(byte[]):void
    }
    public static zzm(java.lang.String):com.google.android.gms.internal.measurement.zzix {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zziv
        // field-ref: com.google.android.gms.internal.measurement.zzkf->zzb:java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.google.android.gms.internal.measurement.zziv.<init>(byte[]):void
    }
    public abstract equals(java.lang.Object):boolean {
    }
    public final hashCode():int {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzix->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzix->zzc:int
        // invoke: com.google.android.gms.internal.measurement.zzix.zzd():int
        // invoke: com.google.android.gms.internal.measurement.zzix.zze(int, int, int):int
    }
    public final iterator():java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzio
        // invoke: com.google.android.gms.internal.measurement.zzio.<init>(com.google.android.gms.internal.measurement.zzix):void
    }
    public final toString():java.lang.String {
        // registers=6, insnsUnits=66, instructions=36, tries=0
        // const-string: "..."
        // const-string: "<ByteString@%s size=%d contents=\"%s\">"
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->ROOT:java.util.Locale
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzix.zzd():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.measurement.zzix.zzd():int
        // invoke: com.google.android.gms.internal.measurement.zzlz.zza(com.google.android.gms.internal.measurement.zzix):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzix.zzf(int, int):com.google.android.gms.internal.measurement.zzix
        // invoke: com.google.android.gms.internal.measurement.zzlz.zza(com.google.android.gms.internal.measurement.zzix):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public abstract zza(int):byte {
    }
    abstract zzb(int):byte {
    }
    public abstract zzd():int {
    }
    protected abstract zze(int, int, int):int {
    }
    public abstract zzf(int, int):com.google.android.gms.internal.measurement.zzix {
    }
    protected abstract zzg(java.nio.charset.Charset):java.lang.String {
    }
    abstract zzh(com.google.android.gms.internal.measurement.zzin):void {
    }
    public abstract zzi():boolean {
    }
    protected final zzk():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzix->zzc:int
    }
    public final zzn(java.nio.charset.Charset):java.lang.String {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // const-string: ""
        // invoke: com.google.android.gms.internal.measurement.zzix.zzd():int
        // invoke: com.google.android.gms.internal.measurement.zzix.zzg(java.nio.charset.Charset):java.lang.String
    }
}
