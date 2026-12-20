package kotlin.collections;
// SourceFile: Sets.kt from classes2.dex
public final class EmptySet implements java.util.Set, java.io.Serializable, kotlin.jvm.internal.markers.KMappedMarker {
    public static final kotlin.collections.EmptySet INSTANCE;
    private static final long serialVersionUID;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.collections.EmptySet
        // field-ref: kotlin.collections.EmptySet->INSTANCE:kotlin.collections.EmptySet
        // invoke: kotlin.collections.EmptySet.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private final readResolve():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.EmptySet->INSTANCE:kotlin.collections.EmptySet
    }
    public add(java.lang.Object):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public add(java.lang.Void):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public addAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public clear():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.Void
        // type-ref: java.lang.Void
        // invoke: kotlin.collections.EmptySet.contains(java.lang.Void):boolean
    }
    public contains(java.lang.Void):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "element"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public containsAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "elements"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.isEmpty():boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // type-ref: java.util.Set
        // type-ref: java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
    }
    public getSize():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public hashCode():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.util.Iterator
        // field-ref: kotlin.collections.EmptyIterator->INSTANCE:kotlin.collections.EmptyIterator
    }
    public remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public removeAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public retainAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final size():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.EmptySet.getSize():int
    }
    public toArray():java.lang.Object[] {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.CollectionToArray.toArray(java.util.Collection):java.lang.Object[]
    }
    public toArray(java.lang.Object[]):java.lang.Object[] {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.CollectionToArray.toArray(java.util.Collection, java.lang.Object[]):java.lang.Object[]
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "[]"
    }
}
