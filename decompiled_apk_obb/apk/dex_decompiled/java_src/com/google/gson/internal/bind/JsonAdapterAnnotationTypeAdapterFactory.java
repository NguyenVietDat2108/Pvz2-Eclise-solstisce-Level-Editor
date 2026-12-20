package com.google.gson.internal.bind;
// SourceFile: JsonAdapterAnnotationTypeAdapterFactory.java from classes2.dex
public final class JsonAdapterAnnotationTypeAdapterFactory implements com.google.gson.TypeAdapterFactory {
    private final com.google.gson.internal.ConstructorConstructor constructorConstructor;

    public <init>(com.google.gson.internal.ConstructorConstructor):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory->constructorConstructor:com.google.gson.internal.ConstructorConstructor
        // invoke: java.lang.Object.<init>():void
    }
    public create(com.google.gson.Gson, com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter {
        // registers=5, insnsUnits=23, instructions=13, tries=0
        // type-ref: com.google.gson.annotations.JsonAdapter
        // type-ref: com.google.gson.annotations.JsonAdapter
        // field-ref: com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory->constructorConstructor:com.google.gson.internal.ConstructorConstructor
        // invoke: com.google.gson.reflect.TypeToken.getRawType():java.lang.Class
        // invoke: java.lang.Class.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory.getTypeAdapter(com.google.gson.internal.ConstructorConstructor, com.google.gson.Gson, com.google.gson.reflect.TypeToken, com.google.gson.annotations.JsonAdapter):com.google.gson.TypeAdapter
    }
    getTypeAdapter(com.google.gson.internal.ConstructorConstructor, com.google.gson.Gson, com.google.gson.reflect.TypeToken, com.google.gson.annotations.JsonAdapter):com.google.gson.TypeAdapter {
        // registers=13, insnsUnits=130, instructions=69, tries=0
        // const-string: "Invalid attempt to bind an instance of "
        // const-string: " as a @JsonAdapter for "
        // const-string: ". @JsonAdapter value must be a TypeAdapter, TypeAdapterFactory, JsonSerializer or JsonDeserializer."
        // type-ref: com.google.gson.TypeAdapter
        // type-ref: com.google.gson.TypeAdapter
        // type-ref: com.google.gson.TypeAdapterFactory
        // type-ref: com.google.gson.TypeAdapterFactory
        // type-ref: com.google.gson.JsonSerializer
        // type-ref: com.google.gson.JsonDeserializer
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonSerializer
        // type-ref: com.google.gson.JsonDeserializer
        // type-ref: com.google.gson.JsonDeserializer
        // type-ref: com.google.gson.internal.bind.TreeTypeAdapter
        // invoke: com.google.gson.annotations.JsonAdapter.value():java.lang.Class
        // invoke: com.google.gson.reflect.TypeToken.get(java.lang.Class):com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.internal.ConstructorConstructor.get(com.google.gson.reflect.TypeToken):com.google.gson.internal.ObjectConstructor
        // invoke: com.google.gson.internal.ObjectConstructor.construct():java.lang.Object
        // invoke: com.google.gson.TypeAdapterFactory.create(com.google.gson.Gson, com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.reflect.TypeToken.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.gson.internal.bind.TreeTypeAdapter.<init>(com.google.gson.JsonSerializer, com.google.gson.JsonDeserializer, com.google.gson.Gson, com.google.gson.reflect.TypeToken, com.google.gson.TypeAdapterFactory):void
        // invoke: com.google.gson.annotations.JsonAdapter.nullSafe():boolean
        // invoke: com.google.gson.TypeAdapter.nullSafe():com.google.gson.TypeAdapter
    }
}
