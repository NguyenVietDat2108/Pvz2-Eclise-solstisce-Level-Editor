package com.ironsource.mediationsdk;
// from classes2.dex
public final class j {
    private static com.ironsource.mediationsdk.j b;
    int a;
    private long c;
    private boolean d;

    private <init>():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.ironsource.mediationsdk.j->c:long
        // field-ref: com.ironsource.mediationsdk.j->d:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public static a():com.ironsource.mediationsdk.j {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.ironsource.mediationsdk.j
        // type-ref: com.ironsource.mediationsdk.j
        // field-ref: com.ironsource.mediationsdk.j->b:com.ironsource.mediationsdk.j
        // field-ref: com.ironsource.mediationsdk.j->b:com.ironsource.mediationsdk.j
        // field-ref: com.ironsource.mediationsdk.j->b:com.ironsource.mediationsdk.j
        // invoke: com.ironsource.mediationsdk.j.<init>():void
    }
    public final a(com.ironsource.mediationsdk.IronSourceBannerLayout, com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=9, insnsUnits=57, instructions=34, tries=1
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.j$1
        // field-ref: com.ironsource.mediationsdk.j->d:boolean
        // field-ref: com.ironsource.mediationsdk.j->c:long
        // field-ref: com.ironsource.mediationsdk.j->a:int
        // field-ref: com.ironsource.mediationsdk.j->d:boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.ironsource.mediationsdk.j.b(com.ironsource.mediationsdk.IronSourceBannerLayout, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.j$1.<init>(com.ironsource.mediationsdk.j, com.ironsource.mediationsdk.IronSourceBannerLayout, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    b(com.ironsource.mediationsdk.IronSourceBannerLayout, com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.ironsource.mediationsdk.j->c:long
        // field-ref: com.ironsource.mediationsdk.j->d:boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.a(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public final b():boolean {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.ironsource.mediationsdk.j->d:boolean
    }
}
