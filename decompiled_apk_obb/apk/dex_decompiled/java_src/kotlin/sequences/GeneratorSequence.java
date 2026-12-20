package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
final class GeneratorSequence implements kotlin.sequences.Sequence {
    private final kotlin.jvm.functions.Function0 getInitialValue;
    private final kotlin.jvm.functions.Function1 getNextValue;

    public <init>(kotlin.jvm.functions.Function0, kotlin.jvm.functions.Function1):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "getInitialValue"
        // const-string: "getNextValue"
        // field-ref: kotlin.sequences.GeneratorSequence->getInitialValue:kotlin.jvm.functions.Function0
        // field-ref: kotlin.sequences.GeneratorSequence->getNextValue:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$getGetInitialValue$p(kotlin.sequences.GeneratorSequence):kotlin.jvm.functions.Function0 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.GeneratorSequence->getInitialValue:kotlin.jvm.functions.Function0
    }
    public static final access$getGetNextValue$p(kotlin.sequences.GeneratorSequence):kotlin.jvm.functions.Function1 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.GeneratorSequence->getNextValue:kotlin.jvm.functions.Function1
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.sequences.GeneratorSequence$iterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.sequences.GeneratorSequence$iterator$1.<init>(kotlin.sequences.GeneratorSequence):void
    }
}
