package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class TransformingIndexedSequence implements kotlin.sequences.Sequence {
    private final kotlin.sequences.Sequence sequence;
    private final kotlin.jvm.functions.Function2 transformer;

    public <init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "sequence"
        // const-string: "transformer"
        // field-ref: kotlin.sequences.TransformingIndexedSequence->sequence:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.TransformingIndexedSequence->transformer:kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$getSequence$p(kotlin.sequences.TransformingIndexedSequence):kotlin.sequences.Sequence {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.TransformingIndexedSequence->sequence:kotlin.sequences.Sequence
    }
    public static final access$getTransformer$p(kotlin.sequences.TransformingIndexedSequence):kotlin.jvm.functions.Function2 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.TransformingIndexedSequence->transformer:kotlin.jvm.functions.Function2
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.sequences.TransformingIndexedSequence$iterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.sequences.TransformingIndexedSequence$iterator$1.<init>(kotlin.sequences.TransformingIndexedSequence):void
    }
}
