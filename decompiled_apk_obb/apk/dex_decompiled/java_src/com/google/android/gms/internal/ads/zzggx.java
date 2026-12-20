package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzggx extends com.google.android.gms.internal.ads.zzgeh implements java.util.RandomAccess, com.google.android.gms.internal.ads.zzggi, com.google.android.gms.internal.ads.zzghp {
    private static final com.google.android.gms.internal.ads.zzggx zza;
    private long[] zzb;
    private int zzc;

    static <clinit>():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzggx
        // type-ref: long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zza:com.google.android.gms.internal.ads.zzggx
        // invoke: com.google.android.gms.internal.ads.zzggx.<init>(long[], int):void
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzb():void
    }
    <init>():void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: long[]
        // invoke: com.google.android.gms.internal.ads.zzggx.<init>(long[], int):void
    }
    private <init>(long[], int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // invoke: com.google.android.gms.internal.ads.zzgeh.<init>():void
    }
    public static zzd():com.google.android.gms.internal.ads.zzggx {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggx->zza:com.google.android.gms.internal.ads.zzggx
    }
    private final zzh(int):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // invoke: com.google.android.gms.internal.ads.zzggx.zzi(int):java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    private final zzi(int):java.lang.String {
        // registers=5, insnsUnits=30, instructions=13, tries=0
        // const-string: "Index:"
        // const-string: ", Size:"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final add(int, java.lang.Object):void {
        // registers=8, insnsUnits=78, instructions=40, tries=0
        // type-ref: java.lang.Long
        // type-ref: long[]
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->modCount:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->modCount:int
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzggx.zzi(int):java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public final add(java.lang.Object):boolean {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.internal.ads.zzggx.zzg(long):void
    }
    public final addAll(java.util.Collection):boolean {
        // registers=7, insnsUnits=69, instructions=37, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzggx
        // type-ref: com.google.android.gms.internal.ads.zzggx
        // type-ref: java.lang.OutOfMemoryError
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->modCount:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->modCount:int
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: com.google.android.gms.internal.ads.zzggk.zza(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgeh.addAll(java.util.Collection):boolean
        // invoke: java.util.Arrays.copyOf(long[], int):long[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.OutOfMemoryError.<init>():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.ads.zzggx.indexOf(java.lang.Object):int
    }
    public final equals(java.lang.Object):boolean {
        // registers=10, insnsUnits=45, instructions=27, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzggx
        // type-ref: com.google.android.gms.internal.ads.zzggx
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // invoke: com.google.android.gms.internal.ads.zzgeh.equals(java.lang.Object):boolean
    }
    public final get(int):java.lang.Object {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // invoke: com.google.android.gms.internal.ads.zzggx.zzh(int):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public final hashCode():int {
        // registers=6, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // invoke: com.google.android.gms.internal.ads.zzggk.zze(long):int
    }
    public final indexOf(java.lang.Object):int {
        // registers=9, insnsUnits=30, instructions=18, tries=0
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // invoke: java.lang.Long.longValue():long
    }
    public final remove(int):java.lang.Object {
        // registers=7, insnsUnits=41, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->modCount:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->modCount:int
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: com.google.android.gms.internal.ads.zzggx.zzh(int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    protected final removeRange(int, int):void {
        // registers=5, insnsUnits=34, instructions=18, tries=0
        // const-string: "toIndex < fromIndex"
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->modCount:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->modCount:int
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public final set(int, java.lang.Object):java.lang.Object {
        // registers=7, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: com.google.android.gms.internal.ads.zzggx.zzh(int):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public final size():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
    }
    public final zzc(int):com.google.android.gms.internal.ads.zzggi {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzggx
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // invoke: java.util.Arrays.copyOf(long[], int):long[]
        // invoke: com.google.android.gms.internal.ads.zzggx.<init>(long[], int):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public final zze(int):com.google.android.gms.internal.ads.zzggj {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzggx.zzc(int):com.google.android.gms.internal.ads.zzggi
    }
    public final zzf(int):long {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // invoke: com.google.android.gms.internal.ads.zzggx.zzh(int):void
    }
    public final zzg(long):void {
        // registers=7, insnsUnits=35, instructions=18, tries=0
        // type-ref: long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggx->zzc:int
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
}
