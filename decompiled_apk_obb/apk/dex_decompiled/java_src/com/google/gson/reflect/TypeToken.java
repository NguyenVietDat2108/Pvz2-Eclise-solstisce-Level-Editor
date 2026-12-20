package com.google.gson.reflect;
// SourceFile: TypeToken.java from classes2.dex
public class TypeToken {
    final int hashCode;
    final java.lang.Class rawType;
    final java.lang.reflect.Type type;

    protected <init>():void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.gson.reflect.TypeToken->type:java.lang.reflect.Type
        // field-ref: com.google.gson.reflect.TypeToken->rawType:java.lang.Class
        // field-ref: com.google.gson.reflect.TypeToken->hashCode:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.gson.reflect.TypeToken.getSuperclassTypeParameter(java.lang.Class):java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.getRawType(java.lang.reflect.Type):java.lang.Class
        // invoke: java.lang.Object.hashCode():int
    }
    <init>(java.lang.reflect.Type):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.lang.reflect.Type
        // field-ref: com.google.gson.reflect.TypeToken->type:java.lang.reflect.Type
        // field-ref: com.google.gson.reflect.TypeToken->rawType:java.lang.Class
        // field-ref: com.google.gson.reflect.TypeToken->hashCode:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.gson.internal.$Gson$Types.canonicalize(java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.getRawType(java.lang.reflect.Type):java.lang.Class
        // invoke: java.lang.Object.hashCode():int
    }
    private static buildUnexpectedTypeError(java.lang.reflect.Type, java.lang.Class[]):java.lang.AssertionError {
        // registers=6, insnsUnits=71, instructions=33, tries=0
        // const-string: "Unexpected type. Expected one of: "
        // const-string: ", "
        // const-string: "but got: "
        // const-string: ", for type token: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public static get(java.lang.Class):com.google.gson.reflect.TypeToken {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.reflect.TypeToken.<init>(java.lang.reflect.Type):void
    }
    public static get(java.lang.reflect.Type):com.google.gson.reflect.TypeToken {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.reflect.TypeToken.<init>(java.lang.reflect.Type):void
    }
    public static getArray(java.lang.reflect.Type):com.google.gson.reflect.TypeToken {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.internal.$Gson$Types.arrayOf(java.lang.reflect.Type):java.lang.reflect.GenericArrayType
        // invoke: com.google.gson.reflect.TypeToken.<init>(java.lang.reflect.Type):void
    }
    public static getParameterized(java.lang.reflect.Type, java.lang.reflect.Type[]):com.google.gson.reflect.TypeToken {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.internal.$Gson$Types.newParameterizedTypeWithOwner(java.lang.reflect.Type, java.lang.reflect.Type, java.lang.reflect.Type[]):java.lang.reflect.ParameterizedType
        // invoke: com.google.gson.reflect.TypeToken.<init>(java.lang.reflect.Type):void
    }
    static getSuperclassTypeParameter(java.lang.Class):java.lang.reflect.Type {
        // registers=2, insnsUnits=30, instructions=16, tries=0
        // const-string: "Missing type parameter."
        // type-ref: java.lang.Class
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Class.getGenericSuperclass():java.lang.reflect.Type
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: com.google.gson.internal.$Gson$Types.canonicalize(java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    private static isAssignableFrom(java.lang.reflect.Type, java.lang.reflect.GenericArrayType):boolean {
        // registers=3, insnsUnits=50, instructions=27, tries=0
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.util.HashMap
        // invoke: java.lang.reflect.GenericArrayType.getGenericComponentType():java.lang.reflect.Type
        // invoke: java.lang.reflect.GenericArrayType.getGenericComponentType():java.lang.reflect.Type
        // invoke: java.lang.Class.isArray():boolean
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.gson.reflect.TypeToken.isAssignableFrom(java.lang.reflect.Type, java.lang.reflect.ParameterizedType, java.util.Map):boolean
    }
    private static isAssignableFrom(java.lang.reflect.Type, java.lang.reflect.ParameterizedType, java.util.Map):boolean {
        // registers=12, insnsUnits=114, instructions=63, tries=0
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.TypeVariable
        // type-ref: java.lang.reflect.TypeVariable
        // type-ref: java.lang.reflect.Type
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.gson.internal.$Gson$Types.getRawType(java.lang.reflect.Type):java.lang.Class
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: java.lang.Class.getTypeParameters():java.lang.reflect.TypeVariable[]
        // invoke: java.lang.reflect.TypeVariable.getName():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.reflect.TypeVariable.getName():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.gson.reflect.TypeToken.typeEquals(java.lang.reflect.ParameterizedType, java.lang.reflect.ParameterizedType, java.util.Map):boolean
        // invoke: java.lang.Class.getGenericInterfaces():java.lang.reflect.Type[]
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.google.gson.reflect.TypeToken.isAssignableFrom(java.lang.reflect.Type, java.lang.reflect.ParameterizedType, java.util.Map):boolean
        // invoke: java.lang.Class.getGenericSuperclass():java.lang.reflect.Type
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.google.gson.reflect.TypeToken.isAssignableFrom(java.lang.reflect.Type, java.lang.reflect.ParameterizedType, java.util.Map):boolean
    }
    private static matches(java.lang.reflect.Type, java.lang.reflect.Type, java.util.Map):boolean {
        // registers=4, insnsUnits=31, instructions=18, tries=0
        // type-ref: java.lang.reflect.TypeVariable
        // type-ref: java.lang.reflect.TypeVariable
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.reflect.TypeVariable.getName():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    private static typeEquals(java.lang.reflect.ParameterizedType, java.lang.reflect.ParameterizedType, java.util.Map):boolean {
        // registers=7, insnsUnits=44, instructions=26, tries=0
        // invoke: java.lang.reflect.ParameterizedType.getRawType():java.lang.reflect.Type
        // invoke: java.lang.reflect.ParameterizedType.getRawType():java.lang.reflect.Type
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: com.google.gson.reflect.TypeToken.matches(java.lang.reflect.Type, java.lang.reflect.Type, java.util.Map):boolean
    }
    public final equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: com.google.gson.reflect.TypeToken
        // type-ref: com.google.gson.reflect.TypeToken
        // field-ref: com.google.gson.reflect.TypeToken->type:java.lang.reflect.Type
        // field-ref: com.google.gson.reflect.TypeToken->type:java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.equals(java.lang.reflect.Type, java.lang.reflect.Type):boolean
    }
    public final getRawType():java.lang.Class {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.reflect.TypeToken->rawType:java.lang.Class
    }
    public final getType():java.lang.reflect.Type {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.reflect.TypeToken->type:java.lang.reflect.Type
    }
    public final hashCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.reflect.TypeToken->hashCode:int
    }
    public isAssignableFrom(com.google.gson.reflect.TypeToken):boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.gson.reflect.TypeToken.getType():java.lang.reflect.Type
        // invoke: com.google.gson.reflect.TypeToken.isAssignableFrom(java.lang.reflect.Type):boolean
    }
    public isAssignableFrom(java.lang.Class):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.reflect.TypeToken.isAssignableFrom(java.lang.reflect.Type):boolean
    }
    public isAssignableFrom(java.lang.reflect.Type):boolean {
        // registers=6, insnsUnits=96, instructions=53, tries=0
        // type-ref: java.lang.Class
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.util.HashMap
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.GenericArrayType
        // field-ref: com.google.gson.reflect.TypeToken->type:java.lang.reflect.Type
        // field-ref: com.google.gson.reflect.TypeToken->type:java.lang.reflect.Type
        // field-ref: com.google.gson.reflect.TypeToken->rawType:java.lang.Class
        // field-ref: com.google.gson.reflect.TypeToken->rawType:java.lang.Class
        // field-ref: com.google.gson.reflect.TypeToken->type:java.lang.reflect.Type
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.gson.internal.$Gson$Types.getRawType(java.lang.reflect.Type):java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.gson.reflect.TypeToken.isAssignableFrom(java.lang.reflect.Type, java.lang.reflect.ParameterizedType, java.util.Map):boolean
        // invoke: com.google.gson.internal.$Gson$Types.getRawType(java.lang.reflect.Type):java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.gson.reflect.TypeToken.isAssignableFrom(java.lang.reflect.Type, java.lang.reflect.GenericArrayType):boolean
        // invoke: com.google.gson.reflect.TypeToken.buildUnexpectedTypeError(java.lang.reflect.Type, java.lang.Class[]):java.lang.AssertionError
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.reflect.TypeToken->type:java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.typeToString(java.lang.reflect.Type):java.lang.String
    }
}
