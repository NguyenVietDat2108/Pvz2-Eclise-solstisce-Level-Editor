package kotlin.collections;
// SourceFile: Collections.kt from classes2.dex
final class ArrayAsCollection implements java.util.Collection, kotlin.jvm.internal.markers.KMappedMarker {
    private final boolean isVarargs;
    private final java.lang.Object[] values;

    public <init>(java.lang.Object[], boolean):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "values"
        // field-ref: kotlin.collections.ArrayAsCollection->values:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayAsCollection->isVarargs:boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public add(java.lang.Object):boolean {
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
    public contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArrayAsCollection->values:java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.contains(java.lang.Object[], java.lang.Object):boolean
    }
    public containsAll(java.util.Collection):boolean {
        // registers=4, insnsUnits=40, instructions=22, tries=0
        // const-string: "elements"
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.ArrayAsCollection.contains(java.lang.Object):boolean
    }
    public getSize():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: kotlin.collections.ArrayAsCollection->values:java.lang.Object[]
    }
    public final getValues():java.lang.Object[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.ArrayAsCollection->values:java.lang.Object[]
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=9, instructions=7, tries=0
        // field-ref: kotlin.collections.ArrayAsCollection->values:java.lang.Object[]
    }
    public final isVarargs():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.ArrayAsCollection->isVarargs:boolean
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArrayAsCollection->values:java.lang.Object[]
        // invoke: kotlin.jvm.internal.ArrayIteratorKt.iterator(java.lang.Object[]):java.util.Iterator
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
        // invoke: kotlin.collections.ArrayAsCollection.getSize():int
    }
    public final toArray():java.lang.Object[] {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: kotlin.collections.ArrayAsCollection->values:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayAsCollection->isVarargs:boolean
        // invoke: kotlin.collections.CollectionsKt.copyToArrayOfAny(java.lang.Object[], boolean):java.lang.Object[]
    }
    public toArray(java.lang.Object[]):java.lang.Object[] {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.CollectionToArray.toArray(java.util.Collection, java.lang.Object[]):java.lang.Object[]
    }
}
