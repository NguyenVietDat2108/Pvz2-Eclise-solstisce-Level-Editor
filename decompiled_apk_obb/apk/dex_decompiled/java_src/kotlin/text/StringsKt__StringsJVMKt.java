package kotlin.text;
// SourceFile: StringsJVM.kt from classes.dex
class StringsKt__StringsJVMKt extends kotlin.text.StringsKt__StringNumberConversionsKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.text.StringsKt__StringNumberConversionsKt.<init>():void
    }
    private static final String(java.lang.StringBuffer):java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.String
        // invoke: java.lang.String.<init>(java.lang.StringBuffer):void
    }
    private static final String(java.lang.StringBuilder):java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.String
        // invoke: java.lang.String.<init>(java.lang.StringBuilder):void
    }
    private static final String(byte[]):java.lang.String {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.String
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
    }
    private static final String(byte[], int, int):java.lang.String {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.String
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // invoke: java.lang.String.<init>(byte[], int, int, java.nio.charset.Charset):void
    }
    private static final String(byte[], int, int, java.nio.charset.Charset):java.lang.String {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.String
        // invoke: java.lang.String.<init>(byte[], int, int, java.nio.charset.Charset):void
    }
    private static final String(byte[], java.nio.charset.Charset):java.lang.String {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.String
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
    }
    private static final String(char[]):java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.String
        // invoke: java.lang.String.<init>(char[]):void
    }
    private static final String(char[], int, int):java.lang.String {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.String
        // invoke: java.lang.String.<init>(char[], int, int):void
    }
    private static final String(int[], int, int):java.lang.String {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.String
        // invoke: java.lang.String.<init>(int[], int, int):void
    }
    public static final capitalize(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$capitalize"
        // const-string: "Locale.getDefault()"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.capitalize(java.lang.String, java.util.Locale):java.lang.String
    }
    public static final capitalize(java.lang.String, java.util.Locale):java.lang.String {
        // registers=7, insnsUnits=103, instructions=50, tries=0
        // const-string: "$this$capitalize"
        // const-string: "locale"
        // const-string: "(this as java.lang.Strin…ing(startIndex, endIndex)"
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).toUpperCase(locale)"
        // const-string: "(this as java.lang.String).substring(startIndex)"
        // const-string: "StringBuilder().apply(builderAction).toString()"
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.isLowerCase(char):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Character.toTitleCase(char):char
        // invoke: java.lang.Character.toUpperCase(char):char
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final codePointAt(java.lang.String, int):int {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.codePointAt(int):int
    }
    private static final codePointBefore(java.lang.String, int):int {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.codePointBefore(int):int
    }
    private static final codePointCount(java.lang.String, int, int):int {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.codePointCount(int, int):int
    }
    public static final compareTo(java.lang.String, java.lang.String, boolean):int {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // const-string: "$this$compareTo"
        // const-string: "other"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.compareToIgnoreCase(java.lang.String):int
        // invoke: java.lang.String.compareTo(java.lang.String):int
    }
    public static compareTo$default(java.lang.String, java.lang.String, boolean, int, java.lang.Object):int {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.text.StringsKt.compareTo(java.lang.String, java.lang.String, boolean):int
    }
    public static final concatToString(char[]):java.lang.String {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "$this$concatToString"
        // type-ref: java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.<init>(char[]):void
    }
    public static final concatToString(char[], int, int):java.lang.String {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // const-string: "$this$concatToString"
        // type-ref: java.lang.String
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.AbstractList$Companion.checkBoundsIndexes$kotlin_stdlib(int, int, int):void
        // invoke: java.lang.String.<init>(char[], int, int):void
    }
    public static concatToString$default(char[], int, int, int, java.lang.Object):java.lang.String {
        // registers=5, insnsUnits=15, instructions=9, tries=0
        // invoke: kotlin.text.StringsKt.concatToString(char[], int, int):java.lang.String
    }
    public static final contentEquals(java.lang.CharSequence, java.lang.CharSequence):boolean {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: java.lang.String.contentEquals(java.lang.CharSequence):boolean
        // invoke: kotlin.text.StringsKt.contentEqualsImpl(java.lang.CharSequence, java.lang.CharSequence):boolean
    }
    public static final contentEquals(java.lang.CharSequence, java.lang.CharSequence, boolean):boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: kotlin.text.StringsKt.contentEqualsIgnoreCaseImpl(java.lang.CharSequence, java.lang.CharSequence):boolean
        // invoke: kotlin.text.StringsKt.contentEquals(java.lang.CharSequence, java.lang.CharSequence):boolean
    }
    private static final contentEquals(java.lang.String, java.lang.CharSequence):boolean {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.contentEquals(java.lang.CharSequence):boolean
    }
    private static final contentEquals(java.lang.String, java.lang.StringBuffer):boolean {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.contentEquals(java.lang.StringBuffer):boolean
    }
    public static final decapitalize(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=79, instructions=39, tries=0
        // const-string: "$this$decapitalize"
        // const-string: "(this as java.lang.Strin…ing(startIndex, endIndex)"
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).toLowerCase()"
        // const-string: "(this as java.lang.String).substring(startIndex)"
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.isLowerCase(char):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static final decapitalize(java.lang.String, java.util.Locale):java.lang.String {
        // registers=6, insnsUnits=84, instructions=41, tries=0
        // const-string: "$this$decapitalize"
        // const-string: "locale"
        // const-string: "(this as java.lang.Strin…ing(startIndex, endIndex)"
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).toLowerCase(locale)"
        // const-string: "(this as java.lang.String).substring(startIndex)"
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.isLowerCase(char):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static final decodeToString(byte[]):java.lang.String {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$decodeToString"
        // type-ref: java.lang.String
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
    }
    public static final decodeToString(byte[], int, int, boolean):java.lang.String {
        // registers=6, insnsUnits=59, instructions=30, tries=0
        // const-string: "$this$decodeToString"
        // const-string: "decoder.decode(ByteBuffe…- startIndex)).toString()"
        // type-ref: java.lang.String
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // field-ref: java.nio.charset.CodingErrorAction->REPORT:java.nio.charset.CodingErrorAction
        // field-ref: java.nio.charset.CodingErrorAction->REPORT:java.nio.charset.CodingErrorAction
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.AbstractList$Companion.checkBoundsIndexes$kotlin_stdlib(int, int, int):void
        // invoke: java.lang.String.<init>(byte[], int, int, java.nio.charset.Charset):void
        // invoke: java.nio.charset.Charset.newDecoder():java.nio.charset.CharsetDecoder
        // invoke: java.nio.charset.CharsetDecoder.onMalformedInput(java.nio.charset.CodingErrorAction):java.nio.charset.CharsetDecoder
        // invoke: java.nio.charset.CharsetDecoder.onUnmappableCharacter(java.nio.charset.CodingErrorAction):java.nio.charset.CharsetDecoder
        // invoke: java.nio.ByteBuffer.wrap(byte[], int, int):java.nio.ByteBuffer
        // invoke: java.nio.charset.CharsetDecoder.decode(java.nio.ByteBuffer):java.nio.CharBuffer
        // invoke: java.nio.CharBuffer.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static decodeToString$default(byte[], int, int, boolean, int, java.lang.Object):java.lang.String {
        // registers=7, insnsUnits=21, instructions=13, tries=0
        // invoke: kotlin.text.StringsKt.decodeToString(byte[], int, int, boolean):java.lang.String
    }
    public static final encodeToByteArray(java.lang.String):byte[] {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$encodeToByteArray"
        // const-string: "(this as java.lang.String).getBytes(charset)"
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final encodeToByteArray(java.lang.String, int, int, boolean):byte[] {
        // registers=6, insnsUnits=117, instructions=57, tries=0
        // const-string: "$this$encodeToByteArray"
        // const-string: "(this as java.lang.Strin…ing(startIndex, endIndex)"
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).getBytes(charset)"
        // const-string: "byteBuffer.array()"
        // type-ref: java.lang.CharSequence
        // type-ref: byte[]
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // field-ref: java.nio.charset.CodingErrorAction->REPORT:java.nio.charset.CodingErrorAction
        // field-ref: java.nio.charset.CodingErrorAction->REPORT:java.nio.charset.CodingErrorAction
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: kotlin.collections.AbstractList$Companion.checkBoundsIndexes$kotlin_stdlib(int, int, int):void
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.nio.charset.Charset.newEncoder():java.nio.charset.CharsetEncoder
        // invoke: java.nio.charset.CharsetEncoder.onMalformedInput(java.nio.charset.CodingErrorAction):java.nio.charset.CharsetEncoder
        // invoke: java.nio.charset.CharsetEncoder.onUnmappableCharacter(java.nio.charset.CodingErrorAction):java.nio.charset.CharsetEncoder
        // invoke: java.nio.CharBuffer.wrap(java.lang.CharSequence, int, int):java.nio.CharBuffer
        // invoke: java.nio.charset.CharsetEncoder.encode(java.nio.CharBuffer):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.hasArray():boolean
        // invoke: java.nio.ByteBuffer.arrayOffset():int
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.get(byte[]):java.nio.ByteBuffer
    }
    public static encodeToByteArray$default(java.lang.String, int, int, boolean, int, java.lang.Object):byte[] {
        // registers=7, insnsUnits=24, instructions=14, tries=0
        // invoke: java.lang.String.length():int
        // invoke: kotlin.text.StringsKt.encodeToByteArray(java.lang.String, int, int, boolean):byte[]
    }
    public static final endsWith(java.lang.String, java.lang.String, boolean):boolean {
        // registers=10, insnsUnits=40, instructions=22, tries=0
        // const-string: "$this$endsWith"
        // const-string: "suffix"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: kotlin.text.StringsKt.regionMatches(java.lang.String, int, java.lang.String, int, int, boolean):boolean
    }
    public static endsWith$default(java.lang.String, java.lang.String, boolean, int, java.lang.Object):boolean {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.text.StringsKt.endsWith(java.lang.String, java.lang.String, boolean):boolean
    }
    public static final equals(java.lang.String, java.lang.String, boolean):boolean {
        // registers=3, insnsUnits=20, instructions=13, tries=0
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public static equals$default(java.lang.String, java.lang.String, boolean, int, java.lang.Object):boolean {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.text.StringsKt.equals(java.lang.String, java.lang.String, boolean):boolean
    }
    private static final format(java.lang.String, java.util.Locale, java.lang.Object[]):java.lang.String {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "java.lang.String.format(locale, this, *args)"
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final format(java.lang.String, java.lang.Object[]):java.lang.String {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "java.lang.String.format(this, *args)"
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final format(kotlin.jvm.internal.StringCompanionObject, java.lang.String, java.lang.Object[]):java.lang.String {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "java.lang.String.format(format, *args)"
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final format(kotlin.jvm.internal.StringCompanionObject, java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "java.lang.String.format(locale, format, *args)"
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final formatNullable(java.lang.String, java.util.Locale, java.lang.Object[]):java.lang.String {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "java.lang.String.format(locale, this, *args)"
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final formatNullable(kotlin.jvm.internal.StringCompanionObject, java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "java.lang.String.format(locale, format, *args)"
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final getCASE_INSENSITIVE_ORDER(kotlin.jvm.internal.StringCompanionObject):java.util.Comparator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$CASE_INSENSITIVE_ORDER"
        // const-string: "java.lang.String.CASE_INSENSITIVE_ORDER"
        // field-ref: java.lang.String->CASE_INSENSITIVE_ORDER:java.util.Comparator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final intern(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).intern()"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.intern():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final isBlank(java.lang.CharSequence):boolean {
        // registers=5, insnsUnits=66, instructions=37, tries=0
        // const-string: "$this$isBlank"
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: kotlin.collections.IntIterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.text.StringsKt.getIndices(java.lang.CharSequence):kotlin.ranges.IntRange
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.collections.IntIterator.nextInt():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.text.CharsKt.isWhitespace(char):boolean
    }
    private static final lowercase(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.Strin….toLowerCase(Locale.ROOT)"
        // field-ref: java.util.Locale->ROOT:java.util.Locale
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final lowercase(java.lang.String, java.util.Locale):java.lang.String {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).toLowerCase(locale)"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final nativeIndexOf(java.lang.String, char, int):int {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.indexOf(int, int):int
    }
    private static final nativeIndexOf(java.lang.String, java.lang.String, int):int {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.indexOf(java.lang.String, int):int
    }
    private static final nativeLastIndexOf(java.lang.String, char, int):int {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.lastIndexOf(int, int):int
    }
    private static final nativeLastIndexOf(java.lang.String, java.lang.String, int):int {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.lastIndexOf(java.lang.String, int):int
    }
    private static final offsetByCodePoints(java.lang.String, int, int):int {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.offsetByCodePoints(int, int):int
    }
    public static final regionMatches(java.lang.CharSequence, int, java.lang.CharSequence, int, int, boolean):boolean {
        // registers=13, insnsUnits=38, instructions=22, tries=0
        // const-string: "$this$regionMatches"
        // const-string: "other"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.regionMatches(java.lang.String, int, java.lang.String, int, int, boolean):boolean
        // invoke: kotlin.text.StringsKt.regionMatchesImpl(java.lang.CharSequence, int, java.lang.CharSequence, int, int, boolean):boolean
    }
    public static final regionMatches(java.lang.String, int, java.lang.String, int, int, boolean):boolean {
        // registers=12, insnsUnits=28, instructions=17, tries=0
        // const-string: "$this$regionMatches"
        // const-string: "other"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.regionMatches(int, java.lang.String, int, int):boolean
        // invoke: java.lang.String.regionMatches(boolean, int, java.lang.String, int, int):boolean
    }
    public static regionMatches$default(java.lang.CharSequence, int, java.lang.CharSequence, int, int, boolean, int, java.lang.Object):boolean {
        // registers=14, insnsUnits=18, instructions=14, tries=0
        // invoke: kotlin.text.StringsKt.regionMatches(java.lang.CharSequence, int, java.lang.CharSequence, int, int, boolean):boolean
    }
    public static regionMatches$default(java.lang.String, int, java.lang.String, int, int, boolean, int, java.lang.Object):boolean {
        // registers=14, insnsUnits=18, instructions=14, tries=0
        // invoke: kotlin.text.StringsKt.regionMatches(java.lang.String, int, java.lang.String, int, int, boolean):boolean
    }
    public static final repeat(java.lang.CharSequence, int):java.lang.String {
        // registers=6, insnsUnits=119, instructions=61, tries=0
        // const-string: "$this$repeat"
        // const-string: ""
        // const-string: "sb.toString()"
        // const-string: "Count 'n' must be non-negative, but was "
        // type-ref: java.lang.StringBuilder
        // type-ref: char[]
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.String.<init>(char[]):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final replace(java.lang.String, char, char, boolean):java.lang.String {
        // registers=8, insnsUnits=62, instructions=31, tries=0
        // const-string: "$this$replace"
        // const-string: "(this as java.lang.Strin…replace(oldChar, newChar)"
        // const-string: "StringBuilder(capacity).…builderAction).toString()"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.CharSequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.replace(char, char):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.text.CharsKt.equals(char, char, boolean):boolean
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final replace(java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String {
        // registers=11, insnsUnits=101, instructions=52, tries=0
        // const-string: "$this$replace"
        // const-string: "oldValue"
        // const-string: "newValue"
        // const-string: "stringBuilder.append(this, i, length).toString()"
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.OutOfMemoryError
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.indexOf(java.lang.CharSequence, java.lang.String, int, boolean):int
        // invoke: java.lang.String.length():int
        // invoke: kotlin.ranges.RangesKt.coerceAtLeast(int, int):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence, int, int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: kotlin.text.StringsKt.indexOf(java.lang.CharSequence, java.lang.String, int, boolean):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence, int, int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.OutOfMemoryError.<init>():void
    }
    public static replace$default(java.lang.String, char, char, boolean, int, java.lang.Object):java.lang.String {
        // registers=6, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.text.StringsKt.replace(java.lang.String, char, char, boolean):java.lang.String
    }
    public static replace$default(java.lang.String, java.lang.String, java.lang.String, boolean, int, java.lang.Object):java.lang.String {
        // registers=6, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.text.StringsKt.replace(java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String
    }
    public static final replaceFirst(java.lang.String, char, char, boolean):java.lang.String {
        // registers=11, insnsUnits=38, instructions=23, tries=0
        // const-string: "$this$replaceFirst"
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.indexOf$default(java.lang.CharSequence, char, int, boolean, int, java.lang.Object):int
        // invoke: java.lang.String.valueOf(char):java.lang.String
        // invoke: kotlin.text.StringsKt.replaceRange(java.lang.CharSequence, int, int, java.lang.CharSequence):java.lang.CharSequence
        // invoke: java.lang.Object.toString():java.lang.String
    }
    public static final replaceFirst(java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String {
        // registers=11, insnsUnits=47, instructions=27, tries=0
        // const-string: "$this$replaceFirst"
        // const-string: "oldValue"
        // const-string: "newValue"
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.indexOf$default(java.lang.CharSequence, java.lang.String, int, boolean, int, java.lang.Object):int
        // invoke: java.lang.String.length():int
        // invoke: kotlin.text.StringsKt.replaceRange(java.lang.CharSequence, int, int, java.lang.CharSequence):java.lang.CharSequence
        // invoke: java.lang.Object.toString():java.lang.String
    }
    public static replaceFirst$default(java.lang.String, char, char, boolean, int, java.lang.Object):java.lang.String {
        // registers=6, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.text.StringsKt.replaceFirst(java.lang.String, char, char, boolean):java.lang.String
    }
    public static replaceFirst$default(java.lang.String, java.lang.String, java.lang.String, boolean, int, java.lang.Object):java.lang.String {
        // registers=6, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.text.StringsKt.replaceFirst(java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String
    }
    public static final split(java.lang.CharSequence, java.util.regex.Pattern, int):java.util.List {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // const-string: "$this$split"
        // const-string: "regex"
        // const-string: "regex.split(this, if (limit == 0) -1 else limit)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.requireNonNegativeLimit(int):void
        // invoke: java.util.regex.Pattern.split(java.lang.CharSequence, int):java.lang.String[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ArraysKt.asList(java.lang.Object[]):java.util.List
    }
    public static split$default(java.lang.CharSequence, java.util.regex.Pattern, int, int, java.lang.Object):java.util.List {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.text.StringsKt.split(java.lang.CharSequence, java.util.regex.Pattern, int):java.util.List
    }
    public static final startsWith(java.lang.String, java.lang.String, int, boolean):boolean {
        // registers=10, insnsUnits=31, instructions=18, tries=0
        // const-string: "$this$startsWith"
        // const-string: "prefix"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.startsWith(java.lang.String, int):boolean
        // invoke: java.lang.String.length():int
        // invoke: kotlin.text.StringsKt.regionMatches(java.lang.String, int, java.lang.String, int, int, boolean):boolean
    }
    public static final startsWith(java.lang.String, java.lang.String, boolean):boolean {
        // registers=9, insnsUnits=31, instructions=18, tries=0
        // const-string: "$this$startsWith"
        // const-string: "prefix"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: kotlin.text.StringsKt.regionMatches(java.lang.String, int, java.lang.String, int, int, boolean):boolean
    }
    public static startsWith$default(java.lang.String, java.lang.String, int, boolean, int, java.lang.Object):boolean {
        // registers=6, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.text.StringsKt.startsWith(java.lang.String, java.lang.String, int, boolean):boolean
    }
    public static startsWith$default(java.lang.String, java.lang.String, boolean, int, java.lang.Object):boolean {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.text.StringsKt.startsWith(java.lang.String, java.lang.String, boolean):boolean
    }
    private static final substring(java.lang.String, int):java.lang.String {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).substring(startIndex)"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final substring(java.lang.String, int, int):java.lang.String {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.Strin…ing(startIndex, endIndex)"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final toByteArray(java.lang.String, java.nio.charset.Charset):byte[] {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).getBytes(charset)"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    static toByteArray$default(java.lang.String, java.nio.charset.Charset, int, java.lang.Object):byte[] {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).getBytes(charset)"
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final toCharArray(java.lang.String):char[] {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).toCharArray()"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toCharArray():char[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final toCharArray(java.lang.String, int, int):char[] {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // const-string: "$this$toCharArray"
        // type-ref: char[]
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: kotlin.collections.AbstractList$Companion.checkBoundsIndexes$kotlin_stdlib(int, int, int):void
        // invoke: java.lang.String.getChars(int, int, char[], int):void
    }
    private static final toCharArray(java.lang.String, char[], int, int, int):char[] {
        // registers=6, insnsUnits=9, instructions=4, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.getChars(int, int, char[], int):void
    }
    public static toCharArray$default(java.lang.String, int, int, int, java.lang.Object):char[] {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // invoke: java.lang.String.length():int
        // invoke: kotlin.text.StringsKt.toCharArray(java.lang.String, int, int):char[]
    }
    static toCharArray$default(java.lang.String, char[], int, int, int, int, java.lang.Object):char[] {
        // registers=8, insnsUnits=28, instructions=15, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // invoke: java.lang.String.length():int
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.getChars(int, int, char[], int):void
    }
    private static final toLowerCase(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).toLowerCase()"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final toLowerCase(java.lang.String, java.util.Locale):java.lang.String {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).toLowerCase(locale)"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final toPattern(java.lang.String, int):java.util.regex.Pattern {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "java.util.regex.Pattern.compile(this, flags)"
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    static toPattern$default(java.lang.String, int, int, java.lang.Object):java.util.regex.Pattern {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "java.util.regex.Pattern.compile(this, flags)"
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final toUpperCase(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).toUpperCase()"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toUpperCase():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final toUpperCase(java.lang.String, java.util.Locale):java.lang.String {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).toUpperCase(locale)"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final uppercase(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.Strin….toUpperCase(Locale.ROOT)"
        // field-ref: java.util.Locale->ROOT:java.util.Locale
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final uppercase(java.lang.String, java.util.Locale):java.lang.String {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).toUpperCase(locale)"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
}
