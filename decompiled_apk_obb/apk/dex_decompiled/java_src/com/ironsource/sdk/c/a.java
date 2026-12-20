package com.ironsource.sdk.c;
// from classes2.dex
public final class a extends android.widget.FrameLayout implements com.ironsource.sdk.c.e {
    public com.ironsource.sdk.c.c a;
    public boolean b;
    private android.app.Activity c;

    public <init>(com.ironsource.sdk.c.c, android.app.Activity):void {
        // registers=6, insnsUnits=36, instructions=17, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: com.ironsource.sdk.c.a->b:boolean
        // field-ref: com.ironsource.sdk.c.c->d:com.ironsource.sdk.a
        // field-ref: com.ironsource.sdk.a->a:int
        // field-ref: com.ironsource.sdk.c.c->d:com.ironsource.sdk.a
        // field-ref: com.ironsource.sdk.a->b:int
        // field-ref: com.ironsource.sdk.c.a->c:android.app.Activity
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // field-ref: com.ironsource.sdk.c.c->b:android.webkit.WebView
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: com.ironsource.sdk.c.a.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.ironsource.sdk.c.a.addView(android.view.View):void
    }
    static a(com.ironsource.sdk.c.a):com.ironsource.sdk.c.c {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
    }
    static a(com.ironsource.sdk.c.a, com.ironsource.sdk.c.c):com.ironsource.sdk.c.c {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
    }
    public final a():android.webkit.WebView {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // field-ref: com.ironsource.sdk.c.c->b:android.webkit.WebView
    }
    public final a(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=55, instructions=31, tries=1
        // const-string: "containerWasRemoved"
        // type-ref: com.ironsource.sdk.c.a$1
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // field-ref: com.ironsource.sdk.c.c->b:android.webkit.WebView
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // field-ref: com.ironsource.sdk.b.b->b:com.ironsource.sdk.b.a
        // field-ref: com.ironsource.sdk.b.b->c:com.ironsource.sdk.b.d
        // field-ref: com.ironsource.sdk.c.a->c:android.app.Activity
        // invoke: com.ironsource.sdk.b.b.a():org.json.JSONObject
        // invoke: com.ironsource.sdk.b.b.a(java.lang.String, org.json.JSONObject):void
        // invoke: com.ironsource.sdk.c.a$1.<init>(com.ironsource.sdk.c.a, java.lang.String, java.lang.String):void
        // invoke: android.app.Activity.runOnUiThread(java.lang.Runnable):void
    }
    public final a(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // invoke: com.ironsource.sdk.c.c.a(java.lang.String, java.lang.String, java.lang.String):void
    }
    public final a(org.json.JSONObject, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // invoke: com.ironsource.sdk.c.c.a(org.json.JSONObject, java.lang.String, java.lang.String):void
    }
    public final b(org.json.JSONObject, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // invoke: com.ironsource.sdk.c.c.b(org.json.JSONObject, java.lang.String, java.lang.String):void
    }
    protected final onAttachedToWindow():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "IronSourceAdContainer"
        // const-string: "onAttachedToWindow:"
        // field-ref: com.ironsource.sdk.c.a->b:boolean
        // invoke: android.widget.FrameLayout.onAttachedToWindow():void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    protected final onDetachedFromWindow():void {
        // registers=7, insnsUnits=74, instructions=38, tries=1
        // const-string: "IronSourceAdContainer"
        // const-string: "onDetachedFromWindow:"
        // const-string: "destroyBanner"
        // const-string: "adViewId"
        // const-string: "isBNAutoRemove"
        // const-string: "isBannerDisplay"
        // const-string: "in onDetachedFromWindow mAdPresenter or mAdPresenter.getLogic() are null"
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // field-ref: com.ironsource.sdk.c.a->b:boolean
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // field-ref: com.ironsource.sdk.c.c->a:java.lang.String
        // field-ref: com.ironsource.sdk.c.a->b:boolean
        // invoke: android.widget.FrameLayout.onDetachedFromWindow():void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.ironsource.sdk.b.b.a(java.lang.String, org.json.JSONObject):void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    protected final onVisibilityChanged(android.view.View, int):void {
        // registers=5, insnsUnits=41, instructions=20, tries=1
        // const-string: "onVisibilityChanged: "
        // const-string: "IronSourceAdContainer"
        // const-string: "isVisible"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.c.a.isShown():boolean
        // invoke: com.ironsource.sdk.b.b.a(java.lang.String, int, boolean):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    protected final onWindowVisibilityChanged(int):void {
        // registers=5, insnsUnits=41, instructions=20, tries=1
        // const-string: "onWindowVisibilityChanged: "
        // const-string: "IronSourceAdContainer"
        // const-string: "isWindowVisible"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.c.a.isShown():boolean
        // invoke: com.ironsource.sdk.b.b.a(java.lang.String, int, boolean):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
}
