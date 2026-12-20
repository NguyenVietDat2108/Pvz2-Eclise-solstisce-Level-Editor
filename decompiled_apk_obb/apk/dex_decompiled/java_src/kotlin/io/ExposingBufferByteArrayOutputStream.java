package kotlin.io;
// SourceFile: FileReadWrite.kt from classes2.dex
final class ExposingBufferByteArrayOutputStream extends java.io.ByteArrayOutputStream {
    public <init>(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.io.ByteArrayOutputStream.<init>(int):void
    }
    public final getBuffer():byte[] {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "buf"
        // field-ref: kotlin.io.ExposingBufferByteArrayOutputStream->buf:byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
}
