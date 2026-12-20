package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class DropWhileSequence implements kotlin.sequences.Sequence {
    private final kotlin.jvm.functions.Function1 predicate;
    private final kotlin.sequences.Sequence sequence;

    public <init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "sequence"
        // const-string: "predicate"
        // field-ref: kotlin.sequences.DropWhileSequence->sequence:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.DropWhileSequence->predicate:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$getPredicate$p(kotlin.sequences.DropWhileSequence):kotlin.jvm.functions.Function1 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.DropWhileSequence->predicate:kotlin.jvm.functions.Function1
    }
    public static final access$getSequence$p(kotlin.sequences.DropWhileSequence):kotlin.sequences.Sequence {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.DropWhileSequence->sequence:kotlin.sequences.Sequence
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.sequences.DropWhileSequence$iterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.sequences.DropWhileSequence$iterator$1.<init>(kotlin.sequences.DropWhileSequence):void
    }
}
