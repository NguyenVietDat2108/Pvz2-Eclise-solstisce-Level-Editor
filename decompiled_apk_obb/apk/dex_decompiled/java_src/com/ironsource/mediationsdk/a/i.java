package com.ironsource.mediationsdk.a;
// from classes2.dex
public final class i extends java.lang.Thread {
    private static com.ironsource.mediationsdk.a.i b;
    private com.ironsource.mediationsdk.a.i$a a;

    private <init>():void {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // type-ref: com.ironsource.mediationsdk.a.i$a
        // type-ref: android.os.Handler
        // field-ref: com.ironsource.mediationsdk.a.i->a:com.ironsource.mediationsdk.a.i$a
        // field-ref: com.ironsource.mediationsdk.a.i->a:com.ironsource.mediationsdk.a.i$a
        // field-ref: com.ironsource.mediationsdk.a.i$a->a:android.os.Handler
        // invoke: java.lang.Thread.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.ironsource.mediationsdk.a.i$a.<init>(com.ironsource.mediationsdk.a.i, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.a.i$a.start():void
        // invoke: com.ironsource.mediationsdk.a.i$a.getLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public static a():com.ironsource.mediationsdk.a.i {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.ironsource.mediationsdk.a.i
        // type-ref: com.ironsource.mediationsdk.a.i
        // field-ref: com.ironsource.mediationsdk.a.i->b:com.ironsource.mediationsdk.a.i
        // field-ref: com.ironsource.mediationsdk.a.i->b:com.ironsource.mediationsdk.a.i
        // field-ref: com.ironsource.mediationsdk.a.i->b:com.ironsource.mediationsdk.a.i
        // invoke: com.ironsource.mediationsdk.a.i.<init>():void
    }
    public final a(java.lang.Runnable):void {
        // registers=3, insnsUnits=19, instructions=13, tries=2
        // field-ref: com.ironsource.mediationsdk.a.i->a:com.ironsource.mediationsdk.a.i$a
        // field-ref: com.ironsource.mediationsdk.a.i$a->a:android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
