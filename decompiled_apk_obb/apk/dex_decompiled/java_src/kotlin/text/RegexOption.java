package kotlin.text;
// SourceFile: Regex.kt from classes2.dex
public final enum RegexOption extends java.lang.Enum implements kotlin.text.FlagEnum {
    private static final kotlin.text.RegexOption[] $VALUES;
    public static final enum kotlin.text.RegexOption CANON_EQ;
    public static final enum kotlin.text.RegexOption COMMENTS;
    public static final enum kotlin.text.RegexOption DOT_MATCHES_ALL;
    public static final enum kotlin.text.RegexOption IGNORE_CASE;
    public static final enum kotlin.text.RegexOption LITERAL;
    public static final enum kotlin.text.RegexOption MULTILINE;
    public static final enum kotlin.text.RegexOption UNIX_LINES;
    private final int mask;
    private final int value;

    static <clinit>():void {
        // registers=16, insnsUnits=124, instructions=76, tries=0
        // const-string: "IGNORE_CASE"
        // const-string: "MULTILINE"
        // const-string: "LITERAL"
        // const-string: "UNIX_LINES"
        // const-string: "COMMENTS"
        // const-string: "DOT_MATCHES_ALL"
        // const-string: "CANON_EQ"
        // type-ref: kotlin.text.RegexOption[]
        // type-ref: kotlin.text.RegexOption
        // type-ref: kotlin.text.RegexOption
        // type-ref: kotlin.text.RegexOption
        // type-ref: kotlin.text.RegexOption
        // type-ref: kotlin.text.RegexOption
        // type-ref: kotlin.text.RegexOption
        // type-ref: kotlin.text.RegexOption
        // field-ref: kotlin.text.RegexOption->IGNORE_CASE:kotlin.text.RegexOption
        // field-ref: kotlin.text.RegexOption->MULTILINE:kotlin.text.RegexOption
        // field-ref: kotlin.text.RegexOption->LITERAL:kotlin.text.RegexOption
        // field-ref: kotlin.text.RegexOption->UNIX_LINES:kotlin.text.RegexOption
        // field-ref: kotlin.text.RegexOption->COMMENTS:kotlin.text.RegexOption
        // field-ref: kotlin.text.RegexOption->DOT_MATCHES_ALL:kotlin.text.RegexOption
        // field-ref: kotlin.text.RegexOption->CANON_EQ:kotlin.text.RegexOption
        // field-ref: kotlin.text.RegexOption->$VALUES:kotlin.text.RegexOption[]
        // invoke: kotlin.text.RegexOption.<init>(java.lang.String, int, int, int, int, kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.text.RegexOption.<init>(java.lang.String, int, int, int, int, kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.text.RegexOption.<init>(java.lang.String, int, int, int, int, kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.text.RegexOption.<init>(java.lang.String, int, int, int, int, kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.text.RegexOption.<init>(java.lang.String, int, int, int, int, kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.text.RegexOption.<init>(java.lang.String, int, int, int, int, kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.text.RegexOption.<init>(java.lang.String, int, int, int, int, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    private <init>(java.lang.String, int, int, int):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.text.RegexOption->value:int
        // field-ref: kotlin.text.RegexOption->mask:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    <init>(java.lang.String, int, int, int, int, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=7, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.text.RegexOption.<init>(java.lang.String, int, int, int):void
    }
    public static valueOf(java.lang.String):kotlin.text.RegexOption {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.text.RegexOption
        // type-ref: kotlin.text.RegexOption
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():kotlin.text.RegexOption[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.text.RegexOption[]
        // field-ref: kotlin.text.RegexOption->$VALUES:kotlin.text.RegexOption[]
        // invoke: kotlin.text.RegexOption[].clone():java.lang.Object
    }
    public getMask():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.RegexOption->mask:int
    }
    public getValue():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.RegexOption->value:int
    }
}
