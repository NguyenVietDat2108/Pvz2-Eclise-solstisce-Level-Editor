package kotlin.text;
// SourceFile: Indent.kt from classes.dex
class StringsKt__IndentKt extends kotlin.text.StringsKt__AppendableKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.text.StringsKt__AppendableKt.<init>():void
    }
    private static final getIndentFunction$StringsKt__IndentKt(java.lang.String):kotlin.jvm.functions.Function1 {
        // registers=2, insnsUnits=28, instructions=17, tries=0
        // type-ref: java.lang.CharSequence
        // type-ref: kotlin.jvm.functions.Function1
        // type-ref: kotlin.text.StringsKt__IndentKt$getIndentFunction$2
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.text.StringsKt__IndentKt$getIndentFunction$1->INSTANCE:kotlin.text.StringsKt__IndentKt$getIndentFunction$1
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.text.StringsKt__IndentKt$getIndentFunction$2.<init>(java.lang.String):void
    }
    private static final indentWidth$StringsKt__IndentKt(java.lang.String):int {
        // registers=6, insnsUnits=35, instructions=21, tries=0
        // type-ref: java.lang.CharSequence
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.text.CharsKt.isWhitespace(char):boolean
        // invoke: java.lang.String.length():int
    }
    public static final prependIndent(java.lang.String, java.lang.String):java.lang.String {
        // registers=12, insnsUnits=45, instructions=25, tries=0
        // const-string: "$this$prependIndent"
        // const-string: "indent"
        // const-string: "\n"
        // type-ref: java.lang.CharSequence
        // type-ref: kotlin.text.StringsKt__IndentKt$prependIndent$1
        // type-ref: kotlin.jvm.functions.Function1
        // type-ref: java.lang.CharSequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.lineSequence(java.lang.CharSequence):kotlin.sequences.Sequence
        // invoke: kotlin.text.StringsKt__IndentKt$prependIndent$1.<init>(java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.map(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.SequencesKt.joinToString$default(kotlin.sequences.Sequence, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1, int, java.lang.Object):java.lang.String
    }
    public static prependIndent$default(java.lang.String, java.lang.String, int, java.lang.Object):java.lang.String {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // const-string: "    "
        // invoke: kotlin.text.StringsKt.prependIndent(java.lang.String, java.lang.String):java.lang.String
    }
    private static final reindent$StringsKt__IndentKt(java.util.List, int, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):java.lang.String {
        // registers=16, insnsUnits=139, instructions=78, tries=0
        // const-string: "Index overflow has happened."
        // const-string: "\n"
        // const-string: "mapIndexedNotNull { inde…\"\\n\")\n        .toString()"
        // type-ref: java.lang.Iterable
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.String
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Appendable
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: kotlin.text.StringsKt.isBlank(java.lang.CharSequence):boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: kotlin.collections.CollectionsKt.joinTo$default(java.lang.Iterable, java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1, int, java.lang.Object):java.lang.Appendable
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final replaceIndent(java.lang.String, java.lang.String):java.lang.String {
        // registers=19, insnsUnits=260, instructions=137, tries=0
        // const-string: "$this$replaceIndent"
        // const-string: "newIndent"
        // const-string: "\n"
        // const-string: "mapIndexedNotNull { inde…\"\\n\")\n        .toString()"
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.Iterable
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.String
        // type-ref: java.lang.CharSequence
        // type-ref: java.util.List
        // type-ref: java.lang.Iterable
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Integer
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.String
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Appendable
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.lines(java.lang.CharSequence):java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.text.StringsKt.isBlank(java.lang.CharSequence):boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.text.StringsKt__IndentKt.indentWidth$StringsKt__IndentKt(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: kotlin.collections.CollectionsKt.minOrNull(java.lang.Iterable):java.lang.Comparable
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.util.List.size():int
        // invoke: kotlin.text.StringsKt__IndentKt.getIndentFunction$StringsKt__IndentKt(java.lang.String):kotlin.jvm.functions.Function1
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: kotlin.text.StringsKt.isBlank(java.lang.CharSequence):boolean
        // invoke: kotlin.text.StringsKt.drop(java.lang.String, int):java.lang.String
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: kotlin.collections.CollectionsKt.joinTo$default(java.lang.Iterable, java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1, int, java.lang.Object):java.lang.Appendable
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static replaceIndent$default(java.lang.String, java.lang.String, int, java.lang.Object):java.lang.String {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // const-string: ""
        // invoke: kotlin.text.StringsKt.replaceIndent(java.lang.String, java.lang.String):java.lang.String
    }
    public static final replaceIndentByMargin(java.lang.String, java.lang.String, java.lang.String):java.lang.String {
        // registers=24, insnsUnits=265, instructions=144, tries=0
        // const-string: "$this$replaceIndentByMargin"
        // const-string: "newIndent"
        // const-string: "marginPrefix"
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).substring(startIndex)"
        // const-string: "\n"
        // const-string: "mapIndexedNotNull { inde…\"\\n\")\n        .toString()"
        // const-string: "marginPrefix must be non-blank string."
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.Iterable
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.String
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Appendable
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.isBlank(java.lang.CharSequence):boolean
        // invoke: kotlin.text.StringsKt.lines(java.lang.CharSequence):java.util.List
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.util.List.size():int
        // invoke: kotlin.text.StringsKt__IndentKt.getIndentFunction$StringsKt__IndentKt(java.lang.String):kotlin.jvm.functions.Function1
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: kotlin.text.StringsKt.isBlank(java.lang.CharSequence):boolean
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.text.CharsKt.isWhitespace(char):boolean
        // invoke: kotlin.text.StringsKt.startsWith$default(java.lang.String, java.lang.String, int, boolean, int, java.lang.Object):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: kotlin.collections.CollectionsKt.joinTo$default(java.lang.Iterable, java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1, int, java.lang.Object):java.lang.Appendable
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static replaceIndentByMargin$default(java.lang.String, java.lang.String, java.lang.String, int, java.lang.Object):java.lang.String {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // const-string: ""
        // const-string: "|"
        // invoke: kotlin.text.StringsKt.replaceIndentByMargin(java.lang.String, java.lang.String, java.lang.String):java.lang.String
    }
    public static final trimIndent(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "$this$trimIndent"
        // const-string: ""
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.replaceIndent(java.lang.String, java.lang.String):java.lang.String
    }
    public static final trimMargin(java.lang.String, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$trimMargin"
        // const-string: "marginPrefix"
        // const-string: ""
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.replaceIndentByMargin(java.lang.String, java.lang.String, java.lang.String):java.lang.String
    }
    public static trimMargin$default(java.lang.String, java.lang.String, int, java.lang.Object):java.lang.String {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // const-string: "|"
        // invoke: kotlin.text.StringsKt.trimMargin(java.lang.String, java.lang.String):java.lang.String
    }
}
