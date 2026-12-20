package kotlin.text;
// SourceFile: CharDirectionality.kt from classes2.dex
final class CharDirectionality$Companion$directionalityMap$2 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function0 {
    public static final kotlin.text.CharDirectionality$Companion$directionalityMap$2 INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.text.CharDirectionality$Companion$directionalityMap$2
        // field-ref: kotlin.text.CharDirectionality$Companion$directionalityMap$2->INSTANCE:kotlin.text.CharDirectionality$Companion$directionalityMap$2
        // invoke: kotlin.text.CharDirectionality$Companion$directionalityMap$2.<init>():void
    }
    <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public invoke():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.text.CharDirectionality$Companion$directionalityMap$2.invoke():java.util.Map
    }
    public final invoke():java.util.Map {
        // registers=7, insnsUnits=43, instructions=23, tries=0
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.text.CharDirectionality.values():kotlin.text.CharDirectionality[]
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: kotlin.ranges.RangesKt.coerceAtLeast(int, int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: kotlin.text.CharDirectionality.getValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
