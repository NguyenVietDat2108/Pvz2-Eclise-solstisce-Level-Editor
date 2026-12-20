package com.ironsource.sdk.k;
// from classes2.dex
public final class b {
    private static com.ironsource.sdk.k.b c;
    public com.ironsource.sdk.k.a a;
    public final java.lang.String b;
    private java.lang.Thread d;

    private <init>(java.lang.String):void {
        // registers=2, insnsUnits=27, instructions=12, tries=0
        // type-ref: com.ironsource.sdk.k.a
        // field-ref: com.ironsource.sdk.k.b->b:java.lang.String
        // field-ref: com.ironsource.sdk.k.b->a:com.ironsource.sdk.k.a
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.sdk.k.a.<init>():void
        // invoke: com.ironsource.sdk.k.b.c():java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.deleteFolder(java.lang.String):boolean
        // invoke: com.ironsource.sdk.k.b.c():java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.makeDir(java.lang.String):java.lang.String
    }
    public static a(java.lang.String):com.ironsource.sdk.k.b {
        // registers=3, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.ironsource.sdk.k.b
        // type-ref: com.ironsource.sdk.k.b
        // field-ref: com.ironsource.sdk.k.b->c:com.ironsource.sdk.k.b
        // field-ref: com.ironsource.sdk.k.b->c:com.ironsource.sdk.k.b
        // field-ref: com.ironsource.sdk.k.b->c:com.ironsource.sdk.k.b
        // invoke: com.ironsource.sdk.k.b.<init>(java.lang.String):void
    }
    private c():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "temp"
        // field-ref: com.ironsource.sdk.k.b->b:java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.buildAbsolutePathToDirInCache(java.lang.String, java.lang.String):java.lang.String
    }
    public final a():void {
        // registers=3, insnsUnits=17, instructions=12, tries=1
        // field-ref: com.ironsource.sdk.k.b->c:com.ironsource.sdk.k.b
        // field-ref: com.ironsource.sdk.k.b->a:com.ironsource.sdk.k.a
        // field-ref: com.ironsource.sdk.k.a->a:com.ironsource.sdk.k.c
        // field-ref: com.ironsource.sdk.k.b->a:com.ironsource.sdk.k.a
    }
    public final a(com.ironsource.sdk.h.c, java.lang.String):void {
        // registers=6, insnsUnits=22, instructions=10, tries=0
        // type-ref: com.ironsource.sdk.k.b$c
        // type-ref: java.lang.Thread
        // field-ref: com.ironsource.sdk.k.b->a:com.ironsource.sdk.k.a
        // field-ref: com.ironsource.sdk.k.b->d:java.lang.Thread
        // invoke: com.ironsource.sdk.k.b.c():java.lang.String
        // invoke: com.ironsource.sdk.k.b$c.<init>(com.ironsource.sdk.h.c, java.lang.String, android.os.Handler, java.lang.String):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
    }
    public final a(com.ironsource.sdk.h.c, java.lang.String, android.os.Handler):void {
        // registers=6, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.ironsource.sdk.k.b$c
        // type-ref: java.lang.Thread
        // invoke: com.ironsource.sdk.k.b.c():java.lang.String
        // invoke: com.ironsource.sdk.k.b$c.<init>(com.ironsource.sdk.h.c, java.lang.String, android.os.Handler, java.lang.String):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
    }
    public final b():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.ironsource.sdk.k.b->d:java.lang.Thread
        // invoke: java.lang.Thread.isAlive():boolean
    }
}
