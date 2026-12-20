package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzgfb extends com.google.android.gms.internal.ads.zzgfc {
    private final java.io.InputStream zze;
    private final byte[] zzf;
    private int zzg;
    private int zzh;
    private int zzi;
    private int zzj;
    private int zzk;
    private int zzl;

    <init>(java.io.InputStream, int, com.google.android.gms.internal.ads.zzgfa):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "input"
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zze:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // invoke: com.google.android.gms.internal.ads.zzgfc.<init>(com.google.android.gms.internal.ads.zzgfa):void
        // invoke: com.google.android.gms.internal.ads.zzggk.zzb(java.lang.Object, java.lang.String):java.lang.Object
    }
    private final zzI():void {
        // registers=4, insnsUnits=25, instructions=16, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzh:int
    }
    private final zzJ(int):void {
        // registers=4, insnsUnits=28, instructions=16, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzK(int):boolean
        // invoke: com.google.android.gms.internal.ads.zzggm.zzj():com.google.android.gms.internal.ads.zzggm
        // invoke: com.google.android.gms.internal.ads.zzggm.zzd():com.google.android.gms.internal.ads.zzggm
    }
    private final zzK(int):boolean {
        // registers=9, insnsUnits=184, instructions=94, tries=1
        // const-string: "#read(byte[]) returned invalid result: "
        // const-string: "\nThe InputStream implementation is buggy."
        // const-string: "refillBuffer() called when "
        // const-string: " bytes were already available in buffer"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zze:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zze:java.io.InputStream
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzI():void
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzK(int):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzggm.zzb():void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private final zzL(int, boolean):byte[] {
        // registers=7, insnsUnits=59, instructions=32, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzM(int):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzN(int):java.util.List
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private final zzM(int):byte[] {
        // registers=7, insnsUnits=123, instructions=72, tries=2
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzggk->zzc:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zze:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zze:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // invoke: java.io.InputStream.available():int
        // invoke: com.google.android.gms.internal.ads.zzggm.zzb():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: com.google.android.gms.internal.ads.zzggm.zzd():com.google.android.gms.internal.ads.zzggm
        // invoke: com.google.android.gms.internal.ads.zzggm.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzE(int):void
        // invoke: com.google.android.gms.internal.ads.zzggm.zzd():com.google.android.gms.internal.ads.zzggm
        // invoke: com.google.android.gms.internal.ads.zzggm.zzj():com.google.android.gms.internal.ads.zzggm
        // invoke: com.google.android.gms.internal.ads.zzggm.zze():com.google.android.gms.internal.ads.zzggm
    }
    private final zzN(int):java.util.List {
        // registers=8, insnsUnits=47, instructions=27, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zze:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: com.google.android.gms.internal.ads.zzggm.zzd():com.google.android.gms.internal.ads.zzggm
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final zzA(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzl:int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzI():void
    }
    public final zzB():boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzK(int):boolean
    }
    public final zzC():int {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
    }
    public final zzD():byte {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzJ(int):void
    }
    public final zzE(int):void {
        // registers=10, insnsUnits=183, instructions=99, tries=3
        // const-string: "#skip returned invalid result: "
        // const-string: "\nThe InputStream implementation is buggy."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zze:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zze:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // invoke: java.io.InputStream.skip(long):long
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzggm.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzI():void
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzI():void
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzJ(int):void
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzJ(int):void
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzE(int):void
        // invoke: com.google.android.gms.internal.ads.zzggm.zzd():com.google.android.gms.internal.ads.zzggm
        // invoke: com.google.android.gms.internal.ads.zzggm.zze():com.google.android.gms.internal.ads.zzggm
    }
    public final zza():int {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzj:int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzB():boolean
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzu():int
        // invoke: com.google.android.gms.internal.ads.zzggm.zzg():com.google.android.gms.internal.ads.zzggm
    }
    public final zzb(int):void {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzj:int
        // invoke: com.google.android.gms.internal.ads.zzggm.zzh():com.google.android.gms.internal.ads.zzggm
    }
    public final zzc(int):boolean {
        // registers=7, insnsUnits=114, instructions=67, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzE(int):void
        // invoke: com.google.android.gms.internal.ads.zzggm.zzi():com.google.android.gms.internal.ads.zzggl
        // invoke: com.google.android.gms.internal.ads.zzgfb.zza():int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzc(int):boolean
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzb(int):void
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzu():int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzE(int):void
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzE(int):void
        // invoke: com.google.android.gms.internal.ads.zzggm.zzf():com.google.android.gms.internal.ads.zzggm
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzD():byte
        // invoke: com.google.android.gms.internal.ads.zzggm.zzf():com.google.android.gms.internal.ads.zzggm
    }
    public final zzd():double {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzy():long
        // invoke: java.lang.Double.longBitsToDouble(long):double
    }
    public final zze():float {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzx():int
        // invoke: java.lang.Float.intBitsToFloat(int):float
    }
    public final zzf():long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzv():long
    }
    public final zzg():long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzv():long
    }
    public final zzh():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzu():int
    }
    public final zzi():long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzy():long
    }
    public final zzj():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzx():int
    }
    public final zzk():boolean {
        // registers=6, insnsUnits=14, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzv():long
    }
    public final zzl():java.lang.String {
        // registers=6, insnsUnits=71, instructions=38, tries=0
        // const-string: ""
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzggk->zza:java.nio.charset.Charset
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzggk->zza:java.nio.charset.Charset
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzggk->zza:java.nio.charset.Charset
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzu():int
        // invoke: java.lang.String.<init>(byte[], int, int, java.nio.charset.Charset):void
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzJ(int):void
        // invoke: java.lang.String.<init>(byte[], int, int, java.nio.charset.Charset):void
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzL(int, boolean):byte[]
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
    }
    public final zzm():java.lang.String {
        // registers=6, insnsUnits=47, instructions=26, tries=0
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzu():int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzJ(int):void
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzL(int, boolean):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgjd.zzj(byte[], int, int):java.lang.String
    }
    public final zzn():com.google.android.gms.internal.ads.zzgex {
        // registers=7, insnsUnits=98, instructions=54, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgex->zzb:com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzu():int
        // invoke: com.google.android.gms.internal.ads.zzgex.zzs(byte[], int, int):com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzM(int):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgex.zzt(byte[]):com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzN(int):java.util.List
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzgex.zzu(byte[]):com.google.android.gms.internal.ads.zzgex
    }
    public final zzo():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzu():int
    }
    public final zzp():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzu():int
    }
    public final zzq():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzx():int
    }
    public final zzr():long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzy():long
    }
    public final zzs():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzu():int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzG(int):int
    }
    public final zzt():long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzv():long
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzH(long):long
    }
    public final zzu():int {
        // registers=6, insnsUnits=114, instructions=64, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzw():long
    }
    public final zzv():long {
        // registers=12, insnsUnits=188, instructions=108, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzw():long
    }
    final zzw():long {
        // registers=7, insnsUnits=31, instructions=20, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzD():byte
        // invoke: com.google.android.gms.internal.ads.zzggm.zzf():com.google.android.gms.internal.ads.zzggm
    }
    public final zzx():int {
        // registers=5, insnsUnits=51, instructions=28, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzJ(int):void
    }
    public final zzy():long {
        // registers=10, insnsUnits=95, instructions=63, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzJ(int):void
    }
    public final zzz(int):int {
        // registers=4, insnsUnits=28, instructions=16, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzgfb->zzl:int
        // invoke: com.google.android.gms.internal.ads.zzgfb.zzI():void
        // invoke: com.google.android.gms.internal.ads.zzggm.zzd():com.google.android.gms.internal.ads.zzggm
        // invoke: com.google.android.gms.internal.ads.zzggm.zze():com.google.android.gms.internal.ads.zzggm
    }
}
