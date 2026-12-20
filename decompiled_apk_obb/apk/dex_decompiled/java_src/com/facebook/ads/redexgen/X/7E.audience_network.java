package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 7E {
    public static byte[] A06;
    public static java.lang.String[] A07;
    public int A00;
    public final android.content.Context A01;
    public final com.facebook.ads.redexgen.X.6C A02;
    public final com.facebook.ads.redexgen.X.7B A03;
    public final com.facebook.ads.redexgen.X.7C A04;
    public final java.util.Set A05;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "aJ4yIqlrLMt"
        // const-string: "EKTEccEpmR5675IOZ9lerUvwdG3ro5hY"
        // const-string: "jTSIV3oRBrHoNrPkrRMeoeXpEd5JgTWm"
        // const-string: "V52m2mthgbiWP0xFHXCG"
        // const-string: "Wq"
        // const-string: "BEItf56ADM92z1bkMxhlUdx7QMuMYd3L"
        // const-string: "2Z"
        // const-string: "ce4p6sp9ssAJXyOyOHhkkoq4sskZtb0W"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.7E->A07:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.7E.A02():void
    }
    public <init>(android.content.Context, com.facebook.ads.redexgen.X.6C):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.facebook.ads.redexgen.X.7E->A02:com.facebook.ads.redexgen.X.6C
        // field-ref: com.facebook.ads.redexgen.X.7E->A01:android.content.Context
        // field-ref: com.facebook.ads.redexgen.X.7E->A05:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.7E->A04:com.facebook.ads.redexgen.X.7C
        // field-ref: com.facebook.ads.redexgen.X.7E->A03:com.facebook.ads.redexgen.X.7B
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.facebook.ads.redexgen.X.6C.A0c():com.facebook.ads.redexgen.X.7C
        // invoke: com.facebook.ads.redexgen.X.6C.A0b():com.facebook.ads.redexgen.X.7B
    }
    private A00():com.facebook.ads.redexgen.X.78 {
        // registers=4, insnsUnits=35, instructions=20, tries=0
        // type-ref: com.facebook.ads.redexgen.X.78
        // field-ref: com.facebook.ads.redexgen.X.7E->A02:com.facebook.ads.redexgen.X.6C
        // field-ref: com.facebook.ads.redexgen.X.6z->A0G:com.facebook.ads.redexgen.X.6z
        // field-ref: com.facebook.ads.redexgen.X.7E->A01:android.content.Context
        // invoke: com.facebook.ads.redexgen.X.6C.A0a():com.facebook.ads.redexgen.X.6z
        // invoke: com.facebook.ads.redexgen.X.7E.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.78.<init>(java.lang.String):void
        // invoke: android.content.Context.getPackageName():java.lang.String
    }
    public static A01(int, int, int):java.lang.String {
        // registers=7, insnsUnits=65, instructions=37, tries=0
        // const-string: "0R"
        // const-string: "EB"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.7E->A06:byte[]
        // field-ref: com.facebook.ads.redexgen.X.7E->A07:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.7E->A07:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=30, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.7E->A06:byte[]
    }
    private A03(long):void {
        // registers=11, insnsUnits=103, instructions=53, tries=3
        // type-ref: org.json.JSONObject
        // type-ref: com.facebook.ads.redexgen.X.6s
        // type-ref: com.facebook.ads.redexgen.X.77
        // type-ref: com.facebook.ads.redexgen.X.Y3
        // type-ref: java.lang.NullPointerException
        // field-ref: com.facebook.ads.redexgen.X.7E->A05:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.76->A04:com.facebook.ads.redexgen.X.76
        // field-ref: com.facebook.ads.redexgen.X.7E->A01:android.content.Context
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.6s.A01():com.facebook.ads.redexgen.X.6v
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.facebook.ads.redexgen.X.7E.A00():com.facebook.ads.redexgen.X.78
        // invoke: com.facebook.ads.redexgen.X.77.<init>(com.facebook.ads.redexgen.X.76):void
        // invoke: com.facebook.ads.redexgen.X.Y3.<init>(long, com.facebook.ads.redexgen.X.78, com.facebook.ads.redexgen.X.77):void
        // invoke: com.facebook.ads.redexgen.X.6s.A00():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7A.A09(boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.6v.A5I():com.facebook.ads.redexgen.X.7A
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7J.A04(java.lang.String, java.lang.Throwable):com.facebook.ads.redexgen.X.Y3
        // invoke: com.facebook.ads.redexgen.X.7E.A01(int, int, int):java.lang.String
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.6O.A03(java.lang.Throwable):void
    }
    private A04(long):void {
        // registers=6, insnsUnits=22, instructions=11, tries=1
        // type-ref: com.facebook.ads.redexgen.X.7D
        // field-ref: com.facebook.ads.redexgen.X.7E->A02:com.facebook.ads.redexgen.X.6C
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: com.facebook.ads.redexgen.X.6C.A0j():java.util.concurrent.ScheduledExecutorService
        // invoke: com.facebook.ads.redexgen.X.7D.<init>(com.facebook.ads.redexgen.X.7E):void
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
        // invoke: com.facebook.ads.redexgen.X.6O.A03(java.lang.Throwable):void
    }
    public final A05():void {
        // registers=9, insnsUnits=70, instructions=36, tries=0
        // field-ref: com.facebook.ads.redexgen.X.7E->A02:com.facebook.ads.redexgen.X.6C
        // field-ref: com.facebook.ads.redexgen.X.7E->A04:com.facebook.ads.redexgen.X.7C
        // field-ref: com.facebook.ads.redexgen.X.7E->A02:com.facebook.ads.redexgen.X.6C
        // field-ref: com.facebook.ads.redexgen.X.7E->A02:com.facebook.ads.redexgen.X.6C
        // field-ref: com.facebook.ads.redexgen.X.7E->A04:com.facebook.ads.redexgen.X.7C
        // field-ref: com.facebook.ads.redexgen.X.7E->A02:com.facebook.ads.redexgen.X.6C
        // invoke: com.facebook.ads.redexgen.X.6C.A0W():long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.facebook.ads.redexgen.X.7C.getLastPeriodicCollectionTimeMs():long
        // invoke: com.facebook.ads.redexgen.X.6C.A0W():long
        // invoke: com.facebook.ads.redexgen.X.7E.A03(long):void
        // invoke: com.facebook.ads.redexgen.X.6C.A0W():long
        // invoke: com.facebook.ads.redexgen.X.7E.A04(long):void
        // invoke: com.facebook.ads.redexgen.X.7C.getLastPeriodicCollectionTimeMs():long
        // invoke: com.facebook.ads.redexgen.X.6C.A0W():long
        // invoke: java.lang.Math.abs(long):long
        // invoke: com.facebook.ads.redexgen.X.7E.A04(long):void
    }
    public final A06(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.7E->A00:int
    }
    public final A07(com.facebook.ads.redexgen.X.6s):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.7E->A05:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
}
