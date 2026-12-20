package kotlin.collections;
// SourceFile: Iterators.kt from classes2.dex
public final class IndexingIterator implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    private int index;
    private final java.util.Iterator iterator;

    public <init>(java.util.Iterator):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "iterator"
        // field-ref: kotlin.collections.IndexingIterator->iterator:java.util.Iterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public final hasNext():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.IndexingIterator->iterator:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.IndexingIterator.next():kotlin.collections.IndexedValue
    }
    public final next():kotlin.collections.IndexedValue {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // type-ref: kotlin.collections.IndexedValue
        // field-ref: kotlin.collections.IndexingIterator->index:int
        // field-ref: kotlin.collections.IndexingIterator->index:int
        // field-ref: kotlin.collections.IndexingIterator->iterator:java.util.Iterator
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.IndexedValue.<init>(int, java.lang.Object):void
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
