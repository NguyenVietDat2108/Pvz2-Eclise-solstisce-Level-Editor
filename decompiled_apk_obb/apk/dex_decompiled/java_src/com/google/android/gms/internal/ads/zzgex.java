package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public abstract class zzgex implements java.lang.Iterable, java.io.Serializable {
    public static final com.google.android.gms.internal.ads.zzgex zzb;
    private static final java.util.Comparator zzc;
    private static final com.google.android.gms.internal.ads.zzgew zzd;
    private int zza;

    static <clinit>():void {
        // registers=2, insnsUnits=27, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzget
        // type-ref: com.google.android.gms.internal.ads.zzgew
        // type-ref: com.google.android.gms.internal.ads.zzgeo
        // field-ref: com.google.android.gms.internal.ads.zzggk->zzc:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgex->zzb:com.google.android.gms.internal.ads.zzgex
        // field-ref: com.google.android.gms.internal.ads.zzgei->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzgex->zzd:com.google.android.gms.internal.ads.zzgew
        // field-ref: com.google.android.gms.internal.ads.zzgex->zzc:java.util.Comparator
        // invoke: com.google.android.gms.internal.ads.zzget.<init>(byte[]):void
        // invoke: com.google.android.gms.internal.ads.zzgew.<init>(com.google.android.gms.internal.ads.zzgeu):void
        // invoke: com.google.android.gms.internal.ads.zzgeo.<init>():void
    }
    <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgex->zza:int
        // invoke: java.lang.Object.<init>():void
    }
    public static zzB():com.google.android.gms.internal.ads.zzgev {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgev
        // invoke: com.google.android.gms.internal.ads.zzgev.<init>(int):void
    }
    static zzD(int, int):void {
        // registers=5, insnsUnits=68, instructions=31, tries=0
        // const-string: "Index < 0: "
        // const-string: "Index > length: "
        // const-string: ", "
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>(java.lang.String):void
    }
    static zzE(int, int, int):int {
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
    private static zzd(java.util.Iterator, int):com.google.android.gms.internal.ads.zzgex {
        // registers=5, insnsUnits=104, instructions=52, tries=0
        // const-string: "ByteString would be too long: "
        // const-string: "+"
        // const-string: "length (%s) must be >= 1"
        // type-ref: com.google.android.gms.internal.ads.zzgex
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgex.zzd(java.util.Iterator, int):com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgex.zzd(java.util.Iterator, int):com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgex.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzgex.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzghy.zzF(com.google.android.gms.internal.ads.zzgex, com.google.android.gms.internal.ads.zzgex):com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgex.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzgex.zzc():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static zzs(byte[], int, int):com.google.android.gms.internal.ads.zzgex {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzget
        // type-ref: byte[]
        // invoke: com.google.android.gms.internal.ads.zzgex.zzE(int, int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzget.<init>(byte[]):void
    }
    public static zzt(byte[]):com.google.android.gms.internal.ads.zzgex {
        // registers=3, insnsUnits=7, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgex.zzs(byte[], int, int):com.google.android.gms.internal.ads.zzgex
    }
    static zzu(byte[]):com.google.android.gms.internal.ads.zzgex {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzget
        // invoke: com.google.android.gms.internal.ads.zzget.<init>(byte[]):void
    }
    public static zzv(java.lang.String):com.google.android.gms.internal.ads.zzgex {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzget
        // field-ref: com.google.android.gms.internal.ads.zzggk->zza:java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.google.android.gms.internal.ads.zzget.<init>(byte[]):void
    }
    public static zzw(java.io.InputStream):com.google.android.gms.internal.ads.zzgex {
        // registers=8, insnsUnits=51, instructions=30, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: byte[]
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: com.google.android.gms.internal.ads.zzgex.zzs(byte[], int, int):com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgex.zzx(java.lang.Iterable):com.google.android.gms.internal.ads.zzgex
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: java.lang.Math.min(int, int):int
    }
    public static zzx(java.lang.Iterable):com.google.android.gms.internal.ads.zzgex {
        // registers=4, insnsUnits=39, instructions=21, tries=0
        // type-ref: java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzgex->zzb:com.google.android.gms.internal.ads.zzgex
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collection.size():int
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: com.google.android.gms.internal.ads.zzgex.zzd(java.util.Iterator, int):com.google.android.gms.internal.ads.zzgex
    }
    public abstract equals(java.lang.Object):boolean {
    }
    public final hashCode():int {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgex->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzgex->zza:int
        // invoke: com.google.android.gms.internal.ads.zzgex.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzgex.zzo(int, int, int):int
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgex.zzq():com.google.android.gms.internal.ads.zzger
    }
    public final toString():java.lang.String {
        // registers=6, insnsUnits=66, instructions=36, tries=0
        // const-string: "..."
        // const-string: "<ByteString@%s size=%d contents=\"%s\">"
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->ROOT:java.util.Locale
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzgex.zzc():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.ads.zzgex.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzgim.zza(com.google.android.gms.internal.ads.zzgex):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzgex.zzi(int, int):com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgim.zza(com.google.android.gms.internal.ads.zzgex):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public final zzA(java.nio.charset.Charset):java.lang.String {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // const-string: ""
        // invoke: com.google.android.gms.internal.ads.zzgex.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzgex.zzl(java.nio.charset.Charset):java.lang.String
    }
    protected final zzC():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgex->zza:int
    }
    public abstract zza(int):byte {
    }
    abstract zzb(int):byte {
    }
    public abstract zzc():int {
    }
    protected abstract zze(byte[], int, int, int):void {
    }
    protected abstract zzf():int {
    }
    protected abstract zzg():boolean {
    }
    public abstract zzi(int, int):com.google.android.gms.internal.ads.zzgex {
    }
    public abstract zzj():java.nio.ByteBuffer {
    }
    abstract zzk(com.google.android.gms.internal.ads.zzgem):void {
    }
    protected abstract zzl(java.nio.charset.Charset):java.lang.String {
    }
    public abstract zzm():boolean {
    }
    protected abstract zzn(int, int, int):int {
    }
    protected abstract zzo(int, int, int):int {
    }
    public abstract zzp():com.google.android.gms.internal.ads.zzgfc {
    }
    public zzq():com.google.android.gms.internal.ads.zzger {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgen
        // invoke: com.google.android.gms.internal.ads.zzgen.<init>(com.google.android.gms.internal.ads.zzgex):void
    }
    public final zzr():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgex.zzc():int
    }
    public final zzy(byte[], int, int, int):void {
        // registers=7, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgex.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzgex.zzE(int, int, int):int
        // invoke: com.google.android.gms.internal.ads.zzgex.zzE(int, int, int):int
        // invoke: com.google.android.gms.internal.ads.zzgex.zze(byte[], int, int, int):void
    }
    public final zzz():byte[] {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzggk->zzc:byte[]
        // invoke: com.google.android.gms.internal.ads.zzgex.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzgex.zze(byte[], int, int, int):void
    }
}
