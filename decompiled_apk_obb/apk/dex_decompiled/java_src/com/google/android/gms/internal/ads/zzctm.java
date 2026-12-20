package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzctm implements com.google.android.gms.internal.ads.zzbtz {
    private final android.content.Context zza;
    private final com.google.android.gms.internal.ads.zzavz zzb;
    private final android.os.PowerManager zzc;

    public <init>(android.content.Context, com.google.android.gms.internal.ads.zzavz):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "power"
        // type-ref: android.os.PowerManager
        // field-ref: com.google.android.gms.internal.ads.zzctm->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzctm->zzb:com.google.android.gms.internal.ads.zzavz
        // field-ref: com.google.android.gms.internal.ads.zzctm->zzc:android.os.PowerManager
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    public final zza(com.google.android.gms.internal.ads.zzctp):org.json.JSONObject {
        // registers=14, insnsUnits=673, instructions=332, tries=0
        // const-string: "afmaVersion"
        // const-string: "activeViewJSON"
        // const-string: "timestamp"
        // const-string: "adFormat"
        // const-string: "hashCode"
        // const-string: "isMraid"
        // const-string: "isStopped"
        // const-string: "isPaused"
        // const-string: "isNative"
        // const-string: "isScreenOn"
        // const-string: "appMuted"
        // const-string: "appVolume"
        // const-string: "deviceVolume"
        // const-string: "audio"
        // const-string: "audioMode"
        // const-string: "window"
        // const-string: "windowVisibility"
        // const-string: "isAttachedToWindow"
        // const-string: "top"
        // const-string: "bottom"
        // const-string: "left"
        // const-string: "right"
        // const-string: "viewBox"
        // const-string: "adBox"
        // const-string: "globalVisibleBox"
        // const-string: "globalVisibleBoxVisible"
        // const-string: "localVisibleBox"
        // const-string: "localVisibleBoxVisible"
        // const-string: "hitBox"
        // const-string: "screenDensity"
        // const-string: "isVisible"
        // const-string: "scrollableContainerBoxes"
        // const-string: "doneReasonCode"
        // const-string: "u"
        // const-string: "units"
        // const-string: "Active view Info cannot be null."
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Boolean
        // type-ref: android.media.AudioManager
        // type-ref: android.graphics.Rect
        // type-ref: android.view.WindowManager
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Boolean
        // type-ref: org.json.JSONArray
        // type-ref: android.graphics.Rect
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONException
        // field-ref: com.google.android.gms.internal.ads.zzctp->zzf:com.google.android.gms.internal.ads.zzawc
        // field-ref: com.google.android.gms.internal.ads.zzctm->zzb:com.google.android.gms.internal.ads.zzavz
        // field-ref: com.google.android.gms.internal.ads.zzawc->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzctm->zzb:com.google.android.gms.internal.ads.zzavz
        // field-ref: com.google.android.gms.internal.ads.zzctm->zzb:com.google.android.gms.internal.ads.zzavz
        // field-ref: com.google.android.gms.internal.ads.zzctp->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzctm->zzb:com.google.android.gms.internal.ads.zzavz
        // field-ref: com.google.android.gms.internal.ads.zzctm->zzb:com.google.android.gms.internal.ads.zzavz
        // field-ref: com.google.android.gms.internal.ads.zzctp->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzctp->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzctm->zzb:com.google.android.gms.internal.ads.zzavz
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.ads.zzctm->zzc:android.os.PowerManager
        // field-ref: com.google.android.gms.internal.ads.zzctm->zzc:android.os.PowerManager
        // field-ref: com.google.android.gms.internal.ads.zzctm->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzdY:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzctm->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzctm->zza:android.content.Context
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: com.google.android.gms.internal.ads.zzctm->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzc:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzc:android.graphics.Rect
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzc:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzc:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzd:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzd:android.graphics.Rect
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzd:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzd:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zze:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zze:android.graphics.Rect
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zze:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zze:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzg:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzg:android.graphics.Rect
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzg:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzg:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzi:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzi:android.graphics.Rect
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzi:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzi:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.google.android.gms.internal.ads.zzctp->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzaU:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzk:java.util.List
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: com.google.android.gms.internal.ads.zzctp->zze:java.lang.String
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzavz.zzc():org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzavz.zzb():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzavz.zzc():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzavz.zza():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzavz.zzd():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzavz.zze():boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: android.os.PowerManager.isInteractive():boolean
        // invoke: android.os.PowerManager.isScreenOn():boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.google.android.gms.ads.internal.zzt.zzh():com.google.android.gms.ads.internal.util.zzae
        // invoke: com.google.android.gms.ads.internal.util.zzae.zzd():boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.google.android.gms.ads.internal.zzt.zzh():com.google.android.gms.ads.internal.util.zzae
        // invoke: com.google.android.gms.ads.internal.util.zzae.zzb():float
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.ads.internal.util.zzae.zze(android.content.Context):float
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.getMode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getWidth():int
        // invoke: android.view.Display.getHeight():int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.<init>(java.lang.String):void
    }
    public final zzb(java.lang.Object):org.json.JSONObject {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzctp
        // invoke: com.google.android.gms.internal.ads.zzctm.zza(com.google.android.gms.internal.ads.zzctp):org.json.JSONObject
    }
}
