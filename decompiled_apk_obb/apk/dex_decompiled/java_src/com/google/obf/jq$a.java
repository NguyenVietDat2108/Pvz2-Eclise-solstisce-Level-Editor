package com.google.obf;
// SourceFile: IMASDK from classes2.dex
abstract enum jq$a extends java.lang.Enum implements com.google.obf.iw {
    public static final enum com.google.obf.jq$a a;
    public static final enum com.google.obf.jq$a b;
    private static final com.google.obf.jq$a[] c;

    static <clinit>():void {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "KEY"
        // const-string: "VALUE"
        // type-ref: com.google.obf.jq$a$1
        // type-ref: com.google.obf.jq$a$2
        // type-ref: com.google.obf.jq$a[]
        // field-ref: com.google.obf.jq$a->a:com.google.obf.jq$a
        // field-ref: com.google.obf.jq$a->b:com.google.obf.jq$a
        // field-ref: com.google.obf.jq$a->c:com.google.obf.jq$a[]
        // invoke: com.google.obf.jq$a$1.<init>(java.lang.String, int):void
        // invoke: com.google.obf.jq$a$2.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    <init>(java.lang.String, int, com.google.obf.jq$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.jq$a.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.google.obf.jq$a {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.obf.jq$a
        // type-ref: com.google.obf.jq$a
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.obf.jq$a[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.obf.jq$a[]
        // field-ref: com.google.obf.jq$a->c:com.google.obf.jq$a[]
        // invoke: com.google.obf.jq$a[].clone():java.lang.Object
    }
}
