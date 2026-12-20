package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class ft extends com.google.obf.gg {
    private static final java.io.Writer a;
    private static final com.google.obf.er b;
    private final java.util.List c;
    private java.lang.String d;
    private com.google.obf.em e;

    static <clinit>():void {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "closed"
        // type-ref: com.google.obf.ft$1
        // type-ref: com.google.obf.er
        // field-ref: com.google.obf.ft->a:java.io.Writer
        // field-ref: com.google.obf.ft->b:com.google.obf.er
        // invoke: com.google.obf.ft$1.<init>():void
        // invoke: com.google.obf.er.<init>(java.lang.String):void
    }
    public <init>():void {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.obf.ft->a:java.io.Writer
        // field-ref: com.google.obf.ft->c:java.util.List
        // field-ref: com.google.obf.eo->a:com.google.obf.eo
        // field-ref: com.google.obf.ft->e:com.google.obf.em
        // invoke: com.google.obf.gg.<init>(java.io.Writer):void
        // invoke: java.util.ArrayList.<init>():void
    }
    private a(com.google.obf.em):void {
        // registers=4, insnsUnits=62, instructions=32, tries=0
        // type-ref: com.google.obf.ep
        // type-ref: com.google.obf.ej
        // type-ref: com.google.obf.ej
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.obf.ft->d:java.lang.String
        // field-ref: com.google.obf.ft->d:java.lang.String
        // field-ref: com.google.obf.ft->d:java.lang.String
        // field-ref: com.google.obf.ft->c:java.util.List
        // field-ref: com.google.obf.ft->e:com.google.obf.em
        // invoke: com.google.obf.em.j():boolean
        // invoke: com.google.obf.ft.i():boolean
        // invoke: com.google.obf.ft.j():com.google.obf.em
        // invoke: com.google.obf.ep.a(java.lang.String, com.google.obf.em):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.obf.ft.j():com.google.obf.em
        // invoke: com.google.obf.ej.a(com.google.obf.em):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    private j():com.google.obf.em {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.obf.em
        // field-ref: com.google.obf.ft->c:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public a():com.google.obf.em {
        // registers=4, insnsUnits=36, instructions=17, tries=0
        // const-string: "Expected one JSON element but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ft->c:java.util.List
        // field-ref: com.google.obf.ft->e:com.google.obf.em
        // field-ref: com.google.obf.ft->c:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public a(long):com.google.obf.gg {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.obf.er
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.obf.er.<init>(java.lang.Number):void
        // invoke: com.google.obf.ft.a(com.google.obf.em):void
    }
    public a(java.lang.Boolean):com.google.obf.gg {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.obf.er
        // invoke: com.google.obf.ft.f():com.google.obf.gg
        // invoke: com.google.obf.er.<init>(java.lang.Boolean):void
        // invoke: com.google.obf.ft.a(com.google.obf.em):void
    }
    public a(java.lang.Number):com.google.obf.gg {
        // registers=5, insnsUnits=62, instructions=30, tries=0
        // const-string: "JSON forbids NaN and infinities: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.er
        // invoke: com.google.obf.ft.f():com.google.obf.gg
        // invoke: com.google.obf.ft.g():boolean
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.obf.er.<init>(java.lang.Number):void
        // invoke: com.google.obf.ft.a(com.google.obf.em):void
    }
    public a(java.lang.String):com.google.obf.gg {
        // registers=3, insnsUnits=35, instructions=18, tries=0
        // type-ref: com.google.obf.ep
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.obf.ft->c:java.util.List
        // field-ref: com.google.obf.ft->d:java.lang.String
        // field-ref: com.google.obf.ft->d:java.lang.String
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.obf.ft.j():com.google.obf.em
        // invoke: java.lang.IllegalStateException.<init>():void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public a(boolean):com.google.obf.gg {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.obf.er
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.obf.er.<init>(java.lang.Boolean):void
        // invoke: com.google.obf.ft.a(com.google.obf.em):void
    }
    public b():com.google.obf.gg {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.google.obf.ej
        // field-ref: com.google.obf.ft->c:java.util.List
        // invoke: com.google.obf.ej.<init>():void
        // invoke: com.google.obf.ft.a(com.google.obf.em):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public b(java.lang.String):com.google.obf.gg {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.obf.er
        // invoke: com.google.obf.ft.f():com.google.obf.gg
        // invoke: com.google.obf.er.<init>(java.lang.String):void
        // invoke: com.google.obf.ft.a(com.google.obf.em):void
    }
    public c():com.google.obf.gg {
        // registers=3, insnsUnits=44, instructions=22, tries=0
        // type-ref: com.google.obf.ej
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.obf.ft->c:java.util.List
        // field-ref: com.google.obf.ft->d:java.lang.String
        // field-ref: com.google.obf.ft->c:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.obf.ft.j():com.google.obf.em
        // invoke: java.util.List.size():int
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>():void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public close():void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "Incomplete document"
        // type-ref: java.io.IOException
        // field-ref: com.google.obf.ft->c:java.util.List
        // field-ref: com.google.obf.ft->c:java.util.List
        // field-ref: com.google.obf.ft->b:com.google.obf.er
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public d():com.google.obf.gg {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.google.obf.ep
        // field-ref: com.google.obf.ft->c:java.util.List
        // invoke: com.google.obf.ep.<init>():void
        // invoke: com.google.obf.ft.a(com.google.obf.em):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public e():com.google.obf.gg {
        // registers=3, insnsUnits=44, instructions=22, tries=0
        // type-ref: com.google.obf.ep
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.obf.ft->c:java.util.List
        // field-ref: com.google.obf.ft->d:java.lang.String
        // field-ref: com.google.obf.ft->c:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.obf.ft.j():com.google.obf.em
        // invoke: java.util.List.size():int
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>():void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public f():com.google.obf.gg {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.eo->a:com.google.obf.eo
        // invoke: com.google.obf.ft.a(com.google.obf.em):void
    }
    public flush():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
