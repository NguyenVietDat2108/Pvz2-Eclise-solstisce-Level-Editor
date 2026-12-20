package kotlin.text;
// SourceFile: Charsets.kt from classes2.dex
public final class Charsets {
    public static final kotlin.text.Charsets INSTANCE;
    public static final java.nio.charset.Charset ISO_8859_1;
    public static final java.nio.charset.Charset US_ASCII;
    public static final java.nio.charset.Charset UTF_16;
    public static final java.nio.charset.Charset UTF_16BE;
    public static final java.nio.charset.Charset UTF_16LE;
    public static final java.nio.charset.Charset UTF_8;
    private static java.nio.charset.Charset utf_32;
    private static java.nio.charset.Charset utf_32be;
    private static java.nio.charset.Charset utf_32le;

    static <clinit>():void {
        // registers=2, insnsUnits=86, instructions=40, tries=0
        // const-string: "UTF-8"
        // const-string: "Charset.forName(\"UTF-8\")"
        // const-string: "UTF-16"
        // const-string: "Charset.forName(\"UTF-16\")"
        // const-string: "UTF-16BE"
        // const-string: "Charset.forName(\"UTF-16BE\")"
        // const-string: "UTF-16LE"
        // const-string: "Charset.forName(\"UTF-16LE\")"
        // const-string: "US-ASCII"
        // const-string: "Charset.forName(\"US-ASCII\")"
        // const-string: "ISO-8859-1"
        // const-string: "Charset.forName(\"ISO-8859-1\")"
        // type-ref: kotlin.text.Charsets
        // field-ref: kotlin.text.Charsets->INSTANCE:kotlin.text.Charsets
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // field-ref: kotlin.text.Charsets->UTF_16:java.nio.charset.Charset
        // field-ref: kotlin.text.Charsets->UTF_16BE:java.nio.charset.Charset
        // field-ref: kotlin.text.Charsets->UTF_16LE:java.nio.charset.Charset
        // field-ref: kotlin.text.Charsets->US_ASCII:java.nio.charset.Charset
        // field-ref: kotlin.text.Charsets->ISO_8859_1:java.nio.charset.Charset
        // invoke: kotlin.text.Charsets.<init>():void
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final UTF32():java.nio.charset.Charset {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // const-string: "UTF-32"
        // const-string: "Charset.forName(\"UTF-32\")"
        // type-ref: kotlin.text.Charsets
        // field-ref: kotlin.text.Charsets->utf_32:java.nio.charset.Charset
        // field-ref: kotlin.text.Charsets->utf_32:java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public final UTF32_BE():java.nio.charset.Charset {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // const-string: "UTF-32BE"
        // const-string: "Charset.forName(\"UTF-32BE\")"
        // type-ref: kotlin.text.Charsets
        // field-ref: kotlin.text.Charsets->utf_32be:java.nio.charset.Charset
        // field-ref: kotlin.text.Charsets->utf_32be:java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public final UTF32_LE():java.nio.charset.Charset {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // const-string: "UTF-32LE"
        // const-string: "Charset.forName(\"UTF-32LE\")"
        // type-ref: kotlin.text.Charsets
        // field-ref: kotlin.text.Charsets->utf_32le:java.nio.charset.Charset
        // field-ref: kotlin.text.Charsets->utf_32le:java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
}
