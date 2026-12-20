package kotlin.text;
// SourceFile: Regex.kt from classes2.dex
final class Regex$findAll$1 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function0 {
    final java.lang.CharSequence $input;
    final int $startIndex;
    final kotlin.text.Regex this$0;

    <init>(kotlin.text.Regex, java.lang.CharSequence, int):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.text.Regex$findAll$1->this$0:kotlin.text.Regex
        // field-ref: kotlin.text.Regex$findAll$1->$input:java.lang.CharSequence
        // field-ref: kotlin.text.Regex$findAll$1->$startIndex:int
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public invoke():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.text.Regex$findAll$1.invoke():kotlin.text.MatchResult
    }
    public final invoke():kotlin.text.MatchResult {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.text.Regex$findAll$1->this$0:kotlin.text.Regex
        // field-ref: kotlin.text.Regex$findAll$1->$input:java.lang.CharSequence
        // field-ref: kotlin.text.Regex$findAll$1->$startIndex:int
        // invoke: kotlin.text.Regex.find(java.lang.CharSequence, int):kotlin.text.MatchResult
    }
}
