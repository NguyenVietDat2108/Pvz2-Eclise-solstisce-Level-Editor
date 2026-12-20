package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzggb extends com.google.android.gms.internal.ads.zzgeh implements java.util.RandomAccess, com.google.android.gms.internal.ads.zzggf, com.google.android.gms.internal.ads.zzghp {
    private static final com.google.android.gms.internal.ads.zzggb zza;
    private int[] zzb;
    private int zzc;

    static <clinit>():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzggb
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zza:com.google.android.gms.internal.ads.zzggb
        // invoke: com.google.android.gms.internal.ads.zzggb.<init>(int[], int):void
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzb():void
    }
    <init>():void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: int[]
        // invoke: com.google.android.gms.internal.ads.zzggb.<init>(int[], int):void
    }
    private <init>(int[], int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // invoke: com.google.android.gms.internal.ads.zzgeh.<init>():void
    }
    public static zzd():com.google.android.gms.internal.ads.zzggb {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggb->zza:com.google.android.gms.internal.ads.zzggb
    }
    private final zzi(int):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // invoke: com.google.android.gms.internal.ads.zzggb.zzj(int):java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    private final zzj(int):java.lang.String {
        // registers=5, insnsUnits=30, instructions=13, tries=0
        // const-string: "Index:"
        // const-string: ", Size:"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final add(int, java.lang.Object):void {
        // registers=7, insnsUnits=78, instructions=40, tries=0
        // type-ref: java.lang.Integer
        // type-ref: int[]
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->modCount:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->modCount:int
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzggb.zzj(int):java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public final add(java.lang.Object):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzggb.zzh(int):void
    }
    public final addAll(java.util.Collection):boolean {
        // registers=7, insnsUnits=69, instructions=37, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzggb
        // type-ref: com.google.android.gms.internal.ads.zzggb
        // type-ref: java.lang.OutOfMemoryError
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->modCount:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->modCount:int
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: com.google.android.gms.internal.ads.zzggk.zza(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgeh.addAll(java.util.Collection):boolean
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.OutOfMemoryError.<init>():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.ads.zzggb.indexOf(java.lang.Object):int
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=43, instructions=26, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzggb
        // type-ref: com.google.android.gms.internal.ads.zzggb
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // invoke: com.google.android.gms.internal.ads.zzgeh.equals(java.lang.Object):boolean
    }
    public final get(int):java.lang.Object {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // invoke: com.google.android.gms.internal.ads.zzggb.zzi(int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public final hashCode():int {
        // registers=4, insnsUnits=17, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
    }
    public final indexOf(java.lang.Object):int {
        // registers=6, insnsUnits=28, instructions=17, tries=0
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // invoke: java.lang.Integer.intValue():int
    }
    public final remove(int):java.lang.Object {
        // registers=6, insnsUnits=41, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->modCount:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->modCount:int
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: com.google.android.gms.internal.ads.zzggb.zzi(int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    protected final removeRange(int, int):void {
        // registers=5, insnsUnits=34, instructions=18, tries=0
        // const-string: "toIndex < fromIndex"
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->modCount:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->modCount:int
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public final set(int, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: com.google.android.gms.internal.ads.zzggb.zzi(int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public final size():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
    }
    public final zze(int):com.google.android.gms.internal.ads.zzggj {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzggb.zzf(int):com.google.android.gms.internal.ads.zzggf
    }
    public final zzf(int):com.google.android.gms.internal.ads.zzggf {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzggb
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
        // invoke: com.google.android.gms.internal.ads.zzggb.<init>(int[], int):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public final zzg(int):int {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // invoke: com.google.android.gms.internal.ads.zzggb.zzi(int):void
    }
    public final zzh(int):void {
        // registers=6, insnsUnits=35, instructions=18, tries=0
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggb->zzc:int
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
}
