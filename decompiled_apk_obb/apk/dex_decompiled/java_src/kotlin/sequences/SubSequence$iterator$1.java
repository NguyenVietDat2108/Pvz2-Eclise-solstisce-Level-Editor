package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class SubSequence$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    private final java.util.Iterator iterator;
    private int position;
    final kotlin.sequences.SubSequence this$0;

    <init>(kotlin.sequences.SubSequence):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: kotlin.sequences.SubSequence$iterator$1->this$0:kotlin.sequences.SubSequence
        // field-ref: kotlin.sequences.SubSequence$iterator$1->iterator:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.sequences.SubSequence.access$getSequence$p(kotlin.sequences.SubSequence):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
    }
    private final drop():void {
        // registers=3, insnsUnits=31, instructions=16, tries=0
        // field-ref: kotlin.sequences.SubSequence$iterator$1->position:int
        // field-ref: kotlin.sequences.SubSequence$iterator$1->this$0:kotlin.sequences.SubSequence
        // field-ref: kotlin.sequences.SubSequence$iterator$1->iterator:java.util.Iterator
        // field-ref: kotlin.sequences.SubSequence$iterator$1->iterator:java.util.Iterator
        // field-ref: kotlin.sequences.SubSequence$iterator$1->position:int
        // field-ref: kotlin.sequences.SubSequence$iterator$1->position:int
        // invoke: kotlin.sequences.SubSequence.access$getStartIndex$p(kotlin.sequences.SubSequence):int
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public final getIterator():java.util.Iterator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.SubSequence$iterator$1->iterator:java.util.Iterator
    }
    public final getPosition():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.SubSequence$iterator$1->position:int
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // field-ref: kotlin.sequences.SubSequence$iterator$1->position:int
        // field-ref: kotlin.sequences.SubSequence$iterator$1->this$0:kotlin.sequences.SubSequence
        // field-ref: kotlin.sequences.SubSequence$iterator$1->iterator:java.util.Iterator
        // invoke: kotlin.sequences.SubSequence$iterator$1.drop():void
        // invoke: kotlin.sequences.SubSequence.access$getEndIndex$p(kotlin.sequences.SubSequence):int
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public next():java.lang.Object {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.sequences.SubSequence$iterator$1->position:int
        // field-ref: kotlin.sequences.SubSequence$iterator$1->this$0:kotlin.sequences.SubSequence
        // field-ref: kotlin.sequences.SubSequence$iterator$1->position:int
        // field-ref: kotlin.sequences.SubSequence$iterator$1->position:int
        // field-ref: kotlin.sequences.SubSequence$iterator$1->iterator:java.util.Iterator
        // invoke: kotlin.sequences.SubSequence$iterator$1.drop():void
        // invoke: kotlin.sequences.SubSequence.access$getEndIndex$p(kotlin.sequences.SubSequence):int
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final setPosition(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.SubSequence$iterator$1->position:int
    }
}
