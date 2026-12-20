package kotlin.text;
// SourceFile: Indent.kt from classes2.dex
final class StringsKt__IndentKt$getIndentFunction$2 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function1 {
    final java.lang.String $indent;

    <init>(java.lang.String):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.text.StringsKt__IndentKt$getIndentFunction$2->$indent:java.lang.String
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public invoke(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.String
        // invoke: kotlin.text.StringsKt__IndentKt$getIndentFunction$2.invoke(java.lang.String):java.lang.String
    }
    public final invoke(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=23, instructions=10, tries=0
        // const-string: "line"
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.text.StringsKt__IndentKt$getIndentFunction$2->$indent:java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
