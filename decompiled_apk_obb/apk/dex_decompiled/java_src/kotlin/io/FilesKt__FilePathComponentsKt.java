package kotlin.io;
// SourceFile: FilePathComponents.kt from classes.dex
class FilesKt__FilePathComponentsKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final getRoot(java.io.File):java.io.File {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$root"
        // type-ref: java.io.File
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt.getRootName(java.io.File):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
    }
    private static final getRootLength$FilesKt__FilePathComponentsKt(java.lang.String):int {
        // registers=9, insnsUnits=98, instructions=63, tries=0
        // type-ref: java.lang.CharSequence
        // field-ref: java.io.File->separatorChar:char
        // field-ref: java.io.File->separatorChar:char
        // field-ref: java.io.File->separatorChar:char
        // field-ref: java.io.File->separatorChar:char
        // invoke: kotlin.text.StringsKt.indexOf$default(java.lang.CharSequence, char, int, boolean, int, java.lang.Object):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.text.StringsKt.indexOf$default(java.lang.CharSequence, char, int, boolean, int, java.lang.Object):int
        // invoke: kotlin.text.StringsKt.indexOf$default(java.lang.CharSequence, char, int, boolean, int, java.lang.Object):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.text.StringsKt.endsWith$default(java.lang.CharSequence, char, boolean, int, java.lang.Object):boolean
        // invoke: java.lang.String.length():int
    }
    public static final getRootName(java.io.File):java.lang.String {
        // registers=3, insnsUnits=41, instructions=19, tries=0
        // const-string: "$this$rootName"
        // const-string: "path"
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.Strin…ing(startIndex, endIndex)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt__FilePathComponentsKt.getRootLength$FilesKt__FilePathComponentsKt(java.lang.String):int
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final isRooted(java.io.File):boolean {
        // registers=2, insnsUnits=24, instructions=13, tries=0
        // const-string: "$this$isRooted"
        // const-string: "path"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt__FilePathComponentsKt.getRootLength$FilesKt__FilePathComponentsKt(java.lang.String):int
    }
    public static final subPath(java.io.File, int, int):java.io.File {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$subPath"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt.toComponents(java.io.File):kotlin.io.FilePathComponents
        // invoke: kotlin.io.FilePathComponents.subPath(int, int):java.io.File
    }
    public static final toComponents(java.io.File):kotlin.io.FilePathComponents {
        // registers=10, insnsUnits=125, instructions=65, tries=0
        // const-string: "$this$toComponents"
        // const-string: "path"
        // const-string: "(this as java.lang.Strin…ing(startIndex, endIndex)"
        // const-string: "(this as java.lang.String).substring(startIndex)"
        // type-ref: java.lang.CharSequence
        // type-ref: char[]
        // type-ref: java.lang.Iterable
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.String
        // type-ref: java.io.File
        // type-ref: java.util.List
        // type-ref: kotlin.io.FilePathComponents
        // type-ref: java.io.File
        // field-ref: java.io.File->separatorChar:char
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.FilesKt__FilePathComponentsKt.getRootLength$FilesKt__FilePathComponentsKt(java.lang.String):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: kotlin.text.StringsKt.split$default(java.lang.CharSequence, char[], boolean, int, int, java.lang.Object):java.util.List
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: kotlin.io.FilePathComponents.<init>(java.io.File, java.util.List):void
    }
}
