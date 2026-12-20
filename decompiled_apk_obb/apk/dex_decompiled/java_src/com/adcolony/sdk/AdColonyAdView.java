package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
public class AdColonyAdView extends android.widget.FrameLayout {
    private com.adcolony.sdk.c a;
    private com.adcolony.sdk.AdColonyAdViewListener b;
    private com.adcolony.sdk.AdColonyAdSize c;
    private java.lang.String d;
    private java.lang.String e;
    private java.lang.String f;
    private java.lang.String g;
    private android.widget.ImageView h;
    private com.adcolony.sdk.j0 i;
    private com.adcolony.sdk.c0 j;
    private boolean k;
    private boolean l;
    private boolean m;
    private boolean n;
    private boolean o;
    private int p;
    private int q;
    private int r;
    private int s;
    private int t;

    <init>(android.content.Context, com.adcolony.sdk.c0, com.adcolony.sdk.AdColonyAdViewListener):void {
        // registers=4, insnsUnits=121, instructions=59, tries=0
        // const-string: "id"
        // const-string: "close_button_filepath"
        // const-string: "trusted_demand_source"
        // const-string: "close_button_snap_to_webview"
        // const-string: "close_button_width"
        // const-string: "close_button_height"
        // type-ref: com.adcolony.sdk.c
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: com.adcolony.sdk.AdColonyAdView->b:com.adcolony.sdk.AdColonyAdViewListener
        // field-ref: com.adcolony.sdk.AdColonyAdView->e:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyAdView->d:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyAdView->f:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyAdView->k:boolean
        // field-ref: com.adcolony.sdk.AdColonyAdView->o:boolean
        // field-ref: com.adcolony.sdk.AdColonyAdView->s:int
        // field-ref: com.adcolony.sdk.AdColonyAdView->t:int
        // field-ref: com.adcolony.sdk.AdColonyAdView->d:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyAdView->c:com.adcolony.sdk.AdColonyAdSize
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: com.adcolony.sdk.AdColonyAdViewListener.c():java.lang.String
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.b():com.adcolony.sdk.d
        // invoke: com.adcolony.sdk.d.d():java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyAdViewListener.a():com.adcolony.sdk.AdColonyAdSize
        // invoke: com.adcolony.sdk.c.d():int
        // invoke: com.adcolony.sdk.c.b():int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.setBackgroundColor(int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
    }
    static a(com.adcolony.sdk.AdColonyAdView):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->d:java.lang.String
    }
    static b(com.adcolony.sdk.AdColonyAdView):com.adcolony.sdk.c {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
    }
    a():void {
        // registers=6, insnsUnits=167, instructions=79, tries=0
        // const-string: "WebView.set_bounds"
        // const-string: "x"
        // const-string: "y"
        // const-string: "width"
        // const-string: "height"
        // const-string: "ad_session_id"
        // const-string: "MRAID.on_close"
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.AdColonyAdView->k:boolean
        // field-ref: com.adcolony.sdk.AdColonyAdView->n:boolean
        // field-ref: com.adcolony.sdk.AdColonyAdView->c:com.adcolony.sdk.AdColonyAdSize
        // field-ref: com.adcolony.sdk.AdColonyAdView->c:com.adcolony.sdk.AdColonyAdSize
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyAdView->d:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyAdView->h:android.widget.ImageView
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyAdView->h:android.widget.ImageView
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyAdView->b:com.adcolony.sdk.AdColonyAdViewListener
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.n():float
        // invoke: com.adcolony.sdk.AdColonyAdSize.getWidth():int
        // invoke: com.adcolony.sdk.AdColonyAdSize.getHeight():int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.adcolony.sdk.AdColonyAdView.getWebView():com.adcolony.sdk.u0
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int):void
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.u0.r():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.u0.s():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.u0.q():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.u0.p():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.c0.b(org.json.JSONObject):void
        // invoke: com.adcolony.sdk.u0.a(com.adcolony.sdk.c0):void
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: android.widget.FrameLayout.removeView(android.view.View):void
        // invoke: com.adcolony.sdk.c.a(android.view.View):void
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: com.adcolony.sdk.AdColonyAdViewListener.onClosed(com.adcolony.sdk.AdColonyAdView):void
    }
    b():boolean {
        // registers=16, insnsUnits=346, instructions=169, tries=0
        // const-string: "success"
        // const-string: "WebView.set_bounds"
        // const-string: "x"
        // const-string: "y"
        // const-string: "width"
        // const-string: "height"
        // const-string: "app_orientation"
        // const-string: "ad_session_id"
        // const-string: "MRAID.on_size_change"
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.c0
        // type-ref: android.widget.ImageView
        // type-ref: java.io.File
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: com.adcolony.sdk.AdColonyAdView$b
        // field-ref: com.adcolony.sdk.AdColonyAdView->k:boolean
        // field-ref: com.adcolony.sdk.AdColonyAdView->n:boolean
        // field-ref: com.adcolony.sdk.AdColonyAdView->j:com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.AdColonyAdView->j:com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.AdColonyAdView->j:com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.AdColonyAdView->q:int
        // field-ref: com.adcolony.sdk.AdColonyAdView->r:int
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyAdView->d:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyAdView->h:android.widget.ImageView
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyAdView->m:boolean
        // field-ref: com.adcolony.sdk.AdColonyAdView->s:int
        // field-ref: com.adcolony.sdk.AdColonyAdView->t:int
        // field-ref: com.adcolony.sdk.AdColonyAdView->o:boolean
        // field-ref: com.adcolony.sdk.AdColonyAdView->o:boolean
        // field-ref: com.adcolony.sdk.AdColonyAdView->h:android.widget.ImageView
        // field-ref: com.adcolony.sdk.AdColonyAdView->f:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyAdView->h:android.widget.ImageView
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyAdView->h:android.widget.ImageView
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyAdView->h:android.widget.ImageView
        // field-ref: com.iab.omid.library.adcolony.adsession.FriendlyObstructionPurpose->CLOSE_AD:com.iab.omid.library.adcolony.adsession.FriendlyObstructionPurpose
        // field-ref: com.adcolony.sdk.AdColonyAdView->j:com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.AdColonyAdView->j:com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.AdColonyAdView->j:com.adcolony.sdk.c0
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
        // invoke: com.adcolony.sdk.c0.a(org.json.JSONObject):com.adcolony.sdk.c0
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.s():int
        // invoke: com.adcolony.sdk.n.r():int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.adcolony.sdk.AdColonyAdView.getWebView():com.adcolony.sdk.u0
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int):void
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.c0.b(org.json.JSONObject):void
        // invoke: com.adcolony.sdk.u0.a(com.adcolony.sdk.c0):void
        // invoke: com.adcolony.sdk.n.n():float
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.s0.e():java.lang.String
        // invoke: com.adcolony.sdk.s0.d(java.lang.String):int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.s0.a(android.view.View):int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.s0.b(android.view.View):int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: android.widget.FrameLayout.removeView(android.view.View):void
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.n():float
        // invoke: com.adcolony.sdk.u0.n():int
        // invoke: com.adcolony.sdk.u0.m():int
        // invoke: com.adcolony.sdk.u0.o():int
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: android.net.Uri.fromFile(java.io.File):android.net.Uri
        // invoke: android.widget.ImageView.setImageURI(android.net.Uri):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: com.adcolony.sdk.AdColonyAdView$b.<init>(com.adcolony.sdk.AdColonyAdView, android.content.Context):void
        // invoke: android.widget.ImageView.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.adcolony.sdk.c.a(android.view.View, com.iab.omid.library.adcolony.adsession.FriendlyObstructionPurpose):void
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
        // invoke: com.adcolony.sdk.c0.a(org.json.JSONObject):com.adcolony.sdk.c0
        // invoke: com.adcolony.sdk.c0.d():void
    }
    c():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->l:boolean
    }
    d():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->i:com.adcolony.sdk.j0
        // invoke: com.adcolony.sdk.AdColonyAdView.getWebView():com.adcolony.sdk.u0
        // invoke: com.adcolony.sdk.u0.h():void
    }
    public destroy():boolean {
        // registers=3, insnsUnits=49, instructions=24, tries=0
        // const-string: "Ignoring duplicate call to destroy()."
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.AdColonyAdView$a
        // field-ref: com.adcolony.sdk.AdColonyAdView->l:boolean
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.AdColonyAdView->l:boolean
        // field-ref: com.adcolony.sdk.AdColonyAdView->i:com.adcolony.sdk.j0
        // field-ref: com.adcolony.sdk.AdColonyAdView->i:com.adcolony.sdk.j0
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.j0.c():com.iab.omid.library.adcolony.adsession.AdSession
        // invoke: com.adcolony.sdk.j0.b():void
        // invoke: com.adcolony.sdk.AdColonyAdView$a.<init>(com.adcolony.sdk.AdColonyAdView):void
        // invoke: com.adcolony.sdk.s0.a(java.lang.Runnable):boolean
    }
    public getAdSize():com.adcolony.sdk.AdColonyAdSize {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->c:com.adcolony.sdk.AdColonyAdSize
    }
    getClickOverride():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->g:java.lang.String
    }
    getContainer():com.adcolony.sdk.c {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
    }
    public getListener():com.adcolony.sdk.AdColonyAdViewListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->b:com.adcolony.sdk.AdColonyAdViewListener
    }
    getOmidManager():com.adcolony.sdk.j0 {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->i:com.adcolony.sdk.j0
    }
    getOrientation():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->p:int
    }
    getTrustedDemandSource():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->k:boolean
    }
    getUserInteraction():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->n:boolean
    }
    getWebView():com.adcolony.sdk.u0 {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // type-ref: com.adcolony.sdk.u0
        // field-ref: com.adcolony.sdk.AdColonyAdView->a:com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.c.n():java.util.HashMap
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public getZoneId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->e:java.lang.String
    }
    setClickOverride(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->g:java.lang.String
    }
    setExpandMessage(com.adcolony.sdk.c0):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->j:com.adcolony.sdk.c0
    }
    setExpandedHeight(int):void {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->r:int
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.n():float
    }
    setExpandedWidth(int):void {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->q:int
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.n():float
    }
    public setListener(com.adcolony.sdk.AdColonyAdViewListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->b:com.adcolony.sdk.AdColonyAdViewListener
    }
    setNoCloseButton(boolean):void {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->k:boolean
        // field-ref: com.adcolony.sdk.AdColonyAdView->m:boolean
    }
    setOmidManager(com.adcolony.sdk.j0):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->i:com.adcolony.sdk.j0
    }
    setOrientation(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->p:int
    }
    setUserInteraction(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdView->n:boolean
    }
}
