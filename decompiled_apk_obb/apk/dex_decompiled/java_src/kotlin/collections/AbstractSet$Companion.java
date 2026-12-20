package kotlin.collections;
// SourceFile: AbstractSet.kt from classes2.dex
public final class AbstractSet$Companion {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.AbstractSet$Companion.<init>():void
    }
    public final setEquals$kotlin_stdlib(java.util.Set, java.util.Set):boolean {
        // registers=5, insnsUnits=31, instructions=16, tries=0
        // const-string: "c"
        // const-string: "other"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Set.size():int
        // invoke: java.util.Set.size():int
        // invoke: java.util.Collection.containsAll(java.util.Collection):boolean
    }
    public final unorderedHashCode$kotlin_stdlib(java.util.Collection):int {
        // registers=5, insnsUnits=32, instructions=19, tries=0
        // const-string: "c"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
}
