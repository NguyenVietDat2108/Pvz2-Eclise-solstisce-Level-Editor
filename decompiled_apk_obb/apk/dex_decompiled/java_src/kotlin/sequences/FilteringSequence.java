package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class FilteringSequence implements kotlin.sequences.Sequence {
    private final kotlin.jvm.functions.Function1 predicate;
    private final boolean sendWhen;
    private final kotlin.sequences.Sequence sequence;

    public <init>(kotlin.sequences.Sequence, boolean, kotlin.jvm.functions.Function1):void {
        // registers=5, insnsUnits=20, instructions=9, tries=0
        // const-string: "sequence"
        // const-string: "predicate"
        // field-ref: kotlin.sequences.FilteringSequence->sequence:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.FilteringSequence->sendWhen:boolean
        // field-ref: kotlin.sequences.FilteringSequence->predicate:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(kotlin.sequences.Sequence, boolean, kotlin.jvm.functions.Function1, int, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=6, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.sequences.FilteringSequence.<init>(kotlin.sequences.Sequence, boolean, kotlin.jvm.functions.Function1):void
    }
    public static final access$getPredicate$p(kotlin.sequences.FilteringSequence):kotlin.jvm.functions.Function1 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.FilteringSequence->predicate:kotlin.jvm.functions.Function1
    }
    public static final access$getSendWhen$p(kotlin.sequences.FilteringSequence):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.FilteringSequence->sendWhen:boolean
    }
    public static final access$getSequence$p(kotlin.sequences.FilteringSequence):kotlin.sequences.Sequence {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.FilteringSequence->sequence:kotlin.sequences.Sequence
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.sequences.FilteringSequence$iterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.sequences.FilteringSequence$iterator$1.<init>(kotlin.sequences.FilteringSequence):void
    }
}
