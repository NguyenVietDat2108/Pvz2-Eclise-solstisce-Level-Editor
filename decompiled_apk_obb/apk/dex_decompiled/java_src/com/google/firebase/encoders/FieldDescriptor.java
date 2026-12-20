package com.google.firebase.encoders;
// SourceFile: FieldDescriptor.java from classes2.dex
public final class FieldDescriptor {
    private final java.lang.String name;
    private final java.util.Map properties;

    private <init>(java.lang.String, java.util.Map):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.encoders.FieldDescriptor->name:java.lang.String
        // field-ref: com.google.firebase.encoders.FieldDescriptor->properties:java.util.Map
        // invoke: java.lang.Object.<init>():void
    }
    <init>(java.lang.String, java.util.Map, com.google.firebase.encoders.FieldDescriptor$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.<init>(java.lang.String, java.util.Map):void
    }
    public static builder(java.lang.String):com.google.firebase.encoders.FieldDescriptor$Builder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.encoders.FieldDescriptor$Builder
        // invoke: com.google.firebase.encoders.FieldDescriptor$Builder.<init>(java.lang.String):void
    }
    public static of(java.lang.String):com.google.firebase.encoders.FieldDescriptor {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.firebase.encoders.FieldDescriptor
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: com.google.firebase.encoders.FieldDescriptor.<init>(java.lang.String, java.util.Map):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=35, instructions=21, tries=0
        // type-ref: com.google.firebase.encoders.FieldDescriptor
        // type-ref: com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.encoders.FieldDescriptor->name:java.lang.String
        // field-ref: com.google.firebase.encoders.FieldDescriptor->name:java.lang.String
        // field-ref: com.google.firebase.encoders.FieldDescriptor->properties:java.util.Map
        // field-ref: com.google.firebase.encoders.FieldDescriptor->properties:java.util.Map
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map.equals(java.lang.Object):boolean
    }
    public getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.encoders.FieldDescriptor->name:java.lang.String
    }
    public getProperty(java.lang.Class):java.lang.annotation.Annotation {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.annotation.Annotation
        // field-ref: com.google.firebase.encoders.FieldDescriptor->properties:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public hashCode():int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.firebase.encoders.FieldDescriptor->name:java.lang.String
        // field-ref: com.google.firebase.encoders.FieldDescriptor->properties:java.util.Map
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Map.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=39, instructions=17, tries=0
        // const-string: "FieldDescriptor{name="
        // const-string: ", properties="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.encoders.FieldDescriptor->name:java.lang.String
        // field-ref: com.google.firebase.encoders.FieldDescriptor->properties:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
