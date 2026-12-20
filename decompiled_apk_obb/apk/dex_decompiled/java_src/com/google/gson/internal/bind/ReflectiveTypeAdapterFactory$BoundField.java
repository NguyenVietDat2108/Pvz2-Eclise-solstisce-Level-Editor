package com.google.gson.internal.bind;
// SourceFile: ReflectiveTypeAdapterFactory.java from classes2.dex
abstract class ReflectiveTypeAdapterFactory$BoundField {
    final boolean deserialized;
    final java.lang.String name;
    final boolean serialized;

    protected <init>(java.lang.String, boolean, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$BoundField->name:java.lang.String
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$BoundField->serialized:boolean
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$BoundField->deserialized:boolean
        // invoke: java.lang.Object.<init>():void
    }
    abstract read(com.google.gson.stream.JsonReader, java.lang.Object):void {
    }
    abstract write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
    }
    abstract writeField(java.lang.Object):boolean {
    }
}
