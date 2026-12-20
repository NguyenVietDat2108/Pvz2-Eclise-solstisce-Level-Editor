package com.google.firebase.encoders;
// SourceFile: FieldDescriptor.java from classes2.dex
public final class FieldDescriptor$Builder {
    private final java.lang.String name;
    private java.util.Map properties;

    <init>(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.firebase.encoders.FieldDescriptor$Builder->properties:java.util.Map
        // field-ref: com.google.firebase.encoders.FieldDescriptor$Builder->name:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.google.firebase.encoders.FieldDescriptor {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.google.firebase.encoders.FieldDescriptor
        // type-ref: java.util.HashMap
        // field-ref: com.google.firebase.encoders.FieldDescriptor$Builder->name:java.lang.String
        // field-ref: com.google.firebase.encoders.FieldDescriptor$Builder->properties:java.util.Map
        // field-ref: com.google.firebase.encoders.FieldDescriptor$Builder->properties:java.util.Map
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
        // invoke: com.google.firebase.encoders.FieldDescriptor.<init>(java.lang.String, java.util.Map, com.google.firebase.encoders.FieldDescriptor$1):void
    }
    public withProperty(java.lang.annotation.Annotation):com.google.firebase.encoders.FieldDescriptor$Builder {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.google.firebase.encoders.FieldDescriptor$Builder->properties:java.util.Map
        // field-ref: com.google.firebase.encoders.FieldDescriptor$Builder->properties:java.util.Map
        // field-ref: com.google.firebase.encoders.FieldDescriptor$Builder->properties:java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.annotation.Annotation.annotationType():java.lang.Class
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
