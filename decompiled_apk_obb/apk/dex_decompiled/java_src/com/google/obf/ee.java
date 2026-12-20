package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public abstract enum ee extends java.lang.Enum implements com.google.obf.ef {
    public static final enum com.google.obf.ee a;
    public static final enum com.google.obf.ee b;
    public static final enum com.google.obf.ee c;
    public static final enum com.google.obf.ee d;
    public static final enum com.google.obf.ee e;
    private static final com.google.obf.ee[] f;

    static <clinit>():void {
        // registers=11, insnsUnits=66, instructions=34, tries=0
        // const-string: "IDENTITY"
        // const-string: "UPPER_CAMEL_CASE"
        // const-string: "UPPER_CAMEL_CASE_WITH_SPACES"
        // const-string: "LOWER_CASE_WITH_UNDERSCORES"
        // const-string: "LOWER_CASE_WITH_DASHES"
        // type-ref: com.google.obf.ee$1
        // type-ref: com.google.obf.ee$2
        // type-ref: com.google.obf.ee$3
        // type-ref: com.google.obf.ee$4
        // type-ref: com.google.obf.ee$5
        // type-ref: com.google.obf.ee[]
        // field-ref: com.google.obf.ee->a:com.google.obf.ee
        // field-ref: com.google.obf.ee->b:com.google.obf.ee
        // field-ref: com.google.obf.ee->c:com.google.obf.ee
        // field-ref: com.google.obf.ee->d:com.google.obf.ee
        // field-ref: com.google.obf.ee->e:com.google.obf.ee
        // field-ref: com.google.obf.ee->f:com.google.obf.ee[]
        // invoke: com.google.obf.ee$1.<init>(java.lang.String, int):void
        // invoke: com.google.obf.ee$2.<init>(java.lang.String, int):void
        // invoke: com.google.obf.ee$3.<init>(java.lang.String, int):void
        // invoke: com.google.obf.ee$4.<init>(java.lang.String, int):void
        // invoke: com.google.obf.ee$5.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    <init>(java.lang.String, int, com.google.obf.ee$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.ee.<init>(java.lang.String, int):void
    }
    private static a(char, java.lang.String, int):java.lang.String {
        // registers=4, insnsUnits=31, instructions=15, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.valueOf(char):java.lang.String
    }
    static a(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=70, instructions=36, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Character.isLetter(char):boolean
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Character.isUpperCase(char):boolean
        // invoke: java.lang.Character.toUpperCase(char):char
        // invoke: com.google.obf.ee.a(char, java.lang.String, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static a(java.lang.String, java.lang.String):java.lang.String {
        // registers=6, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.isUpperCase(char):boolean
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static valueOf(java.lang.String):com.google.obf.ee {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.obf.ee
        // type-ref: com.google.obf.ee
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.obf.ee[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.obf.ee[]
        // field-ref: com.google.obf.ee->f:com.google.obf.ee[]
        // invoke: com.google.obf.ee[].clone():java.lang.Object
    }
}
