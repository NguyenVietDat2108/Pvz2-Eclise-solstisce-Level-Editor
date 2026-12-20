package kotlin;
// SourceFile: Lazy.kt from classes2.dex
public final enum LazyThreadSafetyMode extends java.lang.Enum {
    private static final kotlin.LazyThreadSafetyMode[] $VALUES;
    public static final enum kotlin.LazyThreadSafetyMode NONE;
    public static final enum kotlin.LazyThreadSafetyMode PUBLICATION;
    public static final enum kotlin.LazyThreadSafetyMode SYNCHRONIZED;

    static <clinit>():void {
        // registers=4, insnsUnits=42, instructions=22, tries=0
        // const-string: "SYNCHRONIZED"
        // const-string: "PUBLICATION"
        // const-string: "NONE"
        // type-ref: kotlin.LazyThreadSafetyMode[]
        // type-ref: kotlin.LazyThreadSafetyMode
        // type-ref: kotlin.LazyThreadSafetyMode
        // type-ref: kotlin.LazyThreadSafetyMode
        // field-ref: kotlin.LazyThreadSafetyMode->SYNCHRONIZED:kotlin.LazyThreadSafetyMode
        // field-ref: kotlin.LazyThreadSafetyMode->PUBLICATION:kotlin.LazyThreadSafetyMode
        // field-ref: kotlin.LazyThreadSafetyMode->NONE:kotlin.LazyThreadSafetyMode
        // field-ref: kotlin.LazyThreadSafetyMode->$VALUES:kotlin.LazyThreadSafetyMode[]
        // invoke: kotlin.LazyThreadSafetyMode.<init>(java.lang.String, int):void
        // invoke: kotlin.LazyThreadSafetyMode.<init>(java.lang.String, int):void
        // invoke: kotlin.LazyThreadSafetyMode.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):kotlin.LazyThreadSafetyMode {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.LazyThreadSafetyMode
        // type-ref: kotlin.LazyThreadSafetyMode
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():kotlin.LazyThreadSafetyMode[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.LazyThreadSafetyMode[]
        // field-ref: kotlin.LazyThreadSafetyMode->$VALUES:kotlin.LazyThreadSafetyMode[]
        // invoke: kotlin.LazyThreadSafetyMode[].clone():java.lang.Object
    }
}
