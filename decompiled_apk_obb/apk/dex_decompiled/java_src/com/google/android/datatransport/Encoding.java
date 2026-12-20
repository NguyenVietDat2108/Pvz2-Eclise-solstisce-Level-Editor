package com.google.android.datatransport;
// SourceFile: Encoding.java from classes.dex
public final class Encoding {
    private final java.lang.String name;

    private <init>(java.lang.String):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "name is null"
        // field-ref: com.google.android.datatransport.Encoding->name:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static of(java.lang.String):com.google.android.datatransport.Encoding {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.Encoding.<init>(java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // type-ref: com.google.android.datatransport.Encoding
        // type-ref: com.google.android.datatransport.Encoding
        // field-ref: com.google.android.datatransport.Encoding->name:java.lang.String
        // field-ref: com.google.android.datatransport.Encoding->name:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.Encoding->name:java.lang.String
    }
    public hashCode():int {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.datatransport.Encoding->name:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "Encoding{name=\""
        // const-string: "\"}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.Encoding->name:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
