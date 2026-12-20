package kotlin.coroutines;
// SourceFile: CoroutineContextImpl.kt from classes2.dex
public final class EmptyCoroutineContext implements kotlin.coroutines.CoroutineContext, java.io.Serializable {
    public static final kotlin.coroutines.EmptyCoroutineContext INSTANCE;
    private static final long serialVersionUID;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.coroutines.EmptyCoroutineContext
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
        // invoke: kotlin.coroutines.EmptyCoroutineContext.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private final readResolve():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
    }
    public fold(java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public get(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "key"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public hashCode():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public minusKey(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "key"
        // type-ref: kotlin.coroutines.CoroutineContext
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public plus(kotlin.coroutines.CoroutineContext):kotlin.coroutines.CoroutineContext {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "context"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "EmptyCoroutineContext"
    }
}
