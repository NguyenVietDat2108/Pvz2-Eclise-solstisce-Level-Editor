package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class hz extends android.widget.RelativeLayout implements android.view.View$OnClickListener, com.google.obf.hj$e, com.google.obf.hn$b {
    private android.widget.FrameLayout a;
    private java.util.List b;
    private final float c;
    private final java.lang.String d;
    private com.google.obf.hj e;
    private boolean f;
    private float g;
    private java.lang.String h;
    private com.google.obf.hz$b i;
    private com.google.obf.hw j;
    private com.google.obf.hy k;
    private com.google.obf.hv l;
    private int m;
    private int n;

    public <init>(android.content.Context, com.google.obf.hy, com.google.obf.hj, java.lang.String):void {
        // registers=12, insnsUnits=11, instructions=9, tries=0
        // invoke: com.google.obf.hz.<init>(android.content.Context, com.google.obf.hy, com.google.obf.hj, java.lang.String, com.google.obf.hv, com.google.obf.hw):void
    }
    <init>(android.content.Context, com.google.obf.hy, com.google.obf.hj, java.lang.String, com.google.obf.hv, com.google.obf.hw):void {
        // registers=8, insnsUnits=51, instructions=24, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.obf.hz->b:java.util.List
        // field-ref: com.google.obf.hz->f:boolean
        // field-ref: com.google.obf.hz->e:com.google.obf.hj
        // field-ref: com.google.obf.hz->d:java.lang.String
        // field-ref: com.google.obf.hz->k:com.google.obf.hy
        // field-ref: com.google.obf.hz->l:com.google.obf.hv
        // field-ref: com.google.obf.hz->j:com.google.obf.hw
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.google.obf.hz->c:float
        // field-ref: com.google.obf.hy->b:boolean
        // field-ref: com.google.obf.hz->f:boolean
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.obf.hz.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: com.google.obf.hz.d(android.content.Context):void
        // invoke: com.google.obf.hz.c(android.content.Context):void
        // invoke: com.google.obf.hz.a(boolean):void
    }
    static a(com.google.obf.hz):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hz->b:java.util.List
    }
    private a(java.lang.String):void {
        // registers=6, insnsUnits=76, instructions=36, tries=0
        // const-string: ": "
        // const-string: "»"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.hz->f:boolean
        // field-ref: com.google.obf.hz->l:com.google.obf.hv
        // field-ref: com.google.obf.hz->h:java.lang.String
        // field-ref: com.google.obf.hz->l:com.google.obf.hv
        // field-ref: com.google.obf.hz->h:java.lang.String
        // field-ref: com.google.obf.hz->l:com.google.obf.hv
        // invoke: com.google.obf.hv.a(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.obf.hv.a(java.lang.String):void
        // invoke: com.google.obf.hv.a(java.lang.String):void
    }
    private b(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hz->l:com.google.obf.hv
        // invoke: com.google.obf.hv.b(java.lang.String):void
    }
    private c(android.content.Context):void {
        // registers=6, insnsUnits=92, instructions=40, tries=0
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // field-ref: com.google.obf.hz->a:android.widget.FrameLayout
        // field-ref: com.google.obf.hz->j:com.google.obf.hw
        // field-ref: com.google.obf.hz->k:com.google.obf.hy
        // field-ref: com.google.obf.hy->r:int
        // field-ref: com.google.obf.hz->c:float
        // field-ref: com.google.obf.hz->a:android.widget.FrameLayout
        // field-ref: com.google.obf.hz->a:android.widget.FrameLayout
        // field-ref: com.google.obf.hz->a:android.widget.FrameLayout
        // field-ref: com.google.obf.hz->k:com.google.obf.hy
        // field-ref: com.google.obf.hy->s:int
        // field-ref: com.google.obf.hz->c:float
        // invoke: com.google.obf.hz.a(android.content.Context):void
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.google.obf.hx.a(int, float):int
        // invoke: android.widget.FrameLayout.setPadding(int, int, int, int):void
        // invoke: android.widget.FrameLayout.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.google.obf.hx.a(int, float):int
        // invoke: android.widget.FrameLayout.setPadding(int, int, int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.FrameLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.google.obf.hz.addView(android.view.View):void
    }
    private d(android.content.Context):void {
        // registers=4, insnsUnits=31, instructions=14, tries=0
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: com.google.obf.hz$1
        // field-ref: com.google.obf.hz->l:com.google.obf.hv
        // field-ref: com.google.obf.hz->l:com.google.obf.hv
        // invoke: com.google.obf.hz.b(android.content.Context):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: com.google.obf.hz.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.google.obf.hz$1.<init>(com.google.obf.hz):void
        // invoke: com.google.obf.hv.a(com.google.obf.hv$a):void
    }
    public a():android.view.View {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected a(android.content.Context):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.obf.hw
        // field-ref: com.google.obf.hz->k:com.google.obf.hy
        // field-ref: com.google.obf.hz->j:com.google.obf.hw
        // invoke: com.google.obf.hw.<init>(android.content.Context, com.google.obf.hy):void
    }
    public a(com.google.ads.interactivemedia.v3.api.Ad):void {
        // registers=8, insnsUnits=119, instructions=57, tries=0
        // const-string: ""
        // const-string: "seconds"
        // type-ref: com.google.obf.hi
        // type-ref: java.util.HashMap
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.hz->m:int
        // field-ref: com.google.obf.hz->n:int
        // field-ref: com.google.obf.hz->k:com.google.obf.hy
        // field-ref: com.google.obf.hy->m:boolean
        // field-ref: com.google.obf.hz->k:com.google.obf.hy
        // field-ref: com.google.obf.hy->n:java.lang.String
        // field-ref: com.google.obf.hz->e:com.google.obf.hj
        // field-ref: com.google.obf.hi$b->i18n:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->learnMore:com.google.obf.hi$c
        // field-ref: com.google.obf.hz->d:java.lang.String
        // field-ref: com.google.obf.hz$b->b:com.google.obf.hz$b
        // field-ref: com.google.obf.hz->i:com.google.obf.hz$b
        // field-ref: com.google.obf.hz->a:android.widget.FrameLayout
        // field-ref: com.google.obf.hz->e:com.google.obf.hj
        // field-ref: com.google.obf.hi$b->i18n:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->preSkipButton:com.google.obf.hi$c
        // field-ref: com.google.obf.hz->d:java.lang.String
        // field-ref: com.google.obf.hz$b->a:com.google.obf.hz$b
        // field-ref: com.google.obf.hz->i:com.google.obf.hz$b
        // field-ref: com.google.obf.hz->a:android.widget.FrameLayout
        // invoke: com.google.ads.interactivemedia.v3.api.Ad.getAdPodInfo():com.google.ads.interactivemedia.v3.api.AdPodInfo
        // invoke: com.google.ads.interactivemedia.v3.api.AdPodInfo.getAdPosition():int
        // invoke: com.google.ads.interactivemedia.v3.api.Ad.getAdPodInfo():com.google.ads.interactivemedia.v3.api.AdPodInfo
        // invoke: com.google.ads.interactivemedia.v3.api.AdPodInfo.getTotalAds():int
        // invoke: com.google.obf.hz.a(java.lang.String):void
        // invoke: com.google.obf.hz.b(java.lang.String):void
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
        // invoke: com.google.ads.interactivemedia.v3.api.Ad.isSkippable():boolean
        // invoke: android.widget.FrameLayout.setVisibility(int):void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
        // invoke: android.widget.FrameLayout.setVisibility(int):void
        // invoke: com.google.obf.hz.setVisibility(int):void
    }
    public a(com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate):void {
        // registers=13, insnsUnits=179, instructions=90, tries=0
        // const-string: "seconds"
        // const-string: "minutes"
        // const-string: "adPosition"
        // const-string: "totalAds"
        // type-ref: java.util.HashMap
        // type-ref: com.google.obf.hi
        // type-ref: com.google.obf.hi
        // type-ref: java.util.HashMap
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.hz->g:float
        // field-ref: com.google.obf.hz->m:int
        // field-ref: com.google.obf.hz->n:int
        // field-ref: com.google.obf.hz->e:com.google.obf.hj
        // field-ref: com.google.obf.hi$b->i18n:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->adRemainingTime:com.google.obf.hi$c
        // field-ref: com.google.obf.hz->d:java.lang.String
        // field-ref: com.google.obf.hz->g:float
        // field-ref: com.google.obf.hz->i:com.google.obf.hz$b
        // field-ref: com.google.obf.hz$b->b:com.google.obf.hz$b
        // field-ref: com.google.obf.hz->e:com.google.obf.hj
        // field-ref: com.google.obf.hi$b->i18n:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->skipButton:com.google.obf.hi$c
        // field-ref: com.google.obf.hz->d:java.lang.String
        // field-ref: com.google.obf.hz->e:com.google.obf.hj
        // field-ref: com.google.obf.hi$b->i18n:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->preSkipButton:com.google.obf.hi$c
        // field-ref: com.google.obf.hz->d:java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate.getDuration():float
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate.getDuration():float
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate.getCurrentTime():float
        // invoke: java.lang.Math.floor(double):double
        // invoke: java.lang.Math.floor(double):double
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate.getCurrentTime():float
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
    }
    public a(com.google.obf.hi$c, java.lang.String):void {
        // registers=4, insnsUnits=66, instructions=35, tries=0
        // type-ref: com.google.obf.hz$a
        // field-ref: com.google.obf.hz$2->a:int[]
        // field-ref: com.google.obf.hz->j:com.google.obf.hw
        // field-ref: com.google.obf.hz$b->c:com.google.obf.hz$b
        // field-ref: com.google.obf.hz->i:com.google.obf.hz$b
        // field-ref: com.google.obf.hz->b:java.util.List
        // field-ref: com.google.obf.hz->j:com.google.obf.hw
        // invoke: com.google.obf.hi$c.ordinal():int
        // invoke: com.google.obf.hw.a(java.lang.String):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.obf.hz$a.b():void
        // invoke: com.google.obf.hw.a(java.lang.String):void
        // invoke: com.google.obf.hz.b(java.lang.String):void
        // invoke: com.google.obf.hz.a(java.lang.String):void
    }
    public a(com.google.obf.hz$a):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hz->b:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public a(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hz->f:boolean
    }
    public b():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.hz.setVisibility(int):void
    }
    protected b(android.content.Context):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.obf.hv
        // field-ref: com.google.obf.hz->k:com.google.obf.hy
        // field-ref: com.google.obf.hz->l:com.google.obf.hv
        // invoke: com.google.obf.hv.<init>(android.content.Context, com.google.obf.hy):void
    }
    public onClick(android.view.View):void {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.google.obf.hz$a
        // field-ref: com.google.obf.hz->a:android.widget.FrameLayout
        // field-ref: com.google.obf.hz->i:com.google.obf.hz$b
        // field-ref: com.google.obf.hz$b->c:com.google.obf.hz$b
        // field-ref: com.google.obf.hz->b:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.obf.hz$a.a():void
    }
}
