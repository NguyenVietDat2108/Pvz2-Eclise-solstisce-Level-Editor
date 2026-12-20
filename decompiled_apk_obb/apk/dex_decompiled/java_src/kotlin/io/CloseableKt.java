package kotlin.io;
// SourceFile: Closeable.kt from classes2.dex
public final class CloseableKt {
    public static final closeFinally(java.io.Closeable, java.lang.Throwable):void {
        // registers=2, insnsUnits=18, instructions=10, tries=1
        // invoke: java.io.Closeable.close():void
        // invoke: java.io.Closeable.close():void
        // invoke: kotlin.ExceptionsKt.addSuppressed(java.lang.Throwable, java.lang.Throwable):void
    }
    private static final use(java.io.Closeable, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=5, insnsUnits=57, instructions=30, tries=3
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.internal.InlineMarker.finallyStart(int):void
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.io.CloseableKt.closeFinally(java.io.Closeable, java.lang.Throwable):void
        // invoke: java.io.Closeable.close():void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyEnd(int):void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyStart(int):void
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: java.io.Closeable.close():void
        // invoke: kotlin.io.CloseableKt.closeFinally(java.io.Closeable, java.lang.Throwable):void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyEnd(int):void
    }
}
