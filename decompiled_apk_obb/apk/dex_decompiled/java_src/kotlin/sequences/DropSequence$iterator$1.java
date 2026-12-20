package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class DropSequence$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    private final java.util.Iterator iterator;
    private int left;
    final kotlin.sequences.DropSequence this$0;

    <init>(kotlin.sequences.DropSequence):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: kotlin.sequences.DropSequence$iterator$1->this$0:kotlin.sequences.DropSequence
        // field-ref: kotlin.sequences.DropSequence$iterator$1->iterator:java.util.Iterator
        // field-ref: kotlin.sequences.DropSequence$iterator$1->left:int
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.sequences.DropSequence.access$getSequence$p(kotlin.sequences.DropSequence):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: kotlin.sequences.DropSequence.access$getCount$p(kotlin.sequences.DropSequence):int
    }
    private final drop():void {
        // registers=2, insnsUnits=25, instructions=13, tries=0
        // field-ref: kotlin.sequences.DropSequence$iterator$1->left:int
        // field-ref: kotlin.sequences.DropSequence$iterator$1->iterator:java.util.Iterator
        // field-ref: kotlin.sequences.DropSequence$iterator$1->iterator:java.util.Iterator
        // field-ref: kotlin.sequences.DropSequence$iterator$1->left:int
        // field-ref: kotlin.sequences.DropSequence$iterator$1->left:int
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public final getIterator():java.util.Iterator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.DropSequence$iterator$1->iterator:java.util.Iterator
    }
    public final getLeft():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.DropSequence$iterator$1->left:int
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: kotlin.sequences.DropSequence$iterator$1->iterator:java.util.Iterator
        // invoke: kotlin.sequences.DropSequence$iterator$1.drop():void
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: kotlin.sequences.DropSequence$iterator$1->iterator:java.util.Iterator
        // invoke: kotlin.sequences.DropSequence$iterator$1.drop():void
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final setLeft(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.DropSequence$iterator$1->left:int
    }
}
