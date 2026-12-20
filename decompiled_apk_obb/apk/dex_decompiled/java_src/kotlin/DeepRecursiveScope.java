package kotlin;
// SourceFile: DeepRecursive.kt from classes.dex
public abstract class DeepRecursiveScope {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.DeepRecursiveScope.<init>():void
    }
    public abstract callRecursive(java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object {
    }
    public abstract callRecursive(kotlin.DeepRecursiveFunction, java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object {
    }
    public final invoke(kotlin.DeepRecursiveFunction, java.lang.Object):java.lang.Void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$invoke"
        // const-string: "Should not be called from DeepRecursiveScope"
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
