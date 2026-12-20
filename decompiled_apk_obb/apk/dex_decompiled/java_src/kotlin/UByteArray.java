package kotlin;
// SourceFile: UByteArray.kt from classes2.dex
public final class UByteArray implements java.util.Collection, kotlin.jvm.internal.markers.KMappedMarker {
    private final byte[] storage;

    private <init>(byte[]):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "storage"
        // field-ref: kotlin.UByteArray->storage:byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static final box-impl(byte[]):kotlin.UByteArray {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "v"
        // type-ref: kotlin.UByteArray
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.UByteArray.<init>(byte[]):void
    }
    public static constructor-impl(int):byte[] {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: byte[]
        // invoke: kotlin.UByteArray.constructor-impl(byte[]):byte[]
    }
    public static constructor-impl(byte[]):byte[] {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "storage"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public static contains-7apg3OU(byte[], byte):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArraysKt.contains(byte[], byte):boolean
    }
    public static containsAll-impl(byte[], java.util.Collection):boolean {
        // registers=6, insnsUnits=56, instructions=32, tries=0
        // const-string: "elements"
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Collection
        // type-ref: kotlin.UByte
        // type-ref: kotlin.UByte
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.UByte.unbox-impl():byte
        // invoke: kotlin.collections.ArraysKt.contains(byte[], byte):boolean
    }
    public static equals-impl(byte[], java.lang.Object):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: kotlin.UByteArray
        // type-ref: kotlin.UByteArray
        // invoke: kotlin.UByteArray.unbox-impl():byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static final equals-impl0(byte[], byte[]):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static final get-w2LRezQ(byte[], int):byte {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: kotlin.UByte.constructor-impl(byte):byte
    }
    public static getSize-impl(byte[]):int {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    public static getStorage$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static hashCode-impl(byte[]):int {
        // registers=1, insnsUnits=9, instructions=6, tries=0
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public static isEmpty-impl(byte[]):boolean {
        // registers=1, insnsUnits=7, instructions=6, tries=0
    }
    public static iterator-impl(byte[]):java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.UByteArray$Iterator
        // type-ref: java.util.Iterator
        // invoke: kotlin.UByteArray$Iterator.<init>(byte[]):void
    }
    public static final set-VurrAj0(byte[], int, byte):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
    }
    public static toString-impl(byte[]):java.lang.String {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // const-string: "UByteArray(storage="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(byte[]):java.lang.String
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
    public add-7apg3OU(byte):boolean {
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
        // type-ref: kotlin.UByte
        // type-ref: kotlin.UByte
        // invoke: kotlin.UByte.unbox-impl():byte
        // invoke: kotlin.UByteArray.contains-7apg3OU(byte):boolean
    }
    public contains-7apg3OU(byte):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UByteArray->storage:byte[]
        // invoke: kotlin.UByteArray.contains-7apg3OU(byte[], byte):boolean
    }
    public containsAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UByteArray->storage:byte[]
        // invoke: kotlin.UByteArray.containsAll-impl(byte[], java.util.Collection):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UByteArray->storage:byte[]
        // invoke: kotlin.UByteArray.equals-impl(byte[], java.lang.Object):boolean
    }
    public getSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UByteArray->storage:byte[]
        // invoke: kotlin.UByteArray.getSize-impl(byte[]):int
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UByteArray->storage:byte[]
        // invoke: kotlin.UByteArray.hashCode-impl(byte[]):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UByteArray->storage:byte[]
        // invoke: kotlin.UByteArray.isEmpty-impl(byte[]):boolean
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UByteArray->storage:byte[]
        // invoke: kotlin.UByteArray.iterator-impl(byte[]):java.util.Iterator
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
        // invoke: kotlin.UByteArray.getSize():int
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
        // field-ref: kotlin.UByteArray->storage:byte[]
        // invoke: kotlin.UByteArray.toString-impl(byte[]):java.lang.String
    }
    public final unbox-impl():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.UByteArray->storage:byte[]
    }
}
