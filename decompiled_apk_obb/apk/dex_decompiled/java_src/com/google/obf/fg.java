package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class fg implements com.google.obf.ex, java.lang.Cloneable {
    public static final com.google.obf.fg a;
    private double b;
    private int c;
    private boolean d;
    private boolean e;
    private java.util.List f;
    private java.util.List g;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.obf.fg
        // field-ref: com.google.obf.fg->a:com.google.obf.fg
        // invoke: com.google.obf.fg.<init>():void
    }
    public <init>():void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.obf.fg->b:double
        // field-ref: com.google.obf.fg->c:int
        // field-ref: com.google.obf.fg->d:boolean
        // field-ref: com.google.obf.fg->f:java.util.List
        // field-ref: com.google.obf.fg->g:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    private a(com.google.obf.fb):boolean {
        // registers=6, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.google.obf.fg->b:double
        // invoke: com.google.obf.fb.a():double
    }
    private a(com.google.obf.fb, com.google.obf.fc):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // invoke: com.google.obf.fg.a(com.google.obf.fb):boolean
        // invoke: com.google.obf.fg.a(com.google.obf.fc):boolean
    }
    private a(com.google.obf.fc):boolean {
        // registers=6, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.google.obf.fg->b:double
        // invoke: com.google.obf.fc.a():double
    }
    private a(java.lang.Class):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.lang.Enum
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.Class.isAnonymousClass():boolean
        // invoke: java.lang.Class.isLocalClass():boolean
    }
    private b(java.lang.Class):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // invoke: java.lang.Class.isMemberClass():boolean
        // invoke: com.google.obf.fg.c(java.lang.Class):boolean
    }
    private c(java.lang.Class):boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // invoke: java.lang.Class.getModifiers():int
    }
    public a(com.google.obf.eg, com.google.obf.gd):com.google.obf.ew {
        // registers=11, insnsUnits=30, instructions=19, tries=0
        // type-ref: com.google.obf.fg$1
        // invoke: com.google.obf.gd.a():java.lang.Class
        // invoke: com.google.obf.fg.a(java.lang.Class, boolean):boolean
        // invoke: com.google.obf.fg.a(java.lang.Class, boolean):boolean
        // invoke: com.google.obf.fg$1.<init>(com.google.obf.fg, boolean, boolean, com.google.obf.eg, com.google.obf.gd):void
    }
    protected a():com.google.obf.fg {
        // registers=3, insnsUnits=14, instructions=8, tries=1
        // type-ref: com.google.obf.fg
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.Object.clone():java.lang.Object
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public a(com.google.obf.ec, boolean, boolean):com.google.obf.fg {
        // registers=6, insnsUnits=33, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.google.obf.fg->f:java.util.List
        // field-ref: com.google.obf.fg->f:java.util.List
        // field-ref: com.google.obf.fg->g:java.util.List
        // field-ref: com.google.obf.fg->g:java.util.List
        // invoke: com.google.obf.fg.a():com.google.obf.fg
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public a(java.lang.Class, boolean):boolean {
        // registers=9, insnsUnits=82, instructions=45, tries=0
        // type-ref: com.google.obf.fb
        // type-ref: com.google.obf.fb
        // type-ref: com.google.obf.fc
        // type-ref: com.google.obf.fc
        // type-ref: com.google.obf.ec
        // field-ref: com.google.obf.fg->b:double
        // field-ref: com.google.obf.fg->d:boolean
        // field-ref: com.google.obf.fg->f:java.util.List
        // field-ref: com.google.obf.fg->g:java.util.List
        // invoke: java.lang.Class.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: java.lang.Class.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.obf.fg.a(com.google.obf.fb, com.google.obf.fc):boolean
        // invoke: com.google.obf.fg.b(java.lang.Class):boolean
        // invoke: com.google.obf.fg.a(java.lang.Class):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.obf.ec.a(java.lang.Class):boolean
    }
    public a(java.lang.reflect.Field, boolean):boolean {
        // registers=9, insnsUnits=148, instructions=80, tries=0
        // type-ref: com.google.obf.fb
        // type-ref: com.google.obf.fb
        // type-ref: com.google.obf.fc
        // type-ref: com.google.obf.fc
        // type-ref: com.google.obf.ey
        // type-ref: com.google.obf.ey
        // type-ref: com.google.obf.ed
        // type-ref: com.google.obf.ec
        // field-ref: com.google.obf.fg->c:int
        // field-ref: com.google.obf.fg->b:double
        // field-ref: com.google.obf.fg->e:boolean
        // field-ref: com.google.obf.fg->d:boolean
        // field-ref: com.google.obf.fg->f:java.util.List
        // field-ref: com.google.obf.fg->g:java.util.List
        // invoke: java.lang.reflect.Field.getModifiers():int
        // invoke: java.lang.reflect.Field.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: java.lang.reflect.Field.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.obf.fg.a(com.google.obf.fb, com.google.obf.fc):boolean
        // invoke: java.lang.reflect.Field.isSynthetic():boolean
        // invoke: java.lang.reflect.Field.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.obf.ey.a():boolean
        // invoke: com.google.obf.ey.b():boolean
        // invoke: java.lang.reflect.Field.getType():java.lang.Class
        // invoke: com.google.obf.fg.b(java.lang.Class):boolean
        // invoke: java.lang.reflect.Field.getType():java.lang.Class
        // invoke: com.google.obf.fg.a(java.lang.Class):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.obf.ed.<init>(java.lang.reflect.Field):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.obf.ec.a(com.google.obf.ed):boolean
    }
    protected clone():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.fg.a():com.google.obf.fg
    }
}
