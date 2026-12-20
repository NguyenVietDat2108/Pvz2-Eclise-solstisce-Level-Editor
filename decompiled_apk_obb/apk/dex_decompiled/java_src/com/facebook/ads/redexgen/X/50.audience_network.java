package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 50 implements java.lang.reflect.InvocationHandler {
    public static byte[] A02;
    public static java.lang.String[] A03;
    public java.lang.ClassLoader A00;
    public java.lang.Object A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "HJBbstbFgkhP2Es2YC6tj0WPrL"
        // const-string: "4IOUVAMDExjQBHSpAfoXSYCtPyIaCI88"
        // const-string: "z5PEOWpVsYBM96D6"
        // const-string: "SPmK69spxohqfCa0SsQ"
        // const-string: "2TZuMIK"
        // const-string: "01EkjjI8QhZqdiHuXsMGI"
        // const-string: "efeA7FnPjHODjVcAjRmk7"
        // const-string: "pSZyNCg"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.50->A03:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.50.A03():void
    }
    public <init>(java.lang.Object, java.lang.ClassLoader):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.50->A01:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.50->A00:java.lang.ClassLoader
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(java.lang.ClassLoader, java.lang.reflect.Method):java.lang.Object {
        // registers=7, insnsUnits=73, instructions=41, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.Class[]
        // type-ref: com.facebook.ads.redexgen.X.4z
        // field-ref: java.lang.Void->TYPE:java.lang.Class
        // invoke: java.lang.reflect.Method.getReturnType():java.lang.Class
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Class.isPrimitive():boolean
        // invoke: java.lang.reflect.Method.getReturnType():java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.reflect.Array.get(java.lang.Object, int):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.50.A02(int, int, int):java.lang.String
        // invoke: java.lang.Class.isInterface():boolean
        // invoke: com.facebook.ads.redexgen.X.4z.<init>(java.lang.ClassLoader):void
        // invoke: java.lang.reflect.Proxy.newProxyInstance(java.lang.ClassLoader, java.lang.Class[], java.lang.reflect.InvocationHandler):java.lang.Object
    }
    public static A01(java.lang.ClassLoader, java.lang.reflect.Method):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.50.A00(java.lang.ClassLoader, java.lang.reflect.Method):java.lang.Object
    }
    public static A02(int, int, int):java.lang.String {
        // registers=7, insnsUnits=60, instructions=34, tries=0
        // const-string: "7LVLxstLm7VGVuwpoPddR"
        // const-string: "O4Ajby3FQpCfAUdim7NmB"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.50->A02:byte[]
        // field-ref: com.facebook.ads.redexgen.X.50->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.50->A03:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03():void {
        // registers=1, insnsUnits=16, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.50->A02:byte[]
    }
    public final A04():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.50->A01:java.lang.Object
    }
    public final invoke(java.lang.Object, java.lang.reflect.Method, java.lang.Object[]):java.lang.Object {
        // registers=11, insnsUnits=68, instructions=36, tries=1
        // type-ref: java.lang.reflect.InvocationTargetException
        // type-ref: java.lang.reflect.InvocationTargetException
        // type-ref: com.facebook.ads.redexgen.X.1x
        // type-ref: com.facebook.ads.redexgen.X.90
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.facebook.ads.redexgen.X.50->A01:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.50->A00:java.lang.ClassLoader
        // field-ref: com.facebook.ads.redexgen.X.8z->A0G:int
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.reflect.InvocationTargetException.getTargetException():java.lang.Throwable
        // invoke: com.facebook.ads.redexgen.X.50.A00(java.lang.ClassLoader, java.lang.reflect.Method):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.8T.A00():com.facebook.ads.redexgen.X.Xn
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.50.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
