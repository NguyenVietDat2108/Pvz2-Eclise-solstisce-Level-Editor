package com.applovin.impl.mediation.a;
// from classes.dex
public class b extends com.applovin.impl.mediation.a.a {
    private <init>(com.applovin.impl.mediation.a.b, com.applovin.impl.mediation.g):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.applovin.impl.mediation.a.b->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.mediation.a.b.I():org.json.JSONObject
        // invoke: com.applovin.impl.mediation.a.b.H():org.json.JSONObject
        // invoke: com.applovin.impl.mediation.a.a.<init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.mediation.g, com.applovin.impl.sdk.k):void
    }
    public <init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.a.a.<init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.mediation.g, com.applovin.impl.sdk.k):void
    }
    public A():boolean {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "dadf"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.mediation.a.b.b(java.lang.String, java.lang.Boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public B():boolean {
        // registers=6, insnsUnits=14, instructions=9, tries=0
        // invoke: com.applovin.impl.mediation.a.b.C():long
    }
    public C():long {
        // registers=7, insnsUnits=34, instructions=18, tries=0
        // const-string: "ad_refresh_ms"
        // type-ref: java.lang.Long
        // field-ref: com.applovin.impl.mediation.a.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->m:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.mediation.a.b.b(java.lang.String, long):long
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.mediation.a.b.a(java.lang.String, long):long
    }
    public D():boolean {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // const-string: "proe"
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.mediation.a.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->L:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.mediation.a.b.b(java.lang.String, java.lang.Boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public E():long {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "bg_color"
        // invoke: com.applovin.impl.mediation.a.b.b(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.parseColor(java.lang.String):long
    }
    public a(com.applovin.impl.mediation.g):com.applovin.impl.mediation.a.a {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.applovin.impl.mediation.a.b
        // invoke: com.applovin.impl.mediation.a.b.<init>(com.applovin.impl.mediation.a.b, com.applovin.impl.mediation.g):void
    }
    public q():int {
        // registers=3, insnsUnits=37, instructions=20, tries=0
        // const-string: "ad_view_width"
        // const-string: "Invalid ad format"
        // type-ref: java.lang.IllegalStateException
        // invoke: com.applovin.impl.mediation.a.b.b(java.lang.String, int):int
        // invoke: com.applovin.impl.mediation.a.b.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.isAdViewAd():boolean
        // invoke: com.applovin.mediation.MaxAdFormat.getSize():com.applovin.sdk.AppLovinSdkUtils$Size
        // invoke: com.applovin.sdk.AppLovinSdkUtils$Size.getWidth():int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public r():int {
        // registers=3, insnsUnits=37, instructions=20, tries=0
        // const-string: "ad_view_height"
        // const-string: "Invalid ad format"
        // type-ref: java.lang.IllegalStateException
        // invoke: com.applovin.impl.mediation.a.b.b(java.lang.String, int):int
        // invoke: com.applovin.impl.mediation.a.b.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.isAdViewAd():boolean
        // invoke: com.applovin.mediation.MaxAdFormat.getSize():com.applovin.sdk.AppLovinSdkUtils$Size
        // invoke: com.applovin.sdk.AppLovinSdkUtils$Size.getHeight():int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public s():android.view.View {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // const-string: "Ad-view based ad is missing an ad view"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.applovin.impl.mediation.a.b->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.a.b->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.a.b.d():boolean
        // invoke: com.applovin.impl.mediation.g.a():android.view.View
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public t():long {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // const-string: "viewability_imp_delay_ms"
        // type-ref: java.lang.Long
        // field-ref: com.applovin.impl.mediation.a.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bE:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.mediation.a.b.b(java.lang.String, long):long
    }
    public u():int {
        // registers=3, insnsUnits=49, instructions=28, tries=0
        // const-string: "viewability_min_width"
        // type-ref: java.lang.Integer
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.sdk.c.b->bF:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.sdk.c.b->bH:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.sdk.c.b->bJ:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.a.b->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.mediation.a.b.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.mediation.a.b.b(java.lang.String, int):int
    }
    public v():int {
        // registers=3, insnsUnits=49, instructions=28, tries=0
        // const-string: "viewability_min_height"
        // type-ref: java.lang.Integer
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.sdk.c.b->bG:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.sdk.c.b->bI:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.sdk.c.b->bK:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.a.b->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.mediation.a.b.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.mediation.a.b.b(java.lang.String, int):int
    }
    public w():float {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // const-string: "viewability_min_alpha"
        // type-ref: java.lang.Float
        // field-ref: com.applovin.impl.mediation.a.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->bL:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: com.applovin.impl.mediation.a.b.a(java.lang.String, float):float
    }
    public x():int {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "viewability_min_pixels"
        // invoke: com.applovin.impl.mediation.a.b.b(java.lang.String, int):int
    }
    public y():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.applovin.impl.mediation.a.b.x():int
    }
    public z():long {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // const-string: "viewability_timer_min_visible_ms"
        // type-ref: java.lang.Long
        // field-ref: com.applovin.impl.mediation.a.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->bM:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.mediation.a.b.b(java.lang.String, long):long
    }
}
