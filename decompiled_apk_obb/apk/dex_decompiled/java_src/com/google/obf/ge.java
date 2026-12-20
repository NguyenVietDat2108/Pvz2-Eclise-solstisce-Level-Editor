package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class ge implements java.io.Closeable {
    private static final char[] b;
    int a;
    private final java.io.Reader c;
    private boolean d;
    private final char[] e;
    private int f;
    private int g;
    private int h;
    private int i;
    private long j;
    private int k;
    private java.lang.String l;
    private int[] m;
    private int n;
    private java.lang.String[] o;
    private int[] p;

    static <clinit>():void {
        // registers=1, insnsUnits=16, instructions=8, tries=0
        // const-string: ")]}'\n"
        // type-ref: com.google.obf.ge$1
        // field-ref: com.google.obf.ge->b:char[]
        // field-ref: com.google.obf.fh->a:com.google.obf.fh
        // invoke: java.lang.String.toCharArray():char[]
        // invoke: com.google.obf.ge$1.<init>():void
    }
    public <init>(java.io.Reader):void {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // const-string: "in == null"
        // type-ref: char[]
        // type-ref: int[]
        // type-ref: java.lang.String[]
        // type-ref: int[]
        // field-ref: com.google.obf.ge->d:boolean
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->h:int
        // field-ref: com.google.obf.ge->i:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->m:int[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->o:java.lang.String[]
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->c:java.io.Reader
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    static a(com.google.obf.ge):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.ge.x():java.lang.String
    }
    private a(int):void {
        // registers=8, insnsUnits=54, instructions=27, tries=0
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: java.lang.String[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->m:int[]
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->o:java.lang.String[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->m:int[]
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->o:java.lang.String[]
        // field-ref: com.google.obf.ge->m:int[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->n:int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private a(char):boolean {
        // registers=3, insnsUnits=72, instructions=32, tries=0
        // invoke: com.google.obf.ge.v():void
    }
    private a(java.lang.String):boolean {
        // registers=7, insnsUnits=74, instructions=43, tries=0
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->h:int
        // field-ref: com.google.obf.ge->h:int
        // field-ref: com.google.obf.ge->i:int
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: com.google.obf.ge.b(int):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
    }
    private b(boolean):int {
        // registers=9, insnsUnits=183, instructions=95, tries=0
        // const-string: "End of input"
        // const-string: "*/"
        // const-string: "Unterminated comment"
        // type-ref: java.io.EOFException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->h:int
        // field-ref: com.google.obf.ge->h:int
        // field-ref: com.google.obf.ge->i:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->f:int
        // invoke: com.google.obf.ge.b(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.EOFException.<init>(java.lang.String):void
        // invoke: com.google.obf.ge.b(int):boolean
        // invoke: com.google.obf.ge.v():void
        // invoke: com.google.obf.ge.w():void
        // invoke: com.google.obf.ge.a(java.lang.String):boolean
        // invoke: com.google.obf.ge.b(java.lang.String):java.io.IOException
        // invoke: com.google.obf.ge.v():void
        // invoke: com.google.obf.ge.w():void
    }
    private b(java.lang.String):java.io.IOException {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // type-ref: com.google.obf.gh
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.obf.gh.<init>(java.lang.String):void
    }
    private b(char):java.lang.String {
        // registers=10, insnsUnits=93, instructions=52, tries=0
        // const-string: "Unterminated string"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->h:int
        // field-ref: com.google.obf.ge->h:int
        // field-ref: com.google.obf.ge->i:int
        // field-ref: com.google.obf.ge->f:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char[], int, int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(char[], int, int):java.lang.StringBuilder
        // invoke: com.google.obf.ge.y():char
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char[], int, int):java.lang.StringBuilder
        // invoke: com.google.obf.ge.b(int):boolean
        // invoke: com.google.obf.ge.b(java.lang.String):java.io.IOException
    }
    private b(int):boolean {
        // registers=9, insnsUnits=76, instructions=43, tries=0
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->i:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->i:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->c:java.io.Reader
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->h:int
        // field-ref: com.google.obf.ge->i:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->i:int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.io.Reader.read(char[], int, int):int
    }
    private c(char):void {
        // registers=8, insnsUnits=63, instructions=36, tries=0
        // const-string: "Unterminated string"
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->h:int
        // field-ref: com.google.obf.ge->h:int
        // field-ref: com.google.obf.ge->i:int
        // field-ref: com.google.obf.ge->f:int
        // invoke: com.google.obf.ge.y():char
        // invoke: com.google.obf.ge.b(int):boolean
        // invoke: com.google.obf.ge.b(java.lang.String):java.io.IOException
    }
    private o():int {
        // registers=9, insnsUnits=135, instructions=78, tries=0
        // const-string: "null"
        // const-string: "NULL"
        // const-string: "false"
        // const-string: "FALSE"
        // const-string: "true"
        // const-string: "TRUE"
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->a:int
        // invoke: java.lang.String.length():int
        // invoke: com.google.obf.ge.b(int):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.google.obf.ge.b(int):boolean
        // invoke: com.google.obf.ge.a(char):boolean
    }
    private s():int {
        // registers=19, insnsUnits=250, instructions=158, tries=0
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->j:long
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->k:int
        // field-ref: com.google.obf.ge->a:int
        // invoke: com.google.obf.ge.b(int):boolean
        // invoke: com.google.obf.ge.a(char):boolean
    }
    private t():java.lang.String {
        // registers=7, insnsUnits=160, instructions=80, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // invoke: com.google.obf.ge.v():void
        // invoke: com.google.obf.ge.b(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char[], int, int):java.lang.StringBuilder
        // invoke: com.google.obf.ge.b(int):boolean
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.StringBuilder.append(char[], int, int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private u():void {
        // registers=5, insnsUnits=102, instructions=49, tries=0
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // invoke: com.google.obf.ge.v():void
        // invoke: com.google.obf.ge.b(int):boolean
    }
    private v():void {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // const-string: "Use JsonReader.setLenient(true) to accept malformed JSON"
        // field-ref: com.google.obf.ge->d:boolean
        // invoke: com.google.obf.ge.b(java.lang.String):java.io.IOException
    }
    private w():void {
        // registers=5, insnsUnits=40, instructions=22, tries=0
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->h:int
        // field-ref: com.google.obf.ge->h:int
        // field-ref: com.google.obf.ge->i:int
        // invoke: com.google.obf.ge.b(int):boolean
    }
    private x():java.lang.String {
        // registers=5, insnsUnits=49, instructions=22, tries=0
        // const-string: " at line "
        // const-string: " column "
        // const-string: " path "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ge->h:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->i:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.p():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private y():char {
        // registers=9, insnsUnits=210, instructions=116, tries=0
        // const-string: "Unterminated escape sequence"
        // const-string: "\\u"
        // const-string: "Invalid escape sequence"
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->h:int
        // field-ref: com.google.obf.ge->h:int
        // field-ref: com.google.obf.ge->i:int
        // invoke: com.google.obf.ge.b(int):boolean
        // invoke: com.google.obf.ge.b(java.lang.String):java.io.IOException
        // invoke: com.google.obf.ge.b(int):boolean
        // invoke: com.google.obf.ge.b(java.lang.String):java.io.IOException
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
        // invoke: com.google.obf.ge.b(java.lang.String):java.io.IOException
    }
    private z():void {
        // registers=5, insnsUnits=53, instructions=33, tries=0
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->b:char[]
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->b:char[]
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // invoke: com.google.obf.ge.b(boolean):int
        // invoke: com.google.obf.ge.b(int):boolean
    }
    public a():void {
        // registers=4, insnsUnits=60, instructions=30, tries=0
        // const-string: "Expected BEGIN_ARRAY but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->a:int
        // invoke: com.google.obf.ge.r():int
        // invoke: com.google.obf.ge.a(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final a(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ge->d:boolean
    }
    public b():void {
        // registers=4, insnsUnits=65, instructions=32, tries=0
        // const-string: "Expected END_ARRAY but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->a:int
        // invoke: com.google.obf.ge.r():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public c():void {
        // registers=4, insnsUnits=53, instructions=26, tries=0
        // const-string: "Expected BEGIN_OBJECT but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->a:int
        // invoke: com.google.obf.ge.r():int
        // invoke: com.google.obf.ge.a(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public close():void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->m:int[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->c:java.io.Reader
        // invoke: java.io.Reader.close():void
    }
    public d():void {
        // registers=4, insnsUnits=70, instructions=35, tries=0
        // const-string: "Expected END_OBJECT but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->o:java.lang.String[]
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->a:int
        // invoke: com.google.obf.ge.r():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public e():boolean {
        // registers=3, insnsUnits=18, instructions=12, tries=0
        // field-ref: com.google.obf.ge->a:int
        // invoke: com.google.obf.ge.r():int
    }
    public f():com.google.obf.gf {
        // registers=2, insnsUnits=86, instructions=29, tries=0
        // type-ref: java.lang.AssertionError
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.gf->j:com.google.obf.gf
        // field-ref: com.google.obf.gf->g:com.google.obf.gf
        // field-ref: com.google.obf.gf->e:com.google.obf.gf
        // field-ref: com.google.obf.gf->f:com.google.obf.gf
        // field-ref: com.google.obf.gf->i:com.google.obf.gf
        // field-ref: com.google.obf.gf->h:com.google.obf.gf
        // field-ref: com.google.obf.gf->b:com.google.obf.gf
        // field-ref: com.google.obf.gf->a:com.google.obf.gf
        // field-ref: com.google.obf.gf->d:com.google.obf.gf
        // field-ref: com.google.obf.gf->c:com.google.obf.gf
        // invoke: com.google.obf.ge.r():int
        // invoke: java.lang.AssertionError.<init>():void
    }
    public g():java.lang.String {
        // registers=4, insnsUnits=84, instructions=42, tries=0
        // const-string: "Expected a name but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->o:java.lang.String[]
        // field-ref: com.google.obf.ge->n:int
        // invoke: com.google.obf.ge.r():int
        // invoke: com.google.obf.ge.t():java.lang.String
        // invoke: com.google.obf.ge.b(char):java.lang.String
        // invoke: com.google.obf.ge.b(char):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public h():java.lang.String {
        // registers=5, insnsUnits=132, instructions=68, tries=0
        // const-string: "Expected a string but was "
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->j:long
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->k:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->k:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->n:int
        // invoke: com.google.obf.ge.r():int
        // invoke: com.google.obf.ge.t():java.lang.String
        // invoke: com.google.obf.ge.b(char):java.lang.String
        // invoke: com.google.obf.ge.b(char):java.lang.String
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public i():boolean {
        // registers=6, insnsUnits=76, instructions=41, tries=0
        // const-string: "Expected a boolean but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->n:int
        // invoke: com.google.obf.ge.r():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public j():void {
        // registers=4, insnsUnits=61, instructions=30, tries=0
        // const-string: "Expected null but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->n:int
        // invoke: com.google.obf.ge.r():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public k():double {
        // registers=7, insnsUnits=201, instructions=102, tries=0
        // const-string: "Expected a double but was "
        // const-string: "JSON forbids NaN and infinities: "
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.gh
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->j:long
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->k:int
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->k:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->d:boolean
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->n:int
        // invoke: com.google.obf.ge.r():int
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: com.google.obf.ge.t():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.obf.ge.b(char):java.lang.String
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.obf.gh.<init>(java.lang.String):void
    }
    public l():long {
        // registers=10, insnsUnits=210, instructions=107, tries=1
        // const-string: "Expected a long but was "
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->j:long
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->k:int
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->k:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->l:java.lang.String
        // invoke: com.google.obf.ge.r():int
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.obf.ge.t():java.lang.String
        // invoke: com.google.obf.ge.b(char):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
    }
    public m():int {
        // registers=9, insnsUnits=246, instructions=124, tries=1
        // const-string: "Expected an int but was "
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->j:long
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->j:long
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->k:int
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->k:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->l:java.lang.String
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->l:java.lang.String
        // invoke: com.google.obf.ge.r():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.obf.ge.t():java.lang.String
        // invoke: com.google.obf.ge.b(char):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
    }
    public n():void {
        // registers=6, insnsUnits=123, instructions=70, tries=0
        // const-string: "null"
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->k:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->p:int[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->o:java.lang.String[]
        // invoke: com.google.obf.ge.r():int
        // invoke: com.google.obf.ge.a(int):void
        // invoke: com.google.obf.ge.a(int):void
        // invoke: com.google.obf.ge.c(char):void
        // invoke: com.google.obf.ge.c(char):void
        // invoke: com.google.obf.ge.u():void
    }
    public p():java.lang.String {
        // registers=6, insnsUnits=77, instructions=40, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->m:int[]
        // field-ref: com.google.obf.ge->o:java.lang.String[]
        // field-ref: com.google.obf.ge->p:int[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final q():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ge->d:boolean
    }
    r():int {
        // registers=16, insnsUnits=373, instructions=205, tries=0
        // const-string: "Unterminated array"
        // const-string: "Expected ':'"
        // const-string: "Expected value"
        // const-string: "Unexpected value"
        // const-string: "JsonReader is closed"
        // const-string: "Unterminated object"
        // const-string: "Expected name"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.obf.ge->m:int[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->g:int
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->d:boolean
        // field-ref: com.google.obf.ge->m:int[]
        // field-ref: com.google.obf.ge->n:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->e:char[]
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->f:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->a:int
        // field-ref: com.google.obf.ge->a:int
        // invoke: com.google.obf.ge.b(boolean):int
        // invoke: com.google.obf.ge.b(java.lang.String):java.io.IOException
        // invoke: com.google.obf.ge.v():void
        // invoke: com.google.obf.ge.b(boolean):int
        // invoke: com.google.obf.ge.v():void
        // invoke: com.google.obf.ge.b(int):boolean
        // invoke: com.google.obf.ge.b(java.lang.String):java.io.IOException
        // invoke: com.google.obf.ge.z():void
        // invoke: com.google.obf.ge.b(boolean):int
        // invoke: com.google.obf.ge.v():void
        // invoke: com.google.obf.ge.b(boolean):int
        // invoke: com.google.obf.ge.o():int
        // invoke: com.google.obf.ge.s():int
        // invoke: com.google.obf.ge.a(char):boolean
        // invoke: com.google.obf.ge.v():void
        // invoke: com.google.obf.ge.b(java.lang.String):java.io.IOException
        // invoke: com.google.obf.ge.b(java.lang.String):java.io.IOException
        // invoke: com.google.obf.ge.v():void
        // invoke: com.google.obf.ge.v():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.obf.ge.b(boolean):int
        // invoke: com.google.obf.ge.b(java.lang.String):java.io.IOException
        // invoke: com.google.obf.ge.v():void
        // invoke: com.google.obf.ge.b(boolean):int
        // invoke: com.google.obf.ge.v():void
        // invoke: com.google.obf.ge.a(char):boolean
        // invoke: com.google.obf.ge.b(java.lang.String):java.io.IOException
        // invoke: com.google.obf.ge.b(java.lang.String):java.io.IOException
        // invoke: com.google.obf.ge.v():void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=28, instructions=13, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.obf.ge.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
