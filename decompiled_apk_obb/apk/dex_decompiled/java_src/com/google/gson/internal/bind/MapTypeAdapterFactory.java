package com.google.gson.internal.bind;
// SourceFile: MapTypeAdapterFactory.java from classes2.dex
public final class MapTypeAdapterFactory implements com.google.gson.TypeAdapterFactory {
    final boolean complexMapKeySerialization;
    private final com.google.gson.internal.ConstructorConstructor constructorConstructor;

    public <init>(com.google.gson.internal.ConstructorConstructor, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory->constructorConstructor:com.google.gson.internal.ConstructorConstructor
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory->complexMapKeySerialization:boolean
        // invoke: java.lang.Object.<init>():void
    }
    private getKeyAdapter(com.google.gson.Gson, java.lang.reflect.Type):com.google.gson.TypeAdapter {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: com.google.gson.internal.bind.TypeAdapters->BOOLEAN_AS_STRING:com.google.gson.TypeAdapter
        // invoke: com.google.gson.reflect.TypeToken.get(java.lang.reflect.Type):com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.Gson.getAdapter(com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter
    }
    public create(com.google.gson.Gson, com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter {
        // registers=14, insnsUnits=63, instructions=35, tries=0
        // type-ref: java.util.Map
        // type-ref: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory->constructorConstructor:com.google.gson.internal.ConstructorConstructor
        // invoke: com.google.gson.reflect.TypeToken.getType():java.lang.reflect.Type
        // invoke: com.google.gson.reflect.TypeToken.getRawType():java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.gson.internal.$Gson$Types.getRawType(java.lang.reflect.Type):java.lang.Class
        // invoke: com.google.gson.internal.$Gson$Types.getMapKeyAndValueTypes(java.lang.reflect.Type, java.lang.Class):java.lang.reflect.Type[]
        // invoke: com.google.gson.internal.bind.MapTypeAdapterFactory.getKeyAdapter(com.google.gson.Gson, java.lang.reflect.Type):com.google.gson.TypeAdapter
        // invoke: com.google.gson.reflect.TypeToken.get(java.lang.reflect.Type):com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.Gson.getAdapter(com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter
        // invoke: com.google.gson.internal.ConstructorConstructor.get(com.google.gson.reflect.TypeToken):com.google.gson.internal.ObjectConstructor
        // invoke: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter.<init>(com.google.gson.internal.bind.MapTypeAdapterFactory, com.google.gson.Gson, java.lang.reflect.Type, com.google.gson.TypeAdapter, java.lang.reflect.Type, com.google.gson.TypeAdapter, com.google.gson.internal.ObjectConstructor):void
    }
}
