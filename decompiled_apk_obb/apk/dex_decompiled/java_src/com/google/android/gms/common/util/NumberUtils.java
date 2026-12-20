package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class NumberUtils {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static parseHexLong(java.lang.String):long {
        // registers=6, insnsUnits=81, instructions=41, tries=0
        // const-string: "Invalid input: "
        // const-string: " exceeds 16 characters"
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String, int):long
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String, int):long
        // invoke: java.lang.Long.parseLong(java.lang.String, int):long
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
    }
}
