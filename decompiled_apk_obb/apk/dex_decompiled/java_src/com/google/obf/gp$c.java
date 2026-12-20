package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class gp$c extends android.os.AsyncTask {
    final com.google.obf.gp a;
    private com.google.ads.interactivemedia.v3.api.StreamRequest b;
    private java.lang.String c;
    private java.lang.String d;
    private java.lang.String e;
    private java.lang.String f;

    public <init>(com.google.obf.gp, com.google.ads.interactivemedia.v3.api.StreamRequest, java.lang.String):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: ""
        // field-ref: com.google.obf.gp$c->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$c->d:java.lang.String
        // field-ref: com.google.obf.gp$c->e:java.lang.String
        // field-ref: com.google.obf.gp$c->f:java.lang.String
        // field-ref: com.google.obf.gp$c->b:com.google.ads.interactivemedia.v3.api.StreamRequest
        // field-ref: com.google.obf.gp$c->c:java.lang.String
        // invoke: android.os.AsyncTask.<init>():void
    }
    protected a(java.lang.Void[]):java.lang.String {
        // registers=6, insnsUnits=103, instructions=54, tries=3
        // const-string: "a.3.7.4"
        // const-string: "adid"
        // const-string: "1"
        // const-string: "0"
        // const-string: "IMASDK"
        // const-string: "Failed to get advertising ID."
        // type-ref: com.google.obf.ik
        // field-ref: com.google.obf.gp$c->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$c->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$c->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$c->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$c->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$c->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$c->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$c->d:java.lang.String
        // field-ref: com.google.obf.gp$c->e:java.lang.String
        // field-ref: com.google.obf.gp$c->f:java.lang.String
        // invoke: com.google.obf.gp.f(com.google.obf.gp):java.lang.Object
        // invoke: com.google.obf.gp.g(com.google.obf.gp):com.google.obf.ik
        // invoke: com.google.obf.gp.c(com.google.obf.gp):android.content.Context
        // invoke: com.google.obf.ij.a(java.lang.String, android.content.Context):com.google.obf.ij
        // invoke: com.google.obf.ik.<init>(com.google.obf.ig):void
        // invoke: com.google.obf.gp.a(com.google.obf.gp, com.google.obf.ik):com.google.obf.ik
        // invoke: com.google.obf.gp.g(com.google.obf.gp):com.google.obf.ik
        // invoke: com.google.obf.ik.a():com.google.obf.ig
        // invoke: com.google.obf.gp.c(com.google.obf.gp):android.content.Context
        // invoke: com.google.obf.ig.a(android.content.Context):java.lang.String
        // invoke: com.google.obf.gp.c(com.google.obf.gp):android.content.Context
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.getAdvertisingIdInfo(android.content.Context):com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.getId():java.lang.String
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.isLimitAdTrackingEnabled():boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    protected a(java.lang.String):void {
        // registers=12, insnsUnits=64, instructions=32, tries=0
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.gp$c->b:com.google.ads.interactivemedia.v3.api.StreamRequest
        // field-ref: com.google.obf.gp$c->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$c->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$c->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$c->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$c->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$c->d:java.lang.String
        // field-ref: com.google.obf.gp$c->e:java.lang.String
        // field-ref: com.google.obf.gp$c->f:java.lang.String
        // field-ref: com.google.obf.hi$b->adsLoader:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->requestStream:com.google.obf.hi$c
        // field-ref: com.google.obf.gp$c->c:java.lang.String
        // field-ref: com.google.obf.gp$c->a:com.google.obf.gp
        // invoke: com.google.obf.gp.h(com.google.obf.gp):java.lang.String
        // invoke: com.google.obf.gp.i(com.google.obf.gp):java.lang.String
        // invoke: com.google.obf.gp.j(com.google.obf.gp):com.google.ads.interactivemedia.v3.api.ImaSdkSettings
        // invoke: com.google.obf.gp.k(com.google.obf.gp):com.google.obf.gp$b
        // invoke: com.google.obf.gp.l(com.google.obf.gp):boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k.createFromStreamRequest(com.google.ads.interactivemedia.v3.api.StreamRequest, java.lang.String, java.lang.String, com.google.ads.interactivemedia.v3.api.ImaSdkSettings, com.google.obf.gp$b, boolean, java.lang.String, java.lang.String, java.lang.String, java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: com.google.obf.gp.b(com.google.obf.gp):com.google.obf.hj
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
    }
    protected doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Void[]
        // invoke: com.google.obf.gp$c.a(java.lang.Void[]):java.lang.String
    }
    protected onPostExecute(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.String
        // invoke: com.google.obf.gp$c.a(java.lang.String):void
    }
}
