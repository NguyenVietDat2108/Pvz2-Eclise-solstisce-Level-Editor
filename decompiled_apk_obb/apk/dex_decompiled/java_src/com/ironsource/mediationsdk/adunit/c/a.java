package com.ironsource.mediationsdk.adunit.c;
// from classes2.dex
public final class a {
    com.ironsource.mediationsdk.IronSource$AD_UNIT a;
    java.lang.String b;
    java.util.List c;
    com.ironsource.mediationsdk.utils.b d;
    int e;
    int f;
    int g;
    com.ironsource.mediationsdk.adunit.c.b.a h;
    int i;

    public <init>(com.ironsource.mediationsdk.IronSource$AD_UNIT, java.lang.String, java.util.List, com.ironsource.mediationsdk.utils.b, int, int, int, int, com.ironsource.mediationsdk.adunit.c.b.a):void {
        // registers=10, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.ironsource.mediationsdk.adunit.c.a->a:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.adunit.c.a->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.adunit.c.a->c:java.util.List
        // field-ref: com.ironsource.mediationsdk.adunit.c.a->d:com.ironsource.mediationsdk.utils.b
        // field-ref: com.ironsource.mediationsdk.adunit.c.a->e:int
        // field-ref: com.ironsource.mediationsdk.adunit.c.a->g:int
        // field-ref: com.ironsource.mediationsdk.adunit.c.a->f:int
        // field-ref: com.ironsource.mediationsdk.adunit.c.a->h:com.ironsource.mediationsdk.adunit.c.b.a
        // field-ref: com.ironsource.mediationsdk.adunit.c.a->i:int
        // invoke: java.lang.Object.<init>():void
    }
    public final a(java.lang.String):com.ironsource.mediationsdk.model.NetworkSettings {
        // registers=5, insnsUnits=31, instructions=17, tries=0
        // type-ref: com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.adunit.c.a->c:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderInstanceName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public final a():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.ironsource.mediationsdk.adunit.c.a->d:com.ironsource.mediationsdk.utils.b
        // field-ref: com.ironsource.mediationsdk.utils.b->e:int
    }
}
