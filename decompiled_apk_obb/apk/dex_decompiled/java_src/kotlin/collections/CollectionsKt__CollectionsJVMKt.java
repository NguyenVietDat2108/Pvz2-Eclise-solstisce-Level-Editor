package kotlin.collections;
// SourceFile: CollectionsJVM.kt from classes.dex
class CollectionsKt__CollectionsJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final build(java.util.List):java.util.List {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "builder"
        // type-ref: kotlin.collections.builders.ListBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.ListBuilder.build():java.util.List
    }
    private static final buildListInternal(int, kotlin.jvm.functions.Function1):java.util.List {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: kotlin.collections.CollectionsKt.createListBuilder(int):java.util.List
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.build(java.util.List):java.util.List
    }
    private static final buildListInternal(kotlin.jvm.functions.Function1):java.util.List {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: kotlin.collections.CollectionsKt.createListBuilder():java.util.List
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.build(java.util.List):java.util.List
    }
    private static final checkCountOverflow(int):int {
        // registers=4, insnsUnits=26, instructions=15, tries=0
        // const-string: "Count overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
    }
    private static final checkIndexOverflow(int):int {
        // registers=4, insnsUnits=26, instructions=15, tries=0
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
    }
    private static final copyToArrayImpl(java.util.Collection):java.lang.Object[] {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.CollectionToArray.toArray(java.util.Collection):java.lang.Object[]
    }
    private static final copyToArrayImpl(java.util.Collection, java.lang.Object[]):java.lang.Object[] {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.Array<kotlin.Any?>"
        // const-string: "null cannot be cast to non-null type kotlin.Array<T>"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.jvm.internal.CollectionToArray.toArray(java.util.Collection, java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static final copyToArrayOfAny(java.lang.Object[], boolean):java.lang.Object[] {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // const-string: "$this$copyToArrayOfAny"
        // const-string: "java.util.Arrays.copyOf(… Array<Any?>::class.java)"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int, java.lang.Class):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final createListBuilder():java.util.List {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.collections.builders.ListBuilder
        // type-ref: java.util.List
        // invoke: kotlin.collections.builders.ListBuilder.<init>():void
    }
    public static final createListBuilder(int):java.util.List {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.collections.builders.ListBuilder
        // type-ref: java.util.List
        // invoke: kotlin.collections.builders.ListBuilder.<init>(int):void
    }
    public static final listOf(java.lang.Object):java.util.List {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "java.util.Collections.singletonList(element)"
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final shuffled(java.lang.Iterable):java.util.List {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$shuffled"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.toMutableList(java.lang.Iterable):java.util.List
        // invoke: java.util.Collections.shuffle(java.util.List):void
    }
    public static final shuffled(java.lang.Iterable, java.util.Random):java.util.List {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$shuffled"
        // const-string: "random"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.toMutableList(java.lang.Iterable):java.util.List
        // invoke: java.util.Collections.shuffle(java.util.List, java.util.Random):void
    }
    private static final toList(java.util.Enumeration):java.util.List {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "java.util.Collections.list(this)"
        // type-ref: java.util.List
        // invoke: java.util.Collections.list(java.util.Enumeration):java.util.ArrayList
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
}
