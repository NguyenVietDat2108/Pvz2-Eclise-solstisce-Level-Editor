package com.google.gson.internal.bind;
// SourceFile: CollectionTypeAdapterFactory.java from classes2.dex
public final class CollectionTypeAdapterFactory implements com.google.gson.TypeAdapterFactory {
    private final com.google.gson.internal.ConstructorConstructor constructorConstructor;

    public <init>(com.google.gson.internal.ConstructorConstructor):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.internal.bind.CollectionTypeAdapterFactory->constructorConstructor:com.google.gson.internal.ConstructorConstructor
        // invoke: java.lang.Object.<init>():void
    }
    public create(com.google.gson.Gson, com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter {
        // registers=6, insnsUnits=42, instructions=22, tries=0
        // type-ref: java.util.Collection
        // type-ref: com.google.gson.internal.bind.CollectionTypeAdapterFactory$Adapter
        // field-ref: com.google.gson.internal.bind.CollectionTypeAdapterFactory->constructorConstructor:com.google.gson.internal.ConstructorConstructor
        // invoke: com.google.gson.reflect.TypeToken.getType():java.lang.reflect.Type
        // invoke: com.google.gson.reflect.TypeToken.getRawType():java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.gson.internal.$Gson$Types.getCollectionElementType(java.lang.reflect.Type, java.lang.Class):java.lang.reflect.Type
        // invoke: com.google.gson.reflect.TypeToken.get(java.lang.reflect.Type):com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.Gson.getAdapter(com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter
        // invoke: com.google.gson.internal.ConstructorConstructor.get(com.google.gson.reflect.TypeToken):com.google.gson.internal.ObjectConstructor
        // invoke: com.google.gson.internal.bind.CollectionTypeAdapterFactory$Adapter.<init>(com.google.gson.Gson, java.lang.reflect.Type, com.google.gson.TypeAdapter, com.google.gson.internal.ObjectConstructor):void
    }
}
