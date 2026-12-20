package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzdsw {
    private android.content.Context zza;
    private android.widget.PopupWindow zzb;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(android.content.Context, android.view.View):void {
        // registers=9, insnsUnits=98, instructions=52, tries=1
        // const-string: "Displaying the 1x1 popup off the screen."
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: android.widget.FrameLayout
        // type-ref: android.view.ViewGroup$LayoutParams
        // type-ref: android.widget.PopupWindow
        // field-ref: com.google.android.gms.internal.ads.zzdsw->zzb:android.widget.PopupWindow
        // field-ref: com.google.android.gms.internal.ads.zzdsw->zza:android.content.Context
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastKitKat():boolean
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastLollipop():boolean
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.app.Activity.isDestroyed():boolean
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, int, int):void
        // invoke: android.widget.PopupWindow.<init>(android.view.View, int, int, boolean):void
        // invoke: android.widget.PopupWindow.setOutsideTouchable(boolean):void
        // invoke: android.widget.PopupWindow.setClippingEnabled(boolean):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.widget.PopupWindow.showAtLocation(android.view.View, int, int, int):void
    }
    public final zzb():void {
        // registers=4, insnsUnits=43, instructions=24, tries=0
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // field-ref: com.google.android.gms.internal.ads.zzdsw->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzdsw->zzb:android.widget.PopupWindow
        // field-ref: com.google.android.gms.internal.ads.zzdsw->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzdsw->zzb:android.widget.PopupWindow
        // field-ref: com.google.android.gms.internal.ads.zzdsw->zzb:android.widget.PopupWindow
        // field-ref: com.google.android.gms.internal.ads.zzdsw->zzb:android.widget.PopupWindow
        // invoke: android.app.Activity.isDestroyed():boolean
        // invoke: android.widget.PopupWindow.isShowing():boolean
        // invoke: android.widget.PopupWindow.dismiss():void
    }
}
