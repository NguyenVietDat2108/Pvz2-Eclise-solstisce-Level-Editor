package com.applovin.impl.mediation;
// from classes.dex
class g$4 implements java.lang.Runnable {
    final com.applovin.mediation.adapter.MaxSignalProvider a;
    final com.applovin.mediation.adapter.parameters.MaxAdapterSignalCollectionParameters b;
    final android.app.Activity c;
    final com.applovin.impl.mediation.g$b d;
    final com.applovin.impl.mediation.a.g e;
    final com.applovin.impl.mediation.g f;

    <init>(com.applovin.impl.mediation.g, com.applovin.mediation.adapter.MaxSignalProvider, com.applovin.mediation.adapter.parameters.MaxAdapterSignalCollectionParameters, android.app.Activity, com.applovin.impl.mediation.g$b, com.applovin.impl.mediation.a.g):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.applovin.impl.mediation.g$4->f:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$4->a:com.applovin.mediation.adapter.MaxSignalProvider
        // field-ref: com.applovin.impl.mediation.g$4->b:com.applovin.mediation.adapter.parameters.MaxAdapterSignalCollectionParameters
        // field-ref: com.applovin.impl.mediation.g$4->c:android.app.Activity
        // field-ref: com.applovin.impl.mediation.g$4->d:com.applovin.impl.mediation.g$b
        // field-ref: com.applovin.impl.mediation.g$4->e:com.applovin.impl.mediation.a.g
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=8, insnsUnits=295, instructions=134, tries=1
        // const-string: "Failed signal collection for "
        // const-string: " due to exception: "
        // const-string: "collect_signal"
        // const-string: "MediationAdapterWrapper"
        // const-string: "Failing signal collection "
        // const-string: " since it has 0 timeout"
        // const-string: "The adapter ("
        // const-string: ") has 0 timeout"
        // const-string: "Setting timeout "
        // const-string: "ms. for "
        // const-string: "Negative timeout set for "
        // const-string: ", not scheduling a timeout"
        // type-ref: com.applovin.impl.mediation.g$4$1
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$d
        // field-ref: com.applovin.impl.mediation.g$4->a:com.applovin.mediation.adapter.MaxSignalProvider
        // field-ref: com.applovin.impl.mediation.g$4->b:com.applovin.mediation.adapter.parameters.MaxAdapterSignalCollectionParameters
        // field-ref: com.applovin.impl.mediation.g$4->c:android.app.Activity
        // field-ref: com.applovin.impl.mediation.g$4->f:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$4->f:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$4->d:com.applovin.impl.mediation.g$b
        // field-ref: com.applovin.impl.mediation.g$4->f:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$4->f:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$4->f:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$4->f:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$4->d:com.applovin.impl.mediation.g$b
        // field-ref: com.applovin.impl.mediation.g$4->e:com.applovin.impl.mediation.a.g
        // field-ref: com.applovin.impl.mediation.g$4->f:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$4->e:com.applovin.impl.mediation.a.g
        // field-ref: com.applovin.impl.mediation.g$4->f:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$4->f:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$4->d:com.applovin.impl.mediation.g$b
        // field-ref: com.applovin.impl.mediation.g$4->e:com.applovin.impl.mediation.a.g
        // field-ref: com.applovin.impl.mediation.g$4->f:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$4->e:com.applovin.impl.mediation.a.g
        // field-ref: com.applovin.impl.mediation.g$4->e:com.applovin.impl.mediation.a.g
        // field-ref: com.applovin.impl.mediation.g$4->e:com.applovin.impl.mediation.a.g
        // field-ref: com.applovin.impl.mediation.g$4->f:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$4->f:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$4->d:com.applovin.impl.mediation.g$b
        // field-ref: com.applovin.impl.sdk.e.o$a->k:com.applovin.impl.sdk.e.o$a
        // field-ref: com.applovin.impl.mediation.g$4->e:com.applovin.impl.mediation.a.g
        // invoke: com.applovin.impl.mediation.g$4$1.<init>(com.applovin.impl.mediation.g$4):void
        // invoke: com.applovin.mediation.adapter.MaxSignalProvider.collectSignal(com.applovin.mediation.adapter.parameters.MaxAdapterSignalCollectionParameters, android.app.Activity, com.applovin.mediation.adapter.listeners.MaxSignalCollectionListener):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.g.j(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.g.b(com.applovin.impl.mediation.g, java.lang.String, com.applovin.impl.mediation.g$b):void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g.d(com.applovin.impl.mediation.g):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.A():com.applovin.impl.mediation.f
        // invoke: com.applovin.impl.mediation.g.b(com.applovin.impl.mediation.g):com.applovin.impl.mediation.a.e
        // invoke: com.applovin.impl.mediation.a.e.J():java.lang.String
        // invoke: com.applovin.impl.mediation.g.g(com.applovin.impl.mediation.g):com.applovin.impl.mediation.a.a
        // invoke: com.applovin.impl.mediation.f.a(java.lang.String, java.lang.String, com.applovin.impl.mediation.a.a):void
        // invoke: com.applovin.impl.mediation.g$b.a(com.applovin.impl.mediation.g$b):java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.applovin.impl.mediation.a.g.S():long
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.g.b(com.applovin.impl.mediation.g, java.lang.String, com.applovin.impl.mediation.g$b):void
        // invoke: com.applovin.impl.mediation.a.g.S():long
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.a.g.S():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.g.S():long
        // invoke: com.applovin.impl.mediation.g.d(com.applovin.impl.mediation.g):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.mediation.g$d.<init>(com.applovin.impl.mediation.g, com.applovin.impl.mediation.g$b, com.applovin.impl.mediation.g$1):void
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a, long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
}
