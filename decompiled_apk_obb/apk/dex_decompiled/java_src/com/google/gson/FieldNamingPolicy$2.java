package com.google.gson;
// SourceFile: FieldNamingPolicy.java from classes2.dex
final enum FieldNamingPolicy$2 extends com.google.gson.FieldNamingPolicy {
    <init>(java.lang.String, int):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.FieldNamingPolicy.<init>(java.lang.String, int, com.google.gson.FieldNamingPolicy$1):void
    }
    public translateName(java.lang.reflect.Field):java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.reflect.Field.getName():java.lang.String
        // invoke: com.google.gson.FieldNamingPolicy$2.upperCaseFirstLetter(java.lang.String):java.lang.String
    }
}
