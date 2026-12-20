package kotlin.collections;
// SourceFile: AbstractMap.kt from classes2.dex
public abstract class AbstractMap implements java.util.Map, kotlin.jvm.internal.markers.KMappedMarker {
    public static final kotlin.collections.AbstractMap$Companion Companion;
    private java.util.Set _keys;
    private java.util.Collection _values;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.collections.AbstractMap$Companion
        // field-ref: kotlin.collections.AbstractMap->Companion:kotlin.collections.AbstractMap$Companion
        // invoke: kotlin.collections.AbstractMap$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$toString(kotlin.collections.AbstractMap, java.util.Map$Entry):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractMap.toString(java.util.Map$Entry):java.lang.String
    }
    private final implFindEntry(java.lang.Object):java.util.Map$Entry {
        // registers=5, insnsUnits=38, instructions=21, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.collections.AbstractMap.entrySet():java.util.Set
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    private final toString(java.lang.Object):java.lang.String {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // const-string: "(this Map)"
        // type-ref: kotlin.collections.AbstractMap
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
    }
    private final toString(java.util.Map$Entry):java.lang.String {
        // registers=4, insnsUnits=37, instructions=17, tries=0
        // const-string: "="
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: kotlin.collections.AbstractMap.toString(java.lang.Object):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: kotlin.collections.AbstractMap.toString(java.lang.Object):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public clear():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final containsEntry$kotlin_stdlib(java.util.Map$Entry):boolean {
        // registers=7, insnsUnits=40, instructions=24, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
    public containsKey(java.lang.Object):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: kotlin.collections.AbstractMap.implFindEntry(java.lang.Object):java.util.Map$Entry
    }
    public containsValue(java.lang.Object):boolean {
        // registers=5, insnsUnits=49, instructions=27, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.collections.AbstractMap.entrySet():java.util.Set
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public final entrySet():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractMap.getEntries():java.util.Set
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=70, instructions=40, tries=0
        // type-ref: kotlin.collections.AbstractMap
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.collections.AbstractMap.size():int
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.AbstractMap.containsEntry$kotlin_stdlib(java.util.Map$Entry):boolean
    }
    public get(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // invoke: kotlin.collections.AbstractMap.implFindEntry(java.lang.Object):java.util.Map$Entry
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
    }
    public abstract getEntries():java.util.Set {
    }
    public getKeys():java.util.Set {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // type-ref: kotlin.collections.AbstractMap$keys$1
        // type-ref: java.util.Set
        // field-ref: kotlin.collections.AbstractMap->_keys:java.util.Set
        // field-ref: kotlin.collections.AbstractMap->_keys:java.util.Set
        // field-ref: kotlin.collections.AbstractMap->_keys:java.util.Set
        // invoke: kotlin.collections.AbstractMap$keys$1.<init>(kotlin.collections.AbstractMap):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
    }
    public getSize():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.AbstractMap.entrySet():java.util.Set
        // invoke: java.util.Set.size():int
    }
    public getValues():java.util.Collection {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // type-ref: kotlin.collections.AbstractMap$values$1
        // type-ref: java.util.Collection
        // field-ref: kotlin.collections.AbstractMap->_values:java.util.Collection
        // field-ref: kotlin.collections.AbstractMap->_values:java.util.Collection
        // field-ref: kotlin.collections.AbstractMap->_values:java.util.Collection
        // invoke: kotlin.collections.AbstractMap$values$1.<init>(kotlin.collections.AbstractMap):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
    }
    public hashCode():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.AbstractMap.entrySet():java.util.Set
        // invoke: java.lang.Object.hashCode():int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: kotlin.collections.AbstractMap.size():int
    }
    public final keySet():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractMap.getKeys():java.util.Set
    }
    public put(java.lang.Object, java.lang.Object):java.lang.Object {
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
        // invoke: kotlin.collections.AbstractMap.getSize():int
    }
    public toString():java.lang.String {
        // registers=11, insnsUnits=40, instructions=24, tries=0
        // const-string: ", "
        // const-string: "{"
        // const-string: "}"
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: kotlin.collections.AbstractMap$toString$1
        // type-ref: kotlin.jvm.functions.Function1
        // invoke: kotlin.collections.AbstractMap.entrySet():java.util.Set
        // invoke: kotlin.collections.AbstractMap$toString$1.<init>(kotlin.collections.AbstractMap):void
        // invoke: kotlin.collections.CollectionsKt.joinToString$default(java.lang.Iterable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1, int, java.lang.Object):java.lang.String
    }
    public final values():java.util.Collection {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractMap.getValues():java.util.Collection
    }
}
