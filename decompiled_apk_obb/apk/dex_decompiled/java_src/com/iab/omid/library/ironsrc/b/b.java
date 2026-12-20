package com.iab.omid.library.ironsrc.b;
// from classes2.dex
public class b {
    private static com.iab.omid.library.ironsrc.b.b a;
    private android.content.Context b;
    private boolean c;
    private boolean d;
    private com.iab.omid.library.ironsrc.b.b$a e;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.iab.omid.library.ironsrc.b.b
        // field-ref: com.iab.omid.library.ironsrc.b.b->a:com.iab.omid.library.ironsrc.b.b
        // invoke: com.iab.omid.library.ironsrc.b.b.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static a():com.iab.omid.library.ironsrc.b.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.b.b->a:com.iab.omid.library.ironsrc.b.b
    }
    private e():void {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // type-ref: com.iab.omid.library.ironsrc.adsession.a
        // field-ref: com.iab.omid.library.ironsrc.b.b->d:boolean
        // invoke: com.iab.omid.library.ironsrc.b.a.a():com.iab.omid.library.ironsrc.b.a
        // invoke: com.iab.omid.library.ironsrc.b.a.b():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(boolean):void
    }
    public a(android.content.Context):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.iab.omid.library.ironsrc.b.b->b:android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    public a(com.iab.omid.library.ironsrc.b.b$a):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.b.b->e:com.iab.omid.library.ironsrc.b.b$a
    }
    public b():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.iab.omid.library.ironsrc.b.b->c:boolean
        // invoke: com.iab.omid.library.ironsrc.b.b.e():void
    }
    public c():void {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.iab.omid.library.ironsrc.b.b->c:boolean
        // field-ref: com.iab.omid.library.ironsrc.b.b->d:boolean
        // field-ref: com.iab.omid.library.ironsrc.b.b->e:com.iab.omid.library.ironsrc.b.b$a
    }
    public d():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.iab.omid.library.ironsrc.b.b->d:boolean
    }
}
