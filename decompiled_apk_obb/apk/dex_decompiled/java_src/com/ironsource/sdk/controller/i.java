package com.ironsource.sdk.controller;
// from classes2.dex
public final class i extends android.widget.FrameLayout implements com.ironsource.sdk.j.g {
    android.content.Context a;
    com.ironsource.sdk.controller.w b;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.sdk.controller.i->a:android.content.Context
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: com.ironsource.sdk.controller.i.setClickable(boolean):void
    }
    static a(com.ironsource.sdk.controller.i):android.view.ViewGroup {
        // registers=1, insnsUnits=19, instructions=11, tries=0
        // type-ref: android.app.Activity
        // type-ref: android.view.ViewGroup
        // field-ref: com.ironsource.sdk.controller.i->a:android.content.Context
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
    }
    a():int {
        // registers=6, insnsUnits=32, instructions=17, tries=1
        // const-string: "status_bar_height"
        // const-string: "dimen"
        // const-string: "android"
        // field-ref: com.ironsource.sdk.controller.i->a:android.content.Context
        // field-ref: com.ironsource.sdk.controller.i->a:android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
    }
    b():int {
        // registers=6, insnsUnits=78, instructions=42, tries=1
        // type-ref: android.app.Activity
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // field-ref: com.ironsource.sdk.controller.i->a:android.content.Context
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.getDrawingRect(android.graphics.Rect):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.getWindowVisibleDisplayFrame(android.graphics.Rect):void
        // invoke: com.ironsource.environment.h.p(android.content.Context):int
    }
    protected final onAttachedToWindow():void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // const-string: "main"
        // field-ref: com.ironsource.sdk.controller.i->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.i->b:com.ironsource.sdk.controller.w
        // invoke: android.widget.FrameLayout.onAttachedToWindow():void
        // invoke: com.ironsource.sdk.controller.w.j():void
        // invoke: com.ironsource.sdk.controller.w.a(boolean, java.lang.String):void
    }
    public final onBackButtonPressed():boolean {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.ironsource.sdk.i.a
        // type-ref: android.app.Activity
        // field-ref: com.ironsource.sdk.controller.i->a:android.content.Context
        // invoke: com.ironsource.sdk.i.a.<init>():void
        // invoke: com.ironsource.sdk.i.a.a(android.app.Activity):boolean
    }
    public final onCloseRequested():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: android.app.Activity
        // type-ref: com.ironsource.sdk.controller.i$2
        // field-ref: com.ironsource.sdk.controller.i->a:android.content.Context
        // invoke: com.ironsource.sdk.controller.i$2.<init>(com.ironsource.sdk.controller.i):void
        // invoke: android.app.Activity.runOnUiThread(java.lang.Runnable):void
    }
    protected final onDetachedFromWindow():void {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // const-string: "main"
        // field-ref: com.ironsource.sdk.controller.i->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.i->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.i->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$g->b:com.ironsource.sdk.controller.w$g
        // field-ref: com.ironsource.sdk.controller.w->j:com.ironsource.sdk.controller.w$g
        // field-ref: com.ironsource.sdk.controller.i->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->n:com.ironsource.sdk.controller.v
        // field-ref: com.ironsource.sdk.controller.i->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->x:com.ironsource.sdk.j.g
        // invoke: android.widget.FrameLayout.onDetachedFromWindow():void
        // invoke: com.ironsource.sdk.controller.w.i():void
        // invoke: com.ironsource.sdk.controller.w.a(boolean, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.i.removeAllViews():void
    }
    public final onOrientationChanged(java.lang.String, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
}
