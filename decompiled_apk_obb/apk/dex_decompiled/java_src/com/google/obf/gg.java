package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class gg implements java.io.Closeable, java.io.Flushable {
    private static final java.lang.String[] a;
    private static final java.lang.String[] b;
    private final java.io.Writer c;
    private int[] d;
    private int e;
    private java.lang.String f;
    private java.lang.String g;
    private boolean h;
    private boolean i;
    private java.lang.String j;
    private boolean k;

    static <clinit>():void {
        // registers=5, insnsUnits=117, instructions=61, tries=0
        // const-string: "\\u%04x"
        // const-string: "\\\""
        // const-string: "\\\\"
        // const-string: "\\t"
        // const-string: "\\b"
        // const-string: "\\n"
        // const-string: "\\r"
        // const-string: "\\f"
        // const-string: "\\u003c"
        // const-string: "\\u003e"
        // const-string: "\\u0026"
        // const-string: "\\u003d"
        // const-string: "\\u0027"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String[]
        // field-ref: com.google.obf.gg->a:java.lang.String[]
        // field-ref: com.google.obf.gg->a:java.lang.String[]
        // field-ref: com.google.obf.gg->a:java.lang.String[]
        // field-ref: com.google.obf.gg->b:java.lang.String[]
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.String[].clone():java.lang.Object
    }
    public <init>(java.io.Writer):void {
        // registers=3, insnsUnits=31, instructions=16, tries=0
        // const-string: ":"
        // const-string: "out == null"
        // type-ref: int[]
        // field-ref: com.google.obf.gg->d:int[]
        // field-ref: com.google.obf.gg->e:int
        // field-ref: com.google.obf.gg->g:java.lang.String
        // field-ref: com.google.obf.gg->k:boolean
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.gg.a(int):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    private a():int {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "JsonWriter is closed."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.obf.gg->e:int
        // field-ref: com.google.obf.gg->d:int[]
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private a(int, int, java.lang.String):com.google.obf.gg {
        // registers=5, insnsUnits=63, instructions=30, tries=0
        // const-string: "Nesting problem."
        // const-string: "Dangling name: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.gg->j:java.lang.String
        // field-ref: com.google.obf.gg->e:int
        // field-ref: com.google.obf.gg->e:int
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // field-ref: com.google.obf.gg->j:java.lang.String
        // invoke: com.google.obf.gg.a():int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.obf.gg.k():void
        // invoke: java.io.Writer.write(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private a(int, java.lang.String):com.google.obf.gg {
        // registers=3, insnsUnits=12, instructions=5, tries=0
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // invoke: com.google.obf.gg.m():void
        // invoke: com.google.obf.gg.a(int):void
        // invoke: java.io.Writer.write(java.lang.String):void
    }
    private a(int):void {
        // registers=6, insnsUnits=28, instructions=15, tries=0
        // type-ref: int[]
        // field-ref: com.google.obf.gg->e:int
        // field-ref: com.google.obf.gg->d:int[]
        // field-ref: com.google.obf.gg->d:int[]
        // field-ref: com.google.obf.gg->d:int[]
        // field-ref: com.google.obf.gg->e:int
        // field-ref: com.google.obf.gg->e:int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private b(int):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.obf.gg->d:int[]
        // field-ref: com.google.obf.gg->e:int
    }
    private d(java.lang.String):void {
        // registers=10, insnsUnits=83, instructions=43, tries=0
        // const-string: "\""
        // const-string: "\\u2028"
        // const-string: "\\u2029"
        // field-ref: com.google.obf.gg->i:boolean
        // field-ref: com.google.obf.gg->b:java.lang.String[]
        // field-ref: com.google.obf.gg->a:java.lang.String[]
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // invoke: java.io.Writer.write(java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.io.Writer.write(java.lang.String, int, int):void
        // invoke: java.io.Writer.write(java.lang.String):void
        // invoke: java.io.Writer.write(java.lang.String, int, int):void
        // invoke: java.io.Writer.write(java.lang.String):void
    }
    private j():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.obf.gg->j:java.lang.String
        // field-ref: com.google.obf.gg->j:java.lang.String
        // field-ref: com.google.obf.gg->j:java.lang.String
        // invoke: com.google.obf.gg.l():void
        // invoke: com.google.obf.gg.d(java.lang.String):void
    }
    private k():void {
        // registers=5, insnsUnits=28, instructions=15, tries=0
        // const-string: "\n"
        // field-ref: com.google.obf.gg->f:java.lang.String
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // field-ref: com.google.obf.gg->e:int
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // field-ref: com.google.obf.gg->f:java.lang.String
        // invoke: java.io.Writer.write(java.lang.String):void
        // invoke: java.io.Writer.write(java.lang.String):void
    }
    private l():void {
        // registers=3, insnsUnits=34, instructions=18, tries=0
        // const-string: "Nesting problem."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // invoke: com.google.obf.gg.a():int
        // invoke: java.io.Writer.write(int):void
        // invoke: com.google.obf.gg.k():void
        // invoke: com.google.obf.gg.b(int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private m():void {
        // registers=4, insnsUnits=74, instructions=39, tries=0
        // const-string: "JSON must have only one top-level value."
        // const-string: "Nesting problem."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.obf.gg->h:boolean
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // field-ref: com.google.obf.gg->g:java.lang.String
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // invoke: com.google.obf.gg.a():int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.obf.gg.b(int):void
        // invoke: java.io.Writer.append(java.lang.CharSequence):java.io.Writer
        // invoke: com.google.obf.gg.b(int):void
        // invoke: java.io.Writer.append(char):java.io.Writer
        // invoke: com.google.obf.gg.k():void
        // invoke: com.google.obf.gg.b(int):void
        // invoke: com.google.obf.gg.k():void
    }
    public a(long):com.google.obf.gg {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // invoke: com.google.obf.gg.j():void
        // invoke: com.google.obf.gg.m():void
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: java.io.Writer.write(java.lang.String):void
    }
    public a(java.lang.Boolean):com.google.obf.gg {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // const-string: "true"
        // const-string: "false"
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // invoke: com.google.obf.gg.f():com.google.obf.gg
        // invoke: com.google.obf.gg.j():void
        // invoke: com.google.obf.gg.m():void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.io.Writer.write(java.lang.String):void
    }
    public a(java.lang.Number):com.google.obf.gg {
        // registers=5, insnsUnits=75, instructions=36, tries=0
        // const-string: "-Infinity"
        // const-string: "Infinity"
        // const-string: "NaN"
        // const-string: "Numeric values must be finite, but was "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.gg->h:boolean
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // invoke: com.google.obf.gg.f():com.google.obf.gg
        // invoke: com.google.obf.gg.j():void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.obf.gg.m():void
        // invoke: java.io.Writer.append(java.lang.CharSequence):java.io.Writer
    }
    public a(java.lang.String):com.google.obf.gg {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // const-string: "name == null"
        // const-string: "JsonWriter is closed."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.obf.gg->j:java.lang.String
        // field-ref: com.google.obf.gg->e:int
        // field-ref: com.google.obf.gg->j:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public a(boolean):com.google.obf.gg {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "true"
        // const-string: "false"
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // invoke: com.google.obf.gg.j():void
        // invoke: com.google.obf.gg.m():void
        // invoke: java.io.Writer.write(java.lang.String):void
    }
    public b():com.google.obf.gg {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "["
        // invoke: com.google.obf.gg.j():void
        // invoke: com.google.obf.gg.a(int, java.lang.String):com.google.obf.gg
    }
    public b(java.lang.String):com.google.obf.gg {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // invoke: com.google.obf.gg.f():com.google.obf.gg
        // invoke: com.google.obf.gg.j():void
        // invoke: com.google.obf.gg.m():void
        // invoke: com.google.obf.gg.d(java.lang.String):void
    }
    public final b(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gg->h:boolean
    }
    public c():com.google.obf.gg {
        // registers=4, insnsUnits=9, instructions=6, tries=0
        // const-string: "]"
        // invoke: com.google.obf.gg.a(int, int, java.lang.String):com.google.obf.gg
    }
    public final c(java.lang.String):void {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // const-string: ":"
        // const-string: ": "
        // field-ref: com.google.obf.gg->f:java.lang.String
        // field-ref: com.google.obf.gg->g:java.lang.String
        // field-ref: com.google.obf.gg->f:java.lang.String
        // field-ref: com.google.obf.gg->g:java.lang.String
        // invoke: java.lang.String.length():int
    }
    public final c(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gg->i:boolean
    }
    public close():void {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // const-string: "Incomplete document"
        // type-ref: java.io.IOException
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // field-ref: com.google.obf.gg->e:int
        // field-ref: com.google.obf.gg->d:int[]
        // field-ref: com.google.obf.gg->e:int
        // invoke: java.io.Writer.close():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public d():com.google.obf.gg {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "{"
        // invoke: com.google.obf.gg.j():void
        // invoke: com.google.obf.gg.a(int, java.lang.String):com.google.obf.gg
    }
    public final d(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gg->k:boolean
    }
    public e():com.google.obf.gg {
        // registers=4, insnsUnits=9, instructions=6, tries=0
        // const-string: "}"
        // invoke: com.google.obf.gg.a(int, int, java.lang.String):com.google.obf.gg
    }
    public f():com.google.obf.gg {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // const-string: "null"
        // field-ref: com.google.obf.gg->j:java.lang.String
        // field-ref: com.google.obf.gg->k:boolean
        // field-ref: com.google.obf.gg->j:java.lang.String
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // invoke: com.google.obf.gg.j():void
        // invoke: com.google.obf.gg.m():void
        // invoke: java.io.Writer.write(java.lang.String):void
    }
    public flush():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "JsonWriter is closed."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.obf.gg->e:int
        // field-ref: com.google.obf.gg->c:java.io.Writer
        // invoke: java.io.Writer.flush():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public g():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gg->h:boolean
    }
    public final h():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gg->i:boolean
    }
    public final i():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gg->k:boolean
    }
}
