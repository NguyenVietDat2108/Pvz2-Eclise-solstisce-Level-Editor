package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class ja {
    public static a(int, int):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "index"
        // invoke: com.google.obf.ja.a(int, int, java.lang.String):int
    }
    public static a(int, int, java.lang.String):int {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.lang.IndexOutOfBoundsException
        // invoke: com.google.obf.ja.c(int, int, java.lang.String):java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public static a(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    static a(java.lang.String, java.lang.Object[]):java.lang.String {
        // registers=8, insnsUnits=97, instructions=52, tries=0
        // const-string: "%s"
        // const-string: " ["
        // const-string: ", "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.String.indexOf(java.lang.String, int):int
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence, int, int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence, int, int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static a(int, int, int):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.IndexOutOfBoundsException
        // invoke: com.google.obf.ja.b(int, int, int):java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public static a(boolean):void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public static a(boolean, java.lang.Object):void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static b(int, int):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "index"
        // invoke: com.google.obf.ja.b(int, int, java.lang.String):int
    }
    public static b(int, int, java.lang.String):int {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.lang.IndexOutOfBoundsException
        // invoke: com.google.obf.ja.d(int, int, java.lang.String):java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    private static b(int, int, int):java.lang.String {
        // registers=4, insnsUnits=48, instructions=28, tries=0
        // const-string: "end index (%s) must not be less than start index (%s)"
        // const-string: "end index"
        // const-string: "start index"
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.obf.ja.a(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.obf.ja.d(int, int, java.lang.String):java.lang.String
        // invoke: com.google.obf.ja.d(int, int, java.lang.String):java.lang.String
    }
    private static c(int, int, java.lang.String):java.lang.String {
        // registers=7, insnsUnits=73, instructions=38, tries=0
        // const-string: "%s (%s) must not be negative"
        // const-string: "%s (%s) must be less than size (%s)"
        // const-string: "negative size: "
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.obf.ja.a(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.obf.ja.a(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static d(int, int, java.lang.String):java.lang.String {
        // registers=7, insnsUnits=73, instructions=38, tries=0
        // const-string: "%s (%s) must not be negative"
        // const-string: "%s (%s) must not be greater than size (%s)"
        // const-string: "negative size: "
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.obf.ja.a(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.obf.ja.a(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
