package kotlin;
// SourceFile: Lazy.kt from classes2.dex
class LazyKt__LazyKt extends kotlin.LazyKt__LazyJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.LazyKt__LazyJVMKt.<init>():void
    }
    private static final getValue(kotlin.Lazy, java.lang.Object, kotlin.reflect.KProperty):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$getValue"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.Lazy.getValue():java.lang.Object
    }
    public static final lazyOf(java.lang.Object):kotlin.Lazy {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.InitializedLazyImpl
        // type-ref: kotlin.Lazy
        // invoke: kotlin.InitializedLazyImpl.<init>(java.lang.Object):void
    }
}
