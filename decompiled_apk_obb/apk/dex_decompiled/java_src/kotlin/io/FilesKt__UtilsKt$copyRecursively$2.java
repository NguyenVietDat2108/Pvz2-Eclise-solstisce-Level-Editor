package kotlin.io;
// SourceFile: Utils.kt from classes2.dex
final class FilesKt__UtilsKt$copyRecursively$2 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function2 {
    final kotlin.jvm.functions.Function2 $onError;

    <init>(kotlin.jvm.functions.Function2):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.io.FilesKt__UtilsKt$copyRecursively$2->$onError:kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public invoke(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.io.File
        // type-ref: java.io.IOException
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // invoke: kotlin.io.FilesKt__UtilsKt$copyRecursively$2.invoke(java.io.File, java.io.IOException):void
    }
    public final invoke(java.io.File, java.io.IOException):void {
        // registers=4, insnsUnits=31, instructions=15, tries=0
        // const-string: "f"
        // const-string: "e"
        // type-ref: kotlin.io.OnErrorAction
        // type-ref: kotlin.io.TerminateException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.io.FilesKt__UtilsKt$copyRecursively$2->$onError:kotlin.jvm.functions.Function2
        // field-ref: kotlin.io.OnErrorAction->TERMINATE:kotlin.io.OnErrorAction
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.io.TerminateException.<init>(java.io.File):void
    }
}
