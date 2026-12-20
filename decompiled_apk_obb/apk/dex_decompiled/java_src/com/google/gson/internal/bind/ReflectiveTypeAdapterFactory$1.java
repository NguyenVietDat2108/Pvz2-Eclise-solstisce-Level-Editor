package com.google.gson.internal.bind;
// SourceFile: ReflectiveTypeAdapterFactory.java from classes2.dex
class ReflectiveTypeAdapterFactory$1 extends com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$BoundField {
    final com.google.gson.internal.bind.ReflectiveTypeAdapterFactory this$0;
    final com.google.gson.Gson val$context;
    final java.lang.reflect.Field val$field;
    final com.google.gson.reflect.TypeToken val$fieldType;
    final boolean val$isPrimitive;
    final boolean val$jsonAdapterPresent;
    final com.google.gson.TypeAdapter val$typeAdapter;

    <init>(com.google.gson.internal.bind.ReflectiveTypeAdapterFactory, java.lang.String, boolean, boolean, java.lang.reflect.Field, boolean, com.google.gson.TypeAdapter, com.google.gson.Gson, com.google.gson.reflect.TypeToken, boolean):void {
        // registers=11, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->this$0:com.google.gson.internal.bind.ReflectiveTypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->val$field:java.lang.reflect.Field
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->val$jsonAdapterPresent:boolean
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->val$typeAdapter:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->val$context:com.google.gson.Gson
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->val$fieldType:com.google.gson.reflect.TypeToken
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->val$isPrimitive:boolean
        // invoke: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$BoundField.<init>(java.lang.String, boolean, boolean):void
    }
    read(com.google.gson.stream.JsonReader, java.lang.Object):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->val$typeAdapter:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->val$isPrimitive:boolean
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->val$field:java.lang.reflect.Field
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: java.lang.reflect.Field.set(java.lang.Object, java.lang.Object):void
    }
    write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=7, insnsUnits=32, instructions=16, tries=0
        // type-ref: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->val$field:java.lang.reflect.Field
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->val$jsonAdapterPresent:boolean
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->val$typeAdapter:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->val$context:com.google.gson.Gson
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->val$typeAdapter:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->val$fieldType:com.google.gson.reflect.TypeToken
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: com.google.gson.reflect.TypeToken.getType():java.lang.reflect.Type
        // invoke: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper.<init>(com.google.gson.Gson, com.google.gson.TypeAdapter, java.lang.reflect.Type):void
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
    }
    public writeField(java.lang.Object):boolean {
        // registers=4, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->serialized:boolean
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1->val$field:java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
    }
}
