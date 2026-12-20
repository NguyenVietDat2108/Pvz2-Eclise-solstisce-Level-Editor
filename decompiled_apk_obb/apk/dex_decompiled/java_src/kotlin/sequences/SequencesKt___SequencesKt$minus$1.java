package kotlin.sequences;
// SourceFile: _Sequences.kt from classes2.dex
public final class SequencesKt___SequencesKt$minus$1 implements kotlin.sequences.Sequence {
    final java.lang.Object $element;
    final kotlin.sequences.Sequence $this_minus;

    <init>(kotlin.sequences.Sequence, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$1->$this_minus:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$1->$element:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public iterator():java.util.Iterator {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // type-ref: kotlin.jvm.internal.Ref$BooleanRef
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$1$iterator$1
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.jvm.internal.Ref$BooleanRef->element:boolean
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$1->$this_minus:kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Ref$BooleanRef.<init>():void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$minus$1$iterator$1.<init>(kotlin.sequences.SequencesKt___SequencesKt$minus$1, kotlin.jvm.internal.Ref$BooleanRef):void
        // invoke: kotlin.sequences.SequencesKt.filter(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
    }
}
