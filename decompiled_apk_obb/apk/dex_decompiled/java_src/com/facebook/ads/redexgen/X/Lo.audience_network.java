package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Lo implements java.lang.reflect.InvocationHandler {
    public static byte[] A03;
    public final int A00;
    public final com.facebook.ads.redexgen.X.8U A01;
    public final java.util.concurrent.LinkedBlockingQueue A02;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Lo.A01():void
    }
    public <init>(int, java.util.concurrent.LinkedBlockingQueue, com.facebook.ads.redexgen.X.8U):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Lo->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Lo->A02:java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.facebook.ads.redexgen.X.Lo->A01:com.facebook.ads.redexgen.X.8U
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Lo->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=39, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Lo->A03:byte[]
    }
    public final invoke(java.lang.Object, java.lang.reflect.Method, java.lang.Object[]):java.lang.Object {
        // registers=13, insnsUnits=180, instructions=94, tries=1
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: byte[]
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.Lo->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Lo->A02:java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.facebook.ads.redexgen.X.Lo->A02:java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.facebook.ads.redexgen.X.Lo->A01:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.8z->A16:int
        // invoke: java.lang.reflect.Method.getName():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Lo.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.facebook.ads.redexgen.X.Lo.A00(int, int, int):java.lang.String
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.facebook.ads.redexgen.X.Lo.A00(int, int, int):java.lang.String
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.facebook.ads.redexgen.X.Lo.A00(int, int, int):java.lang.String
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.util.concurrent.LinkedBlockingQueue.put(java.lang.Object):void
        // invoke: java.util.concurrent.LinkedBlockingQueue.put(java.lang.Object):void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.Lo.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
    }
}
