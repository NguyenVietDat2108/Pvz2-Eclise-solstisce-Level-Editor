package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class hh extends android.widget.ImageView implements android.view.View$OnClickListener {
    private final com.google.ads.interactivemedia.v3.impl.data.CompanionData a;
    private final com.google.obf.hj b;
    private final java.lang.String c;
    private final java.util.List d;

    public <init>(android.content.Context, com.google.obf.hj, com.google.ads.interactivemedia.v3.impl.data.CompanionData, java.lang.String, java.util.List):void {
        // registers=6, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.obf.hh->b:com.google.obf.hj
        // field-ref: com.google.obf.hh->a:com.google.ads.interactivemedia.v3.impl.data.CompanionData
        // field-ref: com.google.obf.hh->c:java.lang.String
        // field-ref: com.google.obf.hh->d:java.util.List
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: com.google.obf.hh.setOnClickListener(android.view.View$OnClickListener):void
    }
    static a(com.google.obf.hh):com.google.ads.interactivemedia.v3.impl.data.CompanionData {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hh->a:com.google.ads.interactivemedia.v3.impl.data.CompanionData
    }
    private b():void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.obf.hh->b:com.google.obf.hj
        // field-ref: com.google.obf.hh->a:com.google.ads.interactivemedia.v3.impl.data.CompanionData
        // field-ref: com.google.obf.hh->c:java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.impl.data.CompanionData.companionId():java.lang.String
        // invoke: com.google.obf.hj.a(java.lang.String, java.lang.String):void
    }
    static b(com.google.obf.hh):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.hh.b():void
    }
    a(java.lang.String):android.graphics.Bitmap {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.net.URL
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.URLConnection.getInputStream():java.io.InputStream
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream):android.graphics.Bitmap
    }
    public a():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.obf.hh$1
        // type-ref: java.lang.Void[]
        // invoke: com.google.obf.hh$1.<init>(com.google.obf.hh):void
        // invoke: com.google.obf.hh$1.execute(java.lang.Object[]):android.os.AsyncTask
    }
    public onClick(android.view.View):void {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.api.CompanionAdSlot$ClickListener
        // field-ref: com.google.obf.hh->d:java.util.List
        // field-ref: com.google.obf.hh->b:com.google.obf.hj
        // field-ref: com.google.obf.hh->a:com.google.ads.interactivemedia.v3.impl.data.CompanionData
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.ads.interactivemedia.v3.api.CompanionAdSlot$ClickListener.onCompanionAdClick():void
        // invoke: com.google.ads.interactivemedia.v3.impl.data.CompanionData.clickThroughUrl():java.lang.String
        // invoke: com.google.obf.hj.d(java.lang.String):void
    }
}
