package kotlin.collections.builders;
// SourceFile: MapBuilder.kt from classes2.dex
final class MapBuilder$Companion {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.builders.MapBuilder$Companion.<init>():void
    }
    public static final access$computeHashSize(kotlin.collections.builders.MapBuilder$Companion, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.builders.MapBuilder$Companion.computeHashSize(int):int
    }
    public static final access$computeShift(kotlin.collections.builders.MapBuilder$Companion, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.builders.MapBuilder$Companion.computeShift(int):int
    }
    private final computeHashSize(int):int {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: kotlin.ranges.RangesKt.coerceAtLeast(int, int):int
        // invoke: java.lang.Integer.highestOneBit(int):int
    }
    private final computeShift(int):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: java.lang.Integer.numberOfLeadingZeros(int):int
    }
}
