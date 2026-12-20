package kotlin;
// SourceFile: LazyJVM.kt from classes2.dex
class LazyKt__LazyJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final lazy(java.lang.Object, kotlin.jvm.functions.Function0):kotlin.Lazy {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "initializer"
        // type-ref: kotlin.SynchronizedLazyImpl
        // type-ref: kotlin.Lazy
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.SynchronizedLazyImpl.<init>(kotlin.jvm.functions.Function0, java.lang.Object):void
    }
    public static final lazy(kotlin.LazyThreadSafetyMode, kotlin.jvm.functions.Function0):kotlin.Lazy {
        // registers=4, insnsUnits=58, instructions=30, tries=0
        // const-string: "mode"
        // const-string: "initializer"
        // type-ref: kotlin.UnsafeLazyImpl
        // type-ref: kotlin.Lazy
        // type-ref: kotlin.NoWhenBranchMatchedException
        // type-ref: kotlin.SafePublicationLazyImpl
        // type-ref: kotlin.Lazy
        // type-ref: kotlin.SynchronizedLazyImpl
        // type-ref: kotlin.Lazy
        // field-ref: kotlin.LazyKt$WhenMappings->$EnumSwitchMapping$0:int[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.LazyThreadSafetyMode.ordinal():int
        // invoke: kotlin.UnsafeLazyImpl.<init>(kotlin.jvm.functions.Function0):void
        // invoke: kotlin.NoWhenBranchMatchedException.<init>():void
        // invoke: kotlin.SafePublicationLazyImpl.<init>(kotlin.jvm.functions.Function0):void
        // invoke: kotlin.SynchronizedLazyImpl.<init>(kotlin.jvm.functions.Function0, java.lang.Object, int, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public static final lazy(kotlin.jvm.functions.Function0):kotlin.Lazy {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "initializer"
        // type-ref: kotlin.SynchronizedLazyImpl
        // type-ref: kotlin.Lazy
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.SynchronizedLazyImpl.<init>(kotlin.jvm.functions.Function0, java.lang.Object, int, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
}
