package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class TakeSequence$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    private final java.util.Iterator iterator;
    private int left;
    final kotlin.sequences.TakeSequence this$0;

    <init>(kotlin.sequences.TakeSequence):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: kotlin.sequences.TakeSequence$iterator$1->this$0:kotlin.sequences.TakeSequence
        // field-ref: kotlin.sequences.TakeSequence$iterator$1->left:int
        // field-ref: kotlin.sequences.TakeSequence$iterator$1->iterator:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.sequences.TakeSequence.access$getCount$p(kotlin.sequences.TakeSequence):int
        // invoke: kotlin.sequences.TakeSequence.access$getSequence$p(kotlin.sequences.TakeSequence):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
    }
    public final getIterator():java.util.Iterator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.TakeSequence$iterator$1->iterator:java.util.Iterator
    }
    public final getLeft():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.TakeSequence$iterator$1->left:int
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // field-ref: kotlin.sequences.TakeSequence$iterator$1->left:int
        // field-ref: kotlin.sequences.TakeSequence$iterator$1->iterator:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.sequences.TakeSequence$iterator$1->left:int
        // field-ref: kotlin.sequences.TakeSequence$iterator$1->left:int
        // field-ref: kotlin.sequences.TakeSequence$iterator$1->iterator:java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final setLeft(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.TakeSequence$iterator$1->left:int
    }
}
