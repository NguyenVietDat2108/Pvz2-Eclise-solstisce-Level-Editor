package kotlin.collections;
// SourceFile: AbstractSet.kt from classes2.dex
public abstract class AbstractSet extends kotlin.collections.AbstractCollection implements java.util.Set, kotlin.jvm.internal.markers.KMappedMarker {
    public static final kotlin.collections.AbstractSet$Companion Companion;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.collections.AbstractSet$Companion
        // field-ref: kotlin.collections.AbstractSet->Companion:kotlin.collections.AbstractSet$Companion
        // invoke: kotlin.collections.AbstractSet$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.AbstractCollection.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=25, instructions=16, tries=0
        // type-ref: kotlin.collections.AbstractSet
        // type-ref: java.util.Set
        // type-ref: java.util.Set
        // type-ref: java.util.Set
        // field-ref: kotlin.collections.AbstractSet->Companion:kotlin.collections.AbstractSet$Companion
        // invoke: kotlin.collections.AbstractSet$Companion.setEquals$kotlin_stdlib(java.util.Set, java.util.Set):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // type-ref: java.util.Collection
        // field-ref: kotlin.collections.AbstractSet->Companion:kotlin.collections.AbstractSet$Companion
        // invoke: kotlin.collections.AbstractSet$Companion.unorderedHashCode$kotlin_stdlib(java.util.Collection):int
    }
    public iterator():java.util.Iterator {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
