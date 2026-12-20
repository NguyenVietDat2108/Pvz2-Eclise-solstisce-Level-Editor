package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public abstract enum ev extends java.lang.Enum {
    public static final enum com.google.obf.ev a;
    public static final enum com.google.obf.ev b;
    private static final com.google.obf.ev[] c;

    static <clinit>():void {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "DEFAULT"
        // const-string: "STRING"
        // type-ref: com.google.obf.ev$1
        // type-ref: com.google.obf.ev$2
        // type-ref: com.google.obf.ev[]
        // field-ref: com.google.obf.ev->a:com.google.obf.ev
        // field-ref: com.google.obf.ev->b:com.google.obf.ev
        // field-ref: com.google.obf.ev->c:com.google.obf.ev[]
        // invoke: com.google.obf.ev$1.<init>(java.lang.String, int):void
        // invoke: com.google.obf.ev$2.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    <init>(java.lang.String, int, com.google.obf.ev$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.ev.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.google.obf.ev {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.obf.ev
        // type-ref: com.google.obf.ev
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.obf.ev[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.obf.ev[]
        // field-ref: com.google.obf.ev->c:com.google.obf.ev[]
        // invoke: com.google.obf.ev[].clone():java.lang.Object
    }
}
