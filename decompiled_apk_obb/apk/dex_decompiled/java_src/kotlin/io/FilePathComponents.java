package kotlin.io;
// SourceFile: FilePathComponents.kt from classes2.dex
public final class FilePathComponents {
    private final java.io.File root;
    private final java.util.List segments;

    public <init>(java.io.File, java.util.List):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "root"
        // const-string: "segments"
        // field-ref: kotlin.io.FilePathComponents->root:java.io.File
        // field-ref: kotlin.io.FilePathComponents->segments:java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static copy$default(kotlin.io.FilePathComponents, java.io.File, java.util.List, int, java.lang.Object):kotlin.io.FilePathComponents {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: kotlin.io.FilePathComponents->root:java.io.File
        // field-ref: kotlin.io.FilePathComponents->segments:java.util.List
        // invoke: kotlin.io.FilePathComponents.copy(java.io.File, java.util.List):kotlin.io.FilePathComponents
    }
    public final component1():java.io.File {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.FilePathComponents->root:java.io.File
    }
    public final component2():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.FilePathComponents->segments:java.util.List
    }
    public final copy(java.io.File, java.util.List):kotlin.io.FilePathComponents {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // const-string: "root"
        // const-string: "segments"
        // type-ref: kotlin.io.FilePathComponents
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilePathComponents.<init>(java.io.File, java.util.List):void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=33, instructions=19, tries=0
        // type-ref: kotlin.io.FilePathComponents
        // type-ref: kotlin.io.FilePathComponents
        // field-ref: kotlin.io.FilePathComponents->root:java.io.File
        // field-ref: kotlin.io.FilePathComponents->root:java.io.File
        // field-ref: kotlin.io.FilePathComponents->segments:java.util.List
        // field-ref: kotlin.io.FilePathComponents->segments:java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public final getRoot():java.io.File {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.FilePathComponents->root:java.io.File
    }
    public final getRootName():java.lang.String {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "root.path"
        // field-ref: kotlin.io.FilePathComponents->root:java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public final getSegments():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.FilePathComponents->segments:java.util.List
    }
    public final getSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.io.FilePathComponents->segments:java.util.List
        // invoke: java.util.List.size():int
    }
    public hashCode():int {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // field-ref: kotlin.io.FilePathComponents->root:java.io.File
        // field-ref: kotlin.io.FilePathComponents->segments:java.util.List
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public final isRooted():boolean {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "root.path"
        // type-ref: java.lang.CharSequence
        // field-ref: kotlin.io.FilePathComponents->root:java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
    }
    public final subPath(int, int):java.io.File {
        // registers=13, insnsUnits=55, instructions=31, tries=0
        // const-string: "File.separator"
        // type-ref: java.io.File
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.io.FilePathComponents->segments:java.util.List
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: kotlin.io.FilePathComponents.getSize():int
        // invoke: java.util.List.subList(int, int):java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.joinToString$default(java.lang.Iterable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1, int, java.lang.Object):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=35, instructions=15, tries=0
        // const-string: "FilePathComponents(root="
        // const-string: ", segments="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.io.FilePathComponents->root:java.io.File
        // field-ref: kotlin.io.FilePathComponents->segments:java.util.List
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
