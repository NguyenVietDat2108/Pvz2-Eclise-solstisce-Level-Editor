package kotlin.collections;
// SourceFile: MapWithDefault.kt from classes.dex
class MapsKt__MapWithDefaultKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final getOrImplicitDefaultNullable(java.util.Map, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=60, instructions=29, tries=0
        // const-string: "$this$getOrImplicitDefault"
        // const-string: "Key "
        // const-string: " is missing in the map."
        // type-ref: kotlin.collections.MapWithDefault
        // type-ref: kotlin.collections.MapWithDefault
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapWithDefault.getOrImplicitDefault(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final withDefault(java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // const-string: "$this$withDefault"
        // const-string: "defaultValue"
        // type-ref: kotlin.collections.MapWithDefault
        // type-ref: kotlin.collections.MapWithDefault
        // type-ref: kotlin.collections.MapWithDefaultImpl
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapWithDefault.getMap():java.util.Map
        // invoke: kotlin.collections.MapsKt.withDefault(java.util.Map, kotlin.jvm.functions.Function1):java.util.Map
        // invoke: kotlin.collections.MapWithDefaultImpl.<init>(java.util.Map, kotlin.jvm.functions.Function1):void
    }
    public static final withDefaultMutable(java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // const-string: "$this$withDefault"
        // const-string: "defaultValue"
        // type-ref: kotlin.collections.MutableMapWithDefault
        // type-ref: kotlin.collections.MutableMapWithDefault
        // type-ref: kotlin.collections.MutableMapWithDefaultImpl
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MutableMapWithDefault.getMap():java.util.Map
        // invoke: kotlin.collections.MapsKt.withDefaultMutable(java.util.Map, kotlin.jvm.functions.Function1):java.util.Map
        // invoke: kotlin.collections.MutableMapWithDefaultImpl.<init>(java.util.Map, kotlin.jvm.functions.Function1):void
    }
}
