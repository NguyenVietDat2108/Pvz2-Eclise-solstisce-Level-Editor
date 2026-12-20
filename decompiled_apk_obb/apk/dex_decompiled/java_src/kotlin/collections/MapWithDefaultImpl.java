package kotlin.collections;
// SourceFile: MapWithDefault.kt from classes2.dex
final class MapWithDefaultImpl implements kotlin.collections.MapWithDefault {
    private final kotlin.jvm.functions.Function1 default;
    private final java.util.Map map;

    public <init>(java.util.Map, kotlin.jvm.functions.Function1):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "map"
        // const-string: "default"
        // field-ref: kotlin.collections.MapWithDefaultImpl->map:java.util.Map
        // field-ref: kotlin.collections.MapWithDefaultImpl->default:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public clear():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public containsKey(java.lang.Object):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.MapWithDefaultImpl.getMap():java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
    public containsValue(java.lang.Object):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.MapWithDefaultImpl.getMap():java.util.Map
        // invoke: java.util.Map.containsValue(java.lang.Object):boolean
    }
    public final entrySet():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.MapWithDefaultImpl.getEntries():java.util.Set
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.MapWithDefaultImpl.getMap():java.util.Map
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public get(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.MapWithDefaultImpl.getMap():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public getEntries():java.util.Set {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.MapWithDefaultImpl.getMap():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
    }
    public getKeys():java.util.Set {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.MapWithDefaultImpl.getMap():java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
    }
    public getMap():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.MapWithDefaultImpl->map:java.util.Map
    }
    public getOrImplicitDefault(java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: kotlin.collections.MapWithDefaultImpl->default:kotlin.jvm.functions.Function1
        // invoke: kotlin.collections.MapWithDefaultImpl.getMap():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public getSize():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.MapWithDefaultImpl.getMap():java.util.Map
        // invoke: java.util.Map.size():int
    }
    public getValues():java.util.Collection {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.MapWithDefaultImpl.getMap():java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
    }
    public hashCode():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.MapWithDefaultImpl.getMap():java.util.Map
        // invoke: java.lang.Object.hashCode():int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.MapWithDefaultImpl.getMap():java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
    }
    public final keySet():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.MapWithDefaultImpl.getKeys():java.util.Set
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
        // invoke: kotlin.collections.MapWithDefaultImpl.getSize():int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.MapWithDefaultImpl.getMap():java.util.Map
        // invoke: java.lang.Object.toString():java.lang.String
    }
    public final values():java.util.Collection {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.MapWithDefaultImpl.getValues():java.util.Collection
    }
}
