package kotlin.collections;
// SourceFile: MutableCollections.kt from classes.dex
class CollectionsKt__MutableCollectionsKt extends kotlin.collections.CollectionsKt__MutableCollectionsJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.CollectionsKt__MutableCollectionsJVMKt.<init>():void
    }
    public static final addAll(java.util.Collection, java.lang.Iterable):boolean {
        // registers=4, insnsUnits=45, instructions=24, tries=0
        // const-string: "$this$addAll"
        // const-string: "elements"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.addAll(java.util.Collection):boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final addAll(java.util.Collection, kotlin.sequences.Sequence):boolean {
        // registers=4, insnsUnits=34, instructions=18, tries=0
        // const-string: "$this$addAll"
        // const-string: "elements"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final addAll(java.util.Collection, java.lang.Object[]):boolean {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // const-string: "$this$addAll"
        // const-string: "elements"
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ArraysKt.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Collection.addAll(java.util.Collection):boolean
    }
    private static final filterInPlace$CollectionsKt__MutableCollectionsKt(java.lang.Iterable, kotlin.jvm.functions.Function1, boolean):boolean {
        // registers=5, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.lang.Boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Iterator.remove():void
    }
    private static final filterInPlace$CollectionsKt__MutableCollectionsKt(java.util.List, kotlin.jvm.functions.Function1, boolean):boolean {
        // registers=9, insnsUnits=80, instructions=44, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.collections.MutableIterable<T>"
        // type-ref: java.util.RandomAccess
        // type-ref: java.lang.Boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.jvm.internal.TypeIntrinsics.asMutableIterable(java.lang.Object):java.lang.Iterable
        // invoke: kotlin.collections.CollectionsKt__MutableCollectionsKt.filterInPlace$CollectionsKt__MutableCollectionsKt(java.lang.Iterable, kotlin.jvm.functions.Function1, boolean):boolean
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: java.util.List.remove(int):java.lang.Object
    }
    private static final minusAssign(java.util.Collection, java.lang.Iterable):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$minusAssign"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.removeAll(java.util.Collection, java.lang.Iterable):boolean
    }
    private static final minusAssign(java.util.Collection, java.lang.Object):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$minusAssign"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.remove(java.lang.Object):boolean
    }
    private static final minusAssign(java.util.Collection, kotlin.sequences.Sequence):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$minusAssign"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.removeAll(java.util.Collection, kotlin.sequences.Sequence):boolean
    }
    private static final minusAssign(java.util.Collection, java.lang.Object[]):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$minusAssign"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.removeAll(java.util.Collection, java.lang.Object[]):boolean
    }
    private static final plusAssign(java.util.Collection, java.lang.Iterable):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$plusAssign"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    private static final plusAssign(java.util.Collection, java.lang.Object):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$plusAssign"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    private static final plusAssign(java.util.Collection, kotlin.sequences.Sequence):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$plusAssign"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, kotlin.sequences.Sequence):boolean
    }
    private static final plusAssign(java.util.Collection, java.lang.Object[]):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$plusAssign"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Object[]):boolean
    }
    private static final remove(java.util.List, int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.List.remove(int):java.lang.Object
    }
    private static final remove(java.util.Collection, java.lang.Object):boolean {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.collections.MutableCollection<T>"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.jvm.internal.TypeIntrinsics.asMutableCollection(java.lang.Object):java.util.Collection
        // invoke: java.util.Collection.remove(java.lang.Object):boolean
    }
    public static final removeAll(java.lang.Iterable, kotlin.jvm.functions.Function1):boolean {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "$this$removeAll"
        // const-string: "predicate"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt__MutableCollectionsKt.filterInPlace$CollectionsKt__MutableCollectionsKt(java.lang.Iterable, kotlin.jvm.functions.Function1, boolean):boolean
    }
    public static final removeAll(java.util.Collection, java.lang.Iterable):boolean {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // const-string: "$this$removeAll"
        // const-string: "elements"
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.convertToSetForSetOperationWith(java.lang.Iterable, java.lang.Iterable):java.util.Collection
        // invoke: kotlin.jvm.internal.TypeIntrinsics.asMutableCollection(java.lang.Object):java.util.Collection
        // invoke: java.util.Collection.removeAll(java.util.Collection):boolean
    }
    private static final removeAll(java.util.Collection, java.util.Collection):boolean {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.collections.MutableCollection<T>"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.jvm.internal.TypeIntrinsics.asMutableCollection(java.lang.Object):java.util.Collection
        // invoke: java.util.Collection.removeAll(java.util.Collection):boolean
    }
    public static final removeAll(java.util.Collection, kotlin.sequences.Sequence):boolean {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // const-string: "$this$removeAll"
        // const-string: "elements"
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.toHashSet(kotlin.sequences.Sequence):java.util.HashSet
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.util.Collection.removeAll(java.util.Collection):boolean
    }
    public static final removeAll(java.util.Collection, java.lang.Object[]):boolean {
        // registers=5, insnsUnits=35, instructions=21, tries=0
        // const-string: "$this$removeAll"
        // const-string: "elements"
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ArraysKt.toHashSet(java.lang.Object[]):java.util.HashSet
        // invoke: java.util.Collection.removeAll(java.util.Collection):boolean
    }
    public static final removeAll(java.util.List, kotlin.jvm.functions.Function1):boolean {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "$this$removeAll"
        // const-string: "predicate"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt__MutableCollectionsKt.filterInPlace$CollectionsKt__MutableCollectionsKt(java.util.List, kotlin.jvm.functions.Function1, boolean):boolean
    }
    public static final removeFirst(java.util.List):java.lang.Object {
        // registers=2, insnsUnits=27, instructions=14, tries=0
        // const-string: "$this$removeFirst"
        // const-string: "List is empty."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final removeFirstOrNull(java.util.List):java.lang.Object {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // const-string: "$this$removeFirstOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.remove(int):java.lang.Object
    }
    public static final removeLast(java.util.List):java.lang.Object {
        // registers=2, insnsUnits=30, instructions=15, tries=0
        // const-string: "$this$removeLast"
        // const-string: "List is empty."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final removeLastOrNull(java.util.List):java.lang.Object {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // const-string: "$this$removeLastOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: java.util.List.remove(int):java.lang.Object
    }
    public static final retainAll(java.lang.Iterable, kotlin.jvm.functions.Function1):boolean {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "$this$retainAll"
        // const-string: "predicate"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt__MutableCollectionsKt.filterInPlace$CollectionsKt__MutableCollectionsKt(java.lang.Iterable, kotlin.jvm.functions.Function1, boolean):boolean
    }
    public static final retainAll(java.util.Collection, java.lang.Iterable):boolean {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // const-string: "$this$retainAll"
        // const-string: "elements"
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.convertToSetForSetOperationWith(java.lang.Iterable, java.lang.Iterable):java.util.Collection
        // invoke: kotlin.jvm.internal.TypeIntrinsics.asMutableCollection(java.lang.Object):java.util.Collection
        // invoke: java.util.Collection.retainAll(java.util.Collection):boolean
    }
    private static final retainAll(java.util.Collection, java.util.Collection):boolean {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.collections.MutableCollection<T>"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.jvm.internal.TypeIntrinsics.asMutableCollection(java.lang.Object):java.util.Collection
        // invoke: java.util.Collection.retainAll(java.util.Collection):boolean
    }
    public static final retainAll(java.util.Collection, kotlin.sequences.Sequence):boolean {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // const-string: "$this$retainAll"
        // const-string: "elements"
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.toHashSet(kotlin.sequences.Sequence):java.util.HashSet
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.util.Collection.retainAll(java.util.Collection):boolean
        // invoke: kotlin.collections.CollectionsKt__MutableCollectionsKt.retainNothing$CollectionsKt__MutableCollectionsKt(java.util.Collection):boolean
    }
    public static final retainAll(java.util.Collection, java.lang.Object[]):boolean {
        // registers=4, insnsUnits=36, instructions=21, tries=0
        // const-string: "$this$retainAll"
        // const-string: "elements"
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ArraysKt.toHashSet(java.lang.Object[]):java.util.HashSet
        // invoke: java.util.Collection.retainAll(java.util.Collection):boolean
        // invoke: kotlin.collections.CollectionsKt__MutableCollectionsKt.retainNothing$CollectionsKt__MutableCollectionsKt(java.util.Collection):boolean
    }
    public static final retainAll(java.util.List, kotlin.jvm.functions.Function1):boolean {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "$this$retainAll"
        // const-string: "predicate"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt__MutableCollectionsKt.filterInPlace$CollectionsKt__MutableCollectionsKt(java.util.List, kotlin.jvm.functions.Function1, boolean):boolean
    }
    private static final retainNothing$CollectionsKt__MutableCollectionsKt(java.util.Collection):boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.util.Collection.clear():void
    }
}
