package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class gc {
    private static final java.util.TimeZone a;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "UTC"
        // field-ref: com.google.obf.gc->a:java.util.TimeZone
        // invoke: java.util.TimeZone.getTimeZone(java.lang.String):java.util.TimeZone
    }
    private static a(java.lang.String, int):int {
        // registers=4, insnsUnits=28, instructions=16, tries=0
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.length():int
    }
    private static a(java.lang.String, int, int):int {
        // registers=8, insnsUnits=112, instructions=59, tries=0
        // const-string: "Invalid number: "
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.NumberFormatException
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.digit(char, int):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.digit(char, int):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
    }
    public static a(java.lang.String, java.text.ParsePosition):java.util.Date {
        // registers=20, insnsUnits=553, instructions=278, tries=1
        // const-string: "'"
        // const-string: "Invalid time zone indicator '"
        // const-string: "00"
        // const-string: "+0000"
        // const-string: "+00:00"
        // const-string: "GMT"
        // const-string: ":"
        // const-string: ""
        // const-string: "Mismatching time zone indicator: "
        // const-string: " given, resolves to "
        // const-string: "No time zone indicator"
        // const-string: "("
        // const-string: ")"
        // const-string: "Failed to parse date ["
        // const-string: "]: "
        // type-ref: java.util.GregorianCalendar
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.GregorianCalendar
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.text.ParseException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.gc->a:java.util.TimeZone
        // field-ref: com.google.obf.gc->a:java.util.TimeZone
        // invoke: java.text.ParsePosition.getIndex():int
        // invoke: com.google.obf.gc.a(java.lang.String, int, int):int
        // invoke: com.google.obf.gc.a(java.lang.String, int, char):boolean
        // invoke: com.google.obf.gc.a(java.lang.String, int, int):int
        // invoke: com.google.obf.gc.a(java.lang.String, int, char):boolean
        // invoke: com.google.obf.gc.a(java.lang.String, int, int):int
        // invoke: com.google.obf.gc.a(java.lang.String, int, char):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.util.GregorianCalendar.<init>(int, int, int):void
        // invoke: java.text.ParsePosition.setIndex(int):void
        // invoke: java.util.Calendar.getTime():java.util.Date
        // invoke: com.google.obf.gc.a(java.lang.String, int, int):int
        // invoke: com.google.obf.gc.a(java.lang.String, int, char):boolean
        // invoke: com.google.obf.gc.a(java.lang.String, int, int):int
        // invoke: com.google.obf.gc.a(java.lang.String, int, char):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.google.obf.gc.a(java.lang.String, int, int):int
        // invoke: com.google.obf.gc.a(java.lang.String, int, char):boolean
        // invoke: com.google.obf.gc.a(java.lang.String, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.obf.gc.a(java.lang.String, int, int):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.TimeZone.getTimeZone(java.lang.String):java.util.TimeZone
        // invoke: java.util.TimeZone.getID():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.TimeZone.getID():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
        // invoke: java.util.GregorianCalendar.<init>(java.util.TimeZone):void
        // invoke: java.util.Calendar.setLenient(boolean):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.text.ParsePosition.setIndex(int):void
        // invoke: java.util.Calendar.getTime():java.util.Date
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.text.ParsePosition.getIndex():int
        // invoke: java.text.ParseException.<init>(java.lang.String, int):void
        // invoke: java.text.ParseException.initCause(java.lang.Throwable):java.lang.Throwable
    }
    private static a(java.lang.String, int, char):boolean {
        // registers=4, insnsUnits=16, instructions=10, tries=0
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
    }
}
