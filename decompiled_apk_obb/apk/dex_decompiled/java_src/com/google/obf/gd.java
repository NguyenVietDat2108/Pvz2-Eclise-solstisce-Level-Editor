package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class gd {
    final java.lang.Class a;
    final java.lang.reflect.Type b;
    final int c;

    protected <init>():void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.obf.gd->b:java.lang.reflect.Type
        // field-ref: com.google.obf.gd->a:java.lang.Class
        // field-ref: com.google.obf.gd->c:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.obf.gd.a(java.lang.Class):java.lang.reflect.Type
        // invoke: com.google.obf.fe.e(java.lang.reflect.Type):java.lang.Class
        // invoke: java.lang.Object.hashCode():int
    }
    <init>(java.lang.reflect.Type):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.lang.reflect.Type
        // field-ref: com.google.obf.gd->b:java.lang.reflect.Type
        // field-ref: com.google.obf.gd->a:java.lang.Class
        // field-ref: com.google.obf.gd->c:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.fd.a(java.lang.Object):java.lang.Object
        // invoke: com.google.obf.fe.d(java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: com.google.obf.fe.e(java.lang.reflect.Type):java.lang.Class
        // invoke: java.lang.Object.hashCode():int
    }
    public static a(java.lang.reflect.Type):com.google.obf.gd {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.obf.gd
        // invoke: com.google.obf.gd.<init>(java.lang.reflect.Type):void
    }
    static a(java.lang.Class):java.lang.reflect.Type {
        // registers=2, insnsUnits=30, instructions=16, tries=0
        // const-string: "Missing type parameter."
        // type-ref: java.lang.Class
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Class.getGenericSuperclass():java.lang.reflect.Type
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: com.google.obf.fe.d(java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static b(java.lang.Class):com.google.obf.gd {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.obf.gd
        // invoke: com.google.obf.gd.<init>(java.lang.reflect.Type):void
    }
    public final a():java.lang.Class {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gd->a:java.lang.Class
    }
    public final b():java.lang.reflect.Type {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gd->b:java.lang.reflect.Type
    }
    public final equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: com.google.obf.gd
        // type-ref: com.google.obf.gd
        // field-ref: com.google.obf.gd->b:java.lang.reflect.Type
        // field-ref: com.google.obf.gd->b:java.lang.reflect.Type
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.reflect.Type):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gd->c:int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.gd->b:java.lang.reflect.Type
        // invoke: com.google.obf.fe.f(java.lang.reflect.Type):java.lang.String
    }
}
