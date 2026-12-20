package com.google.android.gms.common.internal.safeparcel;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class SafeParcelReader$ParseException extends java.lang.RuntimeException {
    public <init>(java.lang.String, android.os.Parcel):void {
        // registers=6, insnsUnits=50, instructions=22, tries=0
        // const-string: " Parcel: pos="
        // const-string: " size="
        // type-ref: java.lang.StringBuilder
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.dataSize():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
}
