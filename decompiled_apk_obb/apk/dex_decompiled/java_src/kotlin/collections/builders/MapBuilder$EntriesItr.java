package kotlin.collections.builders;
// SourceFile: MapBuilder.kt from classes2.dex
public final class MapBuilder$EntriesItr extends kotlin.collections.builders.MapBuilder$Itr implements java.util.Iterator, kotlin.jvm.internal.markers.KMutableIterator {
    public <init>(kotlin.collections.builders.MapBuilder):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "map"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder$Itr.<init>(kotlin.collections.builders.MapBuilder):void
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.next():kotlin.collections.builders.MapBuilder$EntryRef
    }
    public next():kotlin.collections.builders.MapBuilder$EntryRef {
        // registers=4, insnsUnits=51, instructions=24, tries=0
        // type-ref: kotlin.collections.builders.MapBuilder$EntryRef
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getIndex$kotlin_stdlib():int
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getMap$kotlin_stdlib():kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.access$getLength$p(kotlin.collections.builders.MapBuilder):int
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getIndex$kotlin_stdlib():int
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.setIndex$kotlin_stdlib(int):void
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.setLastIndex$kotlin_stdlib(int):void
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getMap$kotlin_stdlib():kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getLastIndex$kotlin_stdlib():int
        // invoke: kotlin.collections.builders.MapBuilder$EntryRef.<init>(kotlin.collections.builders.MapBuilder, int):void
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.initNext$kotlin_stdlib():void
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public final nextAppendString(java.lang.StringBuilder):void {
        // registers=5, insnsUnits=115, instructions=54, tries=0
        // const-string: "sb"
        // const-string: "(this Map)"
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getIndex$kotlin_stdlib():int
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getMap$kotlin_stdlib():kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.access$getLength$p(kotlin.collections.builders.MapBuilder):int
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getIndex$kotlin_stdlib():int
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.setIndex$kotlin_stdlib(int):void
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.setLastIndex$kotlin_stdlib(int):void
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getMap$kotlin_stdlib():kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.access$getKeysArray$p(kotlin.collections.builders.MapBuilder):java.lang.Object[]
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getLastIndex$kotlin_stdlib():int
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getMap$kotlin_stdlib():kotlin.collections.builders.MapBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getMap$kotlin_stdlib():kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.access$getValuesArray$p(kotlin.collections.builders.MapBuilder):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getLastIndex$kotlin_stdlib():int
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getMap$kotlin_stdlib():kotlin.collections.builders.MapBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.initNext$kotlin_stdlib():void
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public final nextHashCode$kotlin_stdlib():int {
        // registers=5, insnsUnits=85, instructions=43, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getIndex$kotlin_stdlib():int
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getMap$kotlin_stdlib():kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.access$getLength$p(kotlin.collections.builders.MapBuilder):int
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getIndex$kotlin_stdlib():int
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.setIndex$kotlin_stdlib(int):void
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.setLastIndex$kotlin_stdlib(int):void
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getMap$kotlin_stdlib():kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.access$getKeysArray$p(kotlin.collections.builders.MapBuilder):java.lang.Object[]
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getLastIndex$kotlin_stdlib():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getMap$kotlin_stdlib():kotlin.collections.builders.MapBuilder
        // invoke: kotlin.collections.builders.MapBuilder.access$getValuesArray$p(kotlin.collections.builders.MapBuilder):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.getLastIndex$kotlin_stdlib():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: kotlin.collections.builders.MapBuilder$EntriesItr.initNext$kotlin_stdlib():void
        // invoke: java.util.NoSuchElementException.<init>():void
    }
}
