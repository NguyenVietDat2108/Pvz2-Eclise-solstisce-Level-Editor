package androidx.core.util;
// SourceFile: AtomicFile.kt from classes.dex
public final class AtomicFileKt {
    public static final readBytes(android.util.AtomicFile):byte[] {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$readBytes"
        // const-string: "readFully()"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.AtomicFile.readFully():byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final readText(android.util.AtomicFile, java.nio.charset.Charset):java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "$this$readText"
        // const-string: "charset"
        // const-string: "readFully()"
        // type-ref: java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.AtomicFile.readFully():byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
    }
    public static readText$default(android.util.AtomicFile, java.nio.charset.Charset, int, java.lang.Object):java.lang.String {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // invoke: androidx.core.util.AtomicFileKt.readText(android.util.AtomicFile, java.nio.charset.Charset):java.lang.String
    }
    public static final tryWrite(android.util.AtomicFile, kotlin.jvm.functions.Function1):void {
        // registers=5, insnsUnits=44, instructions=19, tries=1
        // const-string: "$this$tryWrite"
        // const-string: "block"
        // const-string: "stream"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.AtomicFile.startWrite():java.io.FileOutputStream
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.internal.InlineMarker.finallyStart(int):void
        // invoke: android.util.AtomicFile.finishWrite(java.io.FileOutputStream):void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyEnd(int):void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyStart(int):void
        // invoke: android.util.AtomicFile.failWrite(java.io.FileOutputStream):void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyEnd(int):void
    }
    public static final writeBytes(android.util.AtomicFile, byte[]):void {
        // registers=4, insnsUnits=31, instructions=14, tries=1
        // const-string: "$this$writeBytes"
        // const-string: "array"
        // const-string: "stream"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.AtomicFile.startWrite():java.io.FileOutputStream
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: java.io.FileOutputStream.write(byte[]):void
        // invoke: android.util.AtomicFile.finishWrite(java.io.FileOutputStream):void
        // invoke: android.util.AtomicFile.failWrite(java.io.FileOutputStream):void
    }
    public static final writeText(android.util.AtomicFile, java.lang.String, java.nio.charset.Charset):void {
        // registers=4, insnsUnits=28, instructions=12, tries=0
        // const-string: "$this$writeText"
        // const-string: "text"
        // const-string: "charset"
        // const-string: "(this as java.lang.String).getBytes(charset)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.util.AtomicFileKt.writeBytes(android.util.AtomicFile, byte[]):void
    }
    public static writeText$default(android.util.AtomicFile, java.lang.String, java.nio.charset.Charset, int, java.lang.Object):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // invoke: androidx.core.util.AtomicFileKt.writeText(android.util.AtomicFile, java.lang.String, java.nio.charset.Charset):void
    }
}
