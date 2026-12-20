package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzkh extends com.google.android.gms.internal.drive.zziw implements com.google.android.gms.internal.drive.zzkp, com.google.android.gms.internal.drive.zzmc, java.util.RandomAccess {
    private static final com.google.android.gms.internal.drive.zzkh zzrm;
    private int size;
    private float[] zzrn;

    static <clinit>():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzkh
        // type-ref: float[]
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrm:com.google.android.gms.internal.drive.zzkh
        // invoke: com.google.android.gms.internal.drive.zzkh.<init>(float[], int):void
        // invoke: com.google.android.gms.internal.drive.zziw.zzbp():void
    }
    <init>():void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: float[]
        // invoke: com.google.android.gms.internal.drive.zzkh.<init>(float[], int):void
    }
    private <init>(float[], int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // invoke: com.google.android.gms.internal.drive.zziw.<init>():void
    }
    private final zzc(int, float):void {
        // registers=7, insnsUnits=72, instructions=37, tries=0
        // type-ref: float[]
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->modCount:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->modCount:int
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.drive.zzkh.zzq(int):java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    private final zzp(int):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // invoke: com.google.android.gms.internal.drive.zzkh.zzq(int):java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    private final zzq(int):java.lang.String {
        // registers=5, insnsUnits=30, instructions=13, tries=0
        // const-string: "Index:"
        // const-string: ", Size:"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final add(int, java.lang.Object):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Float
        // invoke: java.lang.Float.floatValue():float
        // invoke: com.google.android.gms.internal.drive.zzkh.zzc(int, float):void
    }
    public final addAll(java.util.Collection):boolean {
        // registers=7, insnsUnits=69, instructions=37, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzkh
        // type-ref: com.google.android.gms.internal.drive.zzkh
        // type-ref: java.lang.OutOfMemoryError
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->modCount:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->modCount:int
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: com.google.android.gms.internal.drive.zzkm.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zziw.addAll(java.util.Collection):boolean
        // invoke: java.util.Arrays.copyOf(float[], int):float[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.OutOfMemoryError.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=51, instructions=30, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzkh
        // type-ref: com.google.android.gms.internal.drive.zzkh
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // invoke: com.google.android.gms.internal.drive.zziw.equals(java.lang.Object):boolean
        // invoke: java.lang.Float.floatToIntBits(float):int
        // invoke: java.lang.Float.floatToIntBits(float):int
    }
    public final get(int):java.lang.Object {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // invoke: com.google.android.gms.internal.drive.zzkh.zzp(int):void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    public final hashCode():int {
        // registers=4, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // invoke: java.lang.Float.floatToIntBits(float):int
    }
    public final remove(int):java.lang.Object {
        // registers=6, insnsUnits=41, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->modCount:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->modCount:int
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: com.google.android.gms.internal.drive.zzkh.zzp(int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    public final remove(java.lang.Object):boolean {
        // registers=6, insnsUnits=50, instructions=29, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->modCount:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->modCount:int
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    protected final removeRange(int, int):void {
        // registers=5, insnsUnits=34, instructions=18, tries=0
        // const-string: "toIndex < fromIndex"
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->modCount:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->modCount:int
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public final set(int, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.lang.Float
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // invoke: java.lang.Float.floatValue():float
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: com.google.android.gms.internal.drive.zzkh.zzp(int):void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    public final size():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
    }
    public final zzc(float):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // invoke: com.google.android.gms.internal.drive.zzkh.zzc(int, float):void
    }
    public final zzr(int):com.google.android.gms.internal.drive.zzkp {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzkh
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkh->zzrn:float[]
        // field-ref: com.google.android.gms.internal.drive.zzkh->size:int
        // invoke: java.util.Arrays.copyOf(float[], int):float[]
        // invoke: com.google.android.gms.internal.drive.zzkh.<init>(float[], int):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
}
