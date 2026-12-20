package kotlin.time;
// SourceFile: measureTime.kt from classes2.dex
public final class TimedValue {
    private final long duration;
    private final java.lang.Object value;

    private <init>(java.lang.Object, long):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.time.TimedValue->value:java.lang.Object
        // field-ref: kotlin.time.TimedValue->duration:long
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(java.lang.Object, long, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.time.TimedValue.<init>(java.lang.Object, long):void
    }
    public static copy-RFiDyg4$default(kotlin.time.TimedValue, java.lang.Object, long, int, java.lang.Object):kotlin.time.TimedValue {
        // registers=6, insnsUnits=17, instructions=9, tries=0
        // field-ref: kotlin.time.TimedValue->value:java.lang.Object
        // field-ref: kotlin.time.TimedValue->duration:long
        // invoke: kotlin.time.TimedValue.copy-RFiDyg4(java.lang.Object, long):kotlin.time.TimedValue
    }
    public final component1():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.time.TimedValue->value:java.lang.Object
    }
    public final component2-UwyO8pc():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.time.TimedValue->duration:long
    }
    public final copy-RFiDyg4(java.lang.Object, long):kotlin.time.TimedValue {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.time.TimedValue
        // invoke: kotlin.time.TimedValue.<init>(java.lang.Object, long):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=31, instructions=18, tries=0
        // type-ref: kotlin.time.TimedValue
        // type-ref: kotlin.time.TimedValue
        // field-ref: kotlin.time.TimedValue->value:java.lang.Object
        // field-ref: kotlin.time.TimedValue->value:java.lang.Object
        // field-ref: kotlin.time.TimedValue->duration:long
        // field-ref: kotlin.time.TimedValue->duration:long
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public final getDuration-UwyO8pc():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.time.TimedValue->duration:long
    }
    public final getValue():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.time.TimedValue->value:java.lang.Object
    }
    public hashCode():int {
        // registers=6, insnsUnits=22, instructions=14, tries=0
        // field-ref: kotlin.time.TimedValue->value:java.lang.Object
        // field-ref: kotlin.time.TimedValue->duration:long
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=39, instructions=17, tries=0
        // const-string: "TimedValue(value="
        // const-string: ", duration="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.time.TimedValue->value:java.lang.Object
        // field-ref: kotlin.time.TimedValue->duration:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.time.Duration.toString-impl(long):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
