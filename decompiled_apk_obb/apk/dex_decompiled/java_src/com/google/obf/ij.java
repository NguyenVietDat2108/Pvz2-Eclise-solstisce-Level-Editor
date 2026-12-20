package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class ij extends com.google.obf.ii {
    private static com.google.android.gms.ads.identifier.AdvertisingIdClient e;
    private static java.util.concurrent.CountDownLatch f;
    private static boolean g;
    private boolean h;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.concurrent.CountDownLatch
        // field-ref: com.google.obf.ij->f:java.util.concurrent.CountDownLatch
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
    }
    protected <init>(android.content.Context, com.google.obf.im, com.google.obf.in, boolean):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.ij->h:boolean
        // invoke: com.google.obf.ii.<init>(android.content.Context, com.google.obf.im, com.google.obf.in):void
    }
    static a(com.google.android.gms.ads.identifier.AdvertisingIdClient):com.google.android.gms.ads.identifier.AdvertisingIdClient {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ij->e:com.google.android.gms.ads.identifier.AdvertisingIdClient
    }
    public static a(java.lang.String, android.content.Context):com.google.obf.ij {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.obf.ij.a(java.lang.String, android.content.Context, boolean):com.google.obf.ij
    }
    public static a(java.lang.String, android.content.Context, boolean):com.google.obf.ij {
        // registers=6, insnsUnits=48, instructions=24, tries=1
        // type-ref: com.google.obf.ie
        // type-ref: com.google.obf.ij
        // type-ref: java.lang.Thread
        // type-ref: com.google.obf.ij$b
        // type-ref: com.google.obf.ij
        // type-ref: com.google.obf.ip
        // field-ref: com.google.obf.ij->e:com.google.android.gms.ads.identifier.AdvertisingIdClient
        // invoke: com.google.obf.ie.<init>():void
        // invoke: com.google.obf.ij.a(java.lang.String, android.content.Context, com.google.obf.im):void
        // invoke: com.google.obf.ij$b.<init>(android.content.Context):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
        // invoke: com.google.obf.ip.<init>(int):void
        // invoke: com.google.obf.ij.<init>(android.content.Context, com.google.obf.im, com.google.obf.in, boolean):void
    }
    static a(boolean):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ij->g:boolean
    }
    static f():com.google.android.gms.ads.identifier.AdvertisingIdClient {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ij->e:com.google.android.gms.ads.identifier.AdvertisingIdClient
    }
    static g():java.util.concurrent.CountDownLatch {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ij->f:java.util.concurrent.CountDownLatch
    }
    protected b(android.content.Context):void {
        // registers=7, insnsUnits=59, instructions=29, tries=1
        // field-ref: com.google.obf.ij->g:boolean
        // field-ref: com.google.obf.ij->h:boolean
        // invoke: com.google.obf.ii.b(android.content.Context):void
        // invoke: com.google.obf.ij.e():com.google.obf.ij$a
        // invoke: com.google.obf.ij$a.a():java.lang.String
        // invoke: com.google.obf.ij$a.b():boolean
        // invoke: com.google.obf.ij.a(int, long):void
        // invoke: com.google.obf.ij.a(int, long):void
        // invoke: com.google.obf.ij.a(int, java.lang.String):void
        // invoke: com.google.obf.ij.d(android.content.Context):java.lang.String
        // invoke: com.google.obf.ij.a(int, java.lang.String):void
    }
    e():com.google.obf.ij$a {
        // registers=7, insnsUnits=66, instructions=37, tries=3
        // type-ref: com.google.obf.ij$a
        // type-ref: com.google.obf.ij
        // type-ref: com.google.obf.ij$a
        // type-ref: com.google.obf.ij$a
        // type-ref: com.google.obf.ij$a
        // field-ref: com.google.obf.ij->f:java.util.concurrent.CountDownLatch
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.obf.ij->e:com.google.android.gms.ads.identifier.AdvertisingIdClient
        // invoke: java.util.concurrent.CountDownLatch.await(long, java.util.concurrent.TimeUnit):boolean
        // invoke: com.google.obf.ij$a.<init>(com.google.obf.ij, java.lang.String, boolean):void
        // invoke: com.google.obf.ij$a.<init>(com.google.obf.ij, java.lang.String, boolean):void
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.getInfo():com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.getId():java.lang.String
        // invoke: com.google.obf.ij.a(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.isLimitAdTrackingEnabled():boolean
        // invoke: com.google.obf.ij$a.<init>(com.google.obf.ij, java.lang.String, boolean):void
        // invoke: com.google.obf.ij$a.<init>(com.google.obf.ij, java.lang.String, boolean):void
    }
}
