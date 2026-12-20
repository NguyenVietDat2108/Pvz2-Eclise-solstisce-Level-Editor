package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class MergingSequence implements kotlin.sequences.Sequence {
    private final kotlin.sequences.Sequence sequence1;
    private final kotlin.sequences.Sequence sequence2;
    private final kotlin.jvm.functions.Function2 transform;

    public <init>(kotlin.sequences.Sequence, kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):void {
        // registers=5, insnsUnits=25, instructions=11, tries=0
        // const-string: "sequence1"
        // const-string: "sequence2"
        // const-string: "transform"
        // field-ref: kotlin.sequences.MergingSequence->sequence1:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.MergingSequence->sequence2:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.MergingSequence->transform:kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$getSequence1$p(kotlin.sequences.MergingSequence):kotlin.sequences.Sequence {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.MergingSequence->sequence1:kotlin.sequences.Sequence
    }
    public static final access$getSequence2$p(kotlin.sequences.MergingSequence):kotlin.sequences.Sequence {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.MergingSequence->sequence2:kotlin.sequences.Sequence
    }
    public static final access$getTransform$p(kotlin.sequences.MergingSequence):kotlin.jvm.functions.Function2 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.MergingSequence->transform:kotlin.jvm.functions.Function2
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.sequences.MergingSequence$iterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.sequences.MergingSequence$iterator$1.<init>(kotlin.sequences.MergingSequence):void
    }
}
