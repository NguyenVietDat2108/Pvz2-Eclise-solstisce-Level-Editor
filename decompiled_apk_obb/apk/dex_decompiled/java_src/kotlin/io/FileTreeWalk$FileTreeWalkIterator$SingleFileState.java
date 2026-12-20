package kotlin.io;
// SourceFile: FileTreeWalk.kt from classes2.dex
final class FileTreeWalk$FileTreeWalkIterator$SingleFileState extends kotlin.io.FileTreeWalk$WalkState {
    final kotlin.io.FileTreeWalk$FileTreeWalkIterator this$0;
    private boolean visited;

    public <init>(kotlin.io.FileTreeWalk$FileTreeWalkIterator, java.io.File):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // const-string: "rootFile"
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$SingleFileState->this$0:kotlin.io.FileTreeWalk$FileTreeWalkIterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FileTreeWalk$WalkState.<init>(java.io.File):void
    }
    public step():java.io.File {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$SingleFileState->visited:boolean
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$SingleFileState->visited:boolean
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator$SingleFileState.getRoot():java.io.File
    }
}
