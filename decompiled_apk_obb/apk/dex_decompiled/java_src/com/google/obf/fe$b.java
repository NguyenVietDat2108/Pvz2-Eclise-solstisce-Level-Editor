package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class fe$b implements java.io.Serializable, java.lang.reflect.ParameterizedType {
    private final java.lang.reflect.Type a;
    private final java.lang.reflect.Type b;
    private final java.lang.reflect.Type[] c;

    public <init>(java.lang.reflect.Type, java.lang.reflect.Type, java.lang.reflect.Type[]):void {
        // registers=8, insnsUnits=96, instructions=53, tries=0
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // type-ref: java.lang.reflect.Type[]
        // field-ref: com.google.obf.fe$b->a:java.lang.reflect.Type
        // field-ref: com.google.obf.fe$b->b:java.lang.reflect.Type
        // field-ref: com.google.obf.fe$b->c:java.lang.reflect.Type[]
        // field-ref: com.google.obf.fe$b->c:java.lang.reflect.Type[]
        // field-ref: com.google.obf.fe$b->c:java.lang.reflect.Type[]
        // field-ref: com.google.obf.fe$b->c:java.lang.reflect.Type[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Class.getModifiers():int
        // invoke: java.lang.reflect.Modifier.isStatic(int):boolean
        // invoke: java.lang.Class.getEnclosingClass():java.lang.Class
        // invoke: com.google.obf.fd.a(boolean):void
        // invoke: com.google.obf.fe.d(java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: com.google.obf.fe.d(java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: java.lang.reflect.Type[].clone():java.lang.Object
        // invoke: com.google.obf.fd.a(java.lang.Object):java.lang.Object
        // invoke: com.google.obf.fe.h(java.lang.reflect.Type):void
        // invoke: com.google.obf.fe.d(java.lang.reflect.Type):java.lang.reflect.Type
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.reflect.Type):boolean
    }
    public getActualTypeArguments():java.lang.reflect.Type[] {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.reflect.Type[]
        // field-ref: com.google.obf.fe$b->c:java.lang.reflect.Type[]
        // invoke: java.lang.reflect.Type[].clone():java.lang.Object
    }
    public getOwnerType():java.lang.reflect.Type {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.fe$b->a:java.lang.reflect.Type
    }
    public getRawType():java.lang.reflect.Type {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.fe$b->b:java.lang.reflect.Type
    }
    public hashCode():int {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.google.obf.fe$b->c:java.lang.reflect.Type[]
        // field-ref: com.google.obf.fe$b->b:java.lang.reflect.Type
        // field-ref: com.google.obf.fe$b->a:java.lang.reflect.Type
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
        // invoke: java.lang.Object.hashCode():int
        // invoke: com.google.obf.fe.a(java.lang.Object):int
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=82, instructions=42, tries=0
        // const-string: "<"
        // const-string: ", "
        // const-string: ">"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.fe$b->c:java.lang.reflect.Type[]
        // field-ref: com.google.obf.fe$b->b:java.lang.reflect.Type
        // field-ref: com.google.obf.fe$b->c:java.lang.reflect.Type[]
        // field-ref: com.google.obf.fe$b->c:java.lang.reflect.Type[]
        // field-ref: com.google.obf.fe$b->c:java.lang.reflect.Type[]
        // field-ref: com.google.obf.fe$b->c:java.lang.reflect.Type[]
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: com.google.obf.fe.f(java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.fe.f(java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.fe.f(java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
