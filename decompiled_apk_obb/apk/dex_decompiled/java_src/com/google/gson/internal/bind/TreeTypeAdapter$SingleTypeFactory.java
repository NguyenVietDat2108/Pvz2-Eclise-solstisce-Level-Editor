package com.google.gson.internal.bind;
// SourceFile: TreeTypeAdapter.java from classes2.dex
final class TreeTypeAdapter$SingleTypeFactory implements com.google.gson.TypeAdapterFactory {
    private final com.google.gson.JsonDeserializer deserializer;
    private final com.google.gson.reflect.TypeToken exactType;
    private final java.lang.Class hierarchyType;
    private final boolean matchRawType;
    private final com.google.gson.JsonSerializer serializer;

    <init>(java.lang.Object, com.google.gson.reflect.TypeToken, boolean, java.lang.Class):void {
        // registers=8, insnsUnits=42, instructions=25, tries=0
        // type-ref: com.google.gson.JsonSerializer
        // type-ref: com.google.gson.JsonSerializer
        // type-ref: com.google.gson.JsonDeserializer
        // type-ref: com.google.gson.JsonDeserializer
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory->serializer:com.google.gson.JsonSerializer
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory->deserializer:com.google.gson.JsonDeserializer
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory->exactType:com.google.gson.reflect.TypeToken
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory->matchRawType:boolean
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory->hierarchyType:java.lang.Class
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkArgument(boolean):void
    }
    public create(com.google.gson.Gson, com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter {
        // registers=10, insnsUnits=59, instructions=35, tries=0
        // type-ref: com.google.gson.internal.bind.TreeTypeAdapter
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory->exactType:com.google.gson.reflect.TypeToken
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory->matchRawType:boolean
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory->exactType:com.google.gson.reflect.TypeToken
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory->hierarchyType:java.lang.Class
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory->serializer:com.google.gson.JsonSerializer
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory->deserializer:com.google.gson.JsonDeserializer
        // invoke: com.google.gson.reflect.TypeToken.equals(java.lang.Object):boolean
        // invoke: com.google.gson.reflect.TypeToken.getType():java.lang.reflect.Type
        // invoke: com.google.gson.reflect.TypeToken.getRawType():java.lang.Class
        // invoke: com.google.gson.reflect.TypeToken.getRawType():java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.gson.internal.bind.TreeTypeAdapter.<init>(com.google.gson.JsonSerializer, com.google.gson.JsonDeserializer, com.google.gson.Gson, com.google.gson.reflect.TypeToken, com.google.gson.TypeAdapterFactory):void
    }
}
