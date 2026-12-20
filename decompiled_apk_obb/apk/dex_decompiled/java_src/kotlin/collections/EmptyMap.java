package kotlin.collections;
// SourceFile: Maps.kt from classes2.dex
final class EmptyMap implements java.util.Map, java.io.Serializable, kotlin.jvm.internal.markers.KMappedMarker {
    public static final kotlin.collections.EmptyMap INSTANCE;
    private static final long serialVersionUID;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.collections.EmptyMap
        // field-ref: kotlin.collections.EmptyMap->INSTANCE:kotlin.collections.EmptyMap
        // invoke: kotlin.collections.EmptyMap.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private final readResolve():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.EmptyMap->INSTANCE:kotlin.collections.EmptyMap
    }
    public clear():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public containsKey(java.lang.Object):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final containsValue(java.lang.Object):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.Void
        // type-ref: java.lang.Void
        // invoke: kotlin.collections.EmptyMap.containsValue(java.lang.Void):boolean
    }
    public containsValue(java.lang.Void):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "value"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public final entrySet():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.EmptyMap.getEntries():java.util.Set
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
    }
    public final get(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.EmptyMap.get(java.lang.Object):java.lang.Void
    }
    public get(java.lang.Object):java.lang.Void {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getEntries():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.util.Set
        // field-ref: kotlin.collections.EmptySet->INSTANCE:kotlin.collections.EmptySet
    }
    public getKeys():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.util.Set
        // field-ref: kotlin.collections.EmptySet->INSTANCE:kotlin.collections.EmptySet
    }
    public getSize():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getValues():java.util.Collection {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.util.Collection
        // field-ref: kotlin.collections.EmptyList->INSTANCE:kotlin.collections.EmptyList
    }
    public hashCode():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final keySet():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.EmptyMap.getKeys():java.util.Set
    }
    public put(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public put(java.lang.Object, java.lang.Void):java.lang.Void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public putAll(java.util.Map):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public remove(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final size():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.EmptyMap.getSize():int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "{}"
    }
    public final values():java.util.Collection {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.EmptyMap.getValues():java.util.Collection
    }
}
