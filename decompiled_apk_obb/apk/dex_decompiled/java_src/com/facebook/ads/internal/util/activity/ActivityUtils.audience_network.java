package com.facebook.ads.internal.util.activity;
// from assets/audience_network.dex
public final class ActivityUtils implements android.app.Application$ActivityLifecycleCallbacks {
    public static android.content.Context A01;
    public static com.facebook.ads.redexgen.X.Xn A02;
    public static byte[] A03;
    public static java.lang.String[] A04;
    public static final com.facebook.ads.redexgen.X.LR A05;
    public static final java.util.List A06;
    public static final java.util.List A07;
    public static final java.util.Map A08;
    public final java.lang.Class A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=85, instructions=45, tries=0
        // const-string: "ouMPsLdF8VOzsynXqmRiTnVq9sCULlEK"
        // const-string: "RDluICFSUJyOT3sC2lXOFgStPQc7gg7Y"
        // const-string: "UmtUlnThENixw5hdz8sG1KFdsGmJDk97"
        // const-string: "fTn296Ch3TXxkAVBDyGQxp9TrJ"
        // const-string: "IUqXVRs0X8uhoFuXuWrDHC"
        // const-string: "AqSoSQ8lTXl56yd6tw1FPxb5AEpw6"
        // const-string: "5ylHfIThOZnGyEtaFkstDkkPbeVs18fd"
        // const-string: "i0x"
        // type-ref: java.lang.String[]
        // type-ref: java.util.WeakHashMap
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A04:java.lang.String[]
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A08:java.util.Map
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A06:java.util.List
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A07:java.util.List
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A05:com.facebook.ads.redexgen.X.LR
        // invoke: com.facebook.ads.internal.util.activity.ActivityUtils.A02():void
        // invoke: java.util.WeakHashMap.<init>():void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Collections.synchronizedList(java.util.List):java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.facebook.ads.redexgen.X.LR.A00():com.facebook.ads.redexgen.X.LR
    }
    public <init>(java.lang.Class):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A00:java.lang.Class
        // invoke: java.lang.Object.<init>():void
    }
    public static A00():android.app.Activity {
        // registers=10, insnsUnits=159, instructions=84, tries=1
        // type-ref: com.facebook.ads.internal.util.activity.ActivityUtils
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Integer
        // type-ref: android.app.Activity
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A08:java.util.Map
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A02:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A02:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.8z->A01:int
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.LK.A00():android.app.Activity
        // invoke: com.facebook.ads.internal.util.activity.ActivityUtils.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.internal.util.activity.ActivityUtils.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.facebook.ads.internal.util.activity.ActivityUtils.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.90.A03(int):void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.internal.util.activity.ActivityUtils.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=7, insnsUnits=65, instructions=37, tries=0
        // const-string: "4AKSMNDzmxTAf23dNNcZP8"
        // const-string: "cH1"
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A03:byte[]
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A04:java.lang.String[]
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A04:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.<init>(byte[]):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A02():void {
        // registers=1, insnsUnits=124, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A03:byte[]
    }
    public static A03(com.facebook.ads.redexgen.X.Xo):void {
        // registers=5, insnsUnits=43, instructions=24, tries=2
        // type-ref: com.facebook.ads.redexgen.X.LM
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A07:java.util.List
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A07:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.MF->A01:com.facebook.ads.redexgen.X.MF
        // invoke: com.facebook.ads.redexgen.X.JQ.A17(android.content.Context):boolean
        // invoke: com.facebook.ads.redexgen.X.LM.<init>(com.facebook.ads.redexgen.X.Xo):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.MF.A01():android.os.Handler
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    public static A04(com.facebook.ads.redexgen.X.Xn, java.lang.Class):void {
        // registers=10, insnsUnits=127, instructions=67, tries=5
        // type-ref: com.facebook.ads.internal.util.activity.ActivityUtils
        // type-ref: android.app.Application
        // type-ref: com.facebook.ads.redexgen.X.90
        // type-ref: com.facebook.ads.internal.util.activity.ActivityUtils
        // type-ref: android.app.Application
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A02:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A01:android.content.Context
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A01:android.content.Context
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A08:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.8z->A00:int
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A01:android.content.Context
        // field-ref: com.facebook.ads.redexgen.X.8z->A0V:int
        // invoke: com.facebook.ads.redexgen.X.Xn.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener.getANActivityLifecycleCallbacksListener():com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener
        // invoke: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener.getActivityStateMap():java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.internal.util.activity.ActivityUtils.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.activity.ActivityUtils.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener.unregisterActivityCallbacks(android.content.Context):void
        // invoke: com.facebook.ads.internal.util.activity.ActivityUtils.<init>(java.lang.Class):void
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.internal.util.activity.ActivityUtils.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.activity.ActivityUtils.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
    }
    public static A05(com.facebook.ads.redexgen.X.LN):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A06:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.facebook.ads.redexgen.X.LN
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A08:java.util.Map
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A06:java.util.List
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.LN.onActivityCreated(android.app.Activity, android.os.Bundle):void
    }
    public final onActivityDestroyed(android.app.Activity):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A08:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final onActivityPaused(android.app.Activity):void {
        // registers=8, insnsUnits=199, instructions=100, tries=2
        // const-string: "UBshke7O6W3uGW5erxsbv0"
        // const-string: "uKB"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.90
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Runnable
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A08:java.util.Map
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A02:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.8z->A01:int
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A08:java.util.Map
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A00:java.lang.Class
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A07:java.util.List
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A07:java.util.List
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A07:java.util.List
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A04:java.lang.String[]
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A04:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.MF->A01:com.facebook.ads.redexgen.X.MF
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A05:com.facebook.ads.redexgen.X.LR
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.internal.util.activity.ActivityUtils.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.facebook.ads.internal.util.activity.ActivityUtils.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.internal.util.activity.ActivityUtils.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.90.A03(int):void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.internal.util.activity.ActivityUtils.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.clear():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.MF.A01():android.os.Handler
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.LR.A01():void
    }
    public final onActivityResumed(android.app.Activity):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A08:java.util.Map
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A05:com.facebook.ads.redexgen.X.LR
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.LR.A02():void
    }
    public final onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityStarted(android.app.Activity):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A08:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final onActivityStopped(android.app.Activity):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.util.activity.ActivityUtils->A08:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
