package kotlin.text;
// SourceFile: Regex.kt from classes2.dex
public final class Regex$Companion {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.text.Regex$Companion.<init>():void
    }
    public static final access$ensureUnicodeCase(kotlin.text.Regex$Companion, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.text.Regex$Companion.ensureUnicodeCase(int):int
    }
    private final ensureUnicodeCase(int):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
    }
    public final escape(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "literal"
        // const-string: "Pattern.quote(literal)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.regex.Pattern.quote(java.lang.String):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public final escapeReplacement(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "literal"
        // const-string: "Matcher.quoteReplacement(literal)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.regex.Matcher.quoteReplacement(java.lang.String):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public final fromLiteral(java.lang.String):kotlin.text.Regex {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "literal"
        // type-ref: kotlin.text.Regex
        // field-ref: kotlin.text.RegexOption->LITERAL:kotlin.text.RegexOption
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.Regex.<init>(java.lang.String, kotlin.text.RegexOption):void
    }
}
