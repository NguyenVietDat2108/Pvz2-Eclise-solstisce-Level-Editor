package kotlin.collections.builders;
// SourceFile: MapBuilder.kt from classes2.dex
public final class MapBuilder$ValuesItr extends kotlin.collections.builders.MapBuilder$Itr implements java.util.Iterator, kotlin.jvm.internal.markers.KMutableIterator {
    public <init>(kotlin.collections.builders.MapBuilder):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "map"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder$Itr.<init>(kotlin.collections.builders.MapBuilder):void
    }
    public next():java.lang.Object {
        // registers=3, insnsUnits=55, instructions=26, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.collections.builders.MapBuilder$ValuesItr.getIndex$kotlin_stdlib():int
        // invoke: kotlin.collections.builders.MapBuilder$ValuesItr.getMap$kotlin_stdlib():kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.access$getLength$p(kotlin.collections.builders.MapBuilder):int
        // invoke: kotlin.collections.builders.MapBuilder$ValuesItr.getIndex$kotlin_stdlib():int
        // invoke: kotlin.collections.builders.MapBuilder$ValuesItr.setIndex$kotlin_stdlib(int):void
        // invoke: kotlin.collections.builders.MapBuilder$ValuesItr.setLastIndex$kotlin_stdlib(int):void
        // invoke: kotlin.collections.builders.MapBuilder$ValuesItr.getMap$kotlin_stdlib():kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.access$getValuesArray$p(kotlin.collections.builders.MapBuilder):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.collections.builders.MapBuilder$ValuesItr.getLastIndex$kotlin_stdlib():int
        // invoke: kotlin.collections.builders.MapBuilder$ValuesItr.initNext$kotlin_stdlib():void
        // invoke: java.util.NoSuchElementException.<init>():void
    }
}
