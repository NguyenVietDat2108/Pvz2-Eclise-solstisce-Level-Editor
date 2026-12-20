package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class TransformingSequence$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    private final java.util.Iterator iterator;
    final kotlin.sequences.TransformingSequence this$0;

    <init>(kotlin.sequences.TransformingSequence):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: kotlin.sequences.TransformingSequence$iterator$1->this$0:kotlin.sequences.TransformingSequence
        // field-ref: kotlin.sequences.TransformingSequence$iterator$1->iterator:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.sequences.TransformingSequence.access$getSequence$p(kotlin.sequences.TransformingSequence):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
    }
    public final getIterator():java.util.Iterator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.TransformingSequence$iterator$1->iterator:java.util.Iterator
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.sequences.TransformingSequence$iterator$1->iterator:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public next():java.lang.Object {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: kotlin.sequences.TransformingSequence$iterator$1->this$0:kotlin.sequences.TransformingSequence
        // field-ref: kotlin.sequences.TransformingSequence$iterator$1->iterator:java.util.Iterator
        // invoke: kotlin.sequences.TransformingSequence.access$getTransformer$p(kotlin.sequences.TransformingSequence):kotlin.jvm.functions.Function1
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
