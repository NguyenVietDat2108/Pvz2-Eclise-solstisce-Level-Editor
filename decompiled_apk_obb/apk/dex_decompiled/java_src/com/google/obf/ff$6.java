package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class ff$6 implements com.google.obf.fk {
    final java.lang.Class a;
    final java.lang.reflect.Type b;
    final com.google.obf.ff c;
    private final com.google.obf.fn d;

    <init>(com.google.obf.ff, java.lang.Class, java.lang.reflect.Type):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.obf.ff$6->c:com.google.obf.ff
        // field-ref: com.google.obf.ff$6->a:java.lang.Class
        // field-ref: com.google.obf.ff$6->b:java.lang.reflect.Type
        // field-ref: com.google.obf.ff$6->d:com.google.obf.fn
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.fn.a():com.google.obf.fn
    }
    public a():java.lang.Object {
        // registers=5, insnsUnits=45, instructions=21, tries=1
        // const-string: "Unable to invoke no-args constructor for "
        // const-string: ". "
        // const-string: "Register an InstanceCreator with Gson for this type may fix this problem."
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ff$6->d:com.google.obf.fn
        // field-ref: com.google.obf.ff$6->a:java.lang.Class
        // field-ref: com.google.obf.ff$6->b:java.lang.reflect.Type
        // invoke: com.google.obf.fn.a(java.lang.Class):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
}
