package kotlin.io;
// SourceFile: Utils.kt from classes.dex
class FilesKt__UtilsKt extends kotlin.io.FilesKt__FileTreeWalkKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.io.FilesKt__FileTreeWalkKt.<init>():void
    }
    public static final copyRecursively(java.io.File, java.io.File, boolean, kotlin.jvm.functions.Function2):boolean {
        // registers=15, insnsUnits=231, instructions=126, tries=1
        // const-string: "$this$copyRecursively"
        // const-string: "target"
        // const-string: "onError"
        // const-string: "The source file doesn't exist."
        // const-string: "The source file doesn't exist."
        // const-string: "The destination file already exists."
        // const-string: "Source file wasn't copied completely, length of destination file differs."
        // type-ref: kotlin.io.NoSuchFileException
        // type-ref: kotlin.io.OnErrorAction
        // type-ref: kotlin.io.FilesKt__UtilsKt$copyRecursively$2
        // type-ref: kotlin.jvm.functions.Function2
        // type-ref: java.io.File
        // type-ref: kotlin.io.NoSuchFileException
        // type-ref: kotlin.io.OnErrorAction
        // type-ref: java.io.File
        // type-ref: kotlin.io.FileAlreadyExistsException
        // type-ref: kotlin.io.OnErrorAction
        // type-ref: java.io.IOException
        // type-ref: kotlin.io.OnErrorAction
        // field-ref: kotlin.io.OnErrorAction->TERMINATE:kotlin.io.OnErrorAction
        // field-ref: kotlin.io.OnErrorAction->TERMINATE:kotlin.io.OnErrorAction
        // field-ref: kotlin.io.OnErrorAction->TERMINATE:kotlin.io.OnErrorAction
        // field-ref: kotlin.io.OnErrorAction->TERMINATE:kotlin.io.OnErrorAction
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: kotlin.io.NoSuchFileException.<init>(java.io.File, java.io.File, java.lang.String, int, kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.io.FilesKt.walkTopDown(java.io.File):kotlin.io.FileTreeWalk
        // invoke: kotlin.io.FilesKt__UtilsKt$copyRecursively$2.<init>(kotlin.jvm.functions.Function2):void
        // invoke: kotlin.io.FileTreeWalk.onFail(kotlin.jvm.functions.Function2):kotlin.io.FileTreeWalk
        // invoke: kotlin.io.FileTreeWalk.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.exists():boolean
        // invoke: kotlin.io.NoSuchFileException.<init>(java.io.File, java.io.File, java.lang.String, int, kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.io.FilesKt.toRelativeString(java.io.File, java.io.File):java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: kotlin.io.FilesKt.deleteRecursively(java.io.File):boolean
        // invoke: java.io.File.delete():boolean
        // invoke: kotlin.io.FileAlreadyExistsException.<init>(java.io.File, java.io.File, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: kotlin.io.FilesKt.copyTo$default(java.io.File, java.io.File, boolean, int, int, java.lang.Object):java.io.File
        // invoke: java.io.File.length():long
        // invoke: java.io.File.length():long
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static copyRecursively$default(java.io.File, java.io.File, boolean, kotlin.jvm.functions.Function2, int, java.lang.Object):boolean {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // type-ref: kotlin.jvm.functions.Function2
        // field-ref: kotlin.io.FilesKt__UtilsKt$copyRecursively$1->INSTANCE:kotlin.io.FilesKt__UtilsKt$copyRecursively$1
        // invoke: kotlin.io.FilesKt.copyRecursively(java.io.File, java.io.File, boolean, kotlin.jvm.functions.Function2):boolean
    }
    public static final copyTo(java.io.File, java.io.File, boolean, int):java.io.File {
        // registers=10, insnsUnits=152, instructions=81, tries=6
        // const-string: "$this$copyTo"
        // const-string: "target"
        // const-string: "Tried to overwrite the destination, but failed to delete it."
        // const-string: "The destination file already exists."
        // const-string: "Failed to create target directory."
        // const-string: "The source file doesn't exist."
        // type-ref: kotlin.io.FileAlreadyExistsException
        // type-ref: java.lang.Throwable
        // type-ref: kotlin.io.FileAlreadyExistsException
        // type-ref: java.lang.Throwable
        // type-ref: kotlin.io.FileSystemException
        // type-ref: java.lang.Throwable
        // type-ref: java.io.FileInputStream
        // type-ref: java.io.Closeable
        // type-ref: java.lang.Throwable
        // type-ref: java.io.FileInputStream
        // type-ref: java.io.FileOutputStream
        // type-ref: java.io.Closeable
        // type-ref: java.lang.Throwable
        // type-ref: java.io.FileOutputStream
        // type-ref: java.io.InputStream
        // type-ref: java.io.OutputStream
        // type-ref: kotlin.io.NoSuchFileException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: kotlin.io.FileAlreadyExistsException.<init>(java.io.File, java.io.File, java.lang.String):void
        // invoke: kotlin.io.FileAlreadyExistsException.<init>(java.io.File, java.io.File, java.lang.String):void
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: kotlin.io.FileSystemException.<init>(java.io.File, java.io.File, java.lang.String):void
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: kotlin.io.ByteStreamsKt.copyTo(java.io.InputStream, java.io.OutputStream, int):long
        // invoke: kotlin.io.CloseableKt.closeFinally(java.io.Closeable, java.lang.Throwable):void
        // invoke: kotlin.io.CloseableKt.closeFinally(java.io.Closeable, java.lang.Throwable):void
        // invoke: kotlin.io.CloseableKt.closeFinally(java.io.Closeable, java.lang.Throwable):void
        // invoke: kotlin.io.CloseableKt.closeFinally(java.io.Closeable, java.lang.Throwable):void
        // invoke: kotlin.io.NoSuchFileException.<init>(java.io.File, java.io.File, java.lang.String, int, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public static copyTo$default(java.io.File, java.io.File, boolean, int, int, java.lang.Object):java.io.File {
        // registers=6, insnsUnits=16, instructions=9, tries=0
        // invoke: kotlin.io.FilesKt.copyTo(java.io.File, java.io.File, boolean, int):java.io.File
    }
    public static final createTempDir(java.lang.String, java.lang.String, java.io.File):java.io.File {
        // registers=4, insnsUnits=54, instructions=24, tries=0
        // const-string: "prefix"
        // const-string: "dir"
        // const-string: "Unable to create temporary directory "
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.File.createTempFile(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.mkdir():boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public static createTempDir$default(java.lang.String, java.lang.String, java.io.File, int, java.lang.Object):java.io.File {
        // registers=6, insnsUnits=26, instructions=15, tries=0
        // const-string: "tmp"
        // type-ref: java.lang.String
        // type-ref: java.io.File
        // invoke: kotlin.io.FilesKt.createTempDir(java.lang.String, java.lang.String, java.io.File):java.io.File
    }
    public static final createTempFile(java.lang.String, java.lang.String, java.io.File):java.io.File {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // const-string: "prefix"
        // const-string: "File.createTempFile(prefix, suffix, directory)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.File.createTempFile(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static createTempFile$default(java.lang.String, java.lang.String, java.io.File, int, java.lang.Object):java.io.File {
        // registers=6, insnsUnits=26, instructions=15, tries=0
        // const-string: "tmp"
        // type-ref: java.lang.String
        // type-ref: java.io.File
        // invoke: kotlin.io.FilesKt.createTempFile(java.lang.String, java.lang.String, java.io.File):java.io.File
    }
    public static final deleteRecursively(java.io.File):boolean {
        // registers=5, insnsUnits=47, instructions=26, tries=0
        // const-string: "$this$deleteRecursively"
        // type-ref: kotlin.sequences.Sequence
        // type-ref: java.io.File
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt.walkBottomUp(java.io.File):kotlin.io.FileTreeWalk
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.exists():boolean
    }
    public static final endsWith(java.io.File, java.io.File):boolean {
        // registers=5, insnsUnits=63, instructions=33, tries=0
        // const-string: "$this$endsWith"
        // const-string: "other"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt.toComponents(java.io.File):kotlin.io.FilePathComponents
        // invoke: kotlin.io.FilesKt.toComponents(java.io.File):kotlin.io.FilePathComponents
        // invoke: kotlin.io.FilePathComponents.isRooted():boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.io.FilePathComponents.getSize():int
        // invoke: kotlin.io.FilePathComponents.getSize():int
        // invoke: kotlin.io.FilePathComponents.getSegments():java.util.List
        // invoke: kotlin.io.FilePathComponents.getSize():int
        // invoke: java.util.List.subList(int, int):java.util.List
        // invoke: kotlin.io.FilePathComponents.getSegments():java.util.List
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public static final endsWith(java.io.File, java.lang.String):boolean {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "$this$endsWith"
        // const-string: "other"
        // type-ref: java.io.File
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: kotlin.io.FilesKt.endsWith(java.io.File, java.io.File):boolean
    }
    public static final getExtension(java.io.File):java.lang.String {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "$this$extension"
        // const-string: "name"
        // const-string: ""
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.File.getName():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.substringAfterLast(java.lang.String, char, java.lang.String):java.lang.String
    }
    public static final getInvariantSeparatorsPath(java.io.File):java.lang.String {
        // registers=10, insnsUnits=40, instructions=21, tries=0
        // const-string: "$this$invariantSeparatorsPath"
        // const-string: "path"
        // field-ref: java.io.File->separatorChar:char
        // field-ref: java.io.File->separatorChar:char
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.replace$default(java.lang.String, char, char, boolean, int, java.lang.Object):java.lang.String
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final getNameWithoutExtension(java.io.File):java.lang.String {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // const-string: "$this$nameWithoutExtension"
        // const-string: "name"
        // const-string: "."
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.File.getName():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.substringBeforeLast$default(java.lang.String, java.lang.String, java.lang.String, int, java.lang.Object):java.lang.String
    }
    public static final normalize(java.io.File):java.io.File {
        // registers=11, insnsUnits=51, instructions=29, tries=0
        // const-string: "$this$normalize"
        // const-string: "File.separator"
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.CharSequence
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt.toComponents(java.io.File):kotlin.io.FilePathComponents
        // invoke: kotlin.io.FilePathComponents.getRoot():java.io.File
        // invoke: kotlin.io.FilePathComponents.getSegments():java.util.List
        // invoke: kotlin.io.FilesKt__UtilsKt.normalize$FilesKt__UtilsKt(java.util.List):java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.joinToString$default(java.lang.Iterable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1, int, java.lang.Object):java.lang.String
        // invoke: kotlin.io.FilesKt.resolve(java.io.File, java.lang.String):java.io.File
    }
    private static final normalize$FilesKt__UtilsKt(java.util.List):java.util.List {
        // registers=6, insnsUnits=107, instructions=55, tries=0
        // const-string: ".."
        // const-string: "."
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.io.File
        // type-ref: java.io.File
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: kotlin.collections.CollectionsKt.last(java.util.List):java.lang.Object
        // invoke: java.io.File.getName():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private static final normalize$FilesKt__UtilsKt(kotlin.io.FilePathComponents):kotlin.io.FilePathComponents {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: kotlin.io.FilePathComponents
        // invoke: kotlin.io.FilePathComponents.getRoot():java.io.File
        // invoke: kotlin.io.FilePathComponents.getSegments():java.util.List
        // invoke: kotlin.io.FilesKt__UtilsKt.normalize$FilesKt__UtilsKt(java.util.List):java.util.List
        // invoke: kotlin.io.FilePathComponents.<init>(java.io.File, java.util.List):void
    }
    public static final relativeTo(java.io.File, java.io.File):java.io.File {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "$this$relativeTo"
        // const-string: "base"
        // type-ref: java.io.File
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt.toRelativeString(java.io.File, java.io.File):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
    }
    public static final relativeToOrNull(java.io.File, java.io.File):java.io.File {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "$this$relativeToOrNull"
        // const-string: "base"
        // type-ref: java.io.File
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt__UtilsKt.toRelativeStringOrNull$FilesKt__UtilsKt(java.io.File, java.io.File):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
    }
    public static final relativeToOrSelf(java.io.File, java.io.File):java.io.File {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "$this$relativeToOrSelf"
        // const-string: "base"
        // type-ref: java.io.File
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt__UtilsKt.toRelativeStringOrNull$FilesKt__UtilsKt(java.io.File, java.io.File):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
    }
    public static final resolve(java.io.File, java.io.File):java.io.File {
        // registers=7, insnsUnits=99, instructions=49, tries=0
        // const-string: "$this$resolve"
        // const-string: "relative"
        // const-string: "this.toString()"
        // type-ref: java.lang.CharSequence
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: java.io.File->separatorChar:char
        // field-ref: java.io.File->separatorChar:char
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt.isRooted(java.io.File):boolean
        // invoke: java.io.File.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.text.StringsKt.endsWith$default(java.lang.CharSequence, char, boolean, int, java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
    }
    public static final resolve(java.io.File, java.lang.String):java.io.File {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "$this$resolve"
        // const-string: "relative"
        // type-ref: java.io.File
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: kotlin.io.FilesKt.resolve(java.io.File, java.io.File):java.io.File
    }
    public static final resolveSibling(java.io.File, java.io.File):java.io.File {
        // registers=4, insnsUnits=52, instructions=26, tries=0
        // const-string: "$this$resolveSibling"
        // const-string: "relative"
        // const-string: ".."
        // type-ref: java.io.File
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt.toComponents(java.io.File):kotlin.io.FilePathComponents
        // invoke: kotlin.io.FilePathComponents.getSize():int
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: kotlin.io.FilePathComponents.getSize():int
        // invoke: kotlin.io.FilePathComponents.subPath(int, int):java.io.File
        // invoke: kotlin.io.FilePathComponents.getRoot():java.io.File
        // invoke: kotlin.io.FilesKt.resolve(java.io.File, java.io.File):java.io.File
        // invoke: kotlin.io.FilesKt.resolve(java.io.File, java.io.File):java.io.File
    }
    public static final resolveSibling(java.io.File, java.lang.String):java.io.File {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "$this$resolveSibling"
        // const-string: "relative"
        // type-ref: java.io.File
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: kotlin.io.FilesKt.resolveSibling(java.io.File, java.io.File):java.io.File
    }
    public static final startsWith(java.io.File, java.io.File):boolean {
        // registers=5, insnsUnits=68, instructions=35, tries=0
        // const-string: "$this$startsWith"
        // const-string: "other"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt.toComponents(java.io.File):kotlin.io.FilePathComponents
        // invoke: kotlin.io.FilesKt.toComponents(java.io.File):kotlin.io.FilePathComponents
        // invoke: kotlin.io.FilePathComponents.getRoot():java.io.File
        // invoke: kotlin.io.FilePathComponents.getRoot():java.io.File
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.io.FilePathComponents.getSize():int
        // invoke: kotlin.io.FilePathComponents.getSize():int
        // invoke: kotlin.io.FilePathComponents.getSegments():java.util.List
        // invoke: kotlin.io.FilePathComponents.getSize():int
        // invoke: java.util.List.subList(int, int):java.util.List
        // invoke: kotlin.io.FilePathComponents.getSegments():java.util.List
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public static final startsWith(java.io.File, java.lang.String):boolean {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "$this$startsWith"
        // const-string: "other"
        // type-ref: java.io.File
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: kotlin.io.FilesKt.startsWith(java.io.File, java.io.File):boolean
    }
    public static final toRelativeString(java.io.File, java.io.File):java.lang.String {
        // registers=5, insnsUnits=55, instructions=24, tries=0
        // const-string: "$this$toRelativeString"
        // const-string: "base"
        // const-string: "this and base files have different roots: "
        // const-string: " and "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt__UtilsKt.toRelativeStringOrNull$FilesKt__UtilsKt(java.io.File, java.io.File):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static final toRelativeStringOrNull$FilesKt__UtilsKt(java.io.File, java.io.File):java.lang.String {
        // registers=19, insnsUnits=177, instructions=93, tries=0
        // const-string: ".."
        // const-string: "File.separator"
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Appendable
        // type-ref: java.lang.CharSequence
        // field-ref: java.io.File->separatorChar:char
        // field-ref: java.io.File->separatorChar:char
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: kotlin.io.FilesKt.toComponents(java.io.File):kotlin.io.FilePathComponents
        // invoke: kotlin.io.FilesKt__UtilsKt.normalize$FilesKt__UtilsKt(kotlin.io.FilePathComponents):kotlin.io.FilePathComponents
        // invoke: kotlin.io.FilesKt.toComponents(java.io.File):kotlin.io.FilePathComponents
        // invoke: kotlin.io.FilesKt__UtilsKt.normalize$FilesKt__UtilsKt(kotlin.io.FilePathComponents):kotlin.io.FilePathComponents
        // invoke: kotlin.io.FilePathComponents.getRoot():java.io.File
        // invoke: kotlin.io.FilePathComponents.getRoot():java.io.File
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.io.FilePathComponents.getSize():int
        // invoke: kotlin.io.FilePathComponents.getSize():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: kotlin.io.FilePathComponents.getSegments():java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: kotlin.io.FilePathComponents.getSegments():java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.io.FilePathComponents.getSegments():java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.io.File.getName():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.io.FilePathComponents.getSegments():java.util.List
        // invoke: kotlin.collections.CollectionsKt.drop(java.lang.Iterable, int):java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.joinTo$default(java.lang.Iterable, java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1, int, java.lang.Object):java.lang.Appendable
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
