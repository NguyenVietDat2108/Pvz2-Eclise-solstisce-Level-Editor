package kotlin.text;
// SourceFile: Regex.kt from classes2.dex
final class Regex$Serialized implements java.io.Serializable {
    public static final kotlin.text.Regex$Serialized$Companion Companion;
    private static final long serialVersionUID;
    private final int flags;
    private final java.lang.String pattern;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.text.Regex$Serialized$Companion
        // field-ref: kotlin.text.Regex$Serialized->Companion:kotlin.text.Regex$Serialized$Companion
        // invoke: kotlin.text.Regex$Serialized$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>(java.lang.String, int):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "pattern"
        // field-ref: kotlin.text.Regex$Serialized->pattern:java.lang.String
        // field-ref: kotlin.text.Regex$Serialized->flags:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    private final readResolve():java.lang.Object {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // const-string: "Pattern.compile(pattern, flags)"
        // type-ref: kotlin.text.Regex
        // field-ref: kotlin.text.Regex$Serialized->pattern:java.lang.String
        // field-ref: kotlin.text.Regex$Serialized->flags:int
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.Regex.<init>(java.util.regex.Pattern):void
    }
    public final getFlags():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.Regex$Serialized->flags:int
    }
    public final getPattern():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.Regex$Serialized->pattern:java.lang.String
    }
}
