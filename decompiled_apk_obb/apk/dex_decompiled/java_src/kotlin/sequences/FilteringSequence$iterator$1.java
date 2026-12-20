package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class FilteringSequence$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    private final java.util.Iterator iterator;
    private java.lang.Object nextItem;
    private int nextState;
    final kotlin.sequences.FilteringSequence this$0;

    <init>(kotlin.sequences.FilteringSequence):void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->this$0:kotlin.sequences.FilteringSequence
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->iterator:java.util.Iterator
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->nextState:int
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.sequences.FilteringSequence.access$getSequence$p(kotlin.sequences.FilteringSequence):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
    }
    private final calcNext():void {
        // registers=4, insnsUnits=48, instructions=26, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->iterator:java.util.Iterator
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->iterator:java.util.Iterator
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->this$0:kotlin.sequences.FilteringSequence
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->this$0:kotlin.sequences.FilteringSequence
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->nextItem:java.lang.Object
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->nextState:int
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->nextState:int
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.sequences.FilteringSequence.access$getPredicate$p(kotlin.sequences.FilteringSequence):kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: kotlin.sequences.FilteringSequence.access$getSendWhen$p(kotlin.sequences.FilteringSequence):boolean
    }
    public final getIterator():java.util.Iterator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->iterator:java.util.Iterator
    }
    public final getNextItem():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->nextItem:java.lang.Object
    }
    public final getNextState():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->nextState:int
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->nextState:int
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->nextState:int
        // invoke: kotlin.sequences.FilteringSequence$iterator$1.calcNext():void
    }
    public next():java.lang.Object {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->nextState:int
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->nextState:int
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->nextItem:java.lang.Object
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->nextItem:java.lang.Object
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->nextState:int
        // invoke: kotlin.sequences.FilteringSequence$iterator$1.calcNext():void
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final setNextItem(java.lang.Object):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->nextItem:java.lang.Object
    }
    public final setNextState(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.FilteringSequence$iterator$1->nextState:int
    }
}
