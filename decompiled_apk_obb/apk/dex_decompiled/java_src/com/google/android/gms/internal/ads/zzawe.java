package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzawe implements android.view.View$OnAttachStateChangeListener, android.view.ViewTreeObserver$OnGlobalLayoutListener, android.view.ViewTreeObserver$OnScrollChangedListener, android.app.Application$ActivityLifecycleCallbacks {
    private static final long zzc;
    android.content.BroadcastReceiver zza;
    final java.lang.ref.WeakReference zzb;
    private final android.content.Context zzd;
    private android.app.Application zze;
    private final android.view.WindowManager zzf;
    private final android.os.PowerManager zzg;
    private final android.app.KeyguardManager zzh;
    private java.lang.ref.WeakReference zzi;
    private com.google.android.gms.internal.ads.zzawq zzj;
    private final com.google.android.gms.ads.internal.util.zzcc zzk;
    private boolean zzl;
    private int zzm;
    private final java.util.HashSet zzn;
    private final android.util.DisplayMetrics zzo;
    private final android.graphics.Rect zzp;

    static <clinit>():void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzaR:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzc:long
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Long.longValue():long
    }
    public <init>(android.content.Context, android.view.View):void {
        // registers=6, insnsUnits=159, instructions=77, tries=0
        // const-string: "window"
        // const-string: "power"
        // const-string: "keyguard"
        // type-ref: com.google.android.gms.ads.internal.util.zzcc
        // type-ref: java.util.HashSet
        // type-ref: android.view.WindowManager
        // type-ref: android.os.PowerManager
        // type-ref: android.app.KeyguardManager
        // type-ref: android.app.Application
        // type-ref: android.app.Application
        // type-ref: com.google.android.gms.internal.ads.zzawq
        // type-ref: android.graphics.Rect
        // type-ref: android.view.View
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzk:com.google.android.gms.ads.internal.util.zzcc
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzl:boolean
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzn:java.util.HashSet
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzd:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzf:android.view.WindowManager
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzg:android.os.PowerManager
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzh:android.app.KeyguardManager
        // field-ref: com.google.android.gms.internal.ads.zzawe->zze:android.app.Application
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzj:com.google.android.gms.internal.ads.zzawq
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzo:android.util.DisplayMetrics
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzp:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzb:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzb:java.lang.ref.WeakReference
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.ads.internal.util.zzcc.<init>(long):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzawq.<init>(android.app.Application, android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getWidth():int
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getHeight():int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.removeOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
        // invoke: com.google.android.gms.internal.ads.zzawe.zzm(android.view.View):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.google.android.gms.ads.internal.zzt.zze():com.google.android.gms.ads.internal.util.zzad
        // invoke: com.google.android.gms.ads.internal.util.zzad.zzg(android.view.View):boolean
        // invoke: com.google.android.gms.internal.ads.zzawe.zzl(android.view.View):void
        // invoke: android.view.View.addOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
    }
    static zzc(com.google.android.gms.internal.ads.zzawe, int):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzawe.zzj(int):void
    }
    private final zzh():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzawa
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // invoke: com.google.android.gms.internal.ads.zzawa.<init>(com.google.android.gms.internal.ads.zzawe):void
        // invoke: com.google.android.gms.internal.ads.zzfla.post(java.lang.Runnable):boolean
    }
    private final zzi(android.app.Activity, int):void {
        // registers=4, insnsUnits=41, instructions=22, tries=0
        // type-ref: android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzb:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzb:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzm:int
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.peekDecorView():android.view.View
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.getRootView():android.view.View
        // invoke: android.view.View.getRootView():android.view.View
    }
    private final zzj(int):void {
        // registers=34, insnsUnits=532, instructions=284, tries=2
        // const-string: "Failure getting view location."
        // const-string: "PositionWatcher.getParentScrollViewRects"
        // type-ref: android.view.View
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: java.lang.Boolean
        // type-ref: java.util.ArrayList
        // type-ref: android.view.View
        // type-ref: android.view.View
        // type-ref: android.graphics.Rect
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.internal.ads.zzawc
        // type-ref: com.google.android.gms.internal.ads.zzawd
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzn:java.util.HashSet
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzb:java.lang.ref.WeakReference
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzaU:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgQ:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzg:android.os.PowerManager
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzh:android.app.KeyguardManager
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgT:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzg:android.os.PowerManager
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzh:android.app.KeyguardManager
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgV:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzg:android.os.PowerManager
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzh:android.app.KeyguardManager
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgT:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzk:com.google.android.gms.ads.internal.util.zzcc
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzl:boolean
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzl:boolean
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzg:android.os.PowerManager
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzp:android.graphics.Rect
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzo:android.util.DisplayMetrics
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzn:java.util.HashSet
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzl:boolean
        // invoke: java.util.HashSet.size():int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.view.View.getGlobalVisibleRect(android.graphics.Rect):boolean
        // invoke: android.view.View.getLocalVisibleRect(android.graphics.Rect):boolean
        // invoke: android.view.View.getHitRect(android.graphics.Rect):void
        // invoke: android.view.View.getLocationOnScreen(int[]):void
        // invoke: android.view.View.getLocationInWindow(int[]):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getHeight():int
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.view.View.isScrollContainer():boolean
        // invoke: android.view.View.getGlobalVisibleRect(android.graphics.Rect):boolean
        // invoke: com.google.android.gms.internal.ads.zzawe.zzd(android.graphics.Rect):android.graphics.Rect
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.view.ViewParent.getParent():android.view.ViewParent
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: android.view.View.getWindowVisibility():int
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzA(android.view.View):long
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzW(android.view.View, android.os.PowerManager, android.app.KeyguardManager):boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzW(android.view.View, android.os.PowerManager, android.app.KeyguardManager):boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzW(android.view.View, android.os.PowerManager, android.app.KeyguardManager):boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzM(android.view.View, int, android.view.MotionEvent):void
        // invoke: com.google.android.gms.ads.internal.util.zzcc.zza():boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
        // invoke: android.os.PowerManager.isScreenOn():boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zze():com.google.android.gms.ads.internal.util.zzad
        // invoke: com.google.android.gms.ads.internal.util.zzad.zzg(android.view.View):boolean
        // invoke: android.view.View.getWindowVisibility():int
        // invoke: com.google.android.gms.internal.ads.zzawe.zzd(android.graphics.Rect):android.graphics.Rect
        // invoke: com.google.android.gms.internal.ads.zzawe.zzd(android.graphics.Rect):android.graphics.Rect
        // invoke: com.google.android.gms.internal.ads.zzawe.zzd(android.graphics.Rect):android.graphics.Rect
        // invoke: com.google.android.gms.internal.ads.zzawe.zzd(android.graphics.Rect):android.graphics.Rect
        // invoke: com.google.android.gms.internal.ads.zzawe.zzd(android.graphics.Rect):android.graphics.Rect
        // invoke: com.google.android.gms.internal.ads.zzawc.<init>(long, boolean, boolean, int, android.graphics.Rect, android.graphics.Rect, android.graphics.Rect, boolean, android.graphics.Rect, boolean, long, android.graphics.Rect, float, boolean, java.util.List):void
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzawd.zzc(com.google.android.gms.internal.ads.zzawc):void
    }
    private final zzk(int):int {
        // registers=3, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzo:android.util.DisplayMetrics
        // field-ref: android.util.DisplayMetrics->density:float
    }
    private final zzl(android.view.View):void {
        // registers=5, insnsUnits=82, instructions=37, tries=1
        // const-string: "android.intent.action.SCREEN_ON"
        // const-string: "android.intent.action.SCREEN_OFF"
        // const-string: "android.intent.action.USER_PRESENT"
        // const-string: "Error registering activity lifecycle callbacks."
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.content.IntentFilter
        // type-ref: com.google.android.gms.internal.ads.zzawb
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzi:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzawe->zza:android.content.BroadcastReceiver
        // field-ref: com.google.android.gms.internal.ads.zzawe->zza:android.content.BroadcastReceiver
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzd:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzawe->zza:android.content.BroadcastReceiver
        // field-ref: com.google.android.gms.internal.ads.zzawe->zze:android.app.Application
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzj:com.google.android.gms.internal.ads.zzawq
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: android.view.ViewTreeObserver.addOnScrollChangedListener(android.view.ViewTreeObserver$OnScrollChangedListener):void
        // invoke: android.view.ViewTreeObserver.addOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: android.content.IntentFilter.<init>():void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzawb.<init>(com.google.android.gms.internal.ads.zzawe):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzx():com.google.android.gms.ads.internal.util.zzcj
        // invoke: com.google.android.gms.ads.internal.util.zzcj.zzb(android.content.Context, android.content.BroadcastReceiver, android.content.IntentFilter):void
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
    }
    private final zzm(android.view.View):void {
        // registers=5, insnsUnits=109, instructions=55, tries=4
        // const-string: "Error while unregistering listeners from the last ViewTreeObserver."
        // const-string: "Error while unregistering listeners from the ViewTreeObserver."
        // const-string: "ActiveViewUnit.stopScreenStatusMonitoring"
        // const-string: "Failed trying to unregister the receiver"
        // const-string: "Error registering activity lifecycle callbacks."
        // type-ref: android.view.ViewTreeObserver
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzi:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzi:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzawe->zza:android.content.BroadcastReceiver
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzd:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzawe->zza:android.content.BroadcastReceiver
        // field-ref: com.google.android.gms.internal.ads.zzawe->zza:android.content.BroadcastReceiver
        // field-ref: com.google.android.gms.internal.ads.zzawe->zze:android.app.Application
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzj:com.google.android.gms.internal.ads.zzawq
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
        // invoke: android.view.ViewTreeObserver.removeOnScrollChangedListener(android.view.ViewTreeObserver$OnScrollChangedListener):void
        // invoke: android.view.ViewTreeObserver.removeGlobalOnLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
        // invoke: android.view.ViewTreeObserver.removeOnScrollChangedListener(android.view.ViewTreeObserver$OnScrollChangedListener):void
        // invoke: android.view.ViewTreeObserver.removeGlobalOnLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzx():com.google.android.gms.ads.internal.util.zzcj
        // invoke: com.google.android.gms.ads.internal.util.zzcj.zzc(android.content.Context, android.content.BroadcastReceiver):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: android.app.Application.unregisterActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.ads.zzawe.zzi(android.app.Activity, int):void
        // invoke: com.google.android.gms.internal.ads.zzawe.zzj(int):void
        // invoke: com.google.android.gms.internal.ads.zzawe.zzh():void
    }
    public final onActivityDestroyed(android.app.Activity):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzawe.zzj(int):void
        // invoke: com.google.android.gms.internal.ads.zzawe.zzh():void
    }
    public final onActivityPaused(android.app.Activity):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.ads.zzawe.zzi(android.app.Activity, int):void
        // invoke: com.google.android.gms.internal.ads.zzawe.zzj(int):void
        // invoke: com.google.android.gms.internal.ads.zzawe.zzh():void
    }
    public final onActivityResumed(android.app.Activity):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.ads.zzawe.zzi(android.app.Activity, int):void
        // invoke: com.google.android.gms.internal.ads.zzawe.zzj(int):void
        // invoke: com.google.android.gms.internal.ads.zzawe.zzh():void
    }
    public final onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzawe.zzj(int):void
        // invoke: com.google.android.gms.internal.ads.zzawe.zzh():void
    }
    public final onActivityStarted(android.app.Activity):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.ads.zzawe.zzi(android.app.Activity, int):void
        // invoke: com.google.android.gms.internal.ads.zzawe.zzj(int):void
        // invoke: com.google.android.gms.internal.ads.zzawe.zzh():void
    }
    public final onActivityStopped(android.app.Activity):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzawe.zzj(int):void
        // invoke: com.google.android.gms.internal.ads.zzawe.zzh():void
    }
    public final onGlobalLayout():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzawe.zzj(int):void
        // invoke: com.google.android.gms.internal.ads.zzawe.zzh():void
    }
    public final onScrollChanged():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzawe.zzj(int):void
    }
    public final onViewAttachedToWindow(android.view.View):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzm:int
        // invoke: com.google.android.gms.internal.ads.zzawe.zzl(android.view.View):void
        // invoke: com.google.android.gms.internal.ads.zzawe.zzj(int):void
    }
    public final onViewDetachedFromWindow(android.view.View):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzm:int
        // invoke: com.google.android.gms.internal.ads.zzawe.zzj(int):void
        // invoke: com.google.android.gms.internal.ads.zzawe.zzh():void
        // invoke: com.google.android.gms.internal.ads.zzawe.zzm(android.view.View):void
    }
    public final zza(com.google.android.gms.internal.ads.zzawd):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzn:java.util.HashSet
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzawe.zzj(int):void
    }
    public final zzb(com.google.android.gms.internal.ads.zzawd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzn:java.util.HashSet
        // invoke: java.util.HashSet.remove(java.lang.Object):boolean
    }
    final zzd(android.graphics.Rect):android.graphics.Rect {
        // registers=6, insnsUnits=30, instructions=15, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // invoke: com.google.android.gms.internal.ads.zzawe.zzk(int):int
        // invoke: com.google.android.gms.internal.ads.zzawe.zzk(int):int
        // invoke: com.google.android.gms.internal.ads.zzawe.zzk(int):int
        // invoke: com.google.android.gms.internal.ads.zzawe.zzk(int):int
        // invoke: android.graphics.Rect.<init>(int, int, int, int):void
    }
    public final zze(long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzk:com.google.android.gms.ads.internal.util.zzcc
        // invoke: com.google.android.gms.ads.internal.util.zzcc.zzb(long):void
    }
    public final zzf():void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzk:com.google.android.gms.ads.internal.util.zzcc
        // field-ref: com.google.android.gms.internal.ads.zzawe->zzc:long
        // invoke: com.google.android.gms.ads.internal.util.zzcc.zzb(long):void
    }
    final zzg():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzawe.zzj(int):void
    }
}
