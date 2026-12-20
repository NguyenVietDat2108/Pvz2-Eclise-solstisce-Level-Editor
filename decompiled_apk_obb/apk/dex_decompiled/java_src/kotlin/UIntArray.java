package kotlin;
// SourceFile: UIntArray.kt from classes2.dex
public final class UIntArray implements java.util.Collection, kotlin.jvm.internal.markers.KMappedMarker {
    private final int[] storage;

    private <init>(int[]):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "storage"
        // field-ref: kotlin.UIntArray->storage:int[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static final box-impl(int[]):kotlin.UIntArray {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "v"
        // type-ref: kotlin.UIntArray
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.UIntArray.<init>(int[]):void
    }
    public static constructor-impl(int):int[] {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: int[]
        // invoke: kotlin.UIntArray.constructor-impl(int[]):int[]
    }
    public static constructor-impl(int[]):int[] {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "storage"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public static contains-WZ4Q5Ns(int[], int):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArraysKt.contains(int[], int):boolean
    }
    public static containsAll-impl(int[], java.util.Collection):boolean {
        // registers=6, insnsUnits=56, instructions=32, tries=0
        // const-string: "elements"
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Collection
        // type-ref: kotlin.UInt
        // type-ref: kotlin.UInt
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.UInt.unbox-impl():int
        // invoke: kotlin.collections.ArraysKt.contains(int[], int):boolean
    }
    public static equals-impl(int[], java.lang.Object):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: kotlin.UIntArray
        // type-ref: kotlin.UIntArray
        // invoke: kotlin.UIntArray.unbox-impl():int[]
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static final equals-impl0(int[], int[]):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static final get-pVg5ArA(int[], int):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    public static getSize-impl(int[]):int {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    public static getStorage$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static hashCode-impl(int[]):int {
        // registers=1, insnsUnits=9, instructions=6, tries=0
        // invoke: java.util.Arrays.hashCode(int[]):int
    }
    public static isEmpty-impl(int[]):boolean {
        // registers=1, insnsUnits=7, instructions=6, tries=0
    }
    public static iterator-impl(int[]):java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.UIntArray$Iterator
        // type-ref: java.util.Iterator
        // invoke: kotlin.UIntArray$Iterator.<init>(int[]):void
    }
    public static final set-VXSXFK8(int[], int, int):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
    }
    public static toString-impl(int[]):java.lang.String {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // const-string: "UIntArray(storage="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(int[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public add(java.lang.Object):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public add-WZ4Q5Ns(int):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public addAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public clear():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: kotlin.UInt
        // type-ref: kotlin.UInt
        // invoke: kotlin.UInt.unbox-impl():int
        // invoke: kotlin.UIntArray.contains-WZ4Q5Ns(int):boolean
    }
    public contains-WZ4Q5Ns(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UIntArray->storage:int[]
        // invoke: kotlin.UIntArray.contains-WZ4Q5Ns(int[], int):boolean
    }
    public containsAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UIntArray->storage:int[]
        // invoke: kotlin.UIntArray.containsAll-impl(int[], java.util.Collection):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UIntArray->storage:int[]
        // invoke: kotlin.UIntArray.equals-impl(int[], java.lang.Object):boolean
    }
    public getSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UIntArray->storage:int[]
        // invoke: kotlin.UIntArray.getSize-impl(int[]):int
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UIntArray->storage:int[]
        // invoke: kotlin.UIntArray.hashCode-impl(int[]):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UIntArray->storage:int[]
        // invoke: kotlin.UIntArray.isEmpty-impl(int[]):boolean
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UIntArray->storage:int[]
        // invoke: kotlin.UIntArray.iterator-impl(int[]):java.util.Iterator
    }
    public remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public removeAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public retainAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final size():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UIntArray.getSize():int
    }
    public toArray():java.lang.Object[] {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.CollectionToArray.toArray(java.util.Collection):java.lang.Object[]
    }
    public toArray(java.lang.Object[]):java.lang.Object[] {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.CollectionToArray.toArray(java.util.Collection, java.lang.Object[]):java.lang.Object[]
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UIntArray->storage:int[]
        // invoke: kotlin.UIntArray.toString-impl(int[]):java.lang.String
    }
    public final unbox-impl():int[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.UIntArray->storage:int[]
    }
}
