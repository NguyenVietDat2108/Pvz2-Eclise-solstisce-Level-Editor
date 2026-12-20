package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcwv extends android.widget.FrameLayout implements android.view.ViewTreeObserver$OnScrollChangedListener, android.view.ViewTreeObserver$OnGlobalLayoutListener {
    private final android.content.Context zza;
    private android.view.View zzb;

    private <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcwv->zza:android.content.Context
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
    }
    public static zza(android.content.Context, android.view.View, com.google.android.gms.internal.ads.zzezz):com.google.android.gms.internal.ads.zzcwv {
        // registers=8, insnsUnits=117, instructions=56, tries=0
        // const-string: "header"
        // const-string: "footer"
        // type-ref: com.google.android.gms.internal.ads.zzcwv
        // type-ref: com.google.android.gms.internal.ads.zzfaa
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.RelativeLayout
        // field-ref: com.google.android.gms.internal.ads.zzezz->zzu:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzcwv->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzezz->zzu:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzfaa->zza:int
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.google.android.gms.internal.ads.zzfaa->zzb:int
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.google.android.gms.internal.ads.zzcwv->zzb:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzezz->zzae:org.json.JSONObject
        // field-ref: com.google.android.gms.internal.ads.zzcwv->zza:android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzcwv.<init>(android.content.Context):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: com.google.android.gms.internal.ads.zzcwv.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.google.android.gms.internal.ads.zzcwv.addView(android.view.View):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzz():com.google.android.gms.internal.ads.zzcht
        // invoke: com.google.android.gms.internal.ads.zzcht.zzb(android.view.View, android.view.ViewTreeObserver$OnScrollChangedListener):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzz():com.google.android.gms.internal.ads.zzcht
        // invoke: com.google.android.gms.internal.ads.zzcht.zza(android.view.View, android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzcwv.zzb(org.json.JSONObject, android.widget.RelativeLayout, int):void
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzcwv.zzb(org.json.JSONObject, android.widget.RelativeLayout, int):void
        // invoke: com.google.android.gms.internal.ads.zzcwv.addView(android.view.View):void
    }
    private final zzb(org.json.JSONObject, android.widget.RelativeLayout, int):void {
        // registers=10, insnsUnits=84, instructions=39, tries=0
        // const-string: "text"
        // const-string: ""
        // const-string: "text_size"
        // const-string: "padding"
        // const-string: "height"
        // type-ref: android.widget.TextView
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // field-ref: com.google.android.gms.internal.ads.zzcwv->zza:android.content.Context
        // invoke: android.widget.TextView.<init>(android.content.Context):void
        // invoke: android.widget.TextView.setTextColor(int):void
        // invoke: android.widget.TextView.setBackgroundColor(int):void
        // invoke: android.widget.TextView.setGravity(int):void
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: org.json.JSONObject.optDouble(java.lang.String, double):double
        // invoke: android.widget.TextView.setTextSize(float):void
        // invoke: org.json.JSONObject.optDouble(java.lang.String, double):double
        // invoke: com.google.android.gms.internal.ads.zzcwv.zzc(double):int
        // invoke: android.widget.TextView.setPadding(int, int, int, int):void
        // invoke: org.json.JSONObject.optDouble(java.lang.String, double):double
        // invoke: com.google.android.gms.internal.ads.zzcwv.zzc(double):int
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.RelativeLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    private final zzc(double):int {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcwv->zza:android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzber.zza():com.google.android.gms.internal.ads.zzcgm
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzs(android.content.Context, int):int
    }
    public final onGlobalLayout():void {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.ads.zzcwv->zzb:android.view.View
        // invoke: com.google.android.gms.internal.ads.zzcwv.getLocationInWindow(int[]):void
        // invoke: android.view.View.setY(float):void
    }
    public final onScrollChanged():void {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.ads.zzcwv->zzb:android.view.View
        // invoke: com.google.android.gms.internal.ads.zzcwv.getLocationInWindow(int[]):void
        // invoke: android.view.View.setY(float):void
    }
}
