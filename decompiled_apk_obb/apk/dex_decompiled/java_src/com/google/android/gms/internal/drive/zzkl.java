package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzkl extends com.google.android.gms.internal.drive.zziw implements com.google.android.gms.internal.drive.zzkp, com.google.android.gms.internal.drive.zzmc, java.util.RandomAccess {
    private static final com.google.android.gms.internal.drive.zzkl zzsl;
    private int size;
    private int[] zzsm;

    static <clinit>():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzkl
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsl:com.google.android.gms.internal.drive.zzkl
        // invoke: com.google.android.gms.internal.drive.zzkl.<init>(int[], int):void
        // invoke: com.google.android.gms.internal.drive.zziw.zzbp():void
    }
    <init>():void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: int[]
        // invoke: com.google.android.gms.internal.drive.zzkl.<init>(int[], int):void
    }
    private <init>(int[], int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // invoke: com.google.android.gms.internal.drive.zziw.<init>():void
    }
    private final zzo(int, int):void {
        // registers=7, insnsUnits=72, instructions=37, tries=0
        // type-ref: int[]
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->modCount:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->modCount:int
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.drive.zzkl.zzq(int):java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    private final zzp(int):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // invoke: com.google.android.gms.internal.drive.zzkl.zzq(int):java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    private final zzq(int):java.lang.String {
        // registers=5, insnsUnits=30, instructions=13, tries=0
        // const-string: "Index:"
        // const-string: ", Size:"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final add(int, java.lang.Object):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.drive.zzkl.zzo(int, int):void
    }
    public final addAll(java.util.Collection):boolean {
        // registers=7, insnsUnits=69, instructions=37, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzkl
        // type-ref: com.google.android.gms.internal.drive.zzkl
        // type-ref: java.lang.OutOfMemoryError
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->modCount:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->modCount:int
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: com.google.android.gms.internal.drive.zzkm.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zziw.addAll(java.util.Collection):boolean
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.OutOfMemoryError.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=43, instructions=26, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzkl
        // type-ref: com.google.android.gms.internal.drive.zzkl
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // invoke: com.google.android.gms.internal.drive.zziw.equals(java.lang.Object):boolean
    }
    public final get(int):java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.drive.zzkl.getInt(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public final getInt(int):int {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // invoke: com.google.android.gms.internal.drive.zzkl.zzp(int):void
    }
    public final hashCode():int {
        // registers=4, insnsUnits=17, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
    }
    public final remove(int):java.lang.Object {
        // registers=6, insnsUnits=41, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->modCount:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->modCount:int
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: com.google.android.gms.internal.drive.zzkl.zzp(int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public final remove(java.lang.Object):boolean {
        // registers=6, insnsUnits=50, instructions=29, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->modCount:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->modCount:int
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    protected final removeRange(int, int):void {
        // registers=5, insnsUnits=34, instructions=18, tries=0
        // const-string: "toIndex < fromIndex"
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->modCount:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->modCount:int
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public final set(int, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: com.google.android.gms.internal.drive.zzkl.zzp(int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public final size():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
    }
    public final zzam(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // invoke: com.google.android.gms.internal.drive.zzkl.zzo(int, int):void
    }
    public final zzr(int):com.google.android.gms.internal.drive.zzkp {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzkl
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // field-ref: com.google.android.gms.internal.drive.zzkl->zzsm:int[]
        // field-ref: com.google.android.gms.internal.drive.zzkl->size:int
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
        // invoke: com.google.android.gms.internal.drive.zzkl.<init>(int[], int):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
}
