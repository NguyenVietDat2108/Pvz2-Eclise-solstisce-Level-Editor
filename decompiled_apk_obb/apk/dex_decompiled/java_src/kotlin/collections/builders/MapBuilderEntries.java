package kotlin.collections.builders;
// SourceFile: MapBuilder.kt from classes2.dex
public final class MapBuilderEntries extends kotlin.collections.builders.AbstractMapBuilderEntrySet {
    private final kotlin.collections.builders.MapBuilder backing;

    public <init>(kotlin.collections.builders.MapBuilder):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "backing"
        // field-ref: kotlin.collections.builders.MapBuilderEntries->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.AbstractMapBuilderEntrySet.<init>():void
    }
    public add(java.lang.Object):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.collections.builders.MapBuilderEntries.add(java.util.Map$Entry):boolean
    }
    public add(java.util.Map$Entry):boolean {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "element"
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public addAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "elements"
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.builders.MapBuilderEntries->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.clear():void
    }
    public containsAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "elements"
        // field-ref: kotlin.collections.builders.MapBuilderEntries->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder.containsAllEntries$kotlin_stdlib(java.util.Collection):boolean
    }
    public containsEntry(java.util.Map$Entry):boolean {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "element"
        // field-ref: kotlin.collections.builders.MapBuilderEntries->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder.containsEntry$kotlin_stdlib(java.util.Map$Entry):boolean
    }
    public final getBacking():kotlin.collections.builders.MapBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.MapBuilderEntries->backing:kotlin.collections.builders.MapBuilder
    }
    public getSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.builders.MapBuilderEntries->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.size():int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.builders.MapBuilderEntries->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.isEmpty():boolean
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.Iterator
        // field-ref: kotlin.collections.builders.MapBuilderEntries->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.entriesIterator$kotlin_stdlib():kotlin.collections.builders.MapBuilder$EntriesItr
    }
    public remove(java.util.Map$Entry):boolean {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "element"
        // field-ref: kotlin.collections.builders.MapBuilderEntries->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder.removeEntry$kotlin_stdlib(java.util.Map$Entry):boolean
    }
    public removeAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "elements"
        // field-ref: kotlin.collections.builders.MapBuilderEntries->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
        // invoke: kotlin.collections.builders.AbstractMapBuilderEntrySet.removeAll(java.util.Collection):boolean
    }
    public retainAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "elements"
        // field-ref: kotlin.collections.builders.MapBuilderEntries->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
        // invoke: kotlin.collections.builders.AbstractMapBuilderEntrySet.retainAll(java.util.Collection):boolean
    }
}
