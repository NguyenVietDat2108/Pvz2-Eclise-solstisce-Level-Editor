package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
final class zzll extends com.google.android.gms.internal.measurement.zzii implements java.util.RandomAccess {
    private static final com.google.android.gms.internal.measurement.zzll zza;
    private java.lang.Object[] zzb;
    private int zzc;

    static <clinit>():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzll
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzll->zza:com.google.android.gms.internal.measurement.zzll
        // invoke: com.google.android.gms.internal.measurement.zzll.<init>(java.lang.Object[], int):void
        // invoke: com.google.android.gms.internal.measurement.zzii.zzb():void
    }
    <init>():void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.internal.measurement.zzll.<init>(java.lang.Object[], int):void
    }
    private <init>(java.lang.Object[], int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzb:java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzc:int
        // invoke: com.google.android.gms.internal.measurement.zzii.<init>():void
    }
    public static zze():com.google.android.gms.internal.measurement.zzll {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzll->zza:com.google.android.gms.internal.measurement.zzll
    }
    private final zzf(int):java.lang.String {
        // registers=5, insnsUnits=30, instructions=13, tries=0
        // const-string: "Index:"
        // const-string: ", Size:"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzc:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private final zzg(int):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzc:int
        // invoke: com.google.android.gms.internal.measurement.zzll.zzf(int):java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public final add(int, java.lang.Object):void {
        // registers=7, insnsUnits=72, instructions=37, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzb:java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzb:java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzb:java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzb:java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzll->modCount:int
        // field-ref: com.google.android.gms.internal.measurement.zzll->modCount:int
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.measurement.zzll.zzf(int):java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public final add(java.lang.Object):boolean {
        // registers=6, insnsUnits=38, instructions=21, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzb:java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzb:java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzb:java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzll->modCount:int
        // field-ref: com.google.android.gms.internal.measurement.zzll->modCount:int
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
    }
    public final get(int):java.lang.Object {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzb:java.lang.Object[]
        // invoke: com.google.android.gms.internal.measurement.zzll.zzg(int):void
    }
    public final remove(int):java.lang.Object {
        // registers=6, insnsUnits=37, instructions=18, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzb:java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzll->modCount:int
        // field-ref: com.google.android.gms.internal.measurement.zzll->modCount:int
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: com.google.android.gms.internal.measurement.zzll.zzg(int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public final set(int, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzb:java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzll->modCount:int
        // field-ref: com.google.android.gms.internal.measurement.zzll->modCount:int
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: com.google.android.gms.internal.measurement.zzll.zzg(int):void
    }
    public final size():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzc:int
    }
    public final zzd(int):com.google.android.gms.internal.measurement.zzke {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzll
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzb:java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzll->zzc:int
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: com.google.android.gms.internal.measurement.zzll.<init>(java.lang.Object[], int):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
}
