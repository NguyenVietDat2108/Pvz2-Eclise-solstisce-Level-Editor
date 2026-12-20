package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class fw implements com.google.obf.ex {
    private final com.google.obf.ff a;
    private final com.google.obf.ef b;
    private final com.google.obf.fg c;
    private final com.google.obf.fr d;

    public <init>(com.google.obf.ff, com.google.obf.ef, com.google.obf.fg, com.google.obf.fr):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.obf.fw->a:com.google.obf.ff
        // field-ref: com.google.obf.fw->b:com.google.obf.ef
        // field-ref: com.google.obf.fw->c:com.google.obf.fg
        // field-ref: com.google.obf.fw->d:com.google.obf.fr
        // invoke: java.lang.Object.<init>():void
    }
    private a(com.google.obf.eg, java.lang.reflect.Field, java.lang.String, com.google.obf.gd, boolean, boolean):com.google.obf.fw$b {
        // registers=20, insnsUnits=65, instructions=40, tries=0
        // type-ref: com.google.obf.ez
        // type-ref: com.google.obf.ez
        // type-ref: com.google.obf.fw$1
        // field-ref: com.google.obf.fw->d:com.google.obf.fr
        // field-ref: com.google.obf.fw->a:com.google.obf.ff
        // invoke: com.google.obf.gd.a():java.lang.Class
        // invoke: com.google.obf.fl.a(java.lang.reflect.Type):boolean
        // invoke: java.lang.reflect.Field.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.obf.fr.a(com.google.obf.ff, com.google.obf.eg, com.google.obf.gd, com.google.obf.ez):com.google.obf.ew
        // invoke: com.google.obf.eg.a(com.google.obf.gd):com.google.obf.ew
        // invoke: com.google.obf.fw$1.<init>(com.google.obf.fw, java.lang.String, boolean, boolean, java.lang.reflect.Field, boolean, com.google.obf.ew, com.google.obf.eg, com.google.obf.gd, boolean):void
    }
    private a(java.lang.reflect.Field):java.util.List {
        // registers=6, insnsUnits=61, instructions=33, tries=0
        // type-ref: com.google.obf.fa
        // type-ref: com.google.obf.fa
        // type-ref: java.util.ArrayList
        // field-ref: com.google.obf.fw->b:com.google.obf.ef
        // invoke: java.lang.reflect.Field.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.obf.ef.a(java.lang.reflect.Field):java.lang.String
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: com.google.obf.fa.a():java.lang.String
        // invoke: com.google.obf.fa.b():java.lang.String[]
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private a(com.google.obf.eg, com.google.obf.gd, java.lang.Class):java.util.Map {
        // registers=26, insnsUnits=205, instructions=110, tries=0
        // const-string: " declares multiple JSON fields named "
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.lang.Object
        // type-ref: java.lang.String
        // type-ref: com.google.obf.fw$b
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.fw$b->h:java.lang.String
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.lang.Class.isInterface():boolean
        // invoke: com.google.obf.gd.b():java.lang.reflect.Type
        // invoke: java.lang.Class.getDeclaredFields():java.lang.reflect.Field[]
        // invoke: com.google.obf.fw.a(java.lang.reflect.Field, boolean):boolean
        // invoke: com.google.obf.fw.a(java.lang.reflect.Field, boolean):boolean
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: com.google.obf.gd.b():java.lang.reflect.Type
        // invoke: java.lang.reflect.Field.getGenericType():java.lang.reflect.Type
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: com.google.obf.fw.a(java.lang.reflect.Field):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.obf.gd.a(java.lang.reflect.Type):com.google.obf.gd
        // invoke: com.google.obf.fw.a(com.google.obf.eg, java.lang.reflect.Field, java.lang.String, com.google.obf.gd, boolean, boolean):com.google.obf.fw$b
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.obf.gd.b():java.lang.reflect.Type
        // invoke: java.lang.Class.getGenericSuperclass():java.lang.reflect.Type
        // invoke: com.google.obf.fe.a(java.lang.reflect.Type, java.lang.Class, java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: com.google.obf.gd.a(java.lang.reflect.Type):com.google.obf.gd
        // invoke: com.google.obf.gd.a():java.lang.Class
    }
    static a(java.lang.reflect.Field, boolean, com.google.obf.fg):boolean {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // invoke: java.lang.reflect.Field.getType():java.lang.Class
        // invoke: com.google.obf.fg.a(java.lang.Class, boolean):boolean
        // invoke: com.google.obf.fg.a(java.lang.reflect.Field, boolean):boolean
    }
    public a(com.google.obf.eg, com.google.obf.gd):com.google.obf.ew {
        // registers=6, insnsUnits=30, instructions=16, tries=0
        // type-ref: java.lang.Object
        // type-ref: com.google.obf.fw$a
        // field-ref: com.google.obf.fw->a:com.google.obf.ff
        // invoke: com.google.obf.gd.a():java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.obf.ff.a(com.google.obf.gd):com.google.obf.fk
        // invoke: com.google.obf.fw.a(com.google.obf.eg, com.google.obf.gd, java.lang.Class):java.util.Map
        // invoke: com.google.obf.fw$a.<init>(com.google.obf.fk, java.util.Map):void
    }
    public a(java.lang.reflect.Field, boolean):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.fw->c:com.google.obf.fg
        // invoke: com.google.obf.fw.a(java.lang.reflect.Field, boolean, com.google.obf.fg):boolean
    }
}
