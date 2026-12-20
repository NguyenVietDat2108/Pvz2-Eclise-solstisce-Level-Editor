package kotlin.text;
// SourceFile: Strings.kt from classes2.dex
final class DelimitedRangesSequence implements kotlin.sequences.Sequence {
    private final kotlin.jvm.functions.Function2 getNextMatch;
    private final java.lang.CharSequence input;
    private final int limit;
    private final int startIndex;

    public <init>(java.lang.CharSequence, int, int, kotlin.jvm.functions.Function2):void {
        // registers=6, insnsUnits=22, instructions=10, tries=0
        // const-string: "input"
        // const-string: "getNextMatch"
        // field-ref: kotlin.text.DelimitedRangesSequence->input:java.lang.CharSequence
        // field-ref: kotlin.text.DelimitedRangesSequence->startIndex:int
        // field-ref: kotlin.text.DelimitedRangesSequence->limit:int
        // field-ref: kotlin.text.DelimitedRangesSequence->getNextMatch:kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$getGetNextMatch$p(kotlin.text.DelimitedRangesSequence):kotlin.jvm.functions.Function2 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.DelimitedRangesSequence->getNextMatch:kotlin.jvm.functions.Function2
    }
    public static final access$getInput$p(kotlin.text.DelimitedRangesSequence):java.lang.CharSequence {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.DelimitedRangesSequence->input:java.lang.CharSequence
    }
    public static final access$getLimit$p(kotlin.text.DelimitedRangesSequence):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.DelimitedRangesSequence->limit:int
    }
    public static final access$getStartIndex$p(kotlin.text.DelimitedRangesSequence):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.DelimitedRangesSequence->startIndex:int
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.text.DelimitedRangesSequence$iterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.text.DelimitedRangesSequence$iterator$1.<init>(kotlin.text.DelimitedRangesSequence):void
    }
}
