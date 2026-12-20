package kotlin.text;
// SourceFile: CharJVM.kt from classes.dex
class CharsKt__CharJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final checkRadix(int):int {
        // registers=6, insnsUnits=46, instructions=21, tries=0
        // const-string: "radix "
        // const-string: " was not in valid range "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: kotlin.ranges.IntRange
        // type-ref: java.lang.Throwable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.ranges.IntRange.<init>(int, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final digitOf(char, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.digit(int, int):int
    }
    public static final getCategory(char):kotlin.text.CharCategory {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.text.CharCategory->Companion:kotlin.text.CharCategory$Companion
        // invoke: java.lang.Character.getType(char):int
        // invoke: kotlin.text.CharCategory$Companion.valueOf(int):kotlin.text.CharCategory
    }
    public static final getDirectionality(char):kotlin.text.CharDirectionality {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.text.CharDirectionality->Companion:kotlin.text.CharDirectionality$Companion
        // invoke: java.lang.Character.getDirectionality(char):byte
        // invoke: kotlin.text.CharDirectionality$Companion.valueOf(int):kotlin.text.CharDirectionality
    }
    private static final isDefined(char):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.isDefined(char):boolean
    }
    private static final isDigit(char):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.isDigit(char):boolean
    }
    private static final isHighSurrogate(char):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.isHighSurrogate(char):boolean
    }
    private static final isISOControl(char):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.isISOControl(char):boolean
    }
    private static final isIdentifierIgnorable(char):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.isIdentifierIgnorable(char):boolean
    }
    private static final isJavaIdentifierPart(char):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.isJavaIdentifierPart(char):boolean
    }
    private static final isJavaIdentifierStart(char):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.isJavaIdentifierStart(char):boolean
    }
    private static final isLetter(char):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.isLetter(char):boolean
    }
    private static final isLetterOrDigit(char):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.isLetterOrDigit(char):boolean
    }
    private static final isLowSurrogate(char):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.isLowSurrogate(char):boolean
    }
    private static final isLowerCase(char):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.isLowerCase(char):boolean
    }
    private static final isTitleCase(char):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.isTitleCase(char):boolean
    }
    private static final isUpperCase(char):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.isUpperCase(char):boolean
    }
    public static final isWhitespace(char):boolean {
        // registers=2, insnsUnits=17, instructions=11, tries=0
        // invoke: java.lang.Character.isWhitespace(char):boolean
        // invoke: java.lang.Character.isSpaceChar(char):boolean
    }
    private static final lowercase(char):java.lang.String {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.Strin….toLowerCase(Locale.ROOT)"
        // field-ref: java.util.Locale->ROOT:java.util.Locale
        // invoke: java.lang.String.valueOf(char):java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final lowercase(char, java.util.Locale):java.lang.String {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "locale"
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).toLowerCase(locale)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.valueOf(char):java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final lowercaseChar(char):char {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.toLowerCase(char):char
    }
    public static final titlecase(char, java.util.Locale):java.lang.String {
        // registers=5, insnsUnits=109, instructions=53, tries=0
        // const-string: "locale"
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).substring(startIndex)"
        // const-string: "(this as java.lang.Strin….toLowerCase(Locale.ROOT)"
        // const-string: "(this as java.lang.Strin….toUpperCase(Locale.ROOT)"
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.Locale->ROOT:java.util.Locale
        // field-ref: java.util.Locale->ROOT:java.util.Locale
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.CharsKt.uppercase(char, java.util.Locale):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.valueOf(char):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.valueOf(char):java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.Character.toTitleCase(char):char
        // invoke: java.lang.String.valueOf(char):java.lang.String
    }
    private static final titlecaseChar(char):char {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.toTitleCase(char):char
    }
    private static final toLowerCase(char):char {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.toLowerCase(char):char
    }
    private static final toTitleCase(char):char {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.toTitleCase(char):char
    }
    private static final toUpperCase(char):char {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.toUpperCase(char):char
    }
    private static final uppercase(char):java.lang.String {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.Strin….toUpperCase(Locale.ROOT)"
        // field-ref: java.util.Locale->ROOT:java.util.Locale
        // invoke: java.lang.String.valueOf(char):java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final uppercase(char, java.util.Locale):java.lang.String {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "locale"
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).toUpperCase(locale)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.valueOf(char):java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final uppercaseChar(char):char {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Character.toUpperCase(char):char
    }
}
