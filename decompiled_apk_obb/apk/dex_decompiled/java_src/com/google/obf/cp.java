package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class cp implements com.google.obf.cq {
    private final byte[] a;
    private final java.util.Stack b;
    private final com.google.obf.ct c;
    private com.google.obf.cr d;
    private int e;
    private int f;
    private long g;

    <init>():void {
        // registers=2, insnsUnits=24, instructions=11, tries=0
        // type-ref: byte[]
        // type-ref: java.util.Stack
        // type-ref: com.google.obf.ct
        // field-ref: com.google.obf.cp->a:byte[]
        // field-ref: com.google.obf.cp->b:java.util.Stack
        // field-ref: com.google.obf.cp->c:com.google.obf.ct
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Stack.<init>():void
        // invoke: com.google.obf.ct.<init>():void
    }
    private a(com.google.obf.ak, int):long {
        // registers=9, insnsUnits=25, instructions=15, tries=0
        // field-ref: com.google.obf.cp->a:byte[]
        // field-ref: com.google.obf.cp->a:byte[]
        // invoke: com.google.obf.ak.b(byte[], int, int):void
    }
    private b(com.google.obf.ak, int):double {
        // registers=5, insnsUnits=19, instructions=12, tries=0
        // invoke: com.google.obf.cp.a(com.google.obf.ak, int):long
        // invoke: java.lang.Float.intBitsToFloat(int):float
        // invoke: java.lang.Double.longBitsToDouble(long):double
    }
    private b(com.google.obf.ak):long {
        // registers=6, insnsUnits=48, instructions=26, tries=0
        // field-ref: com.google.obf.cp->a:byte[]
        // field-ref: com.google.obf.cp->a:byte[]
        // field-ref: com.google.obf.cp->a:byte[]
        // field-ref: com.google.obf.cp->d:com.google.obf.cr
        // invoke: com.google.obf.ak.a():void
        // invoke: com.google.obf.ak.c(byte[], int, int):void
        // invoke: com.google.obf.ct.a(int):int
        // invoke: com.google.obf.ct.a(byte[], int, boolean):long
        // invoke: com.google.obf.cr.b(int):boolean
        // invoke: com.google.obf.ak.b(int):void
        // invoke: com.google.obf.ak.b(int):void
    }
    private c(com.google.obf.ak, int):java.lang.String {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // const-string: ""
        // type-ref: byte[]
        // type-ref: java.lang.String
        // invoke: com.google.obf.ak.b(byte[], int, int):void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public a():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.obf.cp->e:int
        // field-ref: com.google.obf.cp->b:java.util.Stack
        // field-ref: com.google.obf.cp->c:com.google.obf.ct
        // invoke: java.util.Stack.clear():void
        // invoke: com.google.obf.ct.a():void
    }
    public a(com.google.obf.cr):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.cp->d:com.google.obf.cr
    }
    public a(com.google.obf.ak):boolean {
        // registers=11, insnsUnits=366, instructions=184, tries=0
        // const-string: "Invalid float size: "
        // const-string: "Invalid element type "
        // const-string: "String element size: "
        // const-string: "Invalid integer size: "
        // type-ref: com.google.obf.cp$a
        // type-ref: com.google.obf.cp$a
        // type-ref: com.google.obf.s
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.s
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.s
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.s
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.cp$a
        // field-ref: com.google.obf.cp->d:com.google.obf.cr
        // field-ref: com.google.obf.cp->b:java.util.Stack
        // field-ref: com.google.obf.cp->b:java.util.Stack
        // field-ref: com.google.obf.cp->d:com.google.obf.cr
        // field-ref: com.google.obf.cp->b:java.util.Stack
        // field-ref: com.google.obf.cp->e:int
        // field-ref: com.google.obf.cp->c:com.google.obf.ct
        // field-ref: com.google.obf.cp->f:int
        // field-ref: com.google.obf.cp->e:int
        // field-ref: com.google.obf.cp->e:int
        // field-ref: com.google.obf.cp->c:com.google.obf.ct
        // field-ref: com.google.obf.cp->g:long
        // field-ref: com.google.obf.cp->e:int
        // field-ref: com.google.obf.cp->d:com.google.obf.cr
        // field-ref: com.google.obf.cp->f:int
        // field-ref: com.google.obf.cp->g:long
        // field-ref: com.google.obf.cp->g:long
        // field-ref: com.google.obf.cp->d:com.google.obf.cr
        // field-ref: com.google.obf.cp->f:int
        // field-ref: com.google.obf.cp->e:int
        // field-ref: com.google.obf.cp->d:com.google.obf.cr
        // field-ref: com.google.obf.cp->f:int
        // field-ref: com.google.obf.cp->g:long
        // field-ref: com.google.obf.cp->e:int
        // field-ref: com.google.obf.cp->g:long
        // field-ref: com.google.obf.cp->d:com.google.obf.cr
        // field-ref: com.google.obf.cp->f:int
        // field-ref: com.google.obf.cp->e:int
        // field-ref: com.google.obf.cp->g:long
        // field-ref: com.google.obf.cp->g:long
        // field-ref: com.google.obf.cp->d:com.google.obf.cr
        // field-ref: com.google.obf.cp->f:int
        // field-ref: com.google.obf.cp->e:int
        // field-ref: com.google.obf.cp->g:long
        // field-ref: com.google.obf.cp->g:long
        // field-ref: com.google.obf.cp->b:java.util.Stack
        // field-ref: com.google.obf.cp->f:int
        // field-ref: com.google.obf.cp->d:com.google.obf.cr
        // field-ref: com.google.obf.cp->f:int
        // field-ref: com.google.obf.cp->g:long
        // field-ref: com.google.obf.cp->e:int
        // field-ref: com.google.obf.cp->g:long
        // field-ref: com.google.obf.cp->e:int
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: java.util.Stack.isEmpty():boolean
        // invoke: com.google.obf.ak.c():long
        // invoke: java.util.Stack.peek():java.lang.Object
        // invoke: com.google.obf.cp$a.a(com.google.obf.cp$a):long
        // invoke: java.util.Stack.pop():java.lang.Object
        // invoke: com.google.obf.cp$a.b(com.google.obf.cp$a):int
        // invoke: com.google.obf.cr.c(int):void
        // invoke: com.google.obf.ct.a(com.google.obf.ak, boolean, boolean, int):long
        // invoke: com.google.obf.cp.b(com.google.obf.ak):long
        // invoke: com.google.obf.ct.a(com.google.obf.ak, boolean, boolean, int):long
        // invoke: com.google.obf.cr.a(int):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.obf.s.<init>(java.lang.String):void
        // invoke: com.google.obf.cp.b(com.google.obf.ak, int):double
        // invoke: com.google.obf.cr.a(int, double):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.obf.s.<init>(java.lang.String):void
        // invoke: com.google.obf.cr.a(int, int, com.google.obf.ak):void
        // invoke: com.google.obf.cp.c(com.google.obf.ak, int):java.lang.String
        // invoke: com.google.obf.cr.a(int, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.obf.s.<init>(java.lang.String):void
        // invoke: com.google.obf.cp.a(com.google.obf.ak, int):long
        // invoke: com.google.obf.cr.a(int, long):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.obf.s.<init>(java.lang.String):void
        // invoke: com.google.obf.ak.c():long
        // invoke: com.google.obf.cp$a.<init>(int, long, com.google.obf.cp$1):void
        // invoke: java.util.Stack.add(java.lang.Object):boolean
        // invoke: com.google.obf.cr.a(int, long, long):void
        // invoke: com.google.obf.ak.b(int):void
    }
}
