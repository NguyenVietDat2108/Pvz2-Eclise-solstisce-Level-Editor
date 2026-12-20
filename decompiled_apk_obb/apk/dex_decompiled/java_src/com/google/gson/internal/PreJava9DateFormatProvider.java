package com.google.gson.internal;
// SourceFile: PreJava9DateFormatProvider.java from classes2.dex
public class PreJava9DateFormatProvider {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static getDateFormatPattern(int):java.lang.String {
        // registers=4, insnsUnits=46, instructions=25, tries=0
        // const-string: "M/d/yy"
        // const-string: "Unknown DateFormat style: "
        // const-string: "MMM d, y"
        // const-string: "MMMM d, y"
        // const-string: "EEEE, MMMM d, y"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static getDatePartOfDateTimePattern(int):java.lang.String {
        // registers=4, insnsUnits=46, instructions=25, tries=0
        // const-string: "M/d/yy"
        // const-string: "Unknown DateFormat style: "
        // const-string: "MMM d, yyyy"
        // const-string: "MMMM d, yyyy"
        // const-string: "EEEE, MMMM d, yyyy"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static getTimePartOfDateTimePattern(int):java.lang.String {
        // registers=4, insnsUnits=43, instructions=23, tries=0
        // const-string: "h:mm a"
        // const-string: "Unknown DateFormat style: "
        // const-string: "h:mm:ss a"
        // const-string: "h:mm:ss a z"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static getUSDateFormat(int):java.text.DateFormat {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.text.SimpleDateFormat
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.google.gson.internal.PreJava9DateFormatProvider.getDateFormatPattern(int):java.lang.String
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
    }
    public static getUSDateTimeFormat(int, int):java.text.DateFormat {
        // registers=3, insnsUnits=36, instructions=16, tries=0
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.text.SimpleDateFormat
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.google.gson.internal.PreJava9DateFormatProvider.getDatePartOfDateTimePattern(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.internal.PreJava9DateFormatProvider.getTimePartOfDateTimePattern(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
    }
}
