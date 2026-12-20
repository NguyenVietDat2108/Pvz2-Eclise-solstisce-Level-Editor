package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzaby implements android.view.View$OnAttachStateChangeListener, android.view.ViewTreeObserver$OnGlobalLayoutListener, android.view.ViewTreeObserver$OnScrollChangedListener, android.app.Application$ActivityLifecycleCallbacks {
    private static final android.os.Handler zza;
    private final android.content.Context zzb;
    private android.app.Application zzc;
    private final android.os.PowerManager zzd;
    private final android.app.KeyguardManager zze;
    private android.content.BroadcastReceiver zzf;
    private final com.google.android.gms.internal.ads.zzabk zzg;
    private java.lang.ref.WeakReference zzh;
    private java.lang.ref.WeakReference zzi;
    private com.google.android.gms.internal.ads.zzabh zzj;
    private byte zzk;
    private int zzl;
    private long zzm;

    static <clinit>():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzaby->zza:android.os.Handler
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public <init>(android.content.Context, com.google.android.gms.internal.ads.zzabk):void {
        // registers=5, insnsUnits=60, instructions=30, tries=0
        // const-string: "power"
        // const-string: "keyguard"
        // type-ref: android.os.PowerManager
        // type-ref: android.app.KeyguardManager
        // type-ref: android.app.Application
        // type-ref: android.app.Application
        // type-ref: com.google.android.gms.internal.ads.zzabh
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzk:byte
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzg:com.google.android.gms.internal.ads.zzabk
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzd:android.os.PowerManager
        // field-ref: com.google.android.gms.internal.ads.zzaby->zze:android.app.KeyguardManager
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzc:android.app.Application
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzj:com.google.android.gms.internal.ads.zzabh
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzabh.<init>(android.app.Application, android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: com.google.android.gms.internal.ads.zzaby.zza(android.view.View):void
    }
    static zzd(com.google.android.gms.internal.ads.zzaby):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaby.zzg():void
    }
    private final zze():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzabw
        // field-ref: com.google.android.gms.internal.ads.zzaby->zza:android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzabw.<init>(com.google.android.gms.internal.ads.zzaby):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    private final zzf(android.app.Activity, int):void {
        // registers=4, insnsUnits=37, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzi:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzl:int
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.peekDecorView():android.view.View
        // invoke: com.google.android.gms.internal.ads.zzaby.zzb():android.view.View
        // invoke: android.view.View.getRootView():android.view.View
        // invoke: android.view.View.getRootView():android.view.View
    }
    private final zzg():void {
        // registers=8, insnsUnits=155, instructions=84, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzi:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzk:byte
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzd:android.os.PowerManager
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzg:com.google.android.gms.internal.ads.zzabk
        // field-ref: com.google.android.gms.internal.ads.zzaby->zze:android.app.KeyguardManager
        // field-ref: android.view.WindowManager$LayoutParams->flags:int
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzk:byte
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzk:byte
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzm:long
        // invoke: com.google.android.gms.internal.ads.zzaby.zzb():android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.isShown():boolean
        // invoke: android.os.PowerManager.isScreenOn():boolean
        // invoke: com.google.android.gms.internal.ads.zzabk.zza():boolean
        // invoke: android.app.KeyguardManager.inKeyguardRestrictedInputMode():boolean
        // invoke: com.google.android.gms.internal.ads.zzabu.zzi(android.view.View):android.app.Activity
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getAttributes():android.view.WindowManager$LayoutParams
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.view.View.getGlobalVisibleRect(android.graphics.Rect):boolean
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.view.View.getLocalVisibleRect(android.graphics.Rect):boolean
        // invoke: android.view.View.getWindowVisibility():int
        // invoke: android.os.SystemClock.elapsedRealtime():long
    }
    private final zzh(android.view.View):void {
        // registers=4, insnsUnits=69, instructions=30, tries=1
        // const-string: "android.intent.action.SCREEN_ON"
        // const-string: "android.intent.action.SCREEN_OFF"
        // const-string: "android.intent.action.USER_PRESENT"
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.content.IntentFilter
        // type-ref: com.google.android.gms.internal.ads.zzabx
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzh:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzf:android.content.BroadcastReceiver
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzf:android.content.BroadcastReceiver
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzc:android.app.Application
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzj:com.google.android.gms.internal.ads.zzabh
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: android.view.ViewTreeObserver.addOnScrollChangedListener(android.view.ViewTreeObserver$OnScrollChangedListener):void
        // invoke: android.view.ViewTreeObserver.addOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: android.content.IntentFilter.<init>():void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzabx.<init>(com.google.android.gms.internal.ads.zzaby):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    private final zzi(android.view.View):void {
        // registers=5, insnsUnits=66, instructions=32, tries=4
        // type-ref: android.view.ViewTreeObserver
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzh:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzh:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzf:android.content.BroadcastReceiver
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzf:android.content.BroadcastReceiver
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzc:android.app.Application
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzj:com.google.android.gms.internal.ads.zzabh
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
        // invoke: android.view.ViewTreeObserver.removeOnScrollChangedListener(android.view.ViewTreeObserver$OnScrollChangedListener):void
        // invoke: android.view.ViewTreeObserver.removeGlobalOnLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
        // invoke: android.view.ViewTreeObserver.removeOnScrollChangedListener(android.view.ViewTreeObserver$OnScrollChangedListener):void
        // invoke: android.view.ViewTreeObserver.removeGlobalOnLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: android.app.Application.unregisterActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    public final onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaby.zzf(android.app.Activity, int):void
        // invoke: com.google.android.gms.internal.ads.zzaby.zzg():void
    }
    public final onActivityDestroyed(android.app.Activity):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaby.zzg():void
    }
    public final onActivityPaused(android.app.Activity):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaby.zzf(android.app.Activity, int):void
        // invoke: com.google.android.gms.internal.ads.zzaby.zzg():void
    }
    public final onActivityResumed(android.app.Activity):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaby.zzf(android.app.Activity, int):void
        // invoke: com.google.android.gms.internal.ads.zzaby.zzg():void
        // invoke: com.google.android.gms.internal.ads.zzaby.zze():void
    }
    public final onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaby.zzg():void
    }
    public final onActivityStarted(android.app.Activity):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaby.zzf(android.app.Activity, int):void
        // invoke: com.google.android.gms.internal.ads.zzaby.zzg():void
    }
    public final onActivityStopped(android.app.Activity):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaby.zzg():void
    }
    public final onGlobalLayout():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaby.zzg():void
    }
    public final onScrollChanged():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaby.zzg():void
    }
    public final onViewAttachedToWindow(android.view.View):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzl:int
        // invoke: com.google.android.gms.internal.ads.zzaby.zzh(android.view.View):void
        // invoke: com.google.android.gms.internal.ads.zzaby.zzg():void
    }
    public final onViewDetachedFromWindow(android.view.View):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzl:int
        // invoke: com.google.android.gms.internal.ads.zzaby.zzg():void
        // invoke: com.google.android.gms.internal.ads.zzaby.zze():void
        // invoke: com.google.android.gms.internal.ads.zzaby.zzi(android.view.View):void
    }
    final zza(android.view.View):void {
        // registers=4, insnsUnits=49, instructions=23, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzi:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzm:long
        // invoke: com.google.android.gms.internal.ads.zzaby.zzb():android.view.View
        // invoke: android.view.View.removeOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
        // invoke: com.google.android.gms.internal.ads.zzaby.zzi(android.view.View):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: android.view.View.getWindowToken():android.os.IBinder
        // invoke: android.view.View.getWindowVisibility():int
        // invoke: com.google.android.gms.internal.ads.zzaby.zzh(android.view.View):void
        // invoke: android.view.View.addOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
    }
    final zzb():android.view.View {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // type-ref: android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzi:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public final zzc():long {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzaby->zzm:long
        // invoke: com.google.android.gms.internal.ads.zzaby.zzb():android.view.View
    }
}
