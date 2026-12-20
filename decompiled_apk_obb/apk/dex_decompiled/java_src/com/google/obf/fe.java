package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class fe {
    static final java.lang.reflect.Type[] a;

    static <clinit>():void {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // type-ref: java.lang.reflect.Type[]
        // field-ref: com.google.obf.fe->a:java.lang.reflect.Type[]
    }
    static a(java.lang.Object):int {
        // registers=1, insnsUnits=9, instructions=6, tries=0
        // invoke: java.lang.Object.hashCode():int
    }
    private static a(java.lang.Object[], java.lang.Object):int {
        // registers=4, insnsUnits=24, instructions=15, tries=0
        // type-ref: java.util.NoSuchElementException
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static a(java.lang.reflect.TypeVariable):java.lang.Class {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // invoke: java.lang.reflect.TypeVariable.getGenericDeclaration():java.lang.reflect.GenericDeclaration
    }
    public static a(java.lang.reflect.Type):java.lang.reflect.GenericArrayType {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.obf.fe$a
        // invoke: com.google.obf.fe$a.<init>(java.lang.reflect.Type):void
    }
    public static a(java.lang.reflect.Type, java.lang.reflect.Type, java.lang.reflect.Type[]):java.lang.reflect.ParameterizedType {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.obf.fe$b
        // invoke: com.google.obf.fe$b.<init>(java.lang.reflect.Type, java.lang.reflect.Type, java.lang.reflect.Type[]):void
    }
    public static a(java.lang.reflect.Type, java.lang.Class):java.lang.reflect.Type {
        // registers=3, insnsUnits=35, instructions=19, tries=0
        // type-ref: java.util.Collection
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.Object
        // invoke: com.google.obf.fe.b(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type
        // invoke: java.lang.reflect.WildcardType.getUpperBounds():java.lang.reflect.Type[]
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
    }
    static a(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type {
        // registers=6, insnsUnits=91, instructions=51, tries=0
        // type-ref: java.lang.Object
        // invoke: java.lang.Class.isInterface():boolean
        // invoke: java.lang.Class.getInterfaces():java.lang.Class[]
        // invoke: java.lang.Class.getGenericInterfaces():java.lang.reflect.Type[]
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.Class.getGenericInterfaces():java.lang.reflect.Type[]
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type
        // invoke: java.lang.Class.isInterface():boolean
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: java.lang.Class.getGenericSuperclass():java.lang.reflect.Type
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.Class.getGenericSuperclass():java.lang.reflect.Type
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type
    }
    public static a(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type):java.lang.reflect.Type {
        // registers=11, insnsUnits=185, instructions=106, tries=1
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
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.TypeVariable):java.lang.reflect.Type
        // invoke: java.lang.Class.isArray():boolean
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type):java.lang.reflect.GenericArrayType
        // invoke: java.lang.reflect.GenericArrayType.getGenericComponentType():java.lang.reflect.Type
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type):java.lang.reflect.GenericArrayType
        // invoke: java.lang.reflect.ParameterizedType.getOwnerType():java.lang.reflect.Type
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: java.lang.reflect.Type[].clone():java.lang.Object
        // invoke: java.lang.reflect.ParameterizedType.getRawType():java.lang.reflect.Type
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.reflect.Type, java.lang.reflect.Type[]):java.lang.reflect.ParameterizedType
        // invoke: java.lang.reflect.WildcardType.getLowerBounds():java.lang.reflect.Type[]
        // invoke: java.lang.reflect.WildcardType.getUpperBounds():java.lang.reflect.Type[]
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: com.google.obf.fe.c(java.lang.reflect.Type):java.lang.reflect.WildcardType
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: com.google.obf.fe.b(java.lang.reflect.Type):java.lang.reflect.WildcardType
    }
    static a(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.TypeVariable):java.lang.reflect.Type {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // invoke: com.google.obf.fe.a(java.lang.reflect.TypeVariable):java.lang.Class
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type
        // invoke: java.lang.Class.getTypeParameters():java.lang.reflect.TypeVariable[]
        // invoke: com.google.obf.fe.a(java.lang.Object[], java.lang.Object):int
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
    }
    static a(java.lang.Object, java.lang.Object):boolean {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public static a(java.lang.reflect.Type, java.lang.reflect.Type):boolean {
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
        // invoke: com.google.obf.fe.a(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.reflect.ParameterizedType.getRawType():java.lang.reflect.Type
        // invoke: java.lang.reflect.ParameterizedType.getRawType():java.lang.reflect.Type
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
        // invoke: java.lang.reflect.GenericArrayType.getGenericComponentType():java.lang.reflect.Type
        // invoke: java.lang.reflect.GenericArrayType.getGenericComponentType():java.lang.reflect.Type
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.reflect.Type):boolean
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
    static b(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.obf.fd.a(boolean):void
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type):java.lang.reflect.Type
    }
    public static b(java.lang.reflect.Type):java.lang.reflect.WildcardType {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: com.google.obf.fe$c
        // type-ref: java.lang.reflect.Type[]
        // field-ref: com.google.obf.fe->a:java.lang.reflect.Type[]
        // invoke: com.google.obf.fe$c.<init>(java.lang.reflect.Type[], java.lang.reflect.Type[]):void
    }
    public static b(java.lang.reflect.Type, java.lang.Class):java.lang.reflect.Type[] {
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
        // invoke: com.google.obf.fe.b(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
    }
    public static c(java.lang.reflect.Type):java.lang.reflect.WildcardType {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // type-ref: com.google.obf.fe$c
        // type-ref: java.lang.reflect.Type[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.reflect.Type[]
        // invoke: com.google.obf.fe$c.<init>(java.lang.reflect.Type[], java.lang.reflect.Type[]):void
    }
    public static d(java.lang.reflect.Type):java.lang.reflect.Type {
        // registers=4, insnsUnits=90, instructions=46, tries=0
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // type-ref: com.google.obf.fe$a
        // type-ref: java.lang.reflect.Type
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: com.google.obf.fe$b
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: com.google.obf.fe$a
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: com.google.obf.fe$c
        // invoke: java.lang.Class.isArray():boolean
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: com.google.obf.fe.d(java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: com.google.obf.fe$a.<init>(java.lang.reflect.Type):void
        // invoke: java.lang.reflect.ParameterizedType.getOwnerType():java.lang.reflect.Type
        // invoke: java.lang.reflect.ParameterizedType.getRawType():java.lang.reflect.Type
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: com.google.obf.fe$b.<init>(java.lang.reflect.Type, java.lang.reflect.Type, java.lang.reflect.Type[]):void
        // invoke: java.lang.reflect.GenericArrayType.getGenericComponentType():java.lang.reflect.Type
        // invoke: com.google.obf.fe$a.<init>(java.lang.reflect.Type):void
        // invoke: java.lang.reflect.WildcardType.getUpperBounds():java.lang.reflect.Type[]
        // invoke: java.lang.reflect.WildcardType.getLowerBounds():java.lang.reflect.Type[]
        // invoke: com.google.obf.fe$c.<init>(java.lang.reflect.Type[], java.lang.reflect.Type[]):void
    }
    public static e(java.lang.reflect.Type):java.lang.Class {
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
        // invoke: com.google.obf.fd.a(boolean):void
        // invoke: java.lang.reflect.GenericArrayType.getGenericComponentType():java.lang.reflect.Type
        // invoke: com.google.obf.fe.e(java.lang.reflect.Type):java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.reflect.WildcardType.getUpperBounds():java.lang.reflect.Type[]
        // invoke: com.google.obf.fe.e(java.lang.reflect.Type):java.lang.Class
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
    public static f(java.lang.reflect.Type):java.lang.String {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
    }
    public static g(java.lang.reflect.Type):java.lang.reflect.Type {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.Class
        // invoke: java.lang.reflect.GenericArrayType.getGenericComponentType():java.lang.reflect.Type
        // invoke: java.lang.Class.getComponentType():java.lang.Class
    }
    static h(java.lang.reflect.Type):void {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // invoke: java.lang.Class.isPrimitive():boolean
        // invoke: com.google.obf.fd.a(boolean):void
    }
}
