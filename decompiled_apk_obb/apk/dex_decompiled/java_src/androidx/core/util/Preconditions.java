package androidx.core.util;
// SourceFile: Preconditions.java from classes.dex
public final class Preconditions {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static checkArgument(boolean):void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public static checkArgument(boolean, java.lang.Object):void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkArgumentInRange(int, int, int, java.lang.String):int {
        // registers=9, insnsUnits=69, instructions=37, tries=0
        // const-string: "%s is out of range of [%d, %d] (too high)"
        // const-string: "%s is out of range of [%d, %d] (too low)"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkArgumentNonnegative(int):int {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public static checkArgumentNonnegative(int, java.lang.String):int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkFlagsArgument(int, int):int {
        // registers=5, insnsUnits=49, instructions=22, tries=0
        // const-string: "Requested flags 0x"
        // const-string: ", but only 0x"
        // const-string: " are allowed"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkNotNull(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public static checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.NullPointerException
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
    }
    public static checkState(boolean):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.util.Preconditions.checkState(boolean, java.lang.String):void
    }
    public static checkState(boolean, java.lang.String):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static checkStringNotEmpty(java.lang.CharSequence):java.lang.CharSequence {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public static checkStringNotEmpty(java.lang.CharSequence, java.lang.Object):java.lang.CharSequence {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkStringNotEmpty(java.lang.CharSequence, java.lang.String, java.lang.Object[]):java.lang.CharSequence {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
