package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class ds {
    public static a(java.lang.String):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "audio"
        // invoke: com.google.obf.ds.c(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static b(java.lang.String):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "video"
        // invoke: com.google.obf.ds.c(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private static c(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=43, instructions=23, tries=0
        // const-string: "Invalid mime type: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.String
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.String.substring(int, int):java.lang.String
    }
}
