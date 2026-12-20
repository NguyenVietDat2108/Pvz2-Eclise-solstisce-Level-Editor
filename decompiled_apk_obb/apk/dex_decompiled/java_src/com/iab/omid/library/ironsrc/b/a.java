package com.iab.omid.library.ironsrc.b;
// from classes2.dex
public class a {
    private static com.iab.omid.library.ironsrc.b.a a;
    private final java.util.ArrayList b;
    private final java.util.ArrayList c;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.iab.omid.library.ironsrc.b.a
        // field-ref: com.iab.omid.library.ironsrc.b.a->a:com.iab.omid.library.ironsrc.b.a
        // invoke: com.iab.omid.library.ironsrc.b.a.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.iab.omid.library.ironsrc.b.a->b:java.util.ArrayList
        // field-ref: com.iab.omid.library.ironsrc.b.a->c:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public static a():com.iab.omid.library.ironsrc.b.a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.b.a->a:com.iab.omid.library.ironsrc.b.a
    }
    public a(com.iab.omid.library.ironsrc.adsession.a):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.iab.omid.library.ironsrc.b.a->b:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public b():java.util.Collection {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.iab.omid.library.ironsrc.b.a->b:java.util.ArrayList
        // invoke: java.util.Collections.unmodifiableCollection(java.util.Collection):java.util.Collection
    }
    public b(com.iab.omid.library.ironsrc.adsession.a):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.iab.omid.library.ironsrc.b.a->c:java.util.ArrayList
        // invoke: com.iab.omid.library.ironsrc.b.a.d():boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.iab.omid.library.ironsrc.b.f.a():com.iab.omid.library.ironsrc.b.f
        // invoke: com.iab.omid.library.ironsrc.b.f.b():void
    }
    public c():java.util.Collection {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.iab.omid.library.ironsrc.b.a->c:java.util.ArrayList
        // invoke: java.util.Collections.unmodifiableCollection(java.util.Collection):java.util.Collection
    }
    public c(com.iab.omid.library.ironsrc.adsession.a):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // field-ref: com.iab.omid.library.ironsrc.b.a->b:java.util.ArrayList
        // field-ref: com.iab.omid.library.ironsrc.b.a->c:java.util.ArrayList
        // invoke: com.iab.omid.library.ironsrc.b.a.d():boolean
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: com.iab.omid.library.ironsrc.b.a.d():boolean
        // invoke: com.iab.omid.library.ironsrc.b.f.a():com.iab.omid.library.ironsrc.b.f
        // invoke: com.iab.omid.library.ironsrc.b.f.c():void
    }
    public d():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.iab.omid.library.ironsrc.b.a->c:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
    }
}
