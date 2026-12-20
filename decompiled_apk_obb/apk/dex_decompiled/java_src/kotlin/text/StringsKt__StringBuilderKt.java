package kotlin.text;
// SourceFile: StringBuilder.kt from classes.dex
class StringsKt__StringBuilderKt extends kotlin.text.StringsKt__StringBuilderJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.text.StringsKt__StringBuilderJVMKt.<init>():void
    }
    private static final append(java.lang.StringBuilder, java.lang.Object):java.lang.StringBuilder {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "this.append(obj)"
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final append(java.lang.StringBuilder, java.lang.Object[]):java.lang.StringBuilder {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // const-string: "$this$append"
        // const-string: "value"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
    }
    public static final append(java.lang.StringBuilder, java.lang.String[]):java.lang.StringBuilder {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // const-string: "$this$append"
        // const-string: "value"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    private static final appendLine(java.lang.StringBuilder):java.lang.StringBuilder {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "append('\\n')"
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendLine(java.lang.StringBuilder, char):java.lang.StringBuilder {
        // registers=2, insnsUnits=19, instructions=8, tries=0
        // const-string: "append(value)"
        // const-string: "append('\\n')"
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendLine(java.lang.StringBuilder, java.lang.CharSequence):java.lang.StringBuilder {
        // registers=2, insnsUnits=19, instructions=8, tries=0
        // const-string: "append(value)"
        // const-string: "append('\\n')"
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendLine(java.lang.StringBuilder, java.lang.Object):java.lang.StringBuilder {
        // registers=2, insnsUnits=19, instructions=8, tries=0
        // const-string: "append(value)"
        // const-string: "append('\\n')"
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendLine(java.lang.StringBuilder, java.lang.String):java.lang.StringBuilder {
        // registers=2, insnsUnits=19, instructions=8, tries=0
        // const-string: "append(value)"
        // const-string: "append('\\n')"
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendLine(java.lang.StringBuilder, boolean):java.lang.StringBuilder {
        // registers=2, insnsUnits=19, instructions=8, tries=0
        // const-string: "append(value)"
        // const-string: "append('\\n')"
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendLine(java.lang.StringBuilder, char[]):java.lang.StringBuilder {
        // registers=2, insnsUnits=19, instructions=8, tries=0
        // const-string: "append(value)"
        // const-string: "append('\\n')"
        // invoke: java.lang.StringBuilder.append(char[]):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final buildString(int, kotlin.jvm.functions.Function1):java.lang.String {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "StringBuilder(capacity).…builderAction).toString()"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final buildString(kotlin.jvm.functions.Function1):java.lang.String {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // const-string: "StringBuilder().apply(builderAction).toString()"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
}
