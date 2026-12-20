package kotlin.io;
// SourceFile: FileTreeWalk.kt from classes2.dex
final class FileTreeWalk$FileTreeWalkIterator extends kotlin.collections.AbstractIterator {
    private final java.util.ArrayDeque state;
    final kotlin.io.FileTreeWalk this$0;

    public <init>(kotlin.io.FileTreeWalk):void {
        // registers=4, insnsUnits=61, instructions=29, tries=0
        // type-ref: java.util.ArrayDeque
        // type-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$SingleFileState
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator->this$0:kotlin.io.FileTreeWalk
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator->state:java.util.ArrayDeque
        // invoke: kotlin.collections.AbstractIterator.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: kotlin.io.FileTreeWalk.access$getStart$p(kotlin.io.FileTreeWalk):java.io.File
        // invoke: java.io.File.isDirectory():boolean
        // invoke: kotlin.io.FileTreeWalk.access$getStart$p(kotlin.io.FileTreeWalk):java.io.File
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator.directoryState(java.io.File):kotlin.io.FileTreeWalk$DirectoryState
        // invoke: java.util.ArrayDeque.push(java.lang.Object):void
        // invoke: kotlin.io.FileTreeWalk.access$getStart$p(kotlin.io.FileTreeWalk):java.io.File
        // invoke: java.io.File.isFile():boolean
        // invoke: kotlin.io.FileTreeWalk.access$getStart$p(kotlin.io.FileTreeWalk):java.io.File
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator$SingleFileState.<init>(kotlin.io.FileTreeWalk$FileTreeWalkIterator, java.io.File):void
        // invoke: java.util.ArrayDeque.push(java.lang.Object):void
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator.done():void
    }
    private final directoryState(java.io.File):kotlin.io.FileTreeWalk$DirectoryState {
        // registers=4, insnsUnits=42, instructions=22, tries=0
        // type-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$BottomUpDirectoryState
        // type-ref: kotlin.io.FileTreeWalk$DirectoryState
        // type-ref: kotlin.NoWhenBranchMatchedException
        // type-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState
        // type-ref: kotlin.io.FileTreeWalk$DirectoryState
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator->this$0:kotlin.io.FileTreeWalk
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator$WhenMappings->$EnumSwitchMapping$0:int[]
        // invoke: kotlin.io.FileTreeWalk.access$getDirection$p(kotlin.io.FileTreeWalk):kotlin.io.FileWalkDirection
        // invoke: kotlin.io.FileWalkDirection.ordinal():int
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator$BottomUpDirectoryState.<init>(kotlin.io.FileTreeWalk$FileTreeWalkIterator, java.io.File):void
        // invoke: kotlin.NoWhenBranchMatchedException.<init>():void
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator$TopDownDirectoryState.<init>(kotlin.io.FileTreeWalk$FileTreeWalkIterator, java.io.File):void
    }
    private final gotoNext():java.io.File {
        // registers=4, insnsUnits=66, instructions=35, tries=0
        // type-ref: kotlin.io.FileTreeWalk$WalkState
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator->state:java.util.ArrayDeque
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator->state:java.util.ArrayDeque
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator->state:java.util.ArrayDeque
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator->this$0:kotlin.io.FileTreeWalk
        // field-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator->state:java.util.ArrayDeque
        // invoke: java.util.ArrayDeque.peek():java.lang.Object
        // invoke: kotlin.io.FileTreeWalk$WalkState.step():java.io.File
        // invoke: java.util.ArrayDeque.pop():java.lang.Object
        // invoke: kotlin.io.FileTreeWalk$WalkState.getRoot():java.io.File
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.util.ArrayDeque.size():int
        // invoke: kotlin.io.FileTreeWalk.access$getMaxDepth$p(kotlin.io.FileTreeWalk):int
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator.directoryState(java.io.File):kotlin.io.FileTreeWalk$DirectoryState
        // invoke: java.util.ArrayDeque.push(java.lang.Object):void
    }
    protected computeNext():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator.gotoNext():java.io.File
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator.setNext(java.lang.Object):void
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator.done():void
    }
}
