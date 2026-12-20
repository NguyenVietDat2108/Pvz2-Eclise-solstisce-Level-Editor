package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class MergingSequence$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    private final java.util.Iterator iterator1;
    private final java.util.Iterator iterator2;
    final kotlin.sequences.MergingSequence this$0;

    <init>(kotlin.sequences.MergingSequence):void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // field-ref: kotlin.sequences.MergingSequence$iterator$1->this$0:kotlin.sequences.MergingSequence
        // field-ref: kotlin.sequences.MergingSequence$iterator$1->iterator1:java.util.Iterator
        // field-ref: kotlin.sequences.MergingSequence$iterator$1->iterator2:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.sequences.MergingSequence.access$getSequence1$p(kotlin.sequences.MergingSequence):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: kotlin.sequences.MergingSequence.access$getSequence2$p(kotlin.sequences.MergingSequence):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
    }
    public final getIterator1():java.util.Iterator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.MergingSequence$iterator$1->iterator1:java.util.Iterator
    }
    public final getIterator2():java.util.Iterator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.MergingSequence$iterator$1->iterator2:java.util.Iterator
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: kotlin.sequences.MergingSequence$iterator$1->iterator1:java.util.Iterator
        // field-ref: kotlin.sequences.MergingSequence$iterator$1->iterator2:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public next():java.lang.Object {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: kotlin.sequences.MergingSequence$iterator$1->this$0:kotlin.sequences.MergingSequence
        // field-ref: kotlin.sequences.MergingSequence$iterator$1->iterator1:java.util.Iterator
        // field-ref: kotlin.sequences.MergingSequence$iterator$1->iterator2:java.util.Iterator
        // invoke: kotlin.sequences.MergingSequence.access$getTransform$p(kotlin.sequences.MergingSequence):kotlin.jvm.functions.Function2
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
