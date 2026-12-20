package kotlin.io;
// SourceFile: FileTreeWalk.kt from classes2.dex
final class FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState extends kotlin.io.FileTreeWalk$DirectoryState {
    private int fileIndex;
    private java.io.File[] fileList;
    private boolean rootVisited;
    final kotlin.io.FileTreeWalk$FileTreeWalkIterator this$0;

    public <init>(kotlin.io.FileTreeWalk$FileTreeWalkIterator, java.io.File):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // const-string: "rootDir"
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState->this$0:kotlin.io.FileTreeWalk$FileTreeWalkIterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FileTreeWalk$DirectoryState.<init>(java.io.File):void
    }
    public step():java.io.File {
        // registers=11, insnsUnits=170, instructions=90, tries=0
        // const-string: "Cannot list files in a directory"
        // type-ref: java.lang.Boolean
        // type-ref: kotlin.Unit
        // type-ref: kotlin.io.AccessDeniedException
        // type-ref: kotlin.Unit
        // type-ref: kotlin.Unit
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState->rootVisited:boolean
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState->this$0:kotlin.io.FileTreeWalk$FileTreeWalkIterator
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator->this$0:kotlin.io.FileTreeWalk
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState->rootVisited:boolean
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState->fileList:java.io.File[]
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState->fileIndex:int
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState->this$0:kotlin.io.FileTreeWalk$FileTreeWalkIterator
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator->this$0:kotlin.io.FileTreeWalk
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState->fileList:java.io.File[]
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState->fileList:java.io.File[]
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState->this$0:kotlin.io.FileTreeWalk$FileTreeWalkIterator
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator->this$0:kotlin.io.FileTreeWalk
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState->fileList:java.io.File[]
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState->this$0:kotlin.io.FileTreeWalk$FileTreeWalkIterator
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator->this$0:kotlin.io.FileTreeWalk
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState->fileList:java.io.File[]
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState->fileIndex:int
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState->fileIndex:int
        // invoke: kotlin.io.FileTreeWalk.access$getOnEnter$p(kotlin.io.FileTreeWalk):kotlin.jvm.functions.Function1
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState.getRoot():java.io.File
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState.getRoot():java.io.File
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.io.FileTreeWalk.access$getOnLeave$p(kotlin.io.FileTreeWalk):kotlin.jvm.functions.Function1
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState.getRoot():java.io.File
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState.getRoot():java.io.File
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: kotlin.io.FileTreeWalk.access$getOnFail$p(kotlin.io.FileTreeWalk):kotlin.jvm.functions.Function2
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState.getRoot():java.io.File
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState.getRoot():java.io.File
        // invoke: kotlin.io.AccessDeniedException.<init>(java.io.File, java.io.File, java.lang.String, int, kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.io.FileTreeWalk.access$getOnLeave$p(kotlin.io.FileTreeWalk):kotlin.jvm.functions.Function1
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState.getRoot():java.io.File
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
    }
}
