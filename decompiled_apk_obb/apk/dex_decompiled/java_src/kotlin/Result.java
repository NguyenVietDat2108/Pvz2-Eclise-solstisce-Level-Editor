package kotlin;
// SourceFile: Result.kt from classes2.dex
public final class Result implements java.io.Serializable {
    public static final kotlin.Result$Companion Companion;
    private final java.lang.Object value;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.Result$Companion
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // invoke: kotlin.Result$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    private <init>(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.Result->value:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public static final box-impl(java.lang.Object):kotlin.Result {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.Result
        // invoke: kotlin.Result.<init>(java.lang.Object):void
    }
    public static constructor-impl(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public static equals-impl(java.lang.Object, java.lang.Object):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: kotlin.Result
        // type-ref: kotlin.Result
        // invoke: kotlin.Result.unbox-impl():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static final equals-impl0(java.lang.Object, java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static final exceptionOrNull-impl(java.lang.Object):java.lang.Throwable {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // type-ref: kotlin.Result$Failure
        // type-ref: kotlin.Result$Failure
        // field-ref: kotlin.Result$Failure->exception:java.lang.Throwable
    }
    private static final getOrNull-impl(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // invoke: kotlin.Result.isFailure-impl(java.lang.Object):boolean
    }
    public static getValue$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static hashCode-impl(java.lang.Object):int {
        // registers=1, insnsUnits=9, instructions=6, tries=0
        // invoke: java.lang.Object.hashCode():int
    }
    public static final isFailure-impl(java.lang.Object):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // type-ref: kotlin.Result$Failure
    }
    public static final isSuccess-impl(java.lang.Object):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // type-ref: kotlin.Result$Failure
    }
    public static toString-impl(java.lang.Object):java.lang.String {
        // registers=3, insnsUnits=32, instructions=15, tries=0
        // const-string: "Success("
        // type-ref: kotlin.Result$Failure
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.Result->value:java.lang.Object
        // invoke: kotlin.Result.equals-impl(java.lang.Object, java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.Result->value:java.lang.Object
        // invoke: kotlin.Result.hashCode-impl(java.lang.Object):int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.Result->value:java.lang.Object
        // invoke: kotlin.Result.toString-impl(java.lang.Object):java.lang.String
    }
    public final unbox-impl():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.Result->value:java.lang.Object
    }
}
