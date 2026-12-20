package kotlin.collections.builders;
// SourceFile: ListBuilder.kt from classes2.dex
final class ListBuilder$Itr implements java.util.ListIterator, kotlin.jvm.internal.markers.KMutableListIterator {
    private int index;
    private int lastIndex;
    private final kotlin.collections.builders.ListBuilder list;

    public <init>(kotlin.collections.builders.ListBuilder, int):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "list"
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->list:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->index:int
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->lastIndex:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public add(java.lang.Object):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->list:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->index:int
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->index:int
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->lastIndex:int
        // invoke: kotlin.collections.builders.ListBuilder.add(int, java.lang.Object):void
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->index:int
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->list:kotlin.collections.builders.ListBuilder
        // invoke: kotlin.collections.builders.ListBuilder.access$getLength$p(kotlin.collections.builders.ListBuilder):int
    }
    public hasPrevious():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->index:int
    }
    public next():java.lang.Object {
        // registers=4, insnsUnits=44, instructions=23, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->index:int
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->list:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->index:int
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->index:int
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->lastIndex:int
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->list:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->list:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->lastIndex:int
        // invoke: kotlin.collections.builders.ListBuilder.access$getLength$p(kotlin.collections.builders.ListBuilder):int
        // invoke: kotlin.collections.builders.ListBuilder.access$getArray$p(kotlin.collections.builders.ListBuilder):java.lang.Object[]
        // invoke: kotlin.collections.builders.ListBuilder.access$getOffset$p(kotlin.collections.builders.ListBuilder):int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public nextIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->index:int
    }
    public previous():java.lang.Object {
        // registers=4, insnsUnits=36, instructions=19, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->index:int
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->index:int
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->lastIndex:int
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->list:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->list:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->lastIndex:int
        // invoke: kotlin.collections.builders.ListBuilder.access$getArray$p(kotlin.collections.builders.ListBuilder):java.lang.Object[]
        // invoke: kotlin.collections.builders.ListBuilder.access$getOffset$p(kotlin.collections.builders.ListBuilder):int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public previousIndex():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->index:int
    }
    public remove():void {
        // registers=4, insnsUnits=36, instructions=20, tries=0
        // const-string: "Call next() or previous() before removing element from the iterator."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->lastIndex:int
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->list:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->lastIndex:int
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->index:int
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->lastIndex:int
        // invoke: kotlin.collections.builders.ListBuilder.remove(int):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public set(java.lang.Object):void {
        // registers=4, insnsUnits=30, instructions=17, tries=0
        // const-string: "Call next() or previous() before replacing element from the iterator."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->lastIndex:int
        // field-ref: kotlin.collections.builders.ListBuilder$Itr->list:kotlin.collections.builders.ListBuilder
        // invoke: kotlin.collections.builders.ListBuilder.set(int, java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
