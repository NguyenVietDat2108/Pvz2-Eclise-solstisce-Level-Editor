package com.google.gson;
// SourceFile: FieldAttributes.java from classes2.dex
public final class FieldAttributes {
    private final java.lang.reflect.Field field;

    public <init>(java.lang.reflect.Field):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.gson.FieldAttributes->field:java.lang.reflect.Field
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    get(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.FieldAttributes->field:java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
    }
    public getAnnotation(java.lang.Class):java.lang.annotation.Annotation {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.FieldAttributes->field:java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
    }
    public getAnnotations():java.util.Collection {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.gson.FieldAttributes->field:java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.getAnnotations():java.lang.annotation.Annotation[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
    public getDeclaredClass():java.lang.Class {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.FieldAttributes->field:java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.getType():java.lang.Class
    }
    public getDeclaredType():java.lang.reflect.Type {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.FieldAttributes->field:java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.getGenericType():java.lang.reflect.Type
    }
    public getDeclaringClass():java.lang.Class {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.FieldAttributes->field:java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.getDeclaringClass():java.lang.Class
    }
    public getName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.FieldAttributes->field:java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.getName():java.lang.String
    }
    public hasModifier(int):boolean {
        // registers=3, insnsUnits=13, instructions=9, tries=0
        // field-ref: com.google.gson.FieldAttributes->field:java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.getModifiers():int
    }
    isSynthetic():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.FieldAttributes->field:java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.isSynthetic():boolean
    }
}
