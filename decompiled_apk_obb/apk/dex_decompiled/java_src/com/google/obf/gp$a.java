package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class gp$a extends android.os.AsyncTask {
    final com.google.obf.gp a;
    private com.google.ads.interactivemedia.v3.api.AdsRequest b;
    private java.lang.String c;

    public <init>(com.google.obf.gp, com.google.ads.interactivemedia.v3.api.AdsRequest, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.gp$a->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$a->b:com.google.ads.interactivemedia.v3.api.AdsRequest
        // field-ref: com.google.obf.gp$a->c:java.lang.String
        // invoke: android.os.AsyncTask.<init>():void
    }
    protected a(java.lang.String[]):java.lang.String {
        // registers=7, insnsUnits=83, instructions=44, tries=3
        // const-string: "a.3.7.4"
        // type-ref: com.google.obf.ik
        // field-ref: com.google.obf.gp$a->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$a->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$a->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$a->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$a->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$a->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$a->a:com.google.obf.gp
        // invoke: com.google.obf.gp.f(com.google.obf.gp):java.lang.Object
        // invoke: com.google.obf.gp.g(com.google.obf.gp):com.google.obf.ik
        // invoke: com.google.obf.gp.c(com.google.obf.gp):android.content.Context
        // invoke: com.google.obf.ij.a(java.lang.String, android.content.Context):com.google.obf.ij
        // invoke: com.google.obf.ik.<init>(com.google.obf.ig):void
        // invoke: com.google.obf.gp.a(com.google.obf.gp, com.google.obf.ik):com.google.obf.ik
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.google.obf.gp.g(com.google.obf.gp):com.google.obf.ik
        // invoke: com.google.obf.ik.b(android.net.Uri):boolean
        // invoke: com.google.obf.gp.g(com.google.obf.gp):com.google.obf.ik
        // invoke: com.google.obf.gp.c(com.google.obf.gp):android.content.Context
        // invoke: com.google.obf.ik.a(android.net.Uri, android.content.Context):android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
    }
    protected a(java.lang.String):void {
        // registers=9, insnsUnits=62, instructions=30, tries=0
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.gp$a->b:com.google.ads.interactivemedia.v3.api.AdsRequest
        // field-ref: com.google.obf.gp$a->b:com.google.ads.interactivemedia.v3.api.AdsRequest
        // field-ref: com.google.obf.gp$a->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$a->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$a->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$a->a:com.google.obf.gp
        // field-ref: com.google.obf.gp$a->a:com.google.obf.gp
        // field-ref: com.google.obf.hi$b->adsLoader:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->requestAds:com.google.obf.hi$c
        // field-ref: com.google.obf.gp$a->c:java.lang.String
        // field-ref: com.google.obf.gp$a->a:com.google.obf.gp
        // invoke: com.google.ads.interactivemedia.v3.api.AdsRequest.setAdTagUrl(java.lang.String):void
        // invoke: com.google.obf.gp.h(com.google.obf.gp):java.lang.String
        // invoke: com.google.obf.gp.i(com.google.obf.gp):java.lang.String
        // invoke: com.google.obf.gp.j(com.google.obf.gp):com.google.ads.interactivemedia.v3.api.ImaSdkSettings
        // invoke: com.google.obf.gp.k(com.google.obf.gp):com.google.obf.gp$b
        // invoke: com.google.obf.gp.l(com.google.obf.gp):boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k.create(com.google.ads.interactivemedia.v3.api.AdsRequest, java.lang.String, java.lang.String, com.google.ads.interactivemedia.v3.api.ImaSdkSettings, com.google.obf.gp$b, boolean):com.google.ads.interactivemedia.v3.impl.data.k
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: com.google.obf.gp.b(com.google.obf.gp):com.google.obf.hj
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
    }
    protected doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.String[]
        // invoke: com.google.obf.gp$a.a(java.lang.String[]):java.lang.String
    }
    protected onPostExecute(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.String
        // invoke: com.google.obf.gp$a.a(java.lang.String):void
    }
}
