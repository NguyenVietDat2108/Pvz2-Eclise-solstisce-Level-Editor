package kotlin.io;
// SourceFile: FileTreeWalk.kt from classes.dex
class FilesKt__FileTreeWalkKt extends kotlin.io.FilesKt__FileReadWriteKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.io.FilesKt__FileReadWriteKt.<init>():void
    }
    public static final walk(java.io.File, kotlin.io.FileWalkDirection):kotlin.io.FileTreeWalk {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // const-string: "$this$walk"
        // const-string: "direction"
        // type-ref: kotlin.io.FileTreeWalk
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FileTreeWalk.<init>(java.io.File, kotlin.io.FileWalkDirection):void
    }
    public static walk$default(java.io.File, kotlin.io.FileWalkDirection, int, java.lang.Object):kotlin.io.FileTreeWalk {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.io.FileWalkDirection->TOP_DOWN:kotlin.io.FileWalkDirection
        // invoke: kotlin.io.FilesKt.walk(java.io.File, kotlin.io.FileWalkDirection):kotlin.io.FileTreeWalk
    }
    public static final walkBottomUp(java.io.File):kotlin.io.FileTreeWalk {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "$this$walkBottomUp"
        // field-ref: kotlin.io.FileWalkDirection->BOTTOM_UP:kotlin.io.FileWalkDirection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt.walk(java.io.File, kotlin.io.FileWalkDirection):kotlin.io.FileTreeWalk
    }
    public static final walkTopDown(java.io.File):kotlin.io.FileTreeWalk {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "$this$walkTopDown"
        // field-ref: kotlin.io.FileWalkDirection->TOP_DOWN:kotlin.io.FileWalkDirection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt.walk(java.io.File, kotlin.io.FileWalkDirection):kotlin.io.FileTreeWalk
    }
}
