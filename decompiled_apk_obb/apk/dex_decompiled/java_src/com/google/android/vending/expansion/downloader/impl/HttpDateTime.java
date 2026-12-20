package com.google.android.vending.expansion.downloader.impl;
// SourceFile: HttpDateTime.java from classes2.dex
public final class HttpDateTime {
    private static final java.util.regex.Pattern HTTP_DATE_ANSIC_PATTERN;
    private static final java.lang.String HTTP_DATE_ANSIC_REGEXP;
    private static final java.util.regex.Pattern HTTP_DATE_RFC_PATTERN;
    private static final java.lang.String HTTP_DATE_RFC_REGEXP;

    static <clinit>():void {
        // registers=1, insnsUnits=17, instructions=9, tries=0
        // const-string: "([0-9]{1,2})[- ]([A-Za-z]{3,9})[- ]([0-9]{2,4})[ ]([0-9]{1,2}:[0-9][0-9]:[0-9][0-9])"
        // const-string: "[ ]([A-Za-z]{3,9})[ ]+([0-9]{1,2})[ ]([0-9]{1,2}:[0-9][0-9]:[0-9][0-9])[ ]([0-9]{2,4})"
        // field-ref: com.google.android.vending.expansion.downloader.impl.HttpDateTime->HTTP_DATE_RFC_PATTERN:java.util.regex.Pattern
        // field-ref: com.google.android.vending.expansion.downloader.impl.HttpDateTime->HTTP_DATE_ANSIC_PATTERN:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static getDate(java.lang.String):int {
        // registers=4, insnsUnits=32, instructions=19, tries=0
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
    }
    private static getMonth(java.lang.String):int {
        // registers=6, insnsUnits=106, instructions=58, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.toLowerCase(char):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.toLowerCase(char):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.toLowerCase(char):char
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    private static getTime(java.lang.String):com.google.android.vending.expansion.downloader.impl.HttpDateTime$TimeOfDay {
        // registers=6, insnsUnits=72, instructions=41, tries=0
        // type-ref: com.google.android.vending.expansion.downloader.impl.HttpDateTime$TimeOfDay
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.google.android.vending.expansion.downloader.impl.HttpDateTime$TimeOfDay.<init>(int, int, int):void
    }
    private static getYear(java.lang.String):int {
        // registers=7, insnsUnits=112, instructions=64, tries=0
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
    }
    public static parse(java.lang.String):long {
        // registers=15, insnsUnits=138, instructions=77, tries=0
        // const-string: "UTC"
        // type-ref: android.text.format.Time
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.vending.expansion.downloader.impl.HttpDateTime->HTTP_DATE_RFC_PATTERN:java.util.regex.Pattern
        // field-ref: com.google.android.vending.expansion.downloader.impl.HttpDateTime->HTTP_DATE_ANSIC_PATTERN:java.util.regex.Pattern
        // field-ref: com.google.android.vending.expansion.downloader.impl.HttpDateTime$TimeOfDay->second:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.HttpDateTime$TimeOfDay->minute:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.HttpDateTime$TimeOfDay->hour:int
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.HttpDateTime.getDate(java.lang.String):int
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.HttpDateTime.getMonth(java.lang.String):int
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.HttpDateTime.getYear(java.lang.String):int
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.HttpDateTime.getTime(java.lang.String):com.google.android.vending.expansion.downloader.impl.HttpDateTime$TimeOfDay
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.HttpDateTime.getMonth(java.lang.String):int
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.HttpDateTime.getDate(java.lang.String):int
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.HttpDateTime.getTime(java.lang.String):com.google.android.vending.expansion.downloader.impl.HttpDateTime$TimeOfDay
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.HttpDateTime.getYear(java.lang.String):int
        // invoke: android.text.format.Time.<init>(java.lang.String):void
        // invoke: android.text.format.Time.set(int, int, int, int, int, int):void
        // invoke: android.text.format.Time.toMillis(boolean):long
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
}
