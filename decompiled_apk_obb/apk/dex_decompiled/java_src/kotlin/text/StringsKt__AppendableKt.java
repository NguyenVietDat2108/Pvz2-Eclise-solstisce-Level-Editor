package kotlin.text;
// SourceFile: Appendable.kt from classes.dex
class StringsKt__AppendableKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final append(java.lang.Appendable, java.lang.CharSequence[]):java.lang.Appendable {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // const-string: "$this$append"
        // const-string: "value"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Appendable.append(java.lang.CharSequence):java.lang.Appendable
    }
    public static final appendElement(java.lang.Appendable, java.lang.Object, kotlin.jvm.functions.Function1):void {
        // registers=4, insnsUnits=55, instructions=28, tries=0
        // const-string: "$this$appendElement"
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.Character
        // type-ref: java.lang.Character
        // type-ref: java.lang.CharSequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Appendable.append(java.lang.CharSequence):java.lang.Appendable
        // invoke: java.lang.Appendable.append(java.lang.CharSequence):java.lang.Appendable
        // invoke: java.lang.Character.charValue():char
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.Appendable.append(java.lang.CharSequence):java.lang.Appendable
    }
    private static final appendLine(java.lang.Appendable):java.lang.Appendable {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "append('\\n')"
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendLine(java.lang.Appendable, char):java.lang.Appendable {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // const-string: "append(value)"
        // const-string: "append('\\n')"
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final appendLine(java.lang.Appendable, java.lang.CharSequence):java.lang.Appendable {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // const-string: "append(value)"
        // const-string: "append('\\n')"
        // invoke: java.lang.Appendable.append(java.lang.CharSequence):java.lang.Appendable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final appendRange(java.lang.Appendable, java.lang.CharSequence, int, int):java.lang.Appendable {
        // registers=5, insnsUnits=20, instructions=9, tries=0
        // const-string: "$this$appendRange"
        // const-string: "value"
        // const-string: "null cannot be cast to non-null type T"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Appendable.append(java.lang.CharSequence, int, int):java.lang.Appendable
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
}
