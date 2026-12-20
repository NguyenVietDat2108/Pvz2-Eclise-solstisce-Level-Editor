package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class au extends com.google.obf.av {
    public <init>(com.google.obf.ar):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.av.<init>(com.google.obf.ar):void
    }
    private static a(com.google.obf.dw, int):java.lang.Object {
        // registers=3, insnsUnits=60, instructions=36, tries=0
        // invoke: com.google.obf.au.i(com.google.obf.dw):java.util.Date
        // invoke: com.google.obf.au.f(com.google.obf.dw):java.util.ArrayList
        // invoke: com.google.obf.au.h(com.google.obf.dw):java.util.HashMap
        // invoke: com.google.obf.au.g(com.google.obf.dw):java.util.HashMap
        // invoke: com.google.obf.au.e(com.google.obf.dw):java.lang.String
        // invoke: com.google.obf.au.c(com.google.obf.dw):java.lang.Boolean
        // invoke: com.google.obf.au.d(com.google.obf.dw):java.lang.Double
    }
    private static b(com.google.obf.dw):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.dw.f():int
    }
    private static c(com.google.obf.dw):java.lang.Boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // invoke: com.google.obf.dw.f():int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    private static d(com.google.obf.dw):java.lang.Double {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.obf.dw.o():long
        // invoke: java.lang.Double.longBitsToDouble(long):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    private static e(com.google.obf.dw):java.lang.String {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.obf.dw->a:byte[]
        // invoke: com.google.obf.dw.g():int
        // invoke: com.google.obf.dw.d():int
        // invoke: com.google.obf.dw.d(int):void
        // invoke: java.lang.String.<init>(byte[], int, int):void
    }
    private static f(com.google.obf.dw):java.util.ArrayList {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // type-ref: java.util.ArrayList
        // invoke: com.google.obf.dw.s():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.obf.au.b(com.google.obf.dw):int
        // invoke: com.google.obf.au.a(com.google.obf.dw, int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    private static g(com.google.obf.dw):java.util.HashMap {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.obf.au.e(com.google.obf.dw):java.lang.String
        // invoke: com.google.obf.au.b(com.google.obf.dw):int
        // invoke: com.google.obf.au.a(com.google.obf.dw, int):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static h(com.google.obf.dw):java.util.HashMap {
        // registers=6, insnsUnits=31, instructions=16, tries=0
        // type-ref: java.util.HashMap
        // invoke: com.google.obf.dw.s():int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: com.google.obf.au.e(com.google.obf.dw):java.lang.String
        // invoke: com.google.obf.au.b(com.google.obf.dw):int
        // invoke: com.google.obf.au.a(com.google.obf.dw, int):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static i(com.google.obf.dw):java.util.Date {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.util.Date
        // invoke: com.google.obf.au.d(com.google.obf.dw):java.lang.Double
        // invoke: java.lang.Double.doubleValue():double
        // invoke: java.util.Date.<init>(long):void
        // invoke: com.google.obf.dw.d(int):void
    }
    protected a(com.google.obf.dw, long):void {
        // registers=6, insnsUnits=80, instructions=40, tries=0
        // const-string: "onMetaData"
        // const-string: "duration"
        // type-ref: java.lang.Double
        // type-ref: com.google.obf.s
        // type-ref: com.google.obf.s
        // invoke: com.google.obf.au.b(com.google.obf.dw):int
        // invoke: com.google.obf.au.e(com.google.obf.dw):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.obf.au.b(com.google.obf.dw):int
        // invoke: com.google.obf.au.h(com.google.obf.dw):java.util.HashMap
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Double.doubleValue():double
        // invoke: com.google.obf.au.a(long):void
        // invoke: com.google.obf.s.<init>():void
        // invoke: com.google.obf.s.<init>():void
    }
    protected a(com.google.obf.dw):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
