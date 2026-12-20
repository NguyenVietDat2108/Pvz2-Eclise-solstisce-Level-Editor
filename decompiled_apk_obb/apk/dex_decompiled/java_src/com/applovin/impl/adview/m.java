package com.applovin.impl.adview;
// from classes.dex
class m extends android.app.Dialog implements com.applovin.impl.adview.l {
    private final android.app.Activity a;
    private final com.applovin.impl.sdk.k b;
    private final com.applovin.impl.sdk.r c;
    private final com.applovin.impl.adview.d d;
    private final com.applovin.impl.sdk.a.a e;
    private android.widget.RelativeLayout f;
    private com.applovin.impl.adview.j g;

    <init>(com.applovin.impl.sdk.a.a, com.applovin.impl.adview.d, android.app.Activity, com.applovin.impl.sdk.k):void {
        // registers=6, insnsUnits=69, instructions=34, tries=0
        // const-string: "No activity specified"
        // const-string: "No sdk specified"
        // const-string: "No main view specified"
        // const-string: "No ad specified"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.adview.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.m->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.m->a:android.app.Activity
        // field-ref: com.applovin.impl.adview.m->d:com.applovin.impl.adview.d
        // field-ref: com.applovin.impl.adview.m->e:com.applovin.impl.sdk.a.a
        // invoke: android.app.Dialog.<init>(android.content.Context, int):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.adview.m.requestWindowFeature(int):boolean
        // invoke: com.applovin.impl.adview.m.setCancelable(boolean):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private a(int):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.m->a:android.app.Activity
        // invoke: com.applovin.sdk.AppLovinSdkUtils.dpToPx(android.content.Context, int):int
    }
    static a(com.applovin.impl.adview.m):com.applovin.impl.adview.d {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.m->d:com.applovin.impl.adview.d
    }
    private a(com.applovin.impl.adview.j$a):void {
        // registers=11, insnsUnits=251, instructions=119, tries=0
        // const-string: "ExpandedAdDialog"
        // const-string: "Attempting to create duplicate close button"
        // type-ref: com.applovin.impl.adview.m$4
        // type-ref: java.lang.Integer
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: android.view.View
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.adview.m$5
        // field-ref: com.applovin.impl.adview.m->g:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.m->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.m->a:android.app.Activity
        // field-ref: com.applovin.impl.adview.m->g:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.m->g:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.m->g:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bO:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bR:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.m->g:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bQ:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bP:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.m->f:android.widget.RelativeLayout
        // field-ref: com.applovin.impl.adview.m->g:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.m->g:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bS:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.m->a:android.app.Activity
        // field-ref: com.applovin.impl.adview.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bR:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.m->f:android.widget.RelativeLayout
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.j.a(com.applovin.impl.adview.j$a, android.content.Context):com.applovin.impl.adview.j
        // invoke: com.applovin.impl.adview.j.setVisibility(int):void
        // invoke: com.applovin.impl.adview.m$4.<init>(com.applovin.impl.adview.m):void
        // invoke: com.applovin.impl.adview.j.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: com.applovin.impl.adview.j.setClickable(boolean):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.m.a(int):int
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: com.applovin.impl.adview.j.a(int):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.m.a(int):int
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.m.a(int):int
        // invoke: android.widget.RelativeLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.widget.RelativeLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.applovin.impl.adview.j.bringToFront():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.m.a(int):int
        // invoke: android.view.View.<init>(android.content.Context):void
        // invoke: android.view.View.setBackgroundColor(int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: com.applovin.impl.adview.m.a(int):int
        // invoke: com.applovin.impl.adview.m.a(int):int
        // invoke: com.applovin.impl.adview.m.a(int):int
        // invoke: android.widget.RelativeLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: com.applovin.impl.adview.m$5.<init>(com.applovin.impl.adview.m):void
        // invoke: android.view.View.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.widget.RelativeLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.view.View.bringToFront():void
    }
    static b(com.applovin.impl.adview.m):android.widget.RelativeLayout {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.m->f:android.widget.RelativeLayout
    }
    private b():void {
        // registers=4, insnsUnits=73, instructions=32, tries=0
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: android.widget.RelativeLayout
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // field-ref: com.applovin.impl.adview.m->d:com.applovin.impl.adview.d
        // field-ref: com.applovin.impl.adview.m->a:android.app.Activity
        // field-ref: com.applovin.impl.adview.m->f:android.widget.RelativeLayout
        // field-ref: com.applovin.impl.adview.m->f:android.widget.RelativeLayout
        // field-ref: com.applovin.impl.adview.m->f:android.widget.RelativeLayout
        // field-ref: com.applovin.impl.adview.m->d:com.applovin.impl.adview.d
        // field-ref: com.applovin.impl.adview.m->e:com.applovin.impl.sdk.a.a
        // field-ref: com.applovin.impl.adview.m->e:com.applovin.impl.sdk.a.a
        // field-ref: com.applovin.impl.adview.m->f:android.widget.RelativeLayout
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: com.applovin.impl.adview.d.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.RelativeLayout.setBackgroundColor(int):void
        // invoke: android.widget.RelativeLayout.addView(android.view.View):void
        // invoke: com.applovin.impl.sdk.a.a.n():boolean
        // invoke: com.applovin.impl.sdk.a.a.o():com.applovin.impl.adview.j$a
        // invoke: com.applovin.impl.adview.m.a(com.applovin.impl.adview.j$a):void
        // invoke: com.applovin.impl.adview.m.d():void
        // invoke: com.applovin.impl.adview.m.setContentView(android.view.View):void
    }
    private c():void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "javascript:al_onCloseTapped();"
        // type-ref: com.applovin.impl.adview.m$1
        // field-ref: com.applovin.impl.adview.m->d:com.applovin.impl.adview.d
        // invoke: com.applovin.impl.adview.m$1.<init>(com.applovin.impl.adview.m):void
        // invoke: com.applovin.impl.adview.d.a(java.lang.String, java.lang.Runnable):void
    }
    static c(com.applovin.impl.adview.m):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Dialog.dismiss():void
    }
    private d():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.applovin.impl.adview.m$6
        // field-ref: com.applovin.impl.adview.m->a:android.app.Activity
        // invoke: com.applovin.impl.adview.m$6.<init>(com.applovin.impl.adview.m):void
        // invoke: android.app.Activity.runOnUiThread(java.lang.Runnable):void
    }
    static d(com.applovin.impl.adview.m):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.m.c():void
    }
    static e(com.applovin.impl.adview.m):com.applovin.impl.adview.j {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.m->g:com.applovin.impl.adview.j
    }
    static f(com.applovin.impl.adview.m):com.applovin.impl.sdk.r {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.m->c:com.applovin.impl.sdk.r
    }
    public a():com.applovin.impl.sdk.a.a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.m->e:com.applovin.impl.sdk.a.a
    }
    public dismiss():void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // type-ref: com.applovin.impl.adview.m$3
        // field-ref: com.applovin.impl.adview.m->d:com.applovin.impl.adview.d
        // field-ref: com.applovin.impl.adview.m->a:android.app.Activity
        // invoke: com.applovin.impl.adview.d.getStatsManagerHelper():com.applovin.impl.sdk.d.d
        // invoke: com.applovin.impl.sdk.d.d.e():void
        // invoke: com.applovin.impl.adview.m$3.<init>(com.applovin.impl.adview.m):void
        // invoke: android.app.Activity.runOnUiThread(java.lang.Runnable):void
    }
    public onBackPressed():void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "javascript:al_onBackPressed();"
        // type-ref: com.applovin.impl.adview.m$2
        // field-ref: com.applovin.impl.adview.m->d:com.applovin.impl.adview.d
        // invoke: com.applovin.impl.adview.m$2.<init>(com.applovin.impl.adview.m):void
        // invoke: com.applovin.impl.adview.d.a(java.lang.String, java.lang.Runnable):void
    }
    public onCreate(android.os.Bundle):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: android.app.Dialog.onCreate(android.os.Bundle):void
        // invoke: com.applovin.impl.adview.m.b():void
    }
    protected onStart():void {
        // registers=5, insnsUnits=61, instructions=30, tries=1
        // const-string: "ExpandedAdDialog"
        // const-string: "Unable to turn on hardware acceleration - window is null"
        // const-string: "Setting window flags failed."
        // field-ref: com.applovin.impl.adview.m->a:android.app.Activity
        // field-ref: android.view.WindowManager$LayoutParams->flags:int
        // field-ref: com.applovin.impl.adview.m->a:android.app.Activity
        // field-ref: android.view.WindowManager$LayoutParams->flags:int
        // field-ref: com.applovin.impl.adview.m->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.m->c:com.applovin.impl.sdk.r
        // invoke: android.app.Dialog.onStart():void
        // invoke: com.applovin.impl.adview.m.getWindow():android.view.Window
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getAttributes():android.view.WindowManager$LayoutParams
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getAttributes():android.view.WindowManager$LayoutParams
        // invoke: android.view.Window.setFlags(int, int):void
        // invoke: android.view.Window.addFlags(int):void
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
