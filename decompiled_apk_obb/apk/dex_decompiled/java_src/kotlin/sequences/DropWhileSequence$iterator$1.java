package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class DropWhileSequence$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    private int dropState;
    private final java.util.Iterator iterator;
    private java.lang.Object nextItem;
    final kotlin.sequences.DropWhileSequence this$0;

    <init>(kotlin.sequences.DropWhileSequence):void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->this$0:kotlin.sequences.DropWhileSequence
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->iterator:java.util.Iterator
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->dropState:int
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.sequences.DropWhileSequence.access$getSequence$p(kotlin.sequences.DropWhileSequence):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
    }
    private final drop():void {
        // registers=3, insnsUnits=42, instructions=23, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->iterator:java.util.Iterator
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->iterator:java.util.Iterator
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->this$0:kotlin.sequences.DropWhileSequence
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->nextItem:java.lang.Object
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->dropState:int
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->dropState:int
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.sequences.DropWhileSequence.access$getPredicate$p(kotlin.sequences.DropWhileSequence):kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public final getDropState():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->dropState:int
    }
    public final getIterator():java.util.Iterator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->iterator:java.util.Iterator
    }
    public final getNextItem():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->nextItem:java.lang.Object
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->dropState:int
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->dropState:int
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->iterator:java.util.Iterator
        // invoke: kotlin.sequences.DropWhileSequence$iterator$1.drop():void
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public next():java.lang.Object {
        // registers=3, insnsUnits=29, instructions=17, tries=0
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->dropState:int
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->dropState:int
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->nextItem:java.lang.Object
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->nextItem:java.lang.Object
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->dropState:int
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->iterator:java.util.Iterator
        // invoke: kotlin.sequences.DropWhileSequence$iterator$1.drop():void
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final setDropState(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->dropState:int
    }
    public final setNextItem(java.lang.Object):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.DropWhileSequence$iterator$1->nextItem:java.lang.Object
    }
}
