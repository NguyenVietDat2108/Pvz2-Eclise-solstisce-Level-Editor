package kotlin.contracts;
// SourceFile: ContractBuilder.kt from classes2.dex
public final enum InvocationKind extends java.lang.Enum {
    private static final kotlin.contracts.InvocationKind[] $VALUES;
    public static final enum kotlin.contracts.InvocationKind AT_LEAST_ONCE;
    public static final enum kotlin.contracts.InvocationKind AT_MOST_ONCE;
    public static final enum kotlin.contracts.InvocationKind EXACTLY_ONCE;
    public static final enum kotlin.contracts.InvocationKind UNKNOWN;

    static <clinit>():void {
        // registers=4, insnsUnits=54, instructions=28, tries=0
        // const-string: "AT_MOST_ONCE"
        // const-string: "AT_LEAST_ONCE"
        // const-string: "EXACTLY_ONCE"
        // const-string: "UNKNOWN"
        // type-ref: kotlin.contracts.InvocationKind[]
        // type-ref: kotlin.contracts.InvocationKind
        // type-ref: kotlin.contracts.InvocationKind
        // type-ref: kotlin.contracts.InvocationKind
        // type-ref: kotlin.contracts.InvocationKind
        // field-ref: kotlin.contracts.InvocationKind->AT_MOST_ONCE:kotlin.contracts.InvocationKind
        // field-ref: kotlin.contracts.InvocationKind->AT_LEAST_ONCE:kotlin.contracts.InvocationKind
        // field-ref: kotlin.contracts.InvocationKind->EXACTLY_ONCE:kotlin.contracts.InvocationKind
        // field-ref: kotlin.contracts.InvocationKind->UNKNOWN:kotlin.contracts.InvocationKind
        // field-ref: kotlin.contracts.InvocationKind->$VALUES:kotlin.contracts.InvocationKind[]
        // invoke: kotlin.contracts.InvocationKind.<init>(java.lang.String, int):void
        // invoke: kotlin.contracts.InvocationKind.<init>(java.lang.String, int):void
        // invoke: kotlin.contracts.InvocationKind.<init>(java.lang.String, int):void
        // invoke: kotlin.contracts.InvocationKind.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):kotlin.contracts.InvocationKind {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.contracts.InvocationKind
        // type-ref: kotlin.contracts.InvocationKind
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():kotlin.contracts.InvocationKind[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.contracts.InvocationKind[]
        // field-ref: kotlin.contracts.InvocationKind->$VALUES:kotlin.contracts.InvocationKind[]
        // invoke: kotlin.contracts.InvocationKind[].clone():java.lang.Object
    }
}
