package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzdsv extends android.widget.FrameLayout {
    private final com.google.android.gms.ads.internal.util.zzav zza;

    public <init>(android.content.Context, android.view.View, com.google.android.gms.ads.internal.util.zzav):void {
        // registers=5, insnsUnits=18, instructions=8, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: com.google.android.gms.internal.ads.zzdsv->zza:com.google.android.gms.ads.internal.util.zzav
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: com.google.android.gms.internal.ads.zzdsv.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.google.android.gms.internal.ads.zzdsv.addView(android.view.View):void
    }
    public final onInterceptTouchEvent(android.view.MotionEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdsv->zza:com.google.android.gms.ads.internal.util.zzav
        // invoke: com.google.android.gms.ads.internal.util.zzav.zza(android.view.MotionEvent):void
    }
    public final removeAllViews():void {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.ads.zzcml
        // type-ref: com.google.android.gms.internal.ads.zzcml
        // type-ref: com.google.android.gms.internal.ads.zzcml
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzdsv.getChildCount():int
        // invoke: com.google.android.gms.internal.ads.zzdsv.getChildAt(int):android.view.View
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.widget.FrameLayout.removeAllViews():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcml.destroy():void
    }
}
