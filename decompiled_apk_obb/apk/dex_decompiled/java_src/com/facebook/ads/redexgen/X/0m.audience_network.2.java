package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 0m {
    public static byte[] A06;
    public static java.lang.String[] A07;
    public long A00;
    public android.app.Application A01;
    public com.facebook.ads.redexgen.X.0e A02;
    public com.facebook.ads.internal.action.UserReturnTracker$UserReturnListener A03;
    public java.lang.String A04;
    public final com.facebook.ads.redexgen.X.Jg A05;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "jY95Z4e8SjES"
        // const-string: "FWAQk0vwFzOT3H3ejUps9E7fwyQUHgqv"
        // const-string: "R9UUrzGy7cjs1hDg6byYlCYbXfp8nW0w"
        // const-string: "dKAdSxu4tDkfYe86wdSSQ2n2Du5"
        // const-string: "FgFVZj7d091u9rUO"
        // const-string: "kSt0PMlvWs2DEAK3GKEU98UDJan6EgWc"
        // const-string: "nGXCIrfUxBd8PJB10o2gs7oQf"
        // const-string: "n"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.0m->A07:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.0m.A03():void
    }
    public <init>(com.facebook.ads.redexgen.X.Jg, android.app.Activity, int):void {
        // registers=6, insnsUnits=28, instructions=14, tries=0
        // type-ref: com.facebook.ads.internal.action.UserReturnTracker$UserReturnListener
        // field-ref: com.facebook.ads.redexgen.X.0m->A00:long
        // field-ref: com.facebook.ads.redexgen.X.0m->A04:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.0m->A02:com.facebook.ads.redexgen.X.0e
        // field-ref: com.facebook.ads.redexgen.X.0m->A05:com.facebook.ads.redexgen.X.Jg
        // field-ref: com.facebook.ads.redexgen.X.0m->A01:android.app.Application
        // field-ref: com.facebook.ads.redexgen.X.0m->A03:com.facebook.ads.internal.action.UserReturnTracker$UserReturnListener
        // invoke: java.lang.Object.<init>():void
        // invoke: android.app.Activity.getApplication():android.app.Application
        // invoke: com.facebook.ads.internal.action.UserReturnTracker$UserReturnListener.<init>(android.app.Activity, com.facebook.ads.redexgen.X.0m):void
    }
    public static A00(com.facebook.ads.redexgen.X.Jg, android.app.Activity):com.facebook.ads.redexgen.X.0m {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.facebook.ads.redexgen.X.0m.A01(com.facebook.ads.redexgen.X.Jg, android.app.Activity, int):com.facebook.ads.redexgen.X.0m
    }
    public static A01(com.facebook.ads.redexgen.X.Jg, android.app.Activity, int):com.facebook.ads.redexgen.X.0m {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: com.facebook.ads.redexgen.X.0m
        // invoke: com.facebook.ads.redexgen.X.0m.<init>(com.facebook.ads.redexgen.X.Jg, android.app.Activity, int):void
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.0m->A06:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03():void {
        // registers=1, insnsUnits=27, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.0m->A06:byte[]
    }
    private A04(java.lang.String, long, long, com.facebook.ads.redexgen.X.0e):void {
        // registers=12, insnsUnits=62, instructions=30, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.facebook.ads.redexgen.X.0m->A05:com.facebook.ads.redexgen.X.Jg
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0m.A02(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0m.A02(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.0e.name():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0m.A02(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Jg.A9N(java.lang.String, java.util.Map):void
    }
    public final A05():void {
        // registers=8, insnsUnits=31, instructions=16, tries=0
        // field-ref: com.facebook.ads.redexgen.X.0m->A04:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.0m->A00:long
        // field-ref: com.facebook.ads.redexgen.X.0m->A02:com.facebook.ads.redexgen.X.0e
        // field-ref: com.facebook.ads.redexgen.X.0m->A01:android.app.Application
        // field-ref: com.facebook.ads.redexgen.X.0m->A03:com.facebook.ads.internal.action.UserReturnTracker$UserReturnListener
        // field-ref: com.facebook.ads.redexgen.X.0m->A03:com.facebook.ads.internal.action.UserReturnTracker$UserReturnListener
        // field-ref: com.facebook.ads.redexgen.X.0m->A01:android.app.Application
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.facebook.ads.redexgen.X.0m.A04(java.lang.String, long, long, com.facebook.ads.redexgen.X.0e):void
        // invoke: android.app.Application.unregisterActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    public final A06(com.facebook.ads.redexgen.X.0e):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.0m->A02:com.facebook.ads.redexgen.X.0e
    }
    public final A07(java.lang.String):void {
        // registers=12, insnsUnits=68, instructions=37, tries=0
        // const-string: "8mgXQ8lZ1oxTn8xtWXCDJO1aYxf7Xnbe"
        // const-string: "RSHxB9AoZRnm9g8NXStW2wWwzMRvBUbh"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.0m->A04:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.0m->A03:com.facebook.ads.internal.action.UserReturnTracker$UserReturnListener
        // field-ref: com.facebook.ads.redexgen.X.0m->A01:android.app.Application
        // field-ref: com.facebook.ads.redexgen.X.0m->A00:long
        // field-ref: com.facebook.ads.redexgen.X.0m->A01:android.app.Application
        // field-ref: com.facebook.ads.redexgen.X.0m->A03:com.facebook.ads.internal.action.UserReturnTracker$UserReturnListener
        // field-ref: com.facebook.ads.redexgen.X.0e->A03:com.facebook.ads.redexgen.X.0e
        // field-ref: com.facebook.ads.redexgen.X.0m->A07:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.0m->A07:java.lang.String[]
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.facebook.ads.redexgen.X.0m.A04(java.lang.String, long, long, com.facebook.ads.redexgen.X.0e):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
}
