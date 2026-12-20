package kotlin;
// SourceFile: LazyJVM.kt from classes2.dex
final class SafePublicationLazyImpl implements kotlin.Lazy, java.io.Serializable {
    public static final kotlin.SafePublicationLazyImpl$Companion Companion;
    private static final java.util.concurrent.atomic.AtomicReferenceFieldUpdater valueUpdater;
    private java.lang.Object _value;
    private final java.lang.Object final;
    private kotlin.jvm.functions.Function0 initializer;

    static <clinit>():void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // const-string: "_value"
        // type-ref: kotlin.SafePublicationLazyImpl$Companion
        // type-ref: kotlin.SafePublicationLazyImpl
        // type-ref: java.lang.Object
        // field-ref: kotlin.SafePublicationLazyImpl->Companion:kotlin.SafePublicationLazyImpl$Companion
        // field-ref: kotlin.SafePublicationLazyImpl->valueUpdater:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // invoke: kotlin.SafePublicationLazyImpl$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.newUpdater(java.lang.Class, java.lang.Class, java.lang.String):java.util.concurrent.atomic.AtomicReferenceFieldUpdater
    }
    public <init>(kotlin.jvm.functions.Function0):void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "initializer"
        // field-ref: kotlin.SafePublicationLazyImpl->initializer:kotlin.jvm.functions.Function0
        // field-ref: kotlin.UNINITIALIZED_VALUE->INSTANCE:kotlin.UNINITIALIZED_VALUE
        // field-ref: kotlin.SafePublicationLazyImpl->_value:java.lang.Object
        // field-ref: kotlin.UNINITIALIZED_VALUE->INSTANCE:kotlin.UNINITIALIZED_VALUE
        // field-ref: kotlin.SafePublicationLazyImpl->final:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    private final writeReplace():java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: kotlin.InitializedLazyImpl
        // invoke: kotlin.SafePublicationLazyImpl.getValue():java.lang.Object
        // invoke: kotlin.InitializedLazyImpl.<init>(java.lang.Object):void
    }
    public getValue():java.lang.Object {
        // registers=4, insnsUnits=34, instructions=19, tries=0
        // type-ref: kotlin.jvm.functions.Function0
        // field-ref: kotlin.SafePublicationLazyImpl->_value:java.lang.Object
        // field-ref: kotlin.UNINITIALIZED_VALUE->INSTANCE:kotlin.UNINITIALIZED_VALUE
        // field-ref: kotlin.SafePublicationLazyImpl->initializer:kotlin.jvm.functions.Function0
        // field-ref: kotlin.SafePublicationLazyImpl->valueUpdater:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // field-ref: kotlin.UNINITIALIZED_VALUE->INSTANCE:kotlin.UNINITIALIZED_VALUE
        // field-ref: kotlin.SafePublicationLazyImpl->initializer:kotlin.jvm.functions.Function0
        // field-ref: kotlin.SafePublicationLazyImpl->_value:java.lang.Object
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.compareAndSet(java.lang.Object, java.lang.Object, java.lang.Object):boolean
    }
    public isInitialized():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: kotlin.SafePublicationLazyImpl->_value:java.lang.Object
        // field-ref: kotlin.UNINITIALIZED_VALUE->INSTANCE:kotlin.UNINITIALIZED_VALUE
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // const-string: "Lazy value not initialized yet."
        // invoke: kotlin.SafePublicationLazyImpl.isInitialized():boolean
        // invoke: kotlin.SafePublicationLazyImpl.getValue():java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
    }
}
