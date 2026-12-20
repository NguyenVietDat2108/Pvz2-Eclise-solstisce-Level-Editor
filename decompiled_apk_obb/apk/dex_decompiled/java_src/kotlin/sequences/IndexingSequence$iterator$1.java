package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class IndexingSequence$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    private int index;
    private final java.util.Iterator iterator;
    final kotlin.sequences.IndexingSequence this$0;

    <init>(kotlin.sequences.IndexingSequence):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: kotlin.sequences.IndexingSequence$iterator$1->this$0:kotlin.sequences.IndexingSequence
        // field-ref: kotlin.sequences.IndexingSequence$iterator$1->iterator:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.sequences.IndexingSequence.access$getSequence$p(kotlin.sequences.IndexingSequence):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
    }
    public final getIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.IndexingSequence$iterator$1->index:int
    }
    public final getIterator():java.util.Iterator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.IndexingSequence$iterator$1->iterator:java.util.Iterator
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.sequences.IndexingSequence$iterator$1->iterator:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.sequences.IndexingSequence$iterator$1.next():kotlin.collections.IndexedValue
    }
    public next():kotlin.collections.IndexedValue {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // type-ref: kotlin.collections.IndexedValue
        // field-ref: kotlin.sequences.IndexingSequence$iterator$1->index:int
        // field-ref: kotlin.sequences.IndexingSequence$iterator$1->index:int
        // field-ref: kotlin.sequences.IndexingSequence$iterator$1->iterator:java.util.Iterator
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
    public final setIndex(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.IndexingSequence$iterator$1->index:int
    }
}
