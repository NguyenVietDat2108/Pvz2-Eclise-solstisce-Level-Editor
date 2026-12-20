package kotlin.collections.builders;
// SourceFile: MapBuilder.kt from classes2.dex
public final class MapBuilder$EntryRef implements java.util.Map$Entry, kotlin.jvm.internal.markers.KMutableMap$Entry {
    private final int index;
    private final kotlin.collections.builders.MapBuilder map;

    public <init>(kotlin.collections.builders.MapBuilder, int):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "map"
        // field-ref: kotlin.collections.builders.MapBuilder$EntryRef->map:kotlin.collections.builders.MapBuilder
        // field-ref: kotlin.collections.builders.MapBuilder$EntryRef->index:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=38, instructions=21, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: kotlin.collections.builders.MapBuilder$EntryRef.getKey():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: kotlin.collections.builders.MapBuilder$EntryRef.getValue():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public getKey():java.lang.Object {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder$EntryRef->map:kotlin.collections.builders.MapBuilder
        // field-ref: kotlin.collections.builders.MapBuilder$EntryRef->index:int
        // invoke: kotlin.collections.builders.MapBuilder.access$getKeysArray$p(kotlin.collections.builders.MapBuilder):java.lang.Object[]
    }
    public getValue():java.lang.Object {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder$EntryRef->map:kotlin.collections.builders.MapBuilder
        // field-ref: kotlin.collections.builders.MapBuilder$EntryRef->index:int
        // invoke: kotlin.collections.builders.MapBuilder.access$getValuesArray$p(kotlin.collections.builders.MapBuilder):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
    }
    public hashCode():int {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // invoke: kotlin.collections.builders.MapBuilder$EntryRef.getKey():java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: kotlin.collections.builders.MapBuilder$EntryRef.getValue():java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public setValue(java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: kotlin.collections.builders.MapBuilder$EntryRef->map:kotlin.collections.builders.MapBuilder
        // field-ref: kotlin.collections.builders.MapBuilder$EntryRef->map:kotlin.collections.builders.MapBuilder
        // field-ref: kotlin.collections.builders.MapBuilder$EntryRef->index:int
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
        // invoke: kotlin.collections.builders.MapBuilder.access$allocateValuesArray(kotlin.collections.builders.MapBuilder):java.lang.Object[]
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=29, instructions=13, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.collections.builders.MapBuilder$EntryRef.getKey():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.collections.builders.MapBuilder$EntryRef.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
