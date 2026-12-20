package kotlin.text;
// SourceFile: StringBuilderJVM.kt from classes.dex
class StringsKt__StringBuilderJVMKt extends kotlin.text.StringsKt__RegexExtensionsKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.text.StringsKt__RegexExtensionsKt.<init>():void
    }
    private static final appendLine(java.lang.StringBuilder, byte):java.lang.StringBuilder {
        // registers=2, insnsUnits=19, instructions=8, tries=0
        // const-string: "append(value.toInt())"
        // const-string: "append('\\n')"
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendLine(java.lang.StringBuilder, double):java.lang.StringBuilder {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // const-string: "append(value)"
        // const-string: "append('\\n')"
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendLine(java.lang.StringBuilder, float):java.lang.StringBuilder {
        // registers=2, insnsUnits=19, instructions=8, tries=0
        // const-string: "append(value)"
        // const-string: "append('\\n')"
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendLine(java.lang.StringBuilder, int):java.lang.StringBuilder {
        // registers=2, insnsUnits=19, instructions=8, tries=0
        // const-string: "append(value)"
        // const-string: "append('\\n')"
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendLine(java.lang.StringBuilder, long):java.lang.StringBuilder {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // const-string: "append(value)"
        // const-string: "append('\\n')"
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendLine(java.lang.StringBuilder, java.lang.StringBuffer):java.lang.StringBuilder {
        // registers=2, insnsUnits=19, instructions=8, tries=0
        // const-string: "append(value)"
        // const-string: "append('\\n')"
        // invoke: java.lang.StringBuilder.append(java.lang.StringBuffer):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendLine(java.lang.StringBuilder, java.lang.StringBuilder):java.lang.StringBuilder {
        // registers=2, insnsUnits=21, instructions=9, tries=0
        // const-string: "append(value)"
        // const-string: "append('\\n')"
        // type-ref: java.lang.CharSequence
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendLine(java.lang.StringBuilder, short):java.lang.StringBuilder {
        // registers=2, insnsUnits=19, instructions=8, tries=0
        // const-string: "append(value.toInt())"
        // const-string: "append('\\n')"
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendRange(java.lang.StringBuilder, java.lang.CharSequence, int, int):java.lang.StringBuilder {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // const-string: "this.append(value, startIndex, endIndex)"
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence, int, int):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendRange(java.lang.StringBuilder, char[], int, int):java.lang.StringBuilder {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "this.append(value, start…x, endIndex - startIndex)"
        // invoke: java.lang.StringBuilder.append(char[], int, int):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final appendln(java.lang.Appendable):java.lang.Appendable {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$appendln"
        // const-string: "append(SystemProperties.LINE_SEPARATOR)"
        // type-ref: java.lang.CharSequence
        // field-ref: kotlin.text.SystemProperties->LINE_SEPARATOR:java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Appendable.append(java.lang.CharSequence):java.lang.Appendable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendln(java.lang.Appendable, char):java.lang.Appendable {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "append(value)"
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.appendln(java.lang.Appendable):java.lang.Appendable
    }
    private static final appendln(java.lang.Appendable, java.lang.CharSequence):java.lang.Appendable {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "append(value)"
        // invoke: java.lang.Appendable.append(java.lang.CharSequence):java.lang.Appendable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.appendln(java.lang.Appendable):java.lang.Appendable
    }
    public static final appendln(java.lang.StringBuilder):java.lang.StringBuilder {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // const-string: "$this$appendln"
        // const-string: "append(SystemProperties.LINE_SEPARATOR)"
        // field-ref: kotlin.text.SystemProperties->LINE_SEPARATOR:java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendln(java.lang.StringBuilder, byte):java.lang.StringBuilder {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "append(value.toInt())"
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.appendln(java.lang.StringBuilder):java.lang.StringBuilder
    }
    private static final appendln(java.lang.StringBuilder, char):java.lang.StringBuilder {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "append(value)"
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.appendln(java.lang.StringBuilder):java.lang.StringBuilder
    }
    private static final appendln(java.lang.StringBuilder, double):java.lang.StringBuilder {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "append(value)"
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.appendln(java.lang.StringBuilder):java.lang.StringBuilder
    }
    private static final appendln(java.lang.StringBuilder, float):java.lang.StringBuilder {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "append(value)"
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.appendln(java.lang.StringBuilder):java.lang.StringBuilder
    }
    private static final appendln(java.lang.StringBuilder, int):java.lang.StringBuilder {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "append(value)"
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.appendln(java.lang.StringBuilder):java.lang.StringBuilder
    }
    private static final appendln(java.lang.StringBuilder, long):java.lang.StringBuilder {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "append(value)"
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.appendln(java.lang.StringBuilder):java.lang.StringBuilder
    }
    private static final appendln(java.lang.StringBuilder, java.lang.CharSequence):java.lang.StringBuilder {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "append(value)"
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.appendln(java.lang.StringBuilder):java.lang.StringBuilder
    }
    private static final appendln(java.lang.StringBuilder, java.lang.Object):java.lang.StringBuilder {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "append(value)"
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.appendln(java.lang.StringBuilder):java.lang.StringBuilder
    }
    private static final appendln(java.lang.StringBuilder, java.lang.String):java.lang.StringBuilder {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "append(value)"
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.appendln(java.lang.StringBuilder):java.lang.StringBuilder
    }
    private static final appendln(java.lang.StringBuilder, java.lang.StringBuffer):java.lang.StringBuilder {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "append(value)"
        // invoke: java.lang.StringBuilder.append(java.lang.StringBuffer):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.appendln(java.lang.StringBuilder):java.lang.StringBuilder
    }
    private static final appendln(java.lang.StringBuilder, java.lang.StringBuilder):java.lang.StringBuilder {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // const-string: "append(value)"
        // type-ref: java.lang.CharSequence
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.appendln(java.lang.StringBuilder):java.lang.StringBuilder
    }
    private static final appendln(java.lang.StringBuilder, short):java.lang.StringBuilder {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "append(value.toInt())"
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.appendln(java.lang.StringBuilder):java.lang.StringBuilder
    }
    private static final appendln(java.lang.StringBuilder, boolean):java.lang.StringBuilder {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "append(value)"
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.appendln(java.lang.StringBuilder):java.lang.StringBuilder
    }
    private static final appendln(java.lang.StringBuilder, char[]):java.lang.StringBuilder {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "append(value)"
        // invoke: java.lang.StringBuilder.append(char[]):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.appendln(java.lang.StringBuilder):java.lang.StringBuilder
    }
    public static final clear(java.lang.StringBuilder):java.lang.StringBuilder {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$clear"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.setLength(int):void
    }
    private static final deleteAt(java.lang.StringBuilder, int):java.lang.StringBuilder {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "this.deleteCharAt(index)"
        // invoke: java.lang.StringBuilder.deleteCharAt(int):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final deleteRange(java.lang.StringBuilder, int, int):java.lang.StringBuilder {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "this.delete(startIndex, endIndex)"
        // invoke: java.lang.StringBuilder.delete(int, int):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final insertRange(java.lang.StringBuilder, int, java.lang.CharSequence, int, int):java.lang.StringBuilder {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // const-string: "this.insert(index, value, startIndex, endIndex)"
        // invoke: java.lang.StringBuilder.insert(int, java.lang.CharSequence, int, int):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final insertRange(java.lang.StringBuilder, int, char[], int, int):java.lang.StringBuilder {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // const-string: "this.insert(index, value…x, endIndex - startIndex)"
        // invoke: java.lang.StringBuilder.insert(int, char[], int, int):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final set(java.lang.StringBuilder, int, char):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$set"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.setCharAt(int, char):void
    }
    private static final setRange(java.lang.StringBuilder, int, int, java.lang.String):java.lang.StringBuilder {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "this.replace(startIndex, endIndex, value)"
        // invoke: java.lang.StringBuilder.replace(int, int, java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final toCharArray(java.lang.StringBuilder, char[], int, int, int):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.StringBuilder.getChars(int, int, char[], int):void
    }
    static toCharArray$default(java.lang.StringBuilder, char[], int, int, int, int, java.lang.Object):void {
        // registers=8, insnsUnits=23, instructions=13, tries=0
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.getChars(int, int, char[], int):void
    }
}
