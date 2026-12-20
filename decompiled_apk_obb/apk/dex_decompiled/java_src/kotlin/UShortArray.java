package kotlin;
// SourceFile: UShortArray.kt from classes2.dex
public final class UShortArray implements java.util.Collection, kotlin.jvm.internal.markers.KMappedMarker {
    private final short[] storage;

    private <init>(short[]):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "storage"
        // field-ref: kotlin.UShortArray->storage:short[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static final box-impl(short[]):kotlin.UShortArray {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "v"
        // type-ref: kotlin.UShortArray
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.UShortArray.<init>(short[]):void
    }
    public static constructor-impl(int):short[] {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: short[]
        // invoke: kotlin.UShortArray.constructor-impl(short[]):short[]
    }
    public static constructor-impl(short[]):short[] {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "storage"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public static contains-xj2QHRw(short[], short):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArraysKt.contains(short[], short):boolean
    }
    public static containsAll-impl(short[], java.util.Collection):boolean {
        // registers=6, insnsUnits=56, instructions=32, tries=0
        // const-string: "elements"
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Collection
        // type-ref: kotlin.UShort
        // type-ref: kotlin.UShort
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.UShort.unbox-impl():short
        // invoke: kotlin.collections.ArraysKt.contains(short[], short):boolean
    }
    public static equals-impl(short[], java.lang.Object):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: kotlin.UShortArray
        // type-ref: kotlin.UShortArray
        // invoke: kotlin.UShortArray.unbox-impl():short[]
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static final equals-impl0(short[], short[]):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static final get-Mh2AYeg(short[], int):short {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: kotlin.UShort.constructor-impl(short):short
    }
    public static getSize-impl(short[]):int {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    public static getStorage$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static hashCode-impl(short[]):int {
        // registers=1, insnsUnits=9, instructions=6, tries=0
        // invoke: java.util.Arrays.hashCode(short[]):int
    }
    public static isEmpty-impl(short[]):boolean {
        // registers=1, insnsUnits=7, instructions=6, tries=0
    }
    public static iterator-impl(short[]):java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.UShortArray$Iterator
        // type-ref: java.util.Iterator
        // invoke: kotlin.UShortArray$Iterator.<init>(short[]):void
    }
    public static final set-01HTLdE(short[], int, short):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
    }
    public static toString-impl(short[]):java.lang.String {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // const-string: "UShortArray(storage="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(short[]):java.lang.String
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
    public add-xj2QHRw(short):boolean {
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
        // type-ref: kotlin.UShort
        // type-ref: kotlin.UShort
        // invoke: kotlin.UShort.unbox-impl():short
        // invoke: kotlin.UShortArray.contains-xj2QHRw(short):boolean
    }
    public contains-xj2QHRw(short):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UShortArray->storage:short[]
        // invoke: kotlin.UShortArray.contains-xj2QHRw(short[], short):boolean
    }
    public containsAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UShortArray->storage:short[]
        // invoke: kotlin.UShortArray.containsAll-impl(short[], java.util.Collection):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UShortArray->storage:short[]
        // invoke: kotlin.UShortArray.equals-impl(short[], java.lang.Object):boolean
    }
    public getSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UShortArray->storage:short[]
        // invoke: kotlin.UShortArray.getSize-impl(short[]):int
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UShortArray->storage:short[]
        // invoke: kotlin.UShortArray.hashCode-impl(short[]):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UShortArray->storage:short[]
        // invoke: kotlin.UShortArray.isEmpty-impl(short[]):boolean
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UShortArray->storage:short[]
        // invoke: kotlin.UShortArray.iterator-impl(short[]):java.util.Iterator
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
        // invoke: kotlin.UShortArray.getSize():int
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
        // field-ref: kotlin.UShortArray->storage:short[]
        // invoke: kotlin.UShortArray.toString-impl(short[]):java.lang.String
    }
    public final unbox-impl():short[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.UShortArray->storage:short[]
    }
}
