package kotlin.io;
// SourceFile: Exceptions.kt from classes2.dex
public class FileSystemException extends java.io.IOException {
    private final java.io.File file;
    private final java.io.File other;
    private final java.lang.String reason;

    public <init>(java.io.File, java.io.File, java.lang.String):void {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // const-string: "file"
        // field-ref: kotlin.io.FileSystemException->file:java.io.File
        // field-ref: kotlin.io.FileSystemException->other:java.io.File
        // field-ref: kotlin.io.FileSystemException->reason:java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.ExceptionsKt.access$constructMessage(java.io.File, java.io.File, java.lang.String):java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public <init>(java.io.File, java.io.File, java.lang.String, int, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=7, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.io.File
        // type-ref: java.lang.String
        // invoke: kotlin.io.FileSystemException.<init>(java.io.File, java.io.File, java.lang.String):void
    }
    public final getFile():java.io.File {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.FileSystemException->file:java.io.File
    }
    public final getOther():java.io.File {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.FileSystemException->other:java.io.File
    }
    public final getReason():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.FileSystemException->reason:java.lang.String
    }
}
