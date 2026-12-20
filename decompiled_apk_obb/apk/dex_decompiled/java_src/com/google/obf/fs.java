package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class fs extends com.google.obf.ge {
    private static final java.io.Reader b;
    private static final java.lang.Object c;
    private java.lang.Object[] d;
    private int e;
    private java.lang.String[] f;
    private int[] g;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.obf.fs$1
        // type-ref: java.lang.Object
        // field-ref: com.google.obf.fs->b:java.io.Reader
        // field-ref: com.google.obf.fs->c:java.lang.Object
        // invoke: com.google.obf.fs$1.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(com.google.obf.em):void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String[]
        // type-ref: int[]
        // field-ref: com.google.obf.fs->b:java.io.Reader
        // field-ref: com.google.obf.fs->d:java.lang.Object[]
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->f:java.lang.String[]
        // field-ref: com.google.obf.fs->g:int[]
        // invoke: com.google.obf.ge.<init>(java.io.Reader):void
        // invoke: com.google.obf.fs.a(java.lang.Object):void
    }
    private a(com.google.obf.gf):void {
        // registers=5, insnsUnits=49, instructions=22, tries=0
        // const-string: "Expected "
        // const-string: " but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.obf.fs.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.fs.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.obf.fs.u():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private a(java.lang.Object):void {
        // registers=8, insnsUnits=54, instructions=27, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: int[]
        // type-ref: java.lang.String[]
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->d:java.lang.Object[]
        // field-ref: com.google.obf.fs->g:int[]
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->f:java.lang.String[]
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->d:java.lang.Object[]
        // field-ref: com.google.obf.fs->g:int[]
        // field-ref: com.google.obf.fs->f:java.lang.String[]
        // field-ref: com.google.obf.fs->d:java.lang.Object[]
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->e:int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private s():java.lang.Object {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.obf.fs->d:java.lang.Object[]
        // field-ref: com.google.obf.fs->e:int
    }
    private t():java.lang.Object {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.obf.fs->d:java.lang.Object[]
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->e:int
    }
    private u():java.lang.String {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: " at path "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.fs.p():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public a():void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // type-ref: com.google.obf.ej
        // field-ref: com.google.obf.gf->a:com.google.obf.gf
        // field-ref: com.google.obf.fs->g:int[]
        // field-ref: com.google.obf.fs->e:int
        // invoke: com.google.obf.fs.a(com.google.obf.gf):void
        // invoke: com.google.obf.fs.s():java.lang.Object
        // invoke: com.google.obf.ej.iterator():java.util.Iterator
        // invoke: com.google.obf.fs.a(java.lang.Object):void
    }
    public b():void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // field-ref: com.google.obf.gf->b:com.google.obf.gf
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->g:int[]
        // invoke: com.google.obf.fs.a(com.google.obf.gf):void
        // invoke: com.google.obf.fs.t():java.lang.Object
        // invoke: com.google.obf.fs.t():java.lang.Object
    }
    public c():void {
        // registers=2, insnsUnits=23, instructions=11, tries=0
        // type-ref: com.google.obf.ep
        // field-ref: com.google.obf.gf->c:com.google.obf.gf
        // invoke: com.google.obf.fs.a(com.google.obf.gf):void
        // invoke: com.google.obf.fs.s():java.lang.Object
        // invoke: com.google.obf.ep.o():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: com.google.obf.fs.a(java.lang.Object):void
    }
    public close():void {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.obf.fs->c:java.lang.Object
        // field-ref: com.google.obf.fs->d:java.lang.Object[]
        // field-ref: com.google.obf.fs->e:int
    }
    public d():void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // field-ref: com.google.obf.gf->d:com.google.obf.gf
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->g:int[]
        // invoke: com.google.obf.fs.a(com.google.obf.gf):void
        // invoke: com.google.obf.fs.t():java.lang.Object
        // invoke: com.google.obf.fs.t():java.lang.Object
    }
    public e():boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.google.obf.gf->d:com.google.obf.gf
        // field-ref: com.google.obf.gf->b:com.google.obf.gf
        // invoke: com.google.obf.fs.f():com.google.obf.gf
    }
    public f():com.google.obf.gf {
        // registers=4, insnsUnits=136, instructions=73, tries=0
        // const-string: "JsonReader is closed"
        // type-ref: java.util.Iterator
        // type-ref: com.google.obf.ep
        // type-ref: java.util.Iterator
        // type-ref: com.google.obf.ep
        // type-ref: com.google.obf.ej
        // type-ref: com.google.obf.er
        // type-ref: com.google.obf.er
        // type-ref: java.lang.AssertionError
        // type-ref: com.google.obf.eo
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.AssertionError
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.gf->j:com.google.obf.gf
        // field-ref: com.google.obf.fs->d:java.lang.Object[]
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.gf->e:com.google.obf.gf
        // field-ref: com.google.obf.gf->d:com.google.obf.gf
        // field-ref: com.google.obf.gf->b:com.google.obf.gf
        // field-ref: com.google.obf.gf->c:com.google.obf.gf
        // field-ref: com.google.obf.gf->a:com.google.obf.gf
        // field-ref: com.google.obf.gf->f:com.google.obf.gf
        // field-ref: com.google.obf.gf->h:com.google.obf.gf
        // field-ref: com.google.obf.gf->g:com.google.obf.gf
        // field-ref: com.google.obf.gf->i:com.google.obf.gf
        // field-ref: com.google.obf.fs->c:java.lang.Object
        // invoke: com.google.obf.fs.s():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.obf.fs.a(java.lang.Object):void
        // invoke: com.google.obf.fs.f():com.google.obf.gf
        // invoke: com.google.obf.er.q():boolean
        // invoke: com.google.obf.er.o():boolean
        // invoke: com.google.obf.er.p():boolean
        // invoke: java.lang.AssertionError.<init>():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.AssertionError.<init>():void
    }
    public g():java.lang.String {
        // registers=5, insnsUnits=39, instructions=19, tries=0
        // type-ref: java.util.Iterator
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // field-ref: com.google.obf.gf->e:com.google.obf.gf
        // field-ref: com.google.obf.fs->f:java.lang.String[]
        // field-ref: com.google.obf.fs->e:int
        // invoke: com.google.obf.fs.a(com.google.obf.gf):void
        // invoke: com.google.obf.fs.s():java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.obf.fs.a(java.lang.Object):void
    }
    public h():java.lang.String {
        // registers=5, insnsUnits=78, instructions=37, tries=0
        // const-string: "Expected "
        // const-string: " but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.er
        // field-ref: com.google.obf.gf->f:com.google.obf.gf
        // field-ref: com.google.obf.gf->g:com.google.obf.gf
        // field-ref: com.google.obf.gf->f:com.google.obf.gf
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->g:int[]
        // invoke: com.google.obf.fs.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.obf.fs.u():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.obf.fs.t():java.lang.Object
        // invoke: com.google.obf.er.b():java.lang.String
    }
    public i():boolean {
        // registers=5, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.google.obf.er
        // field-ref: com.google.obf.gf->h:com.google.obf.gf
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->g:int[]
        // invoke: com.google.obf.fs.a(com.google.obf.gf):void
        // invoke: com.google.obf.fs.t():java.lang.Object
        // invoke: com.google.obf.er.f():boolean
    }
    public j():void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.google.obf.gf->i:com.google.obf.gf
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->g:int[]
        // invoke: com.google.obf.fs.a(com.google.obf.gf):void
        // invoke: com.google.obf.fs.t():java.lang.Object
    }
    public k():double {
        // registers=6, insnsUnits=123, instructions=58, tries=0
        // const-string: "Expected "
        // const-string: " but was "
        // const-string: "JSON forbids NaN and infinities: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.er
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.gf->g:com.google.obf.gf
        // field-ref: com.google.obf.gf->f:com.google.obf.gf
        // field-ref: com.google.obf.gf->g:com.google.obf.gf
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->g:int[]
        // invoke: com.google.obf.fs.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.obf.fs.u():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.obf.fs.s():java.lang.Object
        // invoke: com.google.obf.er.c():double
        // invoke: com.google.obf.fs.q():boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
        // invoke: com.google.obf.fs.t():java.lang.Object
    }
    public l():long {
        // registers=6, insnsUnits=81, instructions=38, tries=0
        // const-string: "Expected "
        // const-string: " but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.er
        // field-ref: com.google.obf.gf->g:com.google.obf.gf
        // field-ref: com.google.obf.gf->f:com.google.obf.gf
        // field-ref: com.google.obf.gf->g:com.google.obf.gf
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->g:int[]
        // invoke: com.google.obf.fs.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.obf.fs.u():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.obf.fs.s():java.lang.Object
        // invoke: com.google.obf.er.d():long
        // invoke: com.google.obf.fs.t():java.lang.Object
    }
    public m():int {
        // registers=5, insnsUnits=81, instructions=38, tries=0
        // const-string: "Expected "
        // const-string: " but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.er
        // field-ref: com.google.obf.gf->g:com.google.obf.gf
        // field-ref: com.google.obf.gf->f:com.google.obf.gf
        // field-ref: com.google.obf.gf->g:com.google.obf.gf
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->g:int[]
        // invoke: com.google.obf.fs.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.obf.fs.u():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.obf.fs.s():java.lang.Object
        // invoke: com.google.obf.er.e():int
        // invoke: com.google.obf.fs.t():java.lang.Object
    }
    public n():void {
        // registers=4, insnsUnits=46, instructions=23, tries=0
        // const-string: "null"
        // field-ref: com.google.obf.gf->e:com.google.obf.gf
        // field-ref: com.google.obf.fs->f:java.lang.String[]
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->f:java.lang.String[]
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->g:int[]
        // field-ref: com.google.obf.fs->e:int
        // invoke: com.google.obf.fs.f():com.google.obf.gf
        // invoke: com.google.obf.fs.g():java.lang.String
        // invoke: com.google.obf.fs.t():java.lang.Object
    }
    public o():void {
        // registers=3, insnsUnits=39, instructions=18, tries=0
        // type-ref: java.util.Iterator
        // type-ref: java.util.Map$Entry
        // type-ref: com.google.obf.er
        // type-ref: java.lang.String
        // field-ref: com.google.obf.gf->e:com.google.obf.gf
        // invoke: com.google.obf.fs.a(com.google.obf.gf):void
        // invoke: com.google.obf.fs.s():java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.obf.fs.a(java.lang.Object):void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.obf.er.<init>(java.lang.String):void
        // invoke: com.google.obf.fs.a(java.lang.Object):void
    }
    public p():java.lang.String {
        // registers=5, insnsUnits=87, instructions=42, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.ej
        // type-ref: java.util.Iterator
        // type-ref: com.google.obf.ep
        // type-ref: java.util.Iterator
        // field-ref: com.google.obf.fs->e:int
        // field-ref: com.google.obf.fs->d:java.lang.Object[]
        // field-ref: com.google.obf.fs->g:int[]
        // field-ref: com.google.obf.fs->f:java.lang.String[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
}
