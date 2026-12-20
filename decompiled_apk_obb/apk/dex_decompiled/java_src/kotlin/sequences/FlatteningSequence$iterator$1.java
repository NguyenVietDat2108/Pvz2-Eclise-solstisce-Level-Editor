package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class FlatteningSequence$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    private java.util.Iterator itemIterator;
    private final java.util.Iterator iterator;
    final kotlin.sequences.FlatteningSequence this$0;

    <init>(kotlin.sequences.FlatteningSequence):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: kotlin.sequences.FlatteningSequence$iterator$1->this$0:kotlin.sequences.FlatteningSequence
        // field-ref: kotlin.sequences.FlatteningSequence$iterator$1->iterator:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.sequences.FlatteningSequence.access$getSequence$p(kotlin.sequences.FlatteningSequence):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
    }
    private final ensureItemIterator():boolean {
        // registers=5, insnsUnits=67, instructions=36, tries=0
        // type-ref: java.util.Iterator
        // type-ref: java.util.Iterator
        // field-ref: kotlin.sequences.FlatteningSequence$iterator$1->itemIterator:java.util.Iterator
        // field-ref: kotlin.sequences.FlatteningSequence$iterator$1->itemIterator:java.util.Iterator
        // field-ref: kotlin.sequences.FlatteningSequence$iterator$1->itemIterator:java.util.Iterator
        // field-ref: kotlin.sequences.FlatteningSequence$iterator$1->iterator:java.util.Iterator
        // field-ref: kotlin.sequences.FlatteningSequence$iterator$1->iterator:java.util.Iterator
        // field-ref: kotlin.sequences.FlatteningSequence$iterator$1->this$0:kotlin.sequences.FlatteningSequence
        // field-ref: kotlin.sequences.FlatteningSequence$iterator$1->this$0:kotlin.sequences.FlatteningSequence
        // field-ref: kotlin.sequences.FlatteningSequence$iterator$1->itemIterator:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.sequences.FlatteningSequence.access$getIterator$p(kotlin.sequences.FlatteningSequence):kotlin.jvm.functions.Function1
        // invoke: kotlin.sequences.FlatteningSequence.access$getTransformer$p(kotlin.sequences.FlatteningSequence):kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final getItemIterator():java.util.Iterator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.FlatteningSequence$iterator$1->itemIterator:java.util.Iterator
    }
    public final getIterator():java.util.Iterator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.FlatteningSequence$iterator$1->iterator:java.util.Iterator
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.sequences.FlatteningSequence$iterator$1.ensureItemIterator():boolean
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=24, instructions=12, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.sequences.FlatteningSequence$iterator$1->itemIterator:java.util.Iterator
        // invoke: kotlin.sequences.FlatteningSequence$iterator$1.ensureItemIterator():boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final setItemIterator(java.util.Iterator):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.FlatteningSequence$iterator$1->itemIterator:java.util.Iterator
    }
}
