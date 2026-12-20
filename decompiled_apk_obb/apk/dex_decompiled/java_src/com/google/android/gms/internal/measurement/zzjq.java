package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
final class zzjq extends com.google.android.gms.internal.measurement.zzii implements java.util.RandomAccess, com.google.android.gms.internal.measurement.zzke, com.google.android.gms.internal.measurement.zzlj {
    private static final com.google.android.gms.internal.measurement.zzjq zza;
    private float[] zzb;
    private int zzc;

    static <clinit>():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzjq
        // type-ref: float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zza:com.google.android.gms.internal.measurement.zzjq
        // invoke: com.google.android.gms.internal.measurement.zzjq.<init>(float[], int):void
        // invoke: com.google.android.gms.internal.measurement.zzii.zzb():void
    }
    <init>():void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: float[]
        // invoke: com.google.android.gms.internal.measurement.zzjq.<init>(float[], int):void
    }
    private <init>(float[], int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // invoke: com.google.android.gms.internal.measurement.zzii.<init>():void
    }
    private final zzf(int):java.lang.String {
        // registers=5, insnsUnits=30, instructions=13, tries=0
        // const-string: "Index:"
        // const-string: ", Size:"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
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
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // invoke: com.google.android.gms.internal.measurement.zzjq.zzf(int):java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public final add(int, java.lang.Object):void {
        // registers=7, insnsUnits=78, instructions=40, tries=0
        // type-ref: java.lang.Float
        // type-ref: float[]
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->modCount:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->modCount:int
        // invoke: java.lang.Float.floatValue():float
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.measurement.zzjq.zzf(int):java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public final add(java.lang.Object):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Float
        // invoke: java.lang.Float.floatValue():float
        // invoke: com.google.android.gms.internal.measurement.zzjq.zze(float):void
    }
    public final addAll(java.util.Collection):boolean {
        // registers=7, insnsUnits=69, instructions=37, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzjq
        // type-ref: com.google.android.gms.internal.measurement.zzjq
        // type-ref: java.lang.OutOfMemoryError
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->modCount:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->modCount:int
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: com.google.android.gms.internal.measurement.zzkf.zze(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzii.addAll(java.util.Collection):boolean
        // invoke: java.util.Arrays.copyOf(float[], int):float[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.OutOfMemoryError.<init>():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzjq.indexOf(java.lang.Object):int
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=51, instructions=30, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzjq
        // type-ref: com.google.android.gms.internal.measurement.zzjq
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // invoke: com.google.android.gms.internal.measurement.zzii.equals(java.lang.Object):boolean
        // invoke: java.lang.Float.floatToIntBits(float):int
        // invoke: java.lang.Float.floatToIntBits(float):int
    }
    public final get(int):java.lang.Object {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // invoke: com.google.android.gms.internal.measurement.zzjq.zzg(int):void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    public final hashCode():int {
        // registers=4, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // invoke: java.lang.Float.floatToIntBits(float):int
    }
    public final indexOf(java.lang.Object):int {
        // registers=6, insnsUnits=30, instructions=18, tries=0
        // type-ref: java.lang.Float
        // type-ref: java.lang.Float
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // invoke: java.lang.Float.floatValue():float
    }
    public final remove(int):java.lang.Object {
        // registers=6, insnsUnits=41, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->modCount:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->modCount:int
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: com.google.android.gms.internal.measurement.zzjq.zzg(int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    protected final removeRange(int, int):void {
        // registers=5, insnsUnits=34, instructions=18, tries=0
        // const-string: "toIndex < fromIndex"
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->modCount:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->modCount:int
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public final set(int, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.lang.Float
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // invoke: java.lang.Float.floatValue():float
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: com.google.android.gms.internal.measurement.zzjq.zzg(int):void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    public final size():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
    }
    public final zzd(int):com.google.android.gms.internal.measurement.zzke {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzjq
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // invoke: java.util.Arrays.copyOf(float[], int):float[]
        // invoke: com.google.android.gms.internal.measurement.zzjq.<init>(float[], int):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public final zze(float):void {
        // registers=6, insnsUnits=35, instructions=18, tries=0
        // type-ref: float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzb:float[]
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjq->zzc:int
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
}
