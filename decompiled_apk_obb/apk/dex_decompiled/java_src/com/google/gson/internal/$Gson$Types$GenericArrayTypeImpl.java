package com.google.gson.internal;
// SourceFile: $Gson$Types.java from classes2.dex
final class $Gson$Types$GenericArrayTypeImpl implements java.lang.reflect.GenericArrayType, java.io.Serializable {
    private static final long serialVersionUID;
    private final java.lang.reflect.Type componentType;

    public <init>(java.lang.reflect.Type):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.gson.internal.$Gson$Types$GenericArrayTypeImpl->componentType:java.lang.reflect.Type
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.internal.$Gson$Types.canonicalize(java.lang.reflect.Type):java.lang.reflect.Type
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.reflect.GenericArrayType
        // invoke: com.google.gson.internal.$Gson$Types.equals(java.lang.reflect.Type, java.lang.reflect.Type):boolean
    }
    public getGenericComponentType():java.lang.reflect.Type {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.internal.$Gson$Types$GenericArrayTypeImpl->componentType:java.lang.reflect.Type
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.internal.$Gson$Types$GenericArrayTypeImpl->componentType:java.lang.reflect.Type
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "[]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.internal.$Gson$Types$GenericArrayTypeImpl->componentType:java.lang.reflect.Type
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.google.gson.internal.$Gson$Types.typeToString(java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
