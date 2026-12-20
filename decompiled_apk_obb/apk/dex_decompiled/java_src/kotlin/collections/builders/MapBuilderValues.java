package kotlin.collections.builders;
// SourceFile: MapBuilder.kt from classes2.dex
public final class MapBuilderValues extends kotlin.collections.AbstractMutableCollection implements java.util.Collection, kotlin.jvm.internal.markers.KMutableCollection {
    private final kotlin.collections.builders.MapBuilder backing;

    public <init>(kotlin.collections.builders.MapBuilder):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "backing"
        // field-ref: kotlin.collections.builders.MapBuilderValues->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.AbstractMutableCollection.<init>():void
    }
    public add(java.lang.Object):boolean {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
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
        // field-ref: kotlin.collections.builders.MapBuilderValues->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.clear():void
    }
    public contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.builders.MapBuilderValues->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.containsValue(java.lang.Object):boolean
    }
    public final getBacking():kotlin.collections.builders.MapBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.MapBuilderValues->backing:kotlin.collections.builders.MapBuilder
    }
    public getSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.builders.MapBuilderValues->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.size():int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.builders.MapBuilderValues->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.isEmpty():boolean
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.Iterator
        // field-ref: kotlin.collections.builders.MapBuilderValues->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.valuesIterator$kotlin_stdlib():kotlin.collections.builders.MapBuilder$ValuesItr
    }
    public remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.builders.MapBuilderValues->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.removeValue$kotlin_stdlib(java.lang.Object):boolean
    }
    public removeAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "elements"
        // field-ref: kotlin.collections.builders.MapBuilderValues->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
        // invoke: kotlin.collections.AbstractMutableCollection.removeAll(java.util.Collection):boolean
    }
    public retainAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "elements"
        // field-ref: kotlin.collections.builders.MapBuilderValues->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
        // invoke: kotlin.collections.AbstractMutableCollection.retainAll(java.util.Collection):boolean
    }
}
