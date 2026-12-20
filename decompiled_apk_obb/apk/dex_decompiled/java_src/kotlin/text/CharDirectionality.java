package kotlin.text;
// SourceFile: CharDirectionality.kt from classes2.dex
public final enum CharDirectionality extends java.lang.Enum {
    private static final kotlin.text.CharDirectionality[] $VALUES;
    public static final enum kotlin.text.CharDirectionality ARABIC_NUMBER;
    public static final enum kotlin.text.CharDirectionality BOUNDARY_NEUTRAL;
    public static final enum kotlin.text.CharDirectionality COMMON_NUMBER_SEPARATOR;
    public static final kotlin.text.CharDirectionality$Companion Companion;
    public static final enum kotlin.text.CharDirectionality EUROPEAN_NUMBER;
    public static final enum kotlin.text.CharDirectionality EUROPEAN_NUMBER_SEPARATOR;
    public static final enum kotlin.text.CharDirectionality EUROPEAN_NUMBER_TERMINATOR;
    public static final enum kotlin.text.CharDirectionality LEFT_TO_RIGHT;
    public static final enum kotlin.text.CharDirectionality LEFT_TO_RIGHT_EMBEDDING;
    public static final enum kotlin.text.CharDirectionality LEFT_TO_RIGHT_OVERRIDE;
    public static final enum kotlin.text.CharDirectionality NONSPACING_MARK;
    public static final enum kotlin.text.CharDirectionality OTHER_NEUTRALS;
    public static final enum kotlin.text.CharDirectionality PARAGRAPH_SEPARATOR;
    public static final enum kotlin.text.CharDirectionality POP_DIRECTIONAL_FORMAT;
    public static final enum kotlin.text.CharDirectionality RIGHT_TO_LEFT;
    public static final enum kotlin.text.CharDirectionality RIGHT_TO_LEFT_ARABIC;
    public static final enum kotlin.text.CharDirectionality RIGHT_TO_LEFT_EMBEDDING;
    public static final enum kotlin.text.CharDirectionality RIGHT_TO_LEFT_OVERRIDE;
    public static final enum kotlin.text.CharDirectionality SEGMENT_SEPARATOR;
    public static final enum kotlin.text.CharDirectionality UNDEFINED;
    public static final enum kotlin.text.CharDirectionality WHITESPACE;
    private static final kotlin.Lazy directionalityMap$delegate;
    private final int value;

    static <clinit>():void {
        // registers=5, insnsUnits=278, instructions=134, tries=0
        // const-string: "UNDEFINED"
        // const-string: "LEFT_TO_RIGHT"
        // const-string: "RIGHT_TO_LEFT"
        // const-string: "RIGHT_TO_LEFT_ARABIC"
        // const-string: "EUROPEAN_NUMBER"
        // const-string: "EUROPEAN_NUMBER_SEPARATOR"
        // const-string: "EUROPEAN_NUMBER_TERMINATOR"
        // const-string: "ARABIC_NUMBER"
        // const-string: "COMMON_NUMBER_SEPARATOR"
        // const-string: "NONSPACING_MARK"
        // const-string: "BOUNDARY_NEUTRAL"
        // const-string: "PARAGRAPH_SEPARATOR"
        // const-string: "SEGMENT_SEPARATOR"
        // const-string: "WHITESPACE"
        // const-string: "OTHER_NEUTRALS"
        // const-string: "LEFT_TO_RIGHT_EMBEDDING"
        // const-string: "LEFT_TO_RIGHT_OVERRIDE"
        // const-string: "RIGHT_TO_LEFT_EMBEDDING"
        // const-string: "RIGHT_TO_LEFT_OVERRIDE"
        // const-string: "POP_DIRECTIONAL_FORMAT"
        // type-ref: kotlin.text.CharDirectionality[]
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality$Companion
        // type-ref: kotlin.jvm.functions.Function0
        // field-ref: kotlin.text.CharDirectionality->UNDEFINED:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->LEFT_TO_RIGHT:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->RIGHT_TO_LEFT:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->RIGHT_TO_LEFT_ARABIC:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->EUROPEAN_NUMBER:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->EUROPEAN_NUMBER_SEPARATOR:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->EUROPEAN_NUMBER_TERMINATOR:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->ARABIC_NUMBER:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->COMMON_NUMBER_SEPARATOR:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->NONSPACING_MARK:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->BOUNDARY_NEUTRAL:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->PARAGRAPH_SEPARATOR:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->SEGMENT_SEPARATOR:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->WHITESPACE:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->OTHER_NEUTRALS:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->LEFT_TO_RIGHT_EMBEDDING:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->LEFT_TO_RIGHT_OVERRIDE:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->RIGHT_TO_LEFT_EMBEDDING:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->RIGHT_TO_LEFT_OVERRIDE:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->POP_DIRECTIONAL_FORMAT:kotlin.text.CharDirectionality
        // field-ref: kotlin.text.CharDirectionality->$VALUES:kotlin.text.CharDirectionality[]
        // field-ref: kotlin.text.CharDirectionality->Companion:kotlin.text.CharDirectionality$Companion
        // field-ref: kotlin.text.CharDirectionality$Companion$directionalityMap$2->INSTANCE:kotlin.text.CharDirectionality$Companion$directionalityMap$2
        // field-ref: kotlin.text.CharDirectionality->directionalityMap$delegate:kotlin.Lazy
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality.<init>(java.lang.String, int, int):void
        // invoke: kotlin.text.CharDirectionality$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.LazyKt.lazy(kotlin.jvm.functions.Function0):kotlin.Lazy
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.text.CharDirectionality->value:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static final access$getDirectionalityMap$cp():kotlin.Lazy {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.CharDirectionality->directionalityMap$delegate:kotlin.Lazy
    }
    public static valueOf(java.lang.String):kotlin.text.CharDirectionality {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.text.CharDirectionality
        // type-ref: kotlin.text.CharDirectionality
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():kotlin.text.CharDirectionality[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.text.CharDirectionality[]
        // field-ref: kotlin.text.CharDirectionality->$VALUES:kotlin.text.CharDirectionality[]
        // invoke: kotlin.text.CharDirectionality[].clone():java.lang.Object
    }
    public final getValue():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.CharDirectionality->value:int
    }
}
