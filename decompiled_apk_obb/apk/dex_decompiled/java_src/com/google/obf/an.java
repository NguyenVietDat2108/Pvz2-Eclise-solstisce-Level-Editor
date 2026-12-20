package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class an {
    private static final java.util.regex.Pattern c;
    public final int a;
    public final int b;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "^ [0-9a-fA-F]{8} ([0-9a-fA-F]{8}) ([0-9a-fA-F]{8})"
        // field-ref: com.google.obf.an->c:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    private <init>(int, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.an->a:int
        // field-ref: com.google.obf.an->b:int
        // invoke: java.lang.Object.<init>():void
    }
    public static a(int):com.google.obf.an {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: com.google.obf.an
        // invoke: com.google.obf.an.<init>(int, int):void
    }
    public static a(java.lang.String, java.lang.String):com.google.obf.an {
        // registers=5, insnsUnits=54, instructions=30, tries=1
        // const-string: "iTunSMPB"
        // type-ref: com.google.obf.an
        // field-ref: com.google.obf.an->c:java.util.regex.Pattern
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String, int):int
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String, int):int
        // invoke: com.google.obf.an.<init>(int, int):void
    }
}
