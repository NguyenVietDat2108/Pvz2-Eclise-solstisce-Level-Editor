package kotlin.collections;
// SourceFile: AbstractMap.kt from classes2.dex
public final class AbstractMap$values$1$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    final java.util.Iterator $entryIterator;

    <init>(java.util.Iterator):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.AbstractMap$values$1$iterator$1->$entryIterator:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.AbstractMap$values$1$iterator$1->$entryIterator:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.util.Map$Entry
        // field-ref: kotlin.collections.AbstractMap$values$1$iterator$1->$entryIterator:java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
