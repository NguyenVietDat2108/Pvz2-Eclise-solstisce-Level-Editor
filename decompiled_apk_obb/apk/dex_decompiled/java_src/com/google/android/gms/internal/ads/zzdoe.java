package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzdoe {
    private final com.google.android.gms.internal.ads.zzdss zza;
    private final com.google.android.gms.internal.ads.zzdrh zzb;
    private android.view.ViewTreeObserver$OnScrollChangedListener zzc;

    public <init>(com.google.android.gms.internal.ads.zzdss, com.google.android.gms.internal.ads.zzdrh):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdoe->zza:com.google.android.gms.internal.ads.zzdss
        // field-ref: com.google.android.gms.internal.ads.zzdoe->zzb:com.google.android.gms.internal.ads.zzdrh
        // field-ref: com.google.android.gms.internal.ads.zzdoe->zzc:android.view.ViewTreeObserver$OnScrollChangedListener
        // invoke: java.lang.Object.<init>():void
    }
    private static final zzf(android.content.Context, java.lang.String, int):int {
        // registers=3, insnsUnits=12, instructions=6, tries=1
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzber.zza():com.google.android.gms.internal.ads.zzcgm
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzs(android.content.Context, int):int
    }
    public final zza(android.view.View, android.view.WindowManager):android.view.View {
        // registers=13, insnsUnits=91, instructions=44, tries=0
        // const-string: "policy_validator"
        // const-string: "/sendMessageToSdk"
        // const-string: "/hideValidatorOverlay"
        // const-string: "/open"
        // const-string: "/loadNativeAdPolicyViolations"
        // const-string: "/showValidatorOverlay"
        // type-ref: android.view.View
        // type-ref: com.google.android.gms.internal.ads.zzdny
        // type-ref: com.google.android.gms.internal.ads.zzdnz
        // type-ref: com.google.android.gms.internal.ads.zzbqc
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.google.android.gms.internal.ads.zzdoa
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzdoe->zza:com.google.android.gms.internal.ads.zzdss
        // field-ref: com.google.android.gms.internal.ads.zzdoe->zzb:com.google.android.gms.internal.ads.zzdrh
        // field-ref: com.google.android.gms.internal.ads.zzdoe->zzb:com.google.android.gms.internal.ads.zzdrh
        // field-ref: com.google.android.gms.internal.ads.zzdob->zza:com.google.android.gms.internal.ads.zzbpr
        // invoke: com.google.android.gms.internal.ads.zzbdl.zzb():com.google.android.gms.internal.ads.zzbdl
        // invoke: com.google.android.gms.internal.ads.zzdss.zzb(com.google.android.gms.internal.ads.zzbdl, com.google.android.gms.internal.ads.zzezz, com.google.android.gms.internal.ads.zzfac):com.google.android.gms.internal.ads.zzcml
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.view.View.setContentDescription(java.lang.CharSequence):void
        // invoke: com.google.android.gms.internal.ads.zzdny.<init>(com.google.android.gms.internal.ads.zzdoe):void
        // invoke: com.google.android.gms.internal.ads.zzcml.zzab(java.lang.String, com.google.android.gms.internal.ads.zzbpr):void
        // invoke: com.google.android.gms.internal.ads.zzdnz.<init>(com.google.android.gms.internal.ads.zzdoe, android.view.WindowManager, android.view.View):void
        // invoke: com.google.android.gms.internal.ads.zzcml.zzab(java.lang.String, com.google.android.gms.internal.ads.zzbpr):void
        // invoke: com.google.android.gms.internal.ads.zzbqc.<init>(com.google.android.gms.ads.internal.zzb, com.google.android.gms.internal.ads.zzbyj, com.google.android.gms.internal.ads.zzedq, com.google.android.gms.internal.ads.zzdvi, com.google.android.gms.internal.ads.zzffc):void
        // invoke: com.google.android.gms.internal.ads.zzcml.zzab(java.lang.String, com.google.android.gms.internal.ads.zzbpr):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzdoa.<init>(com.google.android.gms.internal.ads.zzdoe, android.view.View, android.view.WindowManager):void
        // invoke: com.google.android.gms.internal.ads.zzdrh.zzi(java.lang.ref.WeakReference, java.lang.String, com.google.android.gms.internal.ads.zzbpr):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzdrh.zzi(java.lang.ref.WeakReference, java.lang.String, com.google.android.gms.internal.ads.zzbpr):void
    }
    final zzb(android.view.View, android.view.WindowManager, com.google.android.gms.internal.ads.zzcml, java.util.Map):void {
        // registers=16, insnsUnits=269, instructions=137, tries=1
        // const-string: "validator_width"
        // const-string: "validator_height"
        // const-string: "validator_x"
        // const-string: "validator_y"
        // const-string: "orientation"
        // const-string: "1"
        // const-string: "2"
        // const-string: "overlay_url"
        // type-ref: com.google.android.gms.internal.ads.zzdod
        // type-ref: java.lang.String
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // type-ref: android.graphics.Rect
        // type-ref: com.google.android.gms.internal.ads.zzdoc
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzfK:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzfL:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzfM:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzfN:com.google.android.gms.internal.ads.zzbjd
        // field-ref: android.view.WindowManager$LayoutParams->x:int
        // field-ref: android.view.WindowManager$LayoutParams->y:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: com.google.android.gms.internal.ads.zzdoe->zzc:android.view.ViewTreeObserver$OnScrollChangedListener
        // field-ref: com.google.android.gms.internal.ads.zzdoe->zzc:android.view.ViewTreeObserver$OnScrollChangedListener
        // invoke: com.google.android.gms.internal.ads.zzcml.zzR():com.google.android.gms.internal.ads.zzcnz
        // invoke: com.google.android.gms.internal.ads.zzdod.<init>(com.google.android.gms.internal.ads.zzdoe, java.util.Map):void
        // invoke: com.google.android.gms.internal.ads.zzcnz.zzy(com.google.android.gms.internal.ads.zzcnx):void
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzdoe.zzf(android.content.Context, java.lang.String, int):int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzdoe.zzf(android.content.Context, java.lang.String, int):int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzdoe.zzf(android.content.Context, java.lang.String, int):int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzdoe.zzf(android.content.Context, java.lang.String, int):int
        // invoke: com.google.android.gms.internal.ads.zzcob.zzc(int, int):com.google.android.gms.internal.ads.zzcob
        // invoke: com.google.android.gms.internal.ads.zzcml.zzaf(com.google.android.gms.internal.ads.zzcob):void
        // invoke: com.google.android.gms.internal.ads.zzcml.zzG():android.webkit.WebView
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.WebSettings.setUseWideViewPort(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzcml.zzG():android.webkit.WebView
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.WebSettings.setLoadWithOverviewMode(boolean):void
        // invoke: com.google.android.gms.ads.internal.util.zzca.zzj():android.view.WindowManager$LayoutParams
        // invoke: com.google.android.gms.internal.ads.zzcml.zzH():android.view.View
        // invoke: android.view.WindowManager.updateViewLayout(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.view.View.getGlobalVisibleRect(android.graphics.Rect):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzdoc.<init>(android.view.View, com.google.android.gms.internal.ads.zzcml, java.lang.String, android.view.WindowManager$LayoutParams, int, android.view.WindowManager):void
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
        // invoke: android.view.ViewTreeObserver.addOnScrollChangedListener(android.view.ViewTreeObserver$OnScrollChangedListener):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.ads.zzcml.loadUrl(java.lang.String):void
    }
    final zzc(java.util.Map, boolean):void {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // const-string: "messageType"
        // const-string: "validatorHtmlLoaded"
        // const-string: "id"
        // const-string: "sendMessageToNativeJs"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzdoe->zzb:com.google.android.gms.internal.ads.zzdrh
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzdrh.zzg(java.lang.String, java.util.Map):void
    }
    final zzd(android.view.WindowManager, android.view.View, com.google.android.gms.internal.ads.zzcml, java.util.Map):void {
        // registers=6, insnsUnits=56, instructions=26, tries=0
        // const-string: "Hide native ad policy validator overlay."
        // field-ref: com.google.android.gms.internal.ads.zzdoe->zzc:android.view.ViewTreeObserver$OnScrollChangedListener
        // field-ref: com.google.android.gms.internal.ads.zzdoe->zzc:android.view.ViewTreeObserver$OnScrollChangedListener
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcml.zzH():android.view.View
        // invoke: android.view.View.setVisibility(int):void
        // invoke: com.google.android.gms.internal.ads.zzcml.zzH():android.view.View
        // invoke: android.view.View.getWindowToken():android.os.IBinder
        // invoke: com.google.android.gms.internal.ads.zzcml.zzH():android.view.View
        // invoke: android.view.WindowManager.removeView(android.view.View):void
        // invoke: com.google.android.gms.internal.ads.zzcml.destroy():void
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
        // invoke: android.view.ViewTreeObserver.removeOnScrollChangedListener(android.view.ViewTreeObserver$OnScrollChangedListener):void
    }
    final zze(com.google.android.gms.internal.ads.zzcml, java.util.Map):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "sendMessageToNativeJs"
        // field-ref: com.google.android.gms.internal.ads.zzdoe->zzb:com.google.android.gms.internal.ads.zzdrh
        // invoke: com.google.android.gms.internal.ads.zzdrh.zzg(java.lang.String, java.util.Map):void
    }
}
