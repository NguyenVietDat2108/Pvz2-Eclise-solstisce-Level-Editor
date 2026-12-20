package com.google.gson.internal.reflect;
// SourceFile: UnsafeReflectionAccessor.java from classes2.dex
final class UnsafeReflectionAccessor extends com.google.gson.internal.reflect.ReflectionAccessor {
    private static java.lang.Class unsafeClass;
    private final java.lang.reflect.Field overrideField;
    private final java.lang.Object theUnsafe;

    <init>():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.gson.internal.reflect.UnsafeReflectionAccessor->theUnsafe:java.lang.Object
        // field-ref: com.google.gson.internal.reflect.UnsafeReflectionAccessor->overrideField:java.lang.reflect.Field
        // invoke: com.google.gson.internal.reflect.ReflectionAccessor.<init>():void
        // invoke: com.google.gson.internal.reflect.UnsafeReflectionAccessor.getUnsafeInstance():java.lang.Object
        // invoke: com.google.gson.internal.reflect.UnsafeReflectionAccessor.getOverrideField():java.lang.reflect.Field
    }
    private static getOverrideField():java.lang.reflect.Field {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // const-string: "override"
        // type-ref: java.lang.reflect.AccessibleObject
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
    }
    private static getUnsafeInstance():java.lang.Object {
        // registers=3, insnsUnits=24, instructions=13, tries=1
        // const-string: "sun.misc.Unsafe"
        // const-string: "theUnsafe"
        // field-ref: com.google.gson.internal.reflect.UnsafeReflectionAccessor->unsafeClass:java.lang.Class
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
    }
    public makeAccessible(java.lang.reflect.AccessibleObject):void {
        // registers=6, insnsUnits=41, instructions=20, tries=1
        // const-string: "Gson couldn't modify fields for "
        // const-string: "\nand sun.misc.Unsafe not found.\nEither write a custom type adapter, or make fields accessible, or include sun.misc.Unsafe."
        // type-ref: com.google.gson.JsonIOException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.gson.internal.reflect.UnsafeReflectionAccessor.makeAccessibleWithUnsafe(java.lang.reflect.AccessibleObject):boolean
        // invoke: java.lang.reflect.AccessibleObject.setAccessible(boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.gson.JsonIOException.<init>(java.lang.String, java.lang.Throwable):void
    }
    makeAccessibleWithUnsafe(java.lang.reflect.AccessibleObject):boolean {
        // registers=12, insnsUnits=89, instructions=47, tries=1
        // const-string: "objectFieldOffset"
        // const-string: "putBoolean"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.reflect.Field
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Long
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Object[]
        // field-ref: com.google.gson.internal.reflect.UnsafeReflectionAccessor->theUnsafe:java.lang.Object
        // field-ref: com.google.gson.internal.reflect.UnsafeReflectionAccessor->overrideField:java.lang.reflect.Field
        // field-ref: com.google.gson.internal.reflect.UnsafeReflectionAccessor->unsafeClass:java.lang.Class
        // field-ref: com.google.gson.internal.reflect.UnsafeReflectionAccessor->theUnsafe:java.lang.Object
        // field-ref: com.google.gson.internal.reflect.UnsafeReflectionAccessor->overrideField:java.lang.reflect.Field
        // field-ref: com.google.gson.internal.reflect.UnsafeReflectionAccessor->unsafeClass:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: com.google.gson.internal.reflect.UnsafeReflectionAccessor->theUnsafe:java.lang.Object
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
}
