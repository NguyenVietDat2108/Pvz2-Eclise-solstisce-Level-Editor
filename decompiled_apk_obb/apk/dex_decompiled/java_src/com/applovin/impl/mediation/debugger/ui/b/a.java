package com.applovin.impl.mediation.debugger.ui.b;
// from classes.dex
public class a extends com.applovin.impl.mediation.debugger.ui.a {
    private com.applovin.impl.mediation.debugger.ui.b.b a;
    private android.database.DataSetObserver b;
    private android.widget.FrameLayout c;
    private android.widget.ListView d;
    private com.applovin.impl.adview.a e;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.debugger.ui.a.<init>():void
    }
    private a():void {
        // registers=4, insnsUnits=51, instructions=25, tries=0
        // const-string: "mediation_debugger_screenshot.jpeg"
        // const-string: "android.intent.action.SEND"
        // const-string: "image/jpeg"
        // const-string: "android.intent.extra.STREAM"
        // const-string: "Share Mediation Debugger"
        // type-ref: android.content.Intent
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->a:com.applovin.impl.mediation.debugger.ui.b.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->d:android.widget.ListView
        // invoke: com.applovin.impl.mediation.debugger.ui.b.b.a(android.widget.ListView):android.graphics.Bitmap
        // invoke: com.applovin.impl.sdk.AppLovinContentProviderUtils.cacheJPEGImageWithFileName(android.graphics.Bitmap, java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setType(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Intent.createChooser(android.content.Intent, java.lang.CharSequence):android.content.Intent
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a.startActivity(android.content.Intent):void
    }
    private a(android.content.Context):void {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // type-ref: com.applovin.impl.mediation.debugger.ui.b.a$3
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->a:com.applovin.impl.mediation.debugger.ui.b.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->a:com.applovin.impl.mediation.debugger.ui.b.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->a:com.applovin.impl.mediation.debugger.ui.b.b
        // invoke: com.applovin.impl.mediation.debugger.ui.b.b.g():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.mediation.debugger.ui.b.b.c():boolean
        // invoke: com.applovin.impl.mediation.debugger.ui.b.b.a(boolean):void
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a$3.<init>(com.applovin.impl.mediation.debugger.ui.b.a, android.content.Context):void
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a.runOnUiThread(java.lang.Runnable):void
    }
    static a(com.applovin.impl.mediation.debugger.ui.b.a):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a.c():void
    }
    static a(com.applovin.impl.mediation.debugger.ui.b.a, android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a.a(android.content.Context):void
    }
    static a(com.applovin.impl.mediation.debugger.ui.b.a, java.lang.Class, com.applovin.impl.sdk.a, com.applovin.impl.mediation.debugger.ui.a$a):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a.startActivity(java.lang.Class, com.applovin.impl.sdk.a, com.applovin.impl.mediation.debugger.ui.a$a):void
    }
    static b(com.applovin.impl.mediation.debugger.ui.b.a):com.applovin.impl.mediation.debugger.ui.b.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->a:com.applovin.impl.mediation.debugger.ui.b.b
    }
    private b():void {
        // registers=4, insnsUnits=49, instructions=21, tries=0
        // type-ref: com.applovin.impl.adview.a
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->e:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->c:android.widget.FrameLayout
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->e:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->c:android.widget.FrameLayout
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->e:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->e:com.applovin.impl.adview.a
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a.c():void
        // invoke: com.applovin.impl.adview.a.<init>(android.content.Context, int, int):void
        // invoke: com.applovin.impl.adview.a.setColor(int):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.bringChildToFront(android.view.View):void
        // invoke: com.applovin.impl.adview.a.a():void
    }
    static b(com.applovin.impl.mediation.debugger.ui.b.a, java.lang.Class, com.applovin.impl.sdk.a, com.applovin.impl.mediation.debugger.ui.a$a):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a.startActivity(java.lang.Class, com.applovin.impl.sdk.a, com.applovin.impl.mediation.debugger.ui.a$a):void
    }
    private c():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->e:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->c:android.widget.FrameLayout
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->e:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->e:com.applovin.impl.adview.a
        // invoke: com.applovin.impl.adview.a.b():void
        // invoke: android.widget.FrameLayout.removeView(android.view.View):void
    }
    static c(com.applovin.impl.mediation.debugger.ui.b.a, java.lang.Class, com.applovin.impl.sdk.a, com.applovin.impl.mediation.debugger.ui.a$a):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a.startActivity(java.lang.Class, com.applovin.impl.sdk.a, com.applovin.impl.mediation.debugger.ui.a$a):void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=2, insnsUnits=35, instructions=16, tries=0
        // const-string: "MAX Mediation Debugger"
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.ListView
        // field-ref: com.applovin.sdk.R$layout->list_view:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->c:android.widget.FrameLayout
        // field-ref: com.applovin.sdk.R$id->listView:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->d:android.widget.ListView
        // invoke: com.applovin.impl.mediation.debugger.ui.a.onCreate(android.os.Bundle):void
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a.setTitle(java.lang.CharSequence):void
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a.setContentView(int):void
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a.findViewById(int):android.view.View
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a.findViewById(int):android.view.View
    }
    public onCreateOptionsMenu(android.view.Menu):boolean {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.applovin.sdk.R$menu->mediation_debugger_activity_menu:int
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a.getMenuInflater():android.view.MenuInflater
        // invoke: android.view.MenuInflater.inflate(int, android.view.Menu):void
    }
    protected onDestroy():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->a:com.applovin.impl.mediation.debugger.ui.b.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->b:android.database.DataSetObserver
        // invoke: com.applovin.impl.mediation.debugger.ui.a.onDestroy():void
        // invoke: com.applovin.impl.mediation.debugger.ui.b.b.unregisterDataSetObserver(android.database.DataSetObserver):void
    }
    public onOptionsItemSelected(android.view.MenuItem):boolean {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.applovin.sdk.R$id->action_share:int
        // invoke: android.view.MenuItem.getItemId():int
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a.a():void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.onOptionsItemSelected(android.view.MenuItem):boolean
    }
    protected onStart():void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->d:android.widget.ListView
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->a:com.applovin.impl.mediation.debugger.ui.b.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->a:com.applovin.impl.mediation.debugger.ui.b.b
        // invoke: com.applovin.impl.mediation.debugger.ui.a.onStart():void
        // invoke: android.widget.ListView.setAdapter(android.widget.ListAdapter):void
        // invoke: com.applovin.impl.mediation.debugger.ui.b.b.a():boolean
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a.b():void
    }
    public setListAdapter(com.applovin.impl.mediation.debugger.ui.b.b, com.applovin.impl.sdk.a):void {
        // registers=5, insnsUnits=41, instructions=18, tries=0
        // type-ref: com.applovin.impl.mediation.debugger.ui.b.a$1
        // type-ref: com.applovin.impl.mediation.debugger.ui.b.a$2
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->a:com.applovin.impl.mediation.debugger.ui.b.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->b:android.database.DataSetObserver
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->a:com.applovin.impl.mediation.debugger.ui.b.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->b:android.database.DataSetObserver
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->a:com.applovin.impl.mediation.debugger.ui.b.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->b:android.database.DataSetObserver
        // field-ref: com.applovin.impl.mediation.debugger.ui.b.a->a:com.applovin.impl.mediation.debugger.ui.b.b
        // invoke: com.applovin.impl.mediation.debugger.ui.b.b.unregisterDataSetObserver(android.database.DataSetObserver):void
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a$1.<init>(com.applovin.impl.mediation.debugger.ui.b.a):void
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a.a(android.content.Context):void
        // invoke: com.applovin.impl.mediation.debugger.ui.b.b.registerDataSetObserver(android.database.DataSetObserver):void
        // invoke: com.applovin.impl.mediation.debugger.ui.b.a$2.<init>(com.applovin.impl.mediation.debugger.ui.b.a, com.applovin.impl.sdk.a):void
        // invoke: com.applovin.impl.mediation.debugger.ui.b.b.a(com.applovin.impl.mediation.debugger.ui.d.d$a):void
    }
}
