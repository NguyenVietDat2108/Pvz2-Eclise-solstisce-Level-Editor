package com.google.gson;
// SourceFile: FieldNamingPolicy.java from classes2.dex
final enum FieldNamingPolicy$5 extends com.google.gson.FieldNamingPolicy {
    <init>(java.lang.String, int):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.FieldNamingPolicy.<init>(java.lang.String, int, com.google.gson.FieldNamingPolicy$1):void
    }
    public translateName(java.lang.reflect.Field):java.lang.String {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "-"
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // invoke: java.lang.reflect.Field.getName():java.lang.String
        // invoke: com.google.gson.FieldNamingPolicy$5.separateCamelCase(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
    }
}
