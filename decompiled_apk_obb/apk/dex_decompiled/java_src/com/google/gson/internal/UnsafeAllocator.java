package com.google.gson.internal;
// SourceFile: UnsafeAllocator.java from classes2.dex
public abstract class UnsafeAllocator {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static assertInstantiable(java.lang.Class):void {
        // registers=4, insnsUnits=71, instructions=33, tries=0
        // const-string: "Abstract class can't be instantiated! Class name: "
        // const-string: "Interface can't be instantiated! Interface name: "
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Class.getModifiers():int
        // invoke: java.lang.reflect.Modifier.isInterface(int):boolean
        // invoke: java.lang.reflect.Modifier.isAbstract(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public static create():com.google.gson.internal.UnsafeAllocator {
        // registers=9, insnsUnits=132, instructions=66, tries=3
        // const-string: "newInstance"
        // const-string: "sun.misc.Unsafe"
        // const-string: "theUnsafe"
        // const-string: "allocateInstance"
        // const-string: "getConstructorId"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class
        // type-ref: com.google.gson.internal.UnsafeAllocator$1
        // type-ref: java.io.ObjectStreamClass
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Integer
        // type-ref: java.io.ObjectStreamClass
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class
        // type-ref: com.google.gson.internal.UnsafeAllocator$2
        // type-ref: java.io.ObjectInputStream
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // type-ref: com.google.gson.internal.UnsafeAllocator$3
        // type-ref: com.google.gson.internal.UnsafeAllocator$4
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: com.google.gson.internal.UnsafeAllocator$1.<init>(java.lang.reflect.Method, java.lang.Object):void
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: com.google.gson.internal.UnsafeAllocator$2.<init>(java.lang.reflect.Method, int):void
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: com.google.gson.internal.UnsafeAllocator$3.<init>(java.lang.reflect.Method):void
        // invoke: com.google.gson.internal.UnsafeAllocator$4.<init>():void
    }
    public abstract newInstance(java.lang.Class):java.lang.Object {
    }
}
