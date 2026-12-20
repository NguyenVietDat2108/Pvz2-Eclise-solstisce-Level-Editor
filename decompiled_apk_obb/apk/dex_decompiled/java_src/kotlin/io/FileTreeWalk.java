package kotlin.io;
// SourceFile: FileTreeWalk.kt from classes2.dex
public final class FileTreeWalk implements kotlin.sequences.Sequence {
    private final kotlin.io.FileWalkDirection direction;
    private final int maxDepth;
    private final kotlin.jvm.functions.Function1 onEnter;
    private final kotlin.jvm.functions.Function2 onFail;
    private final kotlin.jvm.functions.Function1 onLeave;
    private final java.io.File start;

    public <init>(java.io.File, kotlin.io.FileWalkDirection):void {
        // registers=13, insnsUnits=24, instructions=15, tries=0
        // const-string: "start"
        // const-string: "direction"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FileTreeWalk.<init>(java.io.File, kotlin.io.FileWalkDirection, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function2, int, int, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>(java.io.File, kotlin.io.FileWalkDirection, int, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: kotlin.io.FileWalkDirection->TOP_DOWN:kotlin.io.FileWalkDirection
        // invoke: kotlin.io.FileTreeWalk.<init>(java.io.File, kotlin.io.FileWalkDirection):void
    }
    private <init>(java.io.File, kotlin.io.FileWalkDirection, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function2, int):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: kotlin.io.FileTreeWalk->start:java.io.File
        // field-ref: kotlin.io.FileTreeWalk->direction:kotlin.io.FileWalkDirection
        // field-ref: kotlin.io.FileTreeWalk->onEnter:kotlin.jvm.functions.Function1
        // field-ref: kotlin.io.FileTreeWalk->onLeave:kotlin.jvm.functions.Function1
        // field-ref: kotlin.io.FileTreeWalk->onFail:kotlin.jvm.functions.Function2
        // field-ref: kotlin.io.FileTreeWalk->maxDepth:int
        // invoke: java.lang.Object.<init>():void
    }
    <init>(java.io.File, kotlin.io.FileWalkDirection, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function2, int, int, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=16, insnsUnits=28, instructions=17, tries=0
        // field-ref: kotlin.io.FileWalkDirection->TOP_DOWN:kotlin.io.FileWalkDirection
        // invoke: kotlin.io.FileTreeWalk.<init>(java.io.File, kotlin.io.FileWalkDirection, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function2, int):void
    }
    public static final access$getDirection$p(kotlin.io.FileTreeWalk):kotlin.io.FileWalkDirection {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.FileTreeWalk->direction:kotlin.io.FileWalkDirection
    }
    public static final access$getMaxDepth$p(kotlin.io.FileTreeWalk):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.FileTreeWalk->maxDepth:int
    }
    public static final access$getOnEnter$p(kotlin.io.FileTreeWalk):kotlin.jvm.functions.Function1 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.FileTreeWalk->onEnter:kotlin.jvm.functions.Function1
    }
    public static final access$getOnFail$p(kotlin.io.FileTreeWalk):kotlin.jvm.functions.Function2 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.FileTreeWalk->onFail:kotlin.jvm.functions.Function2
    }
    public static final access$getOnLeave$p(kotlin.io.FileTreeWalk):kotlin.jvm.functions.Function1 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.FileTreeWalk->onLeave:kotlin.jvm.functions.Function1
    }
    public static final access$getStart$p(kotlin.io.FileTreeWalk):java.io.File {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.FileTreeWalk->start:java.io.File
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.io.FileTreeWalk$FileTreeWalkIterator
        // type-ref: java.util.Iterator
        // invoke: kotlin.io.FileTreeWalk$FileTreeWalkIterator.<init>(kotlin.io.FileTreeWalk):void
    }
    public final maxDepth(int):kotlin.io.FileTreeWalk {
        // registers=10, insnsUnits=50, instructions=24, tries=0
        // const-string: "depth must be positive, but was "
        // type-ref: kotlin.io.FileTreeWalk
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.io.FileTreeWalk->start:java.io.File
        // field-ref: kotlin.io.FileTreeWalk->direction:kotlin.io.FileWalkDirection
        // field-ref: kotlin.io.FileTreeWalk->onEnter:kotlin.jvm.functions.Function1
        // field-ref: kotlin.io.FileTreeWalk->onLeave:kotlin.jvm.functions.Function1
        // field-ref: kotlin.io.FileTreeWalk->onFail:kotlin.jvm.functions.Function2
        // invoke: kotlin.io.FileTreeWalk.<init>(java.io.File, kotlin.io.FileWalkDirection, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function2, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final onEnter(kotlin.jvm.functions.Function1):kotlin.io.FileTreeWalk {
        // registers=10, insnsUnits=23, instructions=12, tries=0
        // const-string: "function"
        // type-ref: kotlin.io.FileTreeWalk
        // field-ref: kotlin.io.FileTreeWalk->start:java.io.File
        // field-ref: kotlin.io.FileTreeWalk->direction:kotlin.io.FileWalkDirection
        // field-ref: kotlin.io.FileTreeWalk->onLeave:kotlin.jvm.functions.Function1
        // field-ref: kotlin.io.FileTreeWalk->onFail:kotlin.jvm.functions.Function2
        // field-ref: kotlin.io.FileTreeWalk->maxDepth:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FileTreeWalk.<init>(java.io.File, kotlin.io.FileWalkDirection, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function2, int):void
    }
    public final onFail(kotlin.jvm.functions.Function2):kotlin.io.FileTreeWalk {
        // registers=10, insnsUnits=23, instructions=12, tries=0
        // const-string: "function"
        // type-ref: kotlin.io.FileTreeWalk
        // field-ref: kotlin.io.FileTreeWalk->start:java.io.File
        // field-ref: kotlin.io.FileTreeWalk->direction:kotlin.io.FileWalkDirection
        // field-ref: kotlin.io.FileTreeWalk->onEnter:kotlin.jvm.functions.Function1
        // field-ref: kotlin.io.FileTreeWalk->onLeave:kotlin.jvm.functions.Function1
        // field-ref: kotlin.io.FileTreeWalk->maxDepth:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FileTreeWalk.<init>(java.io.File, kotlin.io.FileWalkDirection, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function2, int):void
    }
    public final onLeave(kotlin.jvm.functions.Function1):kotlin.io.FileTreeWalk {
        // registers=10, insnsUnits=23, instructions=12, tries=0
        // const-string: "function"
        // type-ref: kotlin.io.FileTreeWalk
        // field-ref: kotlin.io.FileTreeWalk->start:java.io.File
        // field-ref: kotlin.io.FileTreeWalk->direction:kotlin.io.FileWalkDirection
        // field-ref: kotlin.io.FileTreeWalk->onEnter:kotlin.jvm.functions.Function1
        // field-ref: kotlin.io.FileTreeWalk->onFail:kotlin.jvm.functions.Function2
        // field-ref: kotlin.io.FileTreeWalk->maxDepth:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FileTreeWalk.<init>(java.io.File, kotlin.io.FileWalkDirection, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function2, int):void
    }
}
