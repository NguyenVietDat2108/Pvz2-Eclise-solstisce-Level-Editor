package kotlin.collections;
// SourceFile: AbstractIterator.kt from classes2.dex
final enum State extends java.lang.Enum {
    private static final kotlin.collections.State[] $VALUES;
    public static final enum kotlin.collections.State Done;
    public static final enum kotlin.collections.State Failed;
    public static final enum kotlin.collections.State NotReady;
    public static final enum kotlin.collections.State Ready;

    static <clinit>():void {
        // registers=4, insnsUnits=54, instructions=28, tries=0
        // const-string: "Ready"
        // const-string: "NotReady"
        // const-string: "Done"
        // const-string: "Failed"
        // type-ref: kotlin.collections.State[]
        // type-ref: kotlin.collections.State
        // type-ref: kotlin.collections.State
        // type-ref: kotlin.collections.State
        // type-ref: kotlin.collections.State
        // field-ref: kotlin.collections.State->Ready:kotlin.collections.State
        // field-ref: kotlin.collections.State->NotReady:kotlin.collections.State
        // field-ref: kotlin.collections.State->Done:kotlin.collections.State
        // field-ref: kotlin.collections.State->Failed:kotlin.collections.State
        // field-ref: kotlin.collections.State->$VALUES:kotlin.collections.State[]
        // invoke: kotlin.collections.State.<init>(java.lang.String, int):void
        // invoke: kotlin.collections.State.<init>(java.lang.String, int):void
        // invoke: kotlin.collections.State.<init>(java.lang.String, int):void
        // invoke: kotlin.collections.State.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):kotlin.collections.State {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.collections.State
        // type-ref: kotlin.collections.State
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():kotlin.collections.State[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.collections.State[]
        // field-ref: kotlin.collections.State->$VALUES:kotlin.collections.State[]
        // invoke: kotlin.collections.State[].clone():java.lang.Object
    }
}
