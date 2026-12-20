package kotlin;
// SourceFile: LazyJVM.kt from classes2.dex
final class SynchronizedLazyImpl implements kotlin.Lazy, java.io.Serializable {
    private java.lang.Object _value;
    private kotlin.jvm.functions.Function0 initializer;
    private final java.lang.Object lock;

    public <init>(kotlin.jvm.functions.Function0, java.lang.Object):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // const-string: "initializer"
        // field-ref: kotlin.SynchronizedLazyImpl->initializer:kotlin.jvm.functions.Function0
        // field-ref: kotlin.UNINITIALIZED_VALUE->INSTANCE:kotlin.UNINITIALIZED_VALUE
        // field-ref: kotlin.SynchronizedLazyImpl->_value:java.lang.Object
        // field-ref: kotlin.SynchronizedLazyImpl->lock:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(kotlin.jvm.functions.Function0, java.lang.Object, int, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.SynchronizedLazyImpl.<init>(kotlin.jvm.functions.Function0, java.lang.Object):void
    }
    private final writeReplace():java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: kotlin.InitializedLazyImpl
        // invoke: kotlin.SynchronizedLazyImpl.getValue():java.lang.Object
        // invoke: kotlin.InitializedLazyImpl.<init>(java.lang.Object):void
    }
    public getValue():java.lang.Object {
        // registers=4, insnsUnits=38, instructions=23, tries=1
        // type-ref: kotlin.jvm.functions.Function0
        // field-ref: kotlin.SynchronizedLazyImpl->_value:java.lang.Object
        // field-ref: kotlin.UNINITIALIZED_VALUE->INSTANCE:kotlin.UNINITIALIZED_VALUE
        // field-ref: kotlin.SynchronizedLazyImpl->lock:java.lang.Object
        // field-ref: kotlin.SynchronizedLazyImpl->_value:java.lang.Object
        // field-ref: kotlin.UNINITIALIZED_VALUE->INSTANCE:kotlin.UNINITIALIZED_VALUE
        // field-ref: kotlin.SynchronizedLazyImpl->initializer:kotlin.jvm.functions.Function0
        // field-ref: kotlin.SynchronizedLazyImpl->_value:java.lang.Object
        // field-ref: kotlin.SynchronizedLazyImpl->initializer:kotlin.jvm.functions.Function0
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
    }
    public isInitialized():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: kotlin.SynchronizedLazyImpl->_value:java.lang.Object
        // field-ref: kotlin.UNINITIALIZED_VALUE->INSTANCE:kotlin.UNINITIALIZED_VALUE
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // const-string: "Lazy value not initialized yet."
        // invoke: kotlin.SynchronizedLazyImpl.isInitialized():boolean
        // invoke: kotlin.SynchronizedLazyImpl.getValue():java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
    }
}
