package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class ag implements com.google.obf.ak {
    private static final byte[] a;
    private final com.google.obf.da b;
    private final long c;
    private long d;
    private byte[] e;
    private int f;
    private int g;

    static <clinit>():void {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: byte[]
        // field-ref: com.google.obf.ag->a:byte[]
    }
    public <init>(com.google.obf.da, long, long):void {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // type-ref: byte[]
        // field-ref: com.google.obf.ag->b:com.google.obf.da
        // field-ref: com.google.obf.ag->d:long
        // field-ref: com.google.obf.ag->c:long
        // field-ref: com.google.obf.ag->e:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    private a(byte[], int, int, int, boolean):int {
        // registers=7, insnsUnits=36, instructions=21, tries=0
        // type-ref: java.io.EOFException
        // type-ref: java.lang.InterruptedException
        // field-ref: com.google.obf.ag->b:com.google.obf.da
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: com.google.obf.da.a(byte[], int, int):int
        // invoke: java.io.EOFException.<init>():void
        // invoke: java.lang.InterruptedException.<init>():void
    }
    private d(byte[], int, int):int {
        // registers=6, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.obf.ag->g:int
        // field-ref: com.google.obf.ag->e:byte[]
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.obf.ag.f(int):void
    }
    private d(int):void {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.google.obf.ag->f:int
        // field-ref: com.google.obf.ag->e:byte[]
        // field-ref: com.google.obf.ag->e:byte[]
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
    }
    private e(int):int {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.ag->g:int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.obf.ag.f(int):void
    }
    private f(int):void {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.obf.ag->g:int
        // field-ref: com.google.obf.ag->g:int
        // field-ref: com.google.obf.ag->f:int
        // field-ref: com.google.obf.ag->e:byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private g(int):void {
        // registers=6, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.obf.ag->d:long
        // field-ref: com.google.obf.ag->d:long
    }
    public a(int):int {
        // registers=9, insnsUnits=25, instructions=15, tries=0
        // field-ref: com.google.obf.ag->a:byte[]
        // invoke: com.google.obf.ag.e(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.obf.ag.a(byte[], int, int, int, boolean):int
        // invoke: com.google.obf.ag.g(int):void
    }
    public a(byte[], int, int):int {
        // registers=11, insnsUnits=20, instructions=13, tries=0
        // invoke: com.google.obf.ag.d(byte[], int, int):int
        // invoke: com.google.obf.ag.a(byte[], int, int, int, boolean):int
        // invoke: com.google.obf.ag.g(int):void
    }
    public a():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.obf.ag->f:int
    }
    public a(int, boolean):boolean {
        // registers=10, insnsUnits=35, instructions=23, tries=0
        // field-ref: com.google.obf.ag->a:byte[]
        // invoke: com.google.obf.ag.e(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.obf.ag.a(byte[], int, int, int, boolean):int
        // invoke: com.google.obf.ag.g(int):void
    }
    public a(byte[], int, int, boolean):boolean {
        // registers=12, insnsUnits=29, instructions=20, tries=0
        // invoke: com.google.obf.ag.d(byte[], int, int):int
        // invoke: com.google.obf.ag.a(byte[], int, int, int, boolean):int
        // invoke: com.google.obf.ag.g(int):void
    }
    public b():long {
        // registers=5, insnsUnits=7, instructions=5, tries=0
        // field-ref: com.google.obf.ag->d:long
        // field-ref: com.google.obf.ag->f:int
    }
    public b(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.ag.a(int, boolean):boolean
    }
    public b(byte[], int, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.ag.a(byte[], int, int, boolean):boolean
    }
    public b(int, boolean):boolean {
        // registers=10, insnsUnits=46, instructions=28, tries=0
        // field-ref: com.google.obf.ag->g:int
        // field-ref: com.google.obf.ag->f:int
        // field-ref: com.google.obf.ag->e:byte[]
        // field-ref: com.google.obf.ag->f:int
        // field-ref: com.google.obf.ag->f:int
        // field-ref: com.google.obf.ag->f:int
        // field-ref: com.google.obf.ag->g:int
        // field-ref: com.google.obf.ag->g:int
        // invoke: com.google.obf.ag.d(int):void
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.obf.ag.a(byte[], int, int, int, boolean):int
        // invoke: java.lang.Math.max(int, int):int
    }
    public b(byte[], int, int, boolean):boolean {
        // registers=6, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.google.obf.ag->e:byte[]
        // field-ref: com.google.obf.ag->f:int
        // invoke: com.google.obf.ag.b(int, boolean):boolean
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public c():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ag->d:long
    }
    public c(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.ag.b(int, boolean):boolean
    }
    public c(byte[], int, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.ag.b(byte[], int, int, boolean):boolean
    }
    public d():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ag->c:long
    }
}
