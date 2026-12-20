package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class X8 implements com.facebook.ads.redexgen.X.Aw {
    public static byte[] A04;
    public final int A00;
    public final long A01;
    public final android.content.Context A02;
    public final com.facebook.ads.redexgen.X.CM A03;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.X8.A01():void
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.X8.<init>(android.content.Context, int):void
    }
    public <init>(android.content.Context, int):void {
        // registers=9, insnsUnits=10, instructions=7, tries=0
        // invoke: com.facebook.ads.redexgen.X.X8.<init>(android.content.Context, com.facebook.ads.redexgen.X.CM, int, long):void
    }
    public <init>(android.content.Context, com.facebook.ads.redexgen.X.CM, int, long):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.X8->A02:android.content.Context
        // field-ref: com.facebook.ads.redexgen.X.X8->A00:int
        // field-ref: com.facebook.ads.redexgen.X.X8->A01:long
        // field-ref: com.facebook.ads.redexgen.X.X8->A03:com.facebook.ads.redexgen.X.CM
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.X8->A04:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=281, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.X8->A04:byte[]
    }
    private final A02(android.content.Context, com.facebook.ads.redexgen.X.CM, long, android.os.Handler, com.facebook.ads.redexgen.X.JM, int, java.util.ArrayList):void {
        // registers=27, insnsUnits=161, instructions=85, tries=2
        // type-ref: com.facebook.ads.redexgen.X.1Y
        // type-ref: java.lang.Class[]
        // type-ref: android.os.Handler
        // type-ref: com.facebook.ads.redexgen.X.JM
        // type-ref: java.lang.Object[]
        // type-ref: com.facebook.ads.redexgen.X.X6
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.E6->A00:com.facebook.ads.redexgen.X.E6
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // invoke: com.facebook.ads.redexgen.X.1Y.<init>(android.content.Context, com.facebook.ads.redexgen.X.E6, long, com.facebook.ads.redexgen.X.CM, boolean, android.os.Handler, com.facebook.ads.redexgen.X.JM, int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: com.facebook.ads.redexgen.X.X8.A00(int, int, int):java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: com.facebook.ads.redexgen.X.X8.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.X8.A00(int, int, int):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.X8.A00(int, int, int):java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    private final A03(android.content.Context, com.facebook.ads.redexgen.X.CM, com.facebook.ads.redexgen.X.BL[], android.os.Handler, com.facebook.ads.redexgen.X.BT, int, java.util.ArrayList):void {
        // registers=22, insnsUnits=304, instructions=159, tries=6
        // type-ref: com.facebook.ads.redexgen.X.1e
        // type-ref: java.lang.Class[]
        // type-ref: android.os.Handler
        // type-ref: com.facebook.ads.redexgen.X.BT
        // type-ref: com.facebook.ads.redexgen.X.BL[]
        // type-ref: java.lang.Object[]
        // type-ref: com.facebook.ads.redexgen.X.X6
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.Class[]
        // type-ref: android.os.Handler
        // type-ref: com.facebook.ads.redexgen.X.BT
        // type-ref: com.facebook.ads.redexgen.X.BL[]
        // type-ref: java.lang.Object[]
        // type-ref: com.facebook.ads.redexgen.X.X6
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.Class[]
        // type-ref: android.os.Handler
        // type-ref: com.facebook.ads.redexgen.X.BT
        // type-ref: com.facebook.ads.redexgen.X.BL[]
        // type-ref: java.lang.Object[]
        // type-ref: com.facebook.ads.redexgen.X.X6
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.E6->A00:com.facebook.ads.redexgen.X.E6
        // invoke: com.facebook.ads.redexgen.X.X8.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.BE.A00(android.content.Context):com.facebook.ads.redexgen.X.BE
        // invoke: com.facebook.ads.redexgen.X.1e.<init>(android.content.Context, com.facebook.ads.redexgen.X.E6, com.facebook.ads.redexgen.X.CM, boolean, android.os.Handler, com.facebook.ads.redexgen.X.BT, com.facebook.ads.redexgen.X.BE, com.facebook.ads.redexgen.X.BL[]):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: com.facebook.ads.redexgen.X.X8.A00(int, int, int):java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: com.facebook.ads.redexgen.X.X8.A00(int, int, int):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.X8.A00(int, int, int):java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.X8.A00(int, int, int):java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: com.facebook.ads.redexgen.X.X8.A00(int, int, int):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.X8.A00(int, int, int):java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.X8.A00(int, int, int):java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: com.facebook.ads.redexgen.X.X8.A00(int, int, int):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.X8.A00(int, int, int):java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    private final A04(android.content.Context, com.facebook.ads.redexgen.X.EJ, android.os.Looper, int, java.util.ArrayList):void {
        // registers=7, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.facebook.ads.redexgen.X.35
        // invoke: com.facebook.ads.redexgen.X.35.<init>(com.facebook.ads.redexgen.X.EJ, android.os.Looper):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    private final A05(android.content.Context, com.facebook.ads.redexgen.X.Gb, android.os.Looper, int, java.util.ArrayList):void {
        // registers=7, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.facebook.ads.redexgen.X.33
        // invoke: com.facebook.ads.redexgen.X.33.<init>(com.facebook.ads.redexgen.X.Gb, android.os.Looper):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    private final A06():com.facebook.ads.redexgen.X.BL[] {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.BL[]
    }
    public final A4Q(android.os.Handler, com.facebook.ads.redexgen.X.JM, com.facebook.ads.redexgen.X.BT, com.facebook.ads.redexgen.X.Gb, com.facebook.ads.redexgen.X.EJ, com.facebook.ads.redexgen.X.CM):com.facebook.ads.redexgen.X.X6[] {
        // registers=27, insnsUnits=97, instructions=50, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.facebook.ads.redexgen.X.X6[]
        // type-ref: com.facebook.ads.redexgen.X.X6[]
        // field-ref: com.facebook.ads.redexgen.X.X8->A03:com.facebook.ads.redexgen.X.CM
        // field-ref: com.facebook.ads.redexgen.X.X8->A02:android.content.Context
        // field-ref: com.facebook.ads.redexgen.X.X8->A01:long
        // field-ref: com.facebook.ads.redexgen.X.X8->A00:int
        // field-ref: com.facebook.ads.redexgen.X.X8->A02:android.content.Context
        // field-ref: com.facebook.ads.redexgen.X.X8->A00:int
        // field-ref: com.facebook.ads.redexgen.X.X8->A02:android.content.Context
        // field-ref: com.facebook.ads.redexgen.X.X8->A00:int
        // field-ref: com.facebook.ads.redexgen.X.X8->A02:android.content.Context
        // field-ref: com.facebook.ads.redexgen.X.X8->A00:int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.facebook.ads.redexgen.X.X8.A02(android.content.Context, com.facebook.ads.redexgen.X.CM, long, android.os.Handler, com.facebook.ads.redexgen.X.JM, int, java.util.ArrayList):void
        // invoke: com.facebook.ads.redexgen.X.X8.A06():com.facebook.ads.redexgen.X.BL[]
        // invoke: com.facebook.ads.redexgen.X.X8.A03(android.content.Context, com.facebook.ads.redexgen.X.CM, com.facebook.ads.redexgen.X.BL[], android.os.Handler, com.facebook.ads.redexgen.X.BT, int, java.util.ArrayList):void
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: com.facebook.ads.redexgen.X.X8.A05(android.content.Context, com.facebook.ads.redexgen.X.Gb, android.os.Looper, int, java.util.ArrayList):void
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: com.facebook.ads.redexgen.X.X8.A04(android.content.Context, com.facebook.ads.redexgen.X.EJ, android.os.Looper, int, java.util.ArrayList):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
    }
}
