package kotlin.text;
// SourceFile: Regex.kt from classes2.dex
final class Regex$findAll$2 extends kotlin.jvm.internal.FunctionReferenceImpl implements kotlin.jvm.functions.Function1 {
    public static final kotlin.text.Regex$findAll$2 INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.text.Regex$findAll$2
        // field-ref: kotlin.text.Regex$findAll$2->INSTANCE:kotlin.text.Regex$findAll$2
        // invoke: kotlin.text.Regex$findAll$2.<init>():void
    }
    <init>():void {
        // registers=7, insnsUnits=13, instructions=8, tries=0
        // const-string: "next"
        // const-string: "next()Lkotlin/text/MatchResult;"
        // type-ref: kotlin.text.MatchResult
        // invoke: kotlin.jvm.internal.FunctionReferenceImpl.<init>(int, java.lang.Class, java.lang.String, java.lang.String, int):void
    }
    public invoke(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: kotlin.text.MatchResult
        // invoke: kotlin.text.Regex$findAll$2.invoke(kotlin.text.MatchResult):kotlin.text.MatchResult
    }
    public final invoke(kotlin.text.MatchResult):kotlin.text.MatchResult {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "p1"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.MatchResult.next():kotlin.text.MatchResult
    }
}
