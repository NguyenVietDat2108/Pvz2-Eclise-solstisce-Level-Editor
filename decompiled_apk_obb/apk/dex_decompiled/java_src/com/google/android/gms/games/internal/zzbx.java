package com.google.android.gms.games.internal;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class zzbx implements android.view.View$OnAttachStateChangeListener, android.view.ViewTreeObserver$OnGlobalLayoutListener {
    private boolean zzgt;
    private com.google.android.gms.games.internal.zzd zzjv;
    private com.google.android.gms.games.internal.zzbz zzjw;
    private java.lang.ref.WeakReference zzjx;

    private <init>(com.google.android.gms.games.internal.zzd, int):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbz
        // field-ref: com.google.android.gms.games.internal.zzbx->zzgt:boolean
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjv:com.google.android.gms.games.internal.zzd
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjw:com.google.android.gms.games.internal.zzbz
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.games.internal.zzbz.<init>(int, android.os.IBinder, com.google.android.gms.games.internal.zzca):void
    }
    public static zza(com.google.android.gms.games.internal.zzd, int):com.google.android.gms.games.internal.zzbx {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbx
        // invoke: com.google.android.gms.games.internal.zzbx.<init>(com.google.android.gms.games.internal.zzd, int):void
    }
    private final zzc(android.view.View):void {
        // registers=8, insnsUnits=79, instructions=42, tries=0
        // type-ref: int[]
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjw:com.google.android.gms.games.internal.zzbz
        // field-ref: com.google.android.gms.games.internal.zzbz->zzjy:int
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjw:com.google.android.gms.games.internal.zzbz
        // field-ref: com.google.android.gms.games.internal.zzbz->zzju:android.os.IBinder
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjw:com.google.android.gms.games.internal.zzbz
        // field-ref: com.google.android.gms.games.internal.zzbz->left:int
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjw:com.google.android.gms.games.internal.zzbz
        // field-ref: com.google.android.gms.games.internal.zzbz->top:int
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjw:com.google.android.gms.games.internal.zzbz
        // field-ref: com.google.android.gms.games.internal.zzbz->right:int
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjw:com.google.android.gms.games.internal.zzbz
        // field-ref: com.google.android.gms.games.internal.zzbz->bottom:int
        // field-ref: com.google.android.gms.games.internal.zzbx->zzgt:boolean
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastJellyBeanMR1():boolean
        // invoke: android.view.View.getDisplay():android.view.Display
        // invoke: android.view.Display.getDisplayId():int
        // invoke: android.view.View.getWindowToken():android.os.IBinder
        // invoke: android.view.View.getLocationInWindow(int[]):void
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getHeight():int
        // invoke: com.google.android.gms.games.internal.zzbx.zzcr():void
    }
    public final onGlobalLayout():void {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // type-ref: android.view.View
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjx:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.games.internal.zzbx.zzc(android.view.View):void
    }
    public final onViewAttachedToWindow(android.view.View):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.games.internal.zzbx.zzc(android.view.View):void
    }
    public final onViewDetachedFromWindow(android.view.View):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjv:com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzci():void
        // invoke: android.view.View.removeOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
    }
    public final setGravity(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjw:com.google.android.gms.games.internal.zzbz
        // field-ref: com.google.android.gms.games.internal.zzbz->gravity:int
    }
    public final zzb(android.view.View):void {
        // registers=5, insnsUnits=129, instructions=61, tries=0
        // const-string: "PopupManager"
        // const-string: "You have not specified a View to use as content view for popups. Falling back to the Activity content view. Note that this may not work as expected in multi-screen environments"
        // const-string: "No content view usable to display popups. Popups will not be displayed in response to this client's calls. Use setViewForPopups() to set your content view."
        // type-ref: android.view.View
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjv:com.google.android.gms.games.internal.zzd
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjx:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjv:com.google.android.gms.games.internal.zzd
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjx:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjv:com.google.android.gms.games.internal.zzd
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjx:java.lang.ref.WeakReference
        // invoke: com.google.android.gms.games.internal.zzd.zzci():void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.games.internal.zzd.getContext():android.content.Context
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.removeOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastJellyBean():boolean
        // invoke: android.view.ViewTreeObserver.removeOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: android.view.ViewTreeObserver.removeGlobalOnLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: com.google.android.gms.games.internal.zzd.getContext():android.content.Context
        // invoke: android.app.Activity.findViewById(int):android.view.View
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: com.google.android.gms.games.internal.zzbe.w(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzbx.zzc(android.view.View):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: android.view.View.addOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.addOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: com.google.android.gms.games.internal.zzbe.e(java.lang.String, java.lang.String):void
    }
    public final zzco():android.os.Bundle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjw:com.google.android.gms.games.internal.zzbz
        // invoke: com.google.android.gms.games.internal.zzbz.zzcs():android.os.Bundle
    }
    public final zzcp():android.os.IBinder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjw:com.google.android.gms.games.internal.zzbz
        // field-ref: com.google.android.gms.games.internal.zzbz->zzju:android.os.IBinder
    }
    public final zzcq():com.google.android.gms.games.internal.zzbz {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjw:com.google.android.gms.games.internal.zzbz
    }
    public final zzcr():void {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjw:com.google.android.gms.games.internal.zzbz
        // field-ref: com.google.android.gms.games.internal.zzbz->zzju:android.os.IBinder
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjv:com.google.android.gms.games.internal.zzd
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjw:com.google.android.gms.games.internal.zzbz
        // field-ref: com.google.android.gms.games.internal.zzbz->zzju:android.os.IBinder
        // field-ref: com.google.android.gms.games.internal.zzbx->zzjw:com.google.android.gms.games.internal.zzbz
        // field-ref: com.google.android.gms.games.internal.zzbx->zzgt:boolean
        // field-ref: com.google.android.gms.games.internal.zzbx->zzgt:boolean
        // invoke: com.google.android.gms.games.internal.zzbz.zzcs():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.IBinder, android.os.Bundle):void
    }
}
