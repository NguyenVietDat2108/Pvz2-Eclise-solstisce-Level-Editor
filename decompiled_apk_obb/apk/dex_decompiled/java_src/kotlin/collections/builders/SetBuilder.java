package kotlin.collections.builders;
// SourceFile: SetBuilder.kt from classes2.dex
public final class SetBuilder extends kotlin.collections.AbstractMutableSet implements java.util.Set, kotlin.jvm.internal.markers.KMutableSet {
    private final kotlin.collections.builders.MapBuilder backing;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.<init>():void
        // invoke: kotlin.collections.builders.SetBuilder.<init>(kotlin.collections.builders.MapBuilder):void
    }
    public <init>(int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.<init>(int):void
        // invoke: kotlin.collections.builders.SetBuilder.<init>(kotlin.collections.builders.MapBuilder):void
    }
    public <init>(kotlin.collections.builders.MapBuilder):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "backing"
        // field-ref: kotlin.collections.builders.SetBuilder->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.AbstractMutableSet.<init>():void
    }
    public add(java.lang.Object):boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: kotlin.collections.builders.SetBuilder->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.addKey$kotlin_stdlib(java.lang.Object):int
    }
    public addAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "elements"
        // field-ref: kotlin.collections.builders.SetBuilder->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
        // invoke: kotlin.collections.AbstractMutableSet.addAll(java.util.Collection):boolean
    }
    public final build():java.util.Set {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.Set
        // field-ref: kotlin.collections.builders.SetBuilder->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.build():java.util.Map
    }
    public clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.builders.SetBuilder->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.clear():void
    }
    public contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.builders.SetBuilder->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.containsKey(java.lang.Object):boolean
    }
    public getSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.builders.SetBuilder->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.size():int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.builders.SetBuilder->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.isEmpty():boolean
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.Iterator
        // field-ref: kotlin.collections.builders.SetBuilder->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.keysIterator$kotlin_stdlib():kotlin.collections.builders.MapBuilder$KeysItr
    }
    public remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: kotlin.collections.builders.SetBuilder->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.removeKey$kotlin_stdlib(java.lang.Object):int
    }
    public removeAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "elements"
        // field-ref: kotlin.collections.builders.SetBuilder->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
        // invoke: kotlin.collections.AbstractMutableSet.removeAll(java.util.Collection):boolean
    }
    public retainAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "elements"
        // field-ref: kotlin.collections.builders.SetBuilder->backing:kotlin.collections.builders.MapBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder.checkIsMutable$kotlin_stdlib():void
        // invoke: kotlin.collections.AbstractMutableSet.retainAll(java.util.Collection):boolean
    }
}
