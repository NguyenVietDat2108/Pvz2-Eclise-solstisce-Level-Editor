package kotlin.text;
// SourceFile: CharCategoryJVM.kt from classes2.dex
public final enum CharCategory extends java.lang.Enum {
    private static final kotlin.text.CharCategory[] $VALUES;
    public static final enum kotlin.text.CharCategory COMBINING_SPACING_MARK;
    public static final enum kotlin.text.CharCategory CONNECTOR_PUNCTUATION;
    public static final enum kotlin.text.CharCategory CONTROL;
    public static final enum kotlin.text.CharCategory CURRENCY_SYMBOL;
    public static final kotlin.text.CharCategory$Companion Companion;
    public static final enum kotlin.text.CharCategory DASH_PUNCTUATION;
    public static final enum kotlin.text.CharCategory DECIMAL_DIGIT_NUMBER;
    public static final enum kotlin.text.CharCategory ENCLOSING_MARK;
    public static final enum kotlin.text.CharCategory END_PUNCTUATION;
    public static final enum kotlin.text.CharCategory FINAL_QUOTE_PUNCTUATION;
    public static final enum kotlin.text.CharCategory FORMAT;
    public static final enum kotlin.text.CharCategory INITIAL_QUOTE_PUNCTUATION;
    public static final enum kotlin.text.CharCategory LETTER_NUMBER;
    public static final enum kotlin.text.CharCategory LINE_SEPARATOR;
    public static final enum kotlin.text.CharCategory LOWERCASE_LETTER;
    public static final enum kotlin.text.CharCategory MATH_SYMBOL;
    public static final enum kotlin.text.CharCategory MODIFIER_LETTER;
    public static final enum kotlin.text.CharCategory MODIFIER_SYMBOL;
    public static final enum kotlin.text.CharCategory NON_SPACING_MARK;
    public static final enum kotlin.text.CharCategory OTHER_LETTER;
    public static final enum kotlin.text.CharCategory OTHER_NUMBER;
    public static final enum kotlin.text.CharCategory OTHER_PUNCTUATION;
    public static final enum kotlin.text.CharCategory OTHER_SYMBOL;
    public static final enum kotlin.text.CharCategory PARAGRAPH_SEPARATOR;
    public static final enum kotlin.text.CharCategory PRIVATE_USE;
    public static final enum kotlin.text.CharCategory SPACE_SEPARATOR;
    public static final enum kotlin.text.CharCategory START_PUNCTUATION;
    public static final enum kotlin.text.CharCategory SURROGATE;
    public static final enum kotlin.text.CharCategory TITLECASE_LETTER;
    public static final enum kotlin.text.CharCategory UNASSIGNED;
    public static final enum kotlin.text.CharCategory UPPERCASE_LETTER;
    private final java.lang.String code;
    private final int value;

    static <clinit>():void {
        // registers=6, insnsUnits=487, instructions=233, tries=0
        // const-string: "UNASSIGNED"
        // const-string: "Cn"
        // const-string: "UPPERCASE_LETTER"
        // const-string: "Lu"
        // const-string: "LOWERCASE_LETTER"
        // const-string: "Ll"
        // const-string: "TITLECASE_LETTER"
        // const-string: "Lt"
        // const-string: "MODIFIER_LETTER"
        // const-string: "Lm"
        // const-string: "OTHER_LETTER"
        // const-string: "Lo"
        // const-string: "NON_SPACING_MARK"
        // const-string: "Mn"
        // const-string: "ENCLOSING_MARK"
        // const-string: "Me"
        // const-string: "COMBINING_SPACING_MARK"
        // const-string: "Mc"
        // const-string: "DECIMAL_DIGIT_NUMBER"
        // const-string: "Nd"
        // const-string: "LETTER_NUMBER"
        // const-string: "Nl"
        // const-string: "OTHER_NUMBER"
        // const-string: "No"
        // const-string: "SPACE_SEPARATOR"
        // const-string: "Zs"
        // const-string: "LINE_SEPARATOR"
        // const-string: "Zl"
        // const-string: "PARAGRAPH_SEPARATOR"
        // const-string: "Zp"
        // const-string: "CONTROL"
        // const-string: "Cc"
        // const-string: "FORMAT"
        // const-string: "Cf"
        // const-string: "PRIVATE_USE"
        // const-string: "Co"
        // const-string: "SURROGATE"
        // const-string: "Cs"
        // const-string: "DASH_PUNCTUATION"
        // const-string: "Pd"
        // const-string: "START_PUNCTUATION"
        // const-string: "Ps"
        // const-string: "END_PUNCTUATION"
        // const-string: "Pe"
        // const-string: "CONNECTOR_PUNCTUATION"
        // const-string: "Pc"
        // const-string: "OTHER_PUNCTUATION"
        // const-string: "Po"
        // const-string: "MATH_SYMBOL"
        // const-string: "Sm"
        // const-string: "CURRENCY_SYMBOL"
        // const-string: "Sc"
        // const-string: "MODIFIER_SYMBOL"
        // const-string: "Sk"
        // const-string: "OTHER_SYMBOL"
        // const-string: "So"
        // const-string: "INITIAL_QUOTE_PUNCTUATION"
        // const-string: "Pi"
        // const-string: "FINAL_QUOTE_PUNCTUATION"
        // const-string: "Pf"
        // type-ref: kotlin.text.CharCategory[]
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory$Companion
        // field-ref: kotlin.text.CharCategory->UNASSIGNED:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->UPPERCASE_LETTER:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->LOWERCASE_LETTER:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->TITLECASE_LETTER:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->MODIFIER_LETTER:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->OTHER_LETTER:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->NON_SPACING_MARK:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->ENCLOSING_MARK:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->COMBINING_SPACING_MARK:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->DECIMAL_DIGIT_NUMBER:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->LETTER_NUMBER:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->OTHER_NUMBER:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->SPACE_SEPARATOR:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->LINE_SEPARATOR:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->PARAGRAPH_SEPARATOR:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->CONTROL:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->FORMAT:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->PRIVATE_USE:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->SURROGATE:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->DASH_PUNCTUATION:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->START_PUNCTUATION:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->END_PUNCTUATION:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->CONNECTOR_PUNCTUATION:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->OTHER_PUNCTUATION:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->MATH_SYMBOL:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->CURRENCY_SYMBOL:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->MODIFIER_SYMBOL:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->OTHER_SYMBOL:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->INITIAL_QUOTE_PUNCTUATION:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->FINAL_QUOTE_PUNCTUATION:kotlin.text.CharCategory
        // field-ref: kotlin.text.CharCategory->$VALUES:kotlin.text.CharCategory[]
        // field-ref: kotlin.text.CharCategory->Companion:kotlin.text.CharCategory$Companion
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: kotlin.text.CharCategory$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    private <init>(java.lang.String, int, int, java.lang.String):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.text.CharCategory->value:int
        // field-ref: kotlin.text.CharCategory->code:java.lang.String
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):kotlin.text.CharCategory {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.text.CharCategory
        // type-ref: kotlin.text.CharCategory
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():kotlin.text.CharCategory[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.text.CharCategory[]
        // field-ref: kotlin.text.CharCategory->$VALUES:kotlin.text.CharCategory[]
        // invoke: kotlin.text.CharCategory[].clone():java.lang.Object
    }
    public final contains(char):boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: kotlin.text.CharCategory->value:int
        // invoke: java.lang.Character.getType(char):int
    }
    public final getCode():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.CharCategory->code:java.lang.String
    }
    public final getValue():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.CharCategory->value:int
    }
}
