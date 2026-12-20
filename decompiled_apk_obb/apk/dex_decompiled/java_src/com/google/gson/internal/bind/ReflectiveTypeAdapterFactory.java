package com.google.gson.internal.bind;
// SourceFile: ReflectiveTypeAdapterFactory.java from classes2.dex
public final class ReflectiveTypeAdapterFactory implements com.google.gson.TypeAdapterFactory {
    private final com.google.gson.internal.reflect.ReflectionAccessor accessor;
    private final com.google.gson.internal.ConstructorConstructor constructorConstructor;
    private final com.google.gson.internal.Excluder excluder;
    private final com.google.gson.FieldNamingStrategy fieldNamingPolicy;
    private final com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory jsonAdapterFactory;

    public <init>(com.google.gson.internal.ConstructorConstructor, com.google.gson.FieldNamingStrategy, com.google.gson.internal.Excluder, com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory):void {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory->accessor:com.google.gson.internal.reflect.ReflectionAccessor
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory->constructorConstructor:com.google.gson.internal.ConstructorConstructor
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory->fieldNamingPolicy:com.google.gson.FieldNamingStrategy
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory->excluder:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory->jsonAdapterFactory:com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.internal.reflect.ReflectionAccessor.getInstance():com.google.gson.internal.reflect.ReflectionAccessor
    }
    private createBoundField(com.google.gson.Gson, java.lang.reflect.Field, java.lang.String, com.google.gson.reflect.TypeToken, boolean, boolean):com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$BoundField {
        // registers=20, insnsUnits=65, instructions=40, tries=0
        // type-ref: com.google.gson.annotations.JsonAdapter
        // type-ref: com.google.gson.annotations.JsonAdapter
        // type-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory->jsonAdapterFactory:com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory->constructorConstructor:com.google.gson.internal.ConstructorConstructor
        // invoke: com.google.gson.reflect.TypeToken.getRawType():java.lang.Class
        // invoke: com.google.gson.internal.Primitives.isPrimitive(java.lang.reflect.Type):boolean
        // invoke: java.lang.reflect.Field.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory.getTypeAdapter(com.google.gson.internal.ConstructorConstructor, com.google.gson.Gson, com.google.gson.reflect.TypeToken, com.google.gson.annotations.JsonAdapter):com.google.gson.TypeAdapter
        // invoke: com.google.gson.Gson.getAdapter(com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter
        // invoke: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$1.<init>(com.google.gson.internal.bind.ReflectiveTypeAdapterFactory, java.lang.String, boolean, boolean, java.lang.reflect.Field, boolean, com.google.gson.TypeAdapter, com.google.gson.Gson, com.google.gson.reflect.TypeToken, boolean):void
    }
    static excludeField(java.lang.reflect.Field, boolean, com.google.gson.internal.Excluder):boolean {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // invoke: java.lang.reflect.Field.getType():java.lang.Class
        // invoke: com.google.gson.internal.Excluder.excludeClass(java.lang.Class, boolean):boolean
        // invoke: com.google.gson.internal.Excluder.excludeField(java.lang.reflect.Field, boolean):boolean
    }
    private getBoundFields(com.google.gson.Gson, com.google.gson.reflect.TypeToken, java.lang.Class):java.util.Map {
        // registers=27, insnsUnits=210, instructions=112, tries=0
        // const-string: " declares multiple JSON fields named "
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.lang.Object
        // type-ref: java.lang.String
        // type-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$BoundField
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory->accessor:com.google.gson.internal.reflect.ReflectionAccessor
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$BoundField->name:java.lang.String
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.lang.Class.isInterface():boolean
        // invoke: com.google.gson.reflect.TypeToken.getType():java.lang.reflect.Type
        // invoke: java.lang.Class.getDeclaredFields():java.lang.reflect.Field[]
        // invoke: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory.excludeField(java.lang.reflect.Field, boolean):boolean
        // invoke: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory.excludeField(java.lang.reflect.Field, boolean):boolean
        // invoke: com.google.gson.internal.reflect.ReflectionAccessor.makeAccessible(java.lang.reflect.AccessibleObject):void
        // invoke: com.google.gson.reflect.TypeToken.getType():java.lang.reflect.Type
        // invoke: java.lang.reflect.Field.getGenericType():java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.resolve(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory.getFieldNames(java.lang.reflect.Field):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.reflect.TypeToken.get(java.lang.reflect.Type):com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory.createBoundField(com.google.gson.Gson, java.lang.reflect.Field, java.lang.String, com.google.gson.reflect.TypeToken, boolean, boolean):com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$BoundField
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.gson.reflect.TypeToken.getType():java.lang.reflect.Type
        // invoke: java.lang.Class.getGenericSuperclass():java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.resolve(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: com.google.gson.reflect.TypeToken.get(java.lang.reflect.Type):com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.reflect.TypeToken.getRawType():java.lang.Class
    }
    private getFieldNames(java.lang.reflect.Field):java.util.List {
        // registers=6, insnsUnits=61, instructions=33, tries=0
        // type-ref: com.google.gson.annotations.SerializedName
        // type-ref: com.google.gson.annotations.SerializedName
        // type-ref: java.util.ArrayList
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory->fieldNamingPolicy:com.google.gson.FieldNamingStrategy
        // invoke: java.lang.reflect.Field.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.gson.FieldNamingStrategy.translateName(java.lang.reflect.Field):java.lang.String
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: com.google.gson.annotations.SerializedName.value():java.lang.String
        // invoke: com.google.gson.annotations.SerializedName.alternate():java.lang.String[]
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public create(com.google.gson.Gson, com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter {
        // registers=6, insnsUnits=30, instructions=16, tries=0
        // type-ref: java.lang.Object
        // type-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$Adapter
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory->constructorConstructor:com.google.gson.internal.ConstructorConstructor
        // invoke: com.google.gson.reflect.TypeToken.getRawType():java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.gson.internal.ConstructorConstructor.get(com.google.gson.reflect.TypeToken):com.google.gson.internal.ObjectConstructor
        // invoke: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory.getBoundFields(com.google.gson.Gson, com.google.gson.reflect.TypeToken, java.lang.Class):java.util.Map
        // invoke: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$Adapter.<init>(com.google.gson.internal.ObjectConstructor, java.util.Map):void
    }
    public excludeField(java.lang.reflect.Field, boolean):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory->excluder:com.google.gson.internal.Excluder
        // invoke: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory.excludeField(java.lang.reflect.Field, boolean, com.google.gson.internal.Excluder):boolean
    }
}
