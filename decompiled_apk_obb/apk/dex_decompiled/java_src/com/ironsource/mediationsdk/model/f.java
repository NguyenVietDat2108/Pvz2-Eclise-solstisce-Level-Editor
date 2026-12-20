package com.ironsource.mediationsdk.model;
// from classes2.dex
public final class f {
    public com.ironsource.mediationsdk.model.c a;
    public long b;
    public java.util.ArrayList c;
    public com.ironsource.mediationsdk.model.g d;
    public int e;
    public int f;
    public com.ironsource.mediationsdk.utils.b g;
    private int h;

    public <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.ironsource.mediationsdk.model.c
        // type-ref: java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.model.f->a:com.ironsource.mediationsdk.model.c
        // field-ref: com.ironsource.mediationsdk.model.f->c:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.mediationsdk.model.c.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public <init>(int, long, com.ironsource.mediationsdk.model.c, int, com.ironsource.mediationsdk.utils.b, int):void {
        // registers=9, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.model.f->c:java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.model.f->h:int
        // field-ref: com.ironsource.mediationsdk.model.f->b:long
        // field-ref: com.ironsource.mediationsdk.model.f->a:com.ironsource.mediationsdk.model.c
        // field-ref: com.ironsource.mediationsdk.model.f->e:int
        // field-ref: com.ironsource.mediationsdk.model.f->f:int
        // field-ref: com.ironsource.mediationsdk.model.f->g:com.ironsource.mediationsdk.utils.b
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public final a():com.ironsource.mediationsdk.model.g {
        // registers=5, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.ironsource.mediationsdk.model.g
        // field-ref: com.ironsource.mediationsdk.model.f->c:java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.model.f->d:com.ironsource.mediationsdk.model.g
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.model.g.isDefault():boolean
    }
    public final a(java.lang.String):com.ironsource.mediationsdk.model.g {
        // registers=5, insnsUnits=31, instructions=17, tries=0
        // type-ref: com.ironsource.mediationsdk.model.g
        // field-ref: com.ironsource.mediationsdk.model.f->c:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.model.g.getPlacementName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
}
