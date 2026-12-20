package com.google.gson.internal;
// SourceFile: $Gson$Types.java from classes2.dex
public final class $Gson$Types {
    static final java.lang.reflect.Type[] EMPTY_TYPE_ARRAY;

    static <clinit>():void {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // type-ref: java.lang.reflect.Type[]
        // field-ref: com.google.gson.internal.$Gson$Types->EMPTY_TYPE_ARRAY:java.lang.reflect.Type[]
    }
    private <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public static arrayOf(java.lang.reflect.Type):java.lang.reflect.GenericArrayType {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.internal.$Gson$Types$GenericArrayTypeImpl
        // invoke: com.google.gson.internal.$Gson$Types$GenericArrayTypeImpl.<init>(java.lang.reflect.Type):void
    }
    public static canonicalize(java.lang.reflect.Type):java.lang.reflect.Type {
        // registers=4, insnsUnits=90, instructions=46, tries=0
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // type-ref: com.google.gson.internal.$Gson$Types$GenericArrayTypeImpl
        // type-ref: java.lang.reflect.Type
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: com.google.gson.internal.$Gson$Types$GenericArrayTypeImpl
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: com.google.gson.internal.$Gson$Types$WildcardTypeImpl
        // invoke: java.lang.Class.isArray():boolean
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: com.google.gson.internal.$Gson$Types.canonicalize(java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types$GenericArrayTypeImpl.<init>(java.lang.reflect.Type):void
        // invoke: java.lang.reflect.ParameterizedType.getOwnerType():java.lang.reflect.Type
        // invoke: java.lang.reflect.ParameterizedType.getRawType():java.lang.reflect.Type
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl.<init>(java.lang.reflect.Type, java.lang.reflect.Type, java.lang.reflect.Type[]):void
        // invoke: java.lang.reflect.GenericArrayType.getGenericComponentType():java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types$GenericArrayTypeImpl.<init>(java.lang.reflect.Type):void
        // invoke: java.lang.reflect.WildcardType.getUpperBounds():java.lang.reflect.Type[]
        // invoke: java.lang.reflect.WildcardType.getLowerBounds():java.lang.reflect.Type[]
        // invoke: com.google.gson.internal.$Gson$Types$WildcardTypeImpl.<init>(java.lang.reflect.Type[], java.lang.reflect.Type[]):void
    }
    static checkNotPrimitive(java.lang.reflect.Type):void {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // invoke: java.lang.Class.isPrimitive():boolean
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkArgument(boolean):void
    }
    private static declaringClassOf(java.lang.reflect.TypeVariable):java.lang.Class {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // invoke: java.lang.reflect.TypeVariable.getGenericDeclaration():java.lang.reflect.GenericDeclaration
    }
    static equal(java.lang.Object, java.lang.Object):boolean {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public static equals(java.lang.reflect.Type, java.lang.reflect.Type):boolean {
        // registers=6, insnsUnits=183, instructions=101, tries=0
        // type-ref: java.lang.Class
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.TypeVariable
        // type-ref: java.lang.reflect.TypeVariable
        // type-ref: java.lang.reflect.TypeVariable
        // type-ref: java.lang.reflect.TypeVariable
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.reflect.ParameterizedType.getOwnerType():java.lang.reflect.Type
        // invoke: java.lang.reflect.ParameterizedType.getOwnerType():java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.reflect.ParameterizedType.getRawType():java.lang.reflect.Type
        // invoke: java.lang.reflect.ParameterizedType.getRawType():java.lang.reflect.Type
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
        // invoke: java.lang.reflect.GenericArrayType.getGenericComponentType():java.lang.reflect.Type
        // invoke: java.lang.reflect.GenericArrayType.getGenericComponentType():java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.equals(java.lang.reflect.Type, java.lang.reflect.Type):boolean
        // invoke: java.lang.reflect.WildcardType.getUpperBounds():java.lang.reflect.Type[]
        // invoke: java.lang.reflect.WildcardType.getUpperBounds():java.lang.reflect.Type[]
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
        // invoke: java.lang.reflect.WildcardType.getLowerBounds():java.lang.reflect.Type[]
        // invoke: java.lang.reflect.WildcardType.getLowerBounds():java.lang.reflect.Type[]
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
        // invoke: java.lang.reflect.TypeVariable.getGenericDeclaration():java.lang.reflect.GenericDeclaration
        // invoke: java.lang.reflect.TypeVariable.getGenericDeclaration():java.lang.reflect.GenericDeclaration
        // invoke: java.lang.reflect.TypeVariable.getName():java.lang.String
        // invoke: java.lang.reflect.TypeVariable.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static getArrayComponentType(java.lang.reflect.Type):java.lang.reflect.Type {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.Class
        // invoke: java.lang.reflect.GenericArrayType.getGenericComponentType():java.lang.reflect.Type
        // invoke: java.lang.Class.getComponentType():java.lang.Class
    }
    public static getCollectionElementType(java.lang.reflect.Type, java.lang.Class):java.lang.reflect.Type {
        // registers=3, insnsUnits=35, instructions=19, tries=0
        // type-ref: java.util.Collection
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.Object
        // invoke: com.google.gson.internal.$Gson$Types.getSupertype(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type
        // invoke: java.lang.reflect.WildcardType.getUpperBounds():java.lang.reflect.Type[]
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
    }
    static getGenericSupertype(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type {
        // registers=6, insnsUnits=91, instructions=51, tries=0
        // type-ref: java.lang.Object
        // invoke: java.lang.Class.isInterface():boolean
        // invoke: java.lang.Class.getInterfaces():java.lang.Class[]
        // invoke: java.lang.Class.getGenericInterfaces():java.lang.reflect.Type[]
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.Class.getGenericInterfaces():java.lang.reflect.Type[]
        // invoke: com.google.gson.internal.$Gson$Types.getGenericSupertype(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type
        // invoke: java.lang.Class.isInterface():boolean
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: java.lang.Class.getGenericSuperclass():java.lang.reflect.Type
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.Class.getGenericSuperclass():java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.getGenericSupertype(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type
    }
    public static getMapKeyAndValueTypes(java.lang.reflect.Type, java.lang.Class):java.lang.reflect.Type[] {
        // registers=6, insnsUnits=46, instructions=26, tries=0
        // type-ref: java.util.Properties
        // type-ref: java.lang.reflect.Type[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.util.Map
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.Type[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Object
        // invoke: com.google.gson.internal.$Gson$Types.getSupertype(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
    }
    public static getRawType(java.lang.reflect.Type):java.lang.Class {
        // registers=5, insnsUnits=117, instructions=59, tries=0
        // const-string: "null"
        // const-string: "Expected a Class, ParameterizedType, or GenericArrayType, but <"
        // const-string: "> is of type "
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.reflect.TypeVariable
        // type-ref: java.lang.Object
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.reflect.ParameterizedType.getRawType():java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkArgument(boolean):void
        // invoke: java.lang.reflect.GenericArrayType.getGenericComponentType():java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.getRawType(java.lang.reflect.Type):java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.reflect.WildcardType.getUpperBounds():java.lang.reflect.Type[]
        // invoke: com.google.gson.internal.$Gson$Types.getRawType(java.lang.reflect.Type):java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static getSupertype(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.WildcardType
        // invoke: java.lang.reflect.WildcardType.getUpperBounds():java.lang.reflect.Type[]
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkArgument(boolean):void
        // invoke: com.google.gson.internal.$Gson$Types.getGenericSupertype(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.resolve(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type):java.lang.reflect.Type
    }
    static hashCodeOrZero(java.lang.Object):int {
        // registers=1, insnsUnits=9, instructions=6, tries=0
        // invoke: java.lang.Object.hashCode():int
    }
    private static indexOf(java.lang.Object[], java.lang.Object):int {
        // registers=5, insnsUnits=24, instructions=15, tries=0
        // type-ref: java.util.NoSuchElementException
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public static newParameterizedTypeWithOwner(java.lang.reflect.Type, java.lang.reflect.Type, java.lang.reflect.Type[]):java.lang.reflect.ParameterizedType {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl
        // invoke: com.google.gson.internal.$Gson$Types$ParameterizedTypeImpl.<init>(java.lang.reflect.Type, java.lang.reflect.Type, java.lang.reflect.Type[]):void
    }
    public static resolve(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type):java.lang.reflect.Type {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.util.HashSet
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.google.gson.internal.$Gson$Types.resolve(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type, java.util.Collection):java.lang.reflect.Type
    }
    private static resolve(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type, java.util.Collection):java.lang.reflect.Type {
        // registers=12, insnsUnits=194, instructions=110, tries=1
        // type-ref: java.lang.reflect.TypeVariable
        // type-ref: java.lang.reflect.TypeVariable
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.Type[]
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.WildcardType
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: com.google.gson.internal.$Gson$Types.resolveTypeVariable(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.TypeVariable):java.lang.reflect.Type
        // invoke: java.lang.Class.isArray():boolean
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: com.google.gson.internal.$Gson$Types.resolve(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type, java.util.Collection):java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.arrayOf(java.lang.reflect.Type):java.lang.reflect.GenericArrayType
        // invoke: java.lang.reflect.GenericArrayType.getGenericComponentType():java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.resolve(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type, java.util.Collection):java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.arrayOf(java.lang.reflect.Type):java.lang.reflect.GenericArrayType
        // invoke: java.lang.reflect.ParameterizedType.getOwnerType():java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.resolve(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type, java.util.Collection):java.lang.reflect.Type
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: com.google.gson.internal.$Gson$Types.resolve(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type, java.util.Collection):java.lang.reflect.Type
        // invoke: java.lang.reflect.Type[].clone():java.lang.Object
        // invoke: java.lang.reflect.ParameterizedType.getRawType():java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.newParameterizedTypeWithOwner(java.lang.reflect.Type, java.lang.reflect.Type, java.lang.reflect.Type[]):java.lang.reflect.ParameterizedType
        // invoke: java.lang.reflect.WildcardType.getLowerBounds():java.lang.reflect.Type[]
        // invoke: java.lang.reflect.WildcardType.getUpperBounds():java.lang.reflect.Type[]
        // invoke: com.google.gson.internal.$Gson$Types.resolve(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type, java.util.Collection):java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.supertypeOf(java.lang.reflect.Type):java.lang.reflect.WildcardType
        // invoke: com.google.gson.internal.$Gson$Types.resolve(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type, java.util.Collection):java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Types.subtypeOf(java.lang.reflect.Type):java.lang.reflect.WildcardType
    }
    static resolveTypeVariable(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.TypeVariable):java.lang.reflect.Type {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // invoke: com.google.gson.internal.$Gson$Types.declaringClassOf(java.lang.reflect.TypeVariable):java.lang.Class
        // invoke: com.google.gson.internal.$Gson$Types.getGenericSupertype(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type
        // invoke: java.lang.Class.getTypeParameters():java.lang.reflect.TypeVariable[]
        // invoke: com.google.gson.internal.$Gson$Types.indexOf(java.lang.Object[], java.lang.Object):int
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
    }
    public static subtypeOf(java.lang.reflect.Type):java.lang.reflect.WildcardType {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.Type[]
        // type-ref: com.google.gson.internal.$Gson$Types$WildcardTypeImpl
        // field-ref: com.google.gson.internal.$Gson$Types->EMPTY_TYPE_ARRAY:java.lang.reflect.Type[]
        // invoke: java.lang.reflect.WildcardType.getUpperBounds():java.lang.reflect.Type[]
        // invoke: com.google.gson.internal.$Gson$Types$WildcardTypeImpl.<init>(java.lang.reflect.Type[], java.lang.reflect.Type[]):void
    }
    public static supertypeOf(java.lang.reflect.Type):java.lang.reflect.WildcardType {
        // registers=5, insnsUnits=30, instructions=17, tries=0
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.Type[]
        // type-ref: com.google.gson.internal.$Gson$Types$WildcardTypeImpl
        // type-ref: java.lang.reflect.Type[]
        // type-ref: java.lang.Object
        // invoke: java.lang.reflect.WildcardType.getLowerBounds():java.lang.reflect.Type[]
        // invoke: com.google.gson.internal.$Gson$Types$WildcardTypeImpl.<init>(java.lang.reflect.Type[], java.lang.reflect.Type[]):void
    }
    public static typeToString(java.lang.reflect.Type):java.lang.String {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
    }
}
