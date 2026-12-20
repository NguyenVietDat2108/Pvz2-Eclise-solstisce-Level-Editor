package kotlin;
// SourceFile: Lazy.kt from classes2.dex
public final class UnsafeLazyImpl implements kotlin.Lazy, java.io.Serializable {
    private java.lang.Object _value;
    private kotlin.jvm.functions.Function0 initializer;

    public <init>(kotlin.jvm.functions.Function0):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "initializer"
        // field-ref: kotlin.UnsafeLazyImpl->initializer:kotlin.jvm.functions.Function0
        // field-ref: kotlin.UNINITIALIZED_VALUE->INSTANCE:kotlin.UNINITIALIZED_VALUE
        // field-ref: kotlin.UnsafeLazyImpl->_value:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    private final writeReplace():java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: kotlin.InitializedLazyImpl
        // invoke: kotlin.UnsafeLazyImpl.getValue():java.lang.Object
        // invoke: kotlin.InitializedLazyImpl.<init>(java.lang.Object):void
    }
    public getValue():java.lang.Object {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // type-ref: kotlin.jvm.functions.Function0
        // field-ref: kotlin.UnsafeLazyImpl->_value:java.lang.Object
        // field-ref: kotlin.UNINITIALIZED_VALUE->INSTANCE:kotlin.UNINITIALIZED_VALUE
        // field-ref: kotlin.UnsafeLazyImpl->initializer:kotlin.jvm.functions.Function0
        // field-ref: kotlin.UnsafeLazyImpl->_value:java.lang.Object
        // field-ref: kotlin.UnsafeLazyImpl->initializer:kotlin.jvm.functions.Function0
        // field-ref: kotlin.UnsafeLazyImpl->_value:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
    }
    public isInitialized():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: kotlin.UnsafeLazyImpl->_value:java.lang.Object
        // field-ref: kotlin.UNINITIALIZED_VALUE->INSTANCE:kotlin.UNINITIALIZED_VALUE
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // const-string: "Lazy value not initialized yet."
        // invoke: kotlin.UnsafeLazyImpl.isInitialized():boolean
        // invoke: kotlin.UnsafeLazyImpl.getValue():java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
    }
}
