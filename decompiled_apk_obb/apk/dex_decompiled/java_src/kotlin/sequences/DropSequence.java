package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class DropSequence implements kotlin.sequences.Sequence, kotlin.sequences.DropTakeSequence {
    private final int count;
    private final kotlin.sequences.Sequence sequence;

    public <init>(kotlin.sequences.Sequence, int):void {
        // registers=4, insnsUnits=54, instructions=26, tries=0
        // const-string: "sequence"
        // const-string: "count must be non-negative, but was "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.sequences.DropSequence->sequence:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.DropSequence->count:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final access$getCount$p(kotlin.sequences.DropSequence):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.DropSequence->count:int
    }
    public static final access$getSequence$p(kotlin.sequences.DropSequence):kotlin.sequences.Sequence {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.DropSequence->sequence:kotlin.sequences.Sequence
    }
    public drop(int):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=25, instructions=14, tries=0
        // type-ref: kotlin.sequences.DropSequence
        // type-ref: kotlin.sequences.Sequence
        // type-ref: kotlin.sequences.DropSequence
        // type-ref: kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.DropSequence->count:int
        // field-ref: kotlin.sequences.DropSequence->sequence:kotlin.sequences.Sequence
        // invoke: kotlin.sequences.DropSequence.<init>(kotlin.sequences.Sequence, int):void
        // invoke: kotlin.sequences.DropSequence.<init>(kotlin.sequences.Sequence, int):void
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.sequences.DropSequence$iterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.sequences.DropSequence$iterator$1.<init>(kotlin.sequences.DropSequence):void
    }
    public take(int):kotlin.sequences.Sequence {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // type-ref: kotlin.sequences.TakeSequence
        // type-ref: kotlin.sequences.Sequence
        // type-ref: kotlin.sequences.DropTakeSequence
        // type-ref: kotlin.sequences.SubSequence
        // type-ref: kotlin.sequences.DropTakeSequence
        // type-ref: kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.DropSequence->count:int
        // field-ref: kotlin.sequences.DropSequence->sequence:kotlin.sequences.Sequence
        // invoke: kotlin.sequences.TakeSequence.<init>(kotlin.sequences.Sequence, int):void
        // invoke: kotlin.sequences.SubSequence.<init>(kotlin.sequences.Sequence, int, int):void
    }
}
