package com.applovin.impl.mediation;
// from classes.dex
public class a extends com.applovin.impl.sdk.utils.a {
    private final com.applovin.impl.sdk.a a;
    private final com.applovin.impl.sdk.r b;
    private com.applovin.impl.mediation.a$a c;
    private com.applovin.impl.mediation.a.c d;
    private int e;
    private boolean f;

    <init>(com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.applovin.impl.mediation.a->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.a->a:com.applovin.impl.sdk.a
        // invoke: com.applovin.impl.sdk.utils.a.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.k.ad():com.applovin.impl.sdk.a
    }
    public a():void {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // const-string: "AdActivityObserver"
        // const-string: "Cancelling..."
        // field-ref: com.applovin.impl.mediation.a->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.a->a:com.applovin.impl.sdk.a
        // field-ref: com.applovin.impl.mediation.a->c:com.applovin.impl.mediation.a$a
        // field-ref: com.applovin.impl.mediation.a->d:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.a->e:int
        // field-ref: com.applovin.impl.mediation.a->f:boolean
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.b(com.applovin.impl.sdk.utils.a):void
    }
    public a(com.applovin.impl.mediation.a.c, com.applovin.impl.mediation.a$a):void {
        // registers=6, insnsUnits=46, instructions=20, tries=0
        // const-string: "Starting for ad "
        // const-string: "..."
        // const-string: "AdActivityObserver"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.a->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.a->c:com.applovin.impl.mediation.a$a
        // field-ref: com.applovin.impl.mediation.a->d:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.a->a:com.applovin.impl.sdk.a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.a.c.getAdUnitId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.a():void
        // invoke: com.applovin.impl.sdk.a.a(com.applovin.impl.sdk.utils.a):void
    }
    public onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=5, insnsUnits=47, instructions=22, tries=0
        // const-string: "Created Activity: "
        // const-string: ", counter is "
        // const-string: "AdActivityObserver"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.a->f:boolean
        // field-ref: com.applovin.impl.mediation.a->f:boolean
        // field-ref: com.applovin.impl.mediation.a->e:int
        // field-ref: com.applovin.impl.mediation.a->e:int
        // field-ref: com.applovin.impl.mediation.a->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.a->e:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    public onActivityDestroyed(android.app.Activity):void {
        // registers=5, insnsUnits=78, instructions=35, tries=0
        // const-string: "Destroyed Activity: "
        // const-string: ", counter is "
        // const-string: "AdActivityObserver"
        // const-string: "Last ad Activity destroyed"
        // const-string: "Invoking callback..."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.a->f:boolean
        // field-ref: com.applovin.impl.mediation.a->e:int
        // field-ref: com.applovin.impl.mediation.a->e:int
        // field-ref: com.applovin.impl.mediation.a->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.a->e:int
        // field-ref: com.applovin.impl.mediation.a->e:int
        // field-ref: com.applovin.impl.mediation.a->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.a->c:com.applovin.impl.mediation.a$a
        // field-ref: com.applovin.impl.mediation.a->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.a->c:com.applovin.impl.mediation.a$a
        // field-ref: com.applovin.impl.mediation.a->d:com.applovin.impl.mediation.a.c
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a$a.a(com.applovin.impl.mediation.a.c):void
        // invoke: com.applovin.impl.mediation.a.a():void
    }
}
