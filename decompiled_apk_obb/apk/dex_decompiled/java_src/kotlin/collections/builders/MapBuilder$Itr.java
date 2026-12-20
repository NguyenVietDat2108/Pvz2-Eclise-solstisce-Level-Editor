package kotlin.collections.builders;
// SourceFile: MapBuilder.kt from classes2.dex
public class MapBuilder$Itr {
    private int index;
    private int lastIndex;
    private final kotlin.collections.builders.MapBuilder map;

    public <init>(kotlin.collections.builders.MapBuilder):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "map"
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->map:kotlin.collections.builders.MapBuilder
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->lastIndex:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.collections.builders.MapBuilder$Itr.initNext$kotlin_stdlib():void
    }
    public final getIndex$kotlin_stdlib():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->index:int
    }
    public final getLastIndex$kotlin_stdlib():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->lastIndex:int
    }
    public final getMap$kotlin_stdlib():kotlin.collections.builders.MapBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->map:kotlin.collections.builders.MapBuilder
    }
    public final hasNext():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->index:int
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->map:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.access$getLength$p(kotlin.collections.builders.MapBuilder):int
    }
    public final initNext$kotlin_stdlib():void {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->index:int
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->map:kotlin.collections.builders.MapBuilder
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->map:kotlin.collections.builders.MapBuilder
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->index:int
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->index:int
        // invoke: kotlin.collections.builders.MapBuilder.access$getLength$p(kotlin.collections.builders.MapBuilder):int
        // invoke: kotlin.collections.builders.MapBuilder.access$getPresenceArray$p(kotlin.collections.builders.MapBuilder):int[]
    }
    public final remove():void {
        // registers=4, insnsUnits=39, instructions=21, tries=0
        // const-string: "Call next() before removing element from the iterator."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->lastIndex:int
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->map:kotlin.collections.builders.MapBuilder
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->map:kotlin.collections.builders.MapBuilder
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->lastIndex:int
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->lastIndex:int
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
        // invoke: kotlin.collections.builders.MapBuilder.access$removeKeyAt(kotlin.collections.builders.MapBuilder, int):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final setIndex$kotlin_stdlib(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->index:int
    }
    public final setLastIndex$kotlin_stdlib(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder$Itr->lastIndex:int
    }
}
