package kotlin;
// SourceFile: ULongArray.kt from classes2.dex
public final class ULongArray implements java.util.Collection, kotlin.jvm.internal.markers.KMappedMarker {
    private final long[] storage;

    private <init>(long[]):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "storage"
        // field-ref: kotlin.ULongArray->storage:long[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static final box-impl(long[]):kotlin.ULongArray {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "v"
        // type-ref: kotlin.ULongArray
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ULongArray.<init>(long[]):void
    }
    public static constructor-impl(int):long[] {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: long[]
        // invoke: kotlin.ULongArray.constructor-impl(long[]):long[]
    }
    public static constructor-impl(long[]):long[] {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "storage"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public static contains-VKZWuLQ(long[], long):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArraysKt.contains(long[], long):boolean
    }
    public static containsAll-impl(long[], java.util.Collection):boolean {
        // registers=7, insnsUnits=56, instructions=32, tries=0
        // const-string: "elements"
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Collection
        // type-ref: kotlin.ULong
        // type-ref: kotlin.ULong
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.ULong.unbox-impl():long
        // invoke: kotlin.collections.ArraysKt.contains(long[], long):boolean
    }
    public static equals-impl(long[], java.lang.Object):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: kotlin.ULongArray
        // type-ref: kotlin.ULongArray
        // invoke: kotlin.ULongArray.unbox-impl():long[]
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static final equals-impl0(long[], long[]):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static final get-s-VKNKU(long[], int):long {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    public static getSize-impl(long[]):int {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    public static getStorage$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static hashCode-impl(long[]):int {
        // registers=1, insnsUnits=9, instructions=6, tries=0
        // invoke: java.util.Arrays.hashCode(long[]):int
    }
    public static isEmpty-impl(long[]):boolean {
        // registers=1, insnsUnits=7, instructions=6, tries=0
    }
    public static iterator-impl(long[]):java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.ULongArray$Iterator
        // type-ref: java.util.Iterator
        // invoke: kotlin.ULongArray$Iterator.<init>(long[]):void
    }
    public static final set-k8EXiF4(long[], int, long):void {
        // registers=4, insnsUnits=3, instructions=2, tries=0
    }
    public static toString-impl(long[]):java.lang.String {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // const-string: "ULongArray(storage="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(long[]):java.lang.String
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
    public add-VKZWuLQ(long):boolean {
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
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // type-ref: kotlin.ULong
        // type-ref: kotlin.ULong
        // invoke: kotlin.ULong.unbox-impl():long
        // invoke: kotlin.ULongArray.contains-VKZWuLQ(long):boolean
    }
    public contains-VKZWuLQ(long):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.ULongArray->storage:long[]
        // invoke: kotlin.ULongArray.contains-VKZWuLQ(long[], long):boolean
    }
    public containsAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.ULongArray->storage:long[]
        // invoke: kotlin.ULongArray.containsAll-impl(long[], java.util.Collection):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.ULongArray->storage:long[]
        // invoke: kotlin.ULongArray.equals-impl(long[], java.lang.Object):boolean
    }
    public getSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.ULongArray->storage:long[]
        // invoke: kotlin.ULongArray.getSize-impl(long[]):int
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.ULongArray->storage:long[]
        // invoke: kotlin.ULongArray.hashCode-impl(long[]):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.ULongArray->storage:long[]
        // invoke: kotlin.ULongArray.isEmpty-impl(long[]):boolean
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.ULongArray->storage:long[]
        // invoke: kotlin.ULongArray.iterator-impl(long[]):java.util.Iterator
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
        // invoke: kotlin.ULongArray.getSize():int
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
        // field-ref: kotlin.ULongArray->storage:long[]
        // invoke: kotlin.ULongArray.toString-impl(long[]):java.lang.String
    }
    public final unbox-impl():long[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ULongArray->storage:long[]
    }
}
