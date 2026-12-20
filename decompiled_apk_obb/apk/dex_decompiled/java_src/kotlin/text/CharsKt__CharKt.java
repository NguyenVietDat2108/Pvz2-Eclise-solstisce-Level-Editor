package kotlin.text;
// SourceFile: Char.kt from classes2.dex
class CharsKt__CharKt extends kotlin.text.CharsKt__CharJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.text.CharsKt__CharJVMKt.<init>():void
    }
    public static final digitToChar(int):char {
        // registers=4, insnsUnits=40, instructions=19, tries=0
        // const-string: "Int "
        // const-string: " is not a decimal digit"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final digitToChar(int, int):char {
        // registers=5, insnsUnits=87, instructions=42, tries=0
        // const-string: "Digit "
        // const-string: " does not represent a valid digit in radix "
        // const-string: "Invalid radix: "
        // const-string: ". Valid radix values are in range 2..36"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final digitToInt(char):int {
        // registers=4, insnsUnits=39, instructions=18, tries=0
        // const-string: "Char "
        // const-string: " is not a decimal digit"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.text.CharsKt.digitOf(char, int):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final digitToInt(char, int):int {
        // registers=5, insnsUnits=44, instructions=20, tries=0
        // const-string: "Char "
        // const-string: " is not a digit in the given radix="
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.text.CharsKt.digitToIntOrNull(char, int):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final digitToIntOrNull(char):java.lang.Integer {
        // registers=2, insnsUnits=27, instructions=17, tries=0
        // type-ref: java.lang.Number
        // invoke: kotlin.text.CharsKt.digitOf(char, int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Number.intValue():int
    }
    public static final digitToIntOrNull(char, int):java.lang.Integer {
        // registers=2, insnsUnits=28, instructions=17, tries=0
        // type-ref: java.lang.Number
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: kotlin.text.CharsKt.digitOf(char, int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Number.intValue():int
    }
    public static final equals(char, char, boolean):boolean {
        // registers=5, insnsUnits=31, instructions=19, tries=0
        // invoke: java.lang.Character.toUpperCase(char):char
        // invoke: java.lang.Character.toUpperCase(char):char
        // invoke: java.lang.Character.toLowerCase(char):char
        // invoke: java.lang.Character.toLowerCase(char):char
    }
    public static equals$default(char, char, boolean, int, java.lang.Object):boolean {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.text.CharsKt.equals(char, char, boolean):boolean
    }
    public static final isSurrogate(char):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
    }
    private static final plus(char, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.valueOf(char):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static final titlecase(char):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.text._OneToManyTitlecaseMappingsKt.titlecaseImpl(char):java.lang.String
    }
}
