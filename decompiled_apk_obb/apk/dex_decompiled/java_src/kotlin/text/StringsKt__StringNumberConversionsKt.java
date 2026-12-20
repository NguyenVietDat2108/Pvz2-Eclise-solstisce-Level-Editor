package kotlin.text;
// SourceFile: StringNumberConversions.kt from classes.dex
class StringsKt__StringNumberConversionsKt extends kotlin.text.StringsKt__StringNumberConversionsJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.text.StringsKt__StringNumberConversionsJVMKt.<init>():void
    }
    public static final numberFormatError(java.lang.String):java.lang.Void {
        // registers=4, insnsUnits=35, instructions=15, tries=0
        // const-string: "input"
        // const-string: "Invalid number format: '"
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
    }
    public static final toByteOrNull(java.lang.String):java.lang.Byte {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "$this$toByteOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.toByteOrNull(java.lang.String, int):java.lang.Byte
    }
    public static final toByteOrNull(java.lang.String, int):java.lang.Byte {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // const-string: "$this$toByteOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.toIntOrNull(java.lang.String, int):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Byte.valueOf(byte):java.lang.Byte
    }
    public static final toIntOrNull(java.lang.String):java.lang.Integer {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "$this$toIntOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.toIntOrNull(java.lang.String, int):java.lang.Integer
    }
    public static final toIntOrNull(java.lang.String, int):java.lang.Integer {
        // registers=12, insnsUnits=105, instructions=60, tries=0
        // const-string: "$this$toIntOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.jvm.internal.Intrinsics.compare(int, int):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.text.CharsKt.digitOf(char, int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public static final toLongOrNull(java.lang.String):java.lang.Long {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "$this$toLongOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.toLongOrNull(java.lang.String, int):java.lang.Long
    }
    public static final toLongOrNull(java.lang.String, int):java.lang.Long {
        // registers=20, insnsUnits=128, instructions=70, tries=0
        // const-string: "$this$toLongOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.jvm.internal.Intrinsics.compare(int, int):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.text.CharsKt.digitOf(char, int):int
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public static final toShortOrNull(java.lang.String):java.lang.Short {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "$this$toShortOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.toShortOrNull(java.lang.String, int):java.lang.Short
    }
    public static final toShortOrNull(java.lang.String, int):java.lang.Short {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // const-string: "$this$toShortOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.toIntOrNull(java.lang.String, int):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Short.valueOf(short):java.lang.Short
    }
}
