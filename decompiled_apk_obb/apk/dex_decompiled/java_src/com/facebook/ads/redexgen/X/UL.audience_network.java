package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class UL extends com.facebook.ads.redexgen.X.L7 {
    public static byte[] A01;
    public final com.facebook.ads.redexgen.X.8U A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.UL.A02():void
    }
    public <init>(com.facebook.ads.redexgen.X.8U):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.UL->A00:com.facebook.ads.redexgen.X.8U
        // invoke: com.facebook.ads.redexgen.X.L7.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.UL->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=57, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.UL->A01:byte[]
    }
    public final A06():void {
        // registers=8, insnsUnits=224, instructions=115, tries=2
        // type-ref: com.facebook.ads.redexgen.X.90
        // type-ref: com.facebook.ads.redexgen.X.Jr
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.UL->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.UL->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.UL->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.UL->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.UL->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.UL->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.UL->A00:com.facebook.ads.redexgen.X.8U
        // invoke: com.facebook.ads.redexgen.X.8U.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.redexgen.X.UL.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getAll():java.util.Map
        // invoke: java.util.Map.size():int
        // invoke: com.facebook.ads.redexgen.X.RD.A00(com.facebook.ads.redexgen.X.8U):com.facebook.ads.redexgen.X.Qv
        // invoke: com.facebook.ads.redexgen.X.Jr.A07(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.Qv, java.util.Map):void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.clear():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.facebook.ads.redexgen.X.UL.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.A07():com.facebook.ads.redexgen.X.9P
        // invoke: com.facebook.ads.redexgen.X.9P.A02():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: com.facebook.ads.redexgen.X.UL.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.A07():com.facebook.ads.redexgen.X.9P
        // invoke: com.facebook.ads.redexgen.X.9P.A01():double
        // invoke: com.facebook.ads.redexgen.X.MC.A02(double):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.UL.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.clear():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.facebook.ads.redexgen.X.Jr.A02():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: com.facebook.ads.redexgen.X.Jr.A03():java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.set(int):void
    }
}
