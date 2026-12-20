package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class SubSequence implements kotlin.sequences.Sequence, kotlin.sequences.DropTakeSequence {
    private final int endIndex;
    private final kotlin.sequences.Sequence sequence;
    private final int startIndex;

    public <init>(kotlin.sequences.Sequence, int, int):void {
        // registers=6, insnsUnits=132, instructions=65, tries=0
        // const-string: "sequence"
        // const-string: "endIndex should be not less than startIndex, but was "
        // const-string: " < "
        // const-string: "endIndex should be non-negative, but is "
        // const-string: "startIndex should be non-negative, but is "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.sequences.SubSequence->sequence:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SubSequence->startIndex:int
        // field-ref: kotlin.sequences.SubSequence->endIndex:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final access$getEndIndex$p(kotlin.sequences.SubSequence):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.SubSequence->endIndex:int
    }
    public static final access$getSequence$p(kotlin.sequences.SubSequence):kotlin.sequences.Sequence {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.SubSequence->sequence:kotlin.sequences.Sequence
    }
    public static final access$getStartIndex$p(kotlin.sequences.SubSequence):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.SubSequence->startIndex:int
    }
    private final getCount():int {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: kotlin.sequences.SubSequence->endIndex:int
        // field-ref: kotlin.sequences.SubSequence->startIndex:int
    }
    public drop(int):kotlin.sequences.Sequence {
        // registers=5, insnsUnits=27, instructions=15, tries=0
        // type-ref: kotlin.sequences.SubSequence
        // type-ref: kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SubSequence->sequence:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SubSequence->startIndex:int
        // field-ref: kotlin.sequences.SubSequence->endIndex:int
        // invoke: kotlin.sequences.SubSequence.getCount():int
        // invoke: kotlin.sequences.SequencesKt.emptySequence():kotlin.sequences.Sequence
        // invoke: kotlin.sequences.SubSequence.<init>(kotlin.sequences.Sequence, int, int):void
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.sequences.SubSequence$iterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.sequences.SubSequence$iterator$1.<init>(kotlin.sequences.SubSequence):void
    }
    public take(int):kotlin.sequences.Sequence {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // type-ref: kotlin.sequences.Sequence
        // type-ref: kotlin.sequences.SubSequence
        // type-ref: kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SubSequence->sequence:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SubSequence->startIndex:int
        // invoke: kotlin.sequences.SubSequence.getCount():int
        // invoke: kotlin.sequences.SubSequence.<init>(kotlin.sequences.Sequence, int, int):void
    }
}
