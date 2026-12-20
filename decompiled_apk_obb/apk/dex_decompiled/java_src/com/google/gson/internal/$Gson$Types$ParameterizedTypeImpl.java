package com.google.gson.internal;
// SourceFile: $Gson$Types.java from classes2.dex
final class $Gson$Types$ParameterizedTypeImpl implements java.lang.reflect.ParameterizedType, java.io.Serializable {
    private static final long serialVersionUID;
    private final java.lang.reflect.Type ownerType;
    private final java.lang.reflect.Type rawType;
    private final java.lang.reflect.Type[] typeArguments;

    public <init>(java.lang.reflect.Type, java.lang.reflect.Type, java.lang.reflect.Type[]):void {
        // registers=8, insnsUnits=96, instructions=53, tries=0
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // type-ref: java.lang.reflect.Type[]
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->ownerType:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->rawType:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->typeArguments:java.lang.reflect.Type[]
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->typeArguments:java.lang.reflect.Type[]
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->typeArguments:java.lang.reflect.Type[]
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->typeArguments:java.lang.reflect.Type[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Class.getModifiers():int
        // invoke: java.lang.reflect.Modifier.isStatic(int):boolean
        // invoke: java.lang.Class.getEnclosingClass():java.lang.Class
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkArgument(boolean):void
        // invoke: com.google.gson.internal.$Gson$Types.canonicalize(java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.canonicalize(java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: java.lang.reflect.Type[].clone():java.lang.Object
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.gson.internal.$Gson$Types.checkNotPrimitive(java.lang.reflect.Type):void
        // invoke: com.google.gson.internal.$Gson$Types.canonicalize(java.lang.reflect.Type):java.lang.reflect.Type
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // invoke: com.google.gson.internal.$Gson$Types.equals(java.lang.reflect.Type, java.lang.reflect.Type):boolean
    }
    public getActualTypeArguments():java.lang.reflect.Type[] {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.reflect.Type[]
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->typeArguments:java.lang.reflect.Type[]
        // invoke: java.lang.reflect.Type[].clone():java.lang.Object
    }
    public getOwnerType():java.lang.reflect.Type {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->ownerType:java.lang.reflect.Type
    }
    public getRawType():java.lang.reflect.Type {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->rawType:java.lang.reflect.Type
    }
    public hashCode():int {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->typeArguments:java.lang.reflect.Type[]
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->rawType:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->ownerType:java.lang.reflect.Type
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
        // invoke: java.lang.Object.hashCode():int
        // invoke: com.google.gson.internal.$Gson$Types.hashCodeOrZero(java.lang.Object):int
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=79, instructions=39, tries=0
        // const-string: "<"
        // const-string: ", "
        // const-string: ">"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->typeArguments:java.lang.reflect.Type[]
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->rawType:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->rawType:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->typeArguments:java.lang.reflect.Type[]
        // field-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl->typeArguments:java.lang.reflect.Type[]
        // invoke: com.google.gson.internal.$Gson$Types.typeToString(java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: com.google.gson.internal.$Gson$Types.typeToString(java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.internal.$Gson$Types.typeToString(java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.internal.$Gson$Types.typeToString(java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
