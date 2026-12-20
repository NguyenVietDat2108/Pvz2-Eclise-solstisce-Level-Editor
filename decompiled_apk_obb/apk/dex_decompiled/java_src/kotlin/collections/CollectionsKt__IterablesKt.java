package kotlin.collections;
// SourceFile: Iterables.kt from classes.dex
class CollectionsKt__IterablesKt extends kotlin.collections.CollectionsKt__CollectionsKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.CollectionsKt__CollectionsKt.<init>():void
    }
    private static final Iterable(kotlin.jvm.functions.Function0):java.lang.Iterable {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.collections.CollectionsKt__IterablesKt$Iterable$1
        // type-ref: java.lang.Iterable
        // invoke: kotlin.collections.CollectionsKt__IterablesKt$Iterable$1.<init>(kotlin.jvm.functions.Function0):void
    }
    public static final collectionSizeOrDefault(java.lang.Iterable, int):int {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "$this$collectionSizeOrDefault"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
    }
    public static final collectionSizeOrNull(java.lang.Iterable):java.lang.Integer {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // const-string: "$this$collectionSizeOrNull"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public static final convertToSetForSetOperation(java.lang.Iterable):java.util.Collection {
        // registers=3, insnsUnits=41, instructions=23, tries=0
        // const-string: "$this$convertToSetForSetOperation"
        // type-ref: java.util.Set
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt__IterablesKt.safeToConvertToSet$CollectionsKt__IterablesKt(java.util.Collection):boolean
        // invoke: kotlin.collections.CollectionsKt.toHashSet(java.lang.Iterable):java.util.HashSet
        // invoke: kotlin.collections.CollectionsKt.toHashSet(java.lang.Iterable):java.util.HashSet
    }
    public static final convertToSetForSetOperationWith(java.lang.Iterable, java.lang.Iterable):java.util.Collection {
        // registers=3, insnsUnits=62, instructions=34, tries=0
        // const-string: "$this$convertToSetForSetOperationWith"
        // const-string: "source"
        // type-ref: java.util.Set
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.collections.CollectionsKt__IterablesKt.safeToConvertToSet$CollectionsKt__IterablesKt(java.util.Collection):boolean
        // invoke: kotlin.collections.CollectionsKt.toHashSet(java.lang.Iterable):java.util.HashSet
        // invoke: kotlin.collections.CollectionsKt.toHashSet(java.lang.Iterable):java.util.HashSet
    }
    public static final flatten(java.lang.Iterable):java.util.List {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // const-string: "$this$flatten"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    private static final safeToConvertToSet$CollectionsKt__IterablesKt(java.util.Collection):boolean {
        // registers=3, insnsUnits=15, instructions=10, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.Collection.size():int
    }
    public static final unzip(java.lang.Iterable):kotlin.Pair {
        // registers=5, insnsUnits=57, instructions=27, tries=0
        // const-string: "$this$unzip"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: kotlin.Pair
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.Pair.getFirst():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: kotlin.Pair.getSecond():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: kotlin.TuplesKt.to(java.lang.Object, java.lang.Object):kotlin.Pair
    }
}
