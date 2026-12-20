package kotlin.io;
// SourceFile: FileTreeWalk.kt from classes2.dex
abstract class FileTreeWalk$WalkState {
    private final java.io.File root;

    public <init>(java.io.File):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "root"
        // field-ref: kotlin.io.FileTreeWalk$WalkState->root:java.io.File
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public final getRoot():java.io.File {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.FileTreeWalk$WalkState->root:java.io.File
    }
    public abstract step():java.io.File {
    }
}
