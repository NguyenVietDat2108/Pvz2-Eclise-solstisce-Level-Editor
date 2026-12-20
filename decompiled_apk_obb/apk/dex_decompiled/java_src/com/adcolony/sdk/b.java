package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class b extends android.app.Activity {
    static final int k;
    static final int l;
    com.adcolony.sdk.c a;
    java.lang.String b;
    int c;
    int d;
    boolean e;
    boolean f;
    boolean g;
    boolean h;
    boolean i;
    boolean j;

    <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.b->c:int
        // invoke: android.app.Activity.<init>():void
    }
    a():void {
        // registers=9, insnsUnits=226, instructions=109, tries=0
        // const-string: "width"
        // const-string: "height"
        // const-string: "app_orientation"
        // const-string: "x"
        // const-string: "y"
        // const-string: "ad_session_id"
        // const-string: "screen_width"
        // const-string: "screen_height"
        // const-string: "id"
        // const-string: "MRAID.on_size_change"
        // const-string: "AdContainer.on_orientation_change"
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->h:boolean
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.h():com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.c.c(boolean):void
        // invoke: com.adcolony.sdk.s0.f():boolean
        // invoke: com.adcolony.sdk.c.c(boolean):void
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.s():int
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.r():int
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: com.adcolony.sdk.s0.e(android.content.Context):int
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.r():int
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.n():float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.s0.e():java.lang.String
        // invoke: com.adcolony.sdk.s0.d(java.lang.String):int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.c.a():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.c.a():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.c.c():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.adcolony.sdk.c.b(int):void
        // invoke: com.adcolony.sdk.c.a(int):void
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
    }
    a(int):void {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.adcolony.sdk.b->c:int
        // invoke: android.app.Activity.setRequestedOrientation(int):void
        // invoke: android.app.Activity.setRequestedOrientation(int):void
        // invoke: android.app.Activity.setRequestedOrientation(int):void
    }
    a(com.adcolony.sdk.c0):void {
        // registers=7, insnsUnits=142, instructions=68, tries=0
        // const-string: "status"
        // const-string: "id"
        // const-string: "AdSession.on_close"
        // type-ref: android.view.ViewGroup
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.b->e:boolean
        // field-ref: com.adcolony.sdk.b->g:boolean
        // field-ref: com.adcolony.sdk.b->e:boolean
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.k():com.adcolony.sdk.o
        // invoke: com.adcolony.sdk.i.d(com.adcolony.sdk.c0):void
        // invoke: com.adcolony.sdk.o.a():android.app.AlertDialog
        // invoke: com.adcolony.sdk.o.a():android.app.AlertDialog
        // invoke: android.app.AlertDialog.dismiss():void
        // invoke: com.adcolony.sdk.o.a(android.app.AlertDialog):void
        // invoke: android.app.Activity.finish():void
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.ViewGroup.removeAllViews():void
        // invoke: com.adcolony.sdk.i.e(boolean):void
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.c.a():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.c):void
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.AdColonyInterstitial):void
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.AdColonyAdView):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.b():com.adcolony.sdk.d
        // invoke: com.adcolony.sdk.d.a():java.util.concurrent.ConcurrentHashMap
        // invoke: com.adcolony.sdk.c.a():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
    }
    a(boolean):void {
        // registers=5, insnsUnits=100, instructions=50, tries=0
        // const-string: "pause"
        // type-ref: java.util.Map$Entry
        // type-ref: com.adcolony.sdk.t0
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->i:boolean
        // invoke: com.adcolony.sdk.c.m():java.util.HashMap
        // invoke: java.util.HashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: android.app.Activity.isFinishing():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.adcolony.sdk.t0.f():boolean
        // invoke: com.adcolony.sdk.t0.b():android.media.MediaPlayer
        // invoke: android.media.MediaPlayer.isPlaying():boolean
        // invoke: com.adcolony.sdk.t0.h():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.f():com.adcolony.sdk.AdColonyInterstitial
        // invoke: com.adcolony.sdk.AdColonyInterstitial.h():boolean
        // invoke: com.adcolony.sdk.AdColonyInterstitial.f():com.adcolony.sdk.j0
        // invoke: com.adcolony.sdk.j0.c():com.iab.omid.library.adcolony.adsession.AdSession
        // invoke: com.adcolony.sdk.AdColonyInterstitial.f():com.adcolony.sdk.j0
        // invoke: com.adcolony.sdk.j0.a(java.lang.String):void
    }
    b(boolean):void {
        // registers=5, insnsUnits=112, instructions=56, tries=0
        // const-string: "resume"
        // type-ref: java.util.Map$Entry
        // type-ref: com.adcolony.sdk.t0
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->i:boolean
        // field-ref: com.adcolony.sdk.b->j:boolean
        // invoke: com.adcolony.sdk.c.m():java.util.HashMap
        // invoke: java.util.HashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.adcolony.sdk.t0.f():boolean
        // invoke: com.adcolony.sdk.t0.b():android.media.MediaPlayer
        // invoke: android.media.MediaPlayer.isPlaying():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.k():com.adcolony.sdk.o
        // invoke: com.adcolony.sdk.o.b():boolean
        // invoke: com.adcolony.sdk.t0.i():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.f():com.adcolony.sdk.AdColonyInterstitial
        // invoke: com.adcolony.sdk.AdColonyInterstitial.h():boolean
        // invoke: com.adcolony.sdk.AdColonyInterstitial.f():com.adcolony.sdk.j0
        // invoke: com.adcolony.sdk.j0.c():com.iab.omid.library.adcolony.adsession.AdSession
        // invoke: com.adcolony.sdk.AdColonyInterstitial.f():com.adcolony.sdk.j0
        // invoke: com.adcolony.sdk.j0.a(java.lang.String):void
    }
    public onBackPressed():void {
        // registers=5, insnsUnits=32, instructions=15, tries=0
        // const-string: "id"
        // const-string: "AdSession.on_back_button"
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.c.a():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.adcolony.sdk.AdColonyInterstitialActivity
        // type-ref: com.adcolony.sdk.AdColonyAdViewActivity
        // invoke: android.app.Activity.onConfigurationChanged(android.content.res.Configuration):void
        // invoke: com.adcolony.sdk.b.a():void
        // invoke: com.adcolony.sdk.AdColonyAdViewActivity.c():void
    }
    public onCreate(android.os.Bundle):void {
        // registers=6, insnsUnits=274, instructions=128, tries=0
        // const-string: "AdSession.finish_fullscreen_ad"
        // const-string: "id"
        // const-string: "screen_width"
        // const-string: "screen_height"
        // const-string: "AdSession.on_fullscreen_ad_started"
        // type-ref: android.view.ViewGroup
        // type-ref: com.adcolony.sdk.b$a
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.b->g:boolean
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->b:java.lang.String
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->d:int
        // field-ref: com.adcolony.sdk.b->h:boolean
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->c:int
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // invoke: android.app.Activity.onCreate(android.os.Bundle):void
        // invoke: com.adcolony.sdk.a.e():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.h():com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.h():com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.c.c(boolean):void
        // invoke: com.adcolony.sdk.s0.f():boolean
        // invoke: com.adcolony.sdk.c.c(boolean):void
        // invoke: com.adcolony.sdk.c.a():java.lang.String
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.i.t():com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.getMultiWindowEnabled():boolean
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.addFlags(int):void
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.clearFlags(int):void
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.addFlags(int):void
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.clearFlags(int):void
        // invoke: android.app.Activity.requestWindowFeature(int):boolean
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.setBackgroundColor(int):void
        // invoke: com.adcolony.sdk.i.t():com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.getKeepScreenOn():boolean
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.addFlags(int):void
        // invoke: android.widget.FrameLayout.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: android.app.Activity.setContentView(android.view.View):void
        // invoke: com.adcolony.sdk.c.i():java.util.ArrayList
        // invoke: com.adcolony.sdk.b$a.<init>(com.adcolony.sdk.b):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.j():java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.b.a(int):void
        // invoke: com.adcolony.sdk.c.o():boolean
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.c.a():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.c.d():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.c.b():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.c.d(boolean):void
        // invoke: com.adcolony.sdk.b.a():void
        // invoke: android.app.Activity.finish():void
    }
    public onDestroy():void {
        // registers=5, insnsUnits=73, instructions=36, tries=0
        // const-string: "id"
        // const-string: "AdSession.on_error"
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->e:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->g:boolean
        // invoke: android.app.Activity.onDestroy():void
        // invoke: com.adcolony.sdk.a.e():boolean
        // invoke: com.adcolony.sdk.s0.f():boolean
        // invoke: com.adcolony.sdk.c.q():boolean
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.c.a():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
    }
    public onPause():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.adcolony.sdk.b->f:boolean
        // field-ref: com.adcolony.sdk.b->f:boolean
        // invoke: android.app.Activity.onPause():void
        // invoke: com.adcolony.sdk.b.a(boolean):void
    }
    public onResume():void {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.adcolony.sdk.b->f:boolean
        // field-ref: com.adcolony.sdk.b->f:boolean
        // field-ref: com.adcolony.sdk.b->j:boolean
        // invoke: android.app.Activity.onResume():void
        // invoke: com.adcolony.sdk.b.a():void
        // invoke: com.adcolony.sdk.b.b(boolean):void
    }
    public onWindowFocusChanged(boolean):void {
        // registers=4, insnsUnits=52, instructions=26, tries=0
        // field-ref: com.adcolony.sdk.b->f:boolean
        // field-ref: com.adcolony.sdk.b->f:boolean
        // field-ref: com.adcolony.sdk.b->i:boolean
        // field-ref: com.adcolony.sdk.b->f:boolean
        // field-ref: com.adcolony.sdk.b->f:boolean
        // field-ref: com.adcolony.sdk.b->i:boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.w():com.adcolony.sdk.n0
        // invoke: com.adcolony.sdk.n0.b(boolean):void
        // invoke: com.adcolony.sdk.b.b(boolean):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.w():com.adcolony.sdk.n0
        // invoke: com.adcolony.sdk.n0.a(boolean):void
        // invoke: com.adcolony.sdk.b.a(boolean):void
    }
}
