package com.google.gson.internal.bind.util;
// SourceFile: ISO8601Utils.java from classes2.dex
public class ISO8601Utils {
    private static final java.util.TimeZone TIMEZONE_UTC;
    private static final java.lang.String UTC_ID;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "UTC"
        // field-ref: com.google.gson.internal.bind.util.ISO8601Utils->TIMEZONE_UTC:java.util.TimeZone
        // invoke: java.util.TimeZone.getTimeZone(java.lang.String):java.util.TimeZone
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static checkOffset(java.lang.String, int, char):boolean {
        // registers=4, insnsUnits=16, instructions=10, tries=0
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
    }
    public static format(java.util.Date):java.lang.String {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.gson.internal.bind.util.ISO8601Utils->TIMEZONE_UTC:java.util.TimeZone
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.format(java.util.Date, boolean, java.util.TimeZone):java.lang.String
    }
    public static format(java.util.Date, boolean):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.internal.bind.util.ISO8601Utils->TIMEZONE_UTC:java.util.TimeZone
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.format(java.util.Date, boolean, java.util.TimeZone):java.lang.String
    }
    public static format(java.util.Date, boolean, java.util.TimeZone):java.lang.String {
        // registers=9, insnsUnits=179, instructions=87, tries=0
        // type-ref: java.util.GregorianCalendar
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.util.GregorianCalendar.<init>(java.util.TimeZone, java.util.Locale):void
        // invoke: java.util.Calendar.setTime(java.util.Date):void
        // invoke: java.util.TimeZone.getRawOffset():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.util.Calendar.get(int):int
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.padInt(java.lang.StringBuilder, int, int):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.Calendar.get(int):int
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.padInt(java.lang.StringBuilder, int, int):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.Calendar.get(int):int
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.padInt(java.lang.StringBuilder, int, int):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.Calendar.get(int):int
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.padInt(java.lang.StringBuilder, int, int):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.Calendar.get(int):int
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.padInt(java.lang.StringBuilder, int, int):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.Calendar.get(int):int
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.padInt(java.lang.StringBuilder, int, int):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.Calendar.get(int):int
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.padInt(java.lang.StringBuilder, int, int):void
        // invoke: java.util.Calendar.getTimeInMillis():long
        // invoke: java.util.TimeZone.getOffset(long):int
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.padInt(java.lang.StringBuilder, int, int):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.padInt(java.lang.StringBuilder, int, int):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private static indexOfNonDigit(java.lang.String, int):int {
        // registers=4, insnsUnits=28, instructions=16, tries=0
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.length():int
    }
    private static padInt(java.lang.StringBuilder, int, int):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    public static parse(java.lang.String, java.text.ParsePosition):java.util.Date {
        // registers=19, insnsUnits=553, instructions=279, tries=1
        // const-string: "Invalid time zone indicator '"
        // const-string: "'"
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
        // field-ref: com.google.gson.internal.bind.util.ISO8601Utils->TIMEZONE_UTC:java.util.TimeZone
        // field-ref: com.google.gson.internal.bind.util.ISO8601Utils->TIMEZONE_UTC:java.util.TimeZone
        // invoke: java.text.ParsePosition.getIndex():int
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.parseInt(java.lang.String, int, int):int
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.checkOffset(java.lang.String, int, char):boolean
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.parseInt(java.lang.String, int, int):int
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.checkOffset(java.lang.String, int, char):boolean
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.parseInt(java.lang.String, int, int):int
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.checkOffset(java.lang.String, int, char):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.util.GregorianCalendar.<init>(int, int, int):void
        // invoke: java.text.ParsePosition.setIndex(int):void
        // invoke: java.util.Calendar.getTime():java.util.Date
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.parseInt(java.lang.String, int, int):int
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.checkOffset(java.lang.String, int, char):boolean
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.parseInt(java.lang.String, int, int):int
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.checkOffset(java.lang.String, int, char):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.parseInt(java.lang.String, int, int):int
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.checkOffset(java.lang.String, int, char):boolean
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.indexOfNonDigit(java.lang.String, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.parseInt(java.lang.String, int, int):int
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
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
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
    private static parseInt(java.lang.String, int, int):int {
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
}
