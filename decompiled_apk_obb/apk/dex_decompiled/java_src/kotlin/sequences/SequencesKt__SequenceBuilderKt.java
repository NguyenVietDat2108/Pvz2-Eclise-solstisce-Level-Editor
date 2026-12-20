package kotlin.sequences;
// SourceFile: SequenceBuilder.kt from classes.dex
class SequencesKt__SequenceBuilderKt {
    private static final int State_Done;
    private static final int State_Failed;
    private static final int State_ManyNotReady;
    private static final int State_ManyReady;
    private static final int State_NotReady;
    private static final int State_Ready;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static SequenceBuilder$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private static final buildIterator(kotlin.jvm.functions.Function2):java.util.Iterator {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.sequences.SequencesKt.iterator(kotlin.jvm.functions.Function2):java.util.Iterator
    }
    private static final buildSequence(kotlin.jvm.functions.Function2):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.sequences.SequencesKt__SequenceBuilderKt$buildSequence$$inlined$Sequence$1
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.sequences.SequencesKt__SequenceBuilderKt$buildSequence$$inlined$Sequence$1.<init>(kotlin.jvm.functions.Function2):void
    }
    public static final iterator(kotlin.jvm.functions.Function2):java.util.Iterator {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "block"
        // type-ref: kotlin.sequences.SequenceBuilderIterator
        // type-ref: kotlin.coroutines.Continuation
        // type-ref: java.util.Iterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequenceBuilderIterator.<init>():void
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.createCoroutineUnintercepted(kotlin.jvm.functions.Function2, java.lang.Object, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.sequences.SequenceBuilderIterator.setNextStep(kotlin.coroutines.Continuation):void
    }
    public static final sequence(kotlin.jvm.functions.Function2):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "block"
        // type-ref: kotlin.sequences.SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1.<init>(kotlin.jvm.functions.Function2):void
    }
}
