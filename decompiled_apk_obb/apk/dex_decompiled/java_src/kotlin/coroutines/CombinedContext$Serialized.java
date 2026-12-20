package kotlin.coroutines;
// SourceFile: CoroutineContextImpl.kt from classes2.dex
final class CombinedContext$Serialized implements java.io.Serializable {
    public static final kotlin.coroutines.CombinedContext$Serialized$Companion Companion;
    private static final long serialVersionUID;
    private final kotlin.coroutines.CoroutineContext[] elements;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.coroutines.CombinedContext$Serialized$Companion
        // field-ref: kotlin.coroutines.CombinedContext$Serialized->Companion:kotlin.coroutines.CombinedContext$Serialized$Companion
        // invoke: kotlin.coroutines.CombinedContext$Serialized$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>(kotlin.coroutines.CoroutineContext[]):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "elements"
        // field-ref: kotlin.coroutines.CombinedContext$Serialized->elements:kotlin.coroutines.CoroutineContext[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    private final readResolve():java.lang.Object {
        // registers=6, insnsUnits=20, instructions=12, tries=0
        // type-ref: kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.CombinedContext$Serialized->elements:kotlin.coroutines.CoroutineContext[]
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
        // invoke: kotlin.coroutines.CoroutineContext.plus(kotlin.coroutines.CoroutineContext):kotlin.coroutines.CoroutineContext
    }
    public final getElements():kotlin.coroutines.CoroutineContext[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.coroutines.CombinedContext$Serialized->elements:kotlin.coroutines.CoroutineContext[]
    }
}
