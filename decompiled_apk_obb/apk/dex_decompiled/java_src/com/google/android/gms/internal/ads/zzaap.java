package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public abstract class zzaap implements com.google.android.gms.internal.ads.zzaao {
    protected static com.google.android.gms.internal.ads.zzabr zza;
    protected android.view.MotionEvent zzb;
    protected final java.util.LinkedList zzc;
    protected long zzd;
    protected long zze;
    protected long zzf;
    protected long zzg;
    protected long zzh;
    protected long zzi;
    protected long zzj;
    protected double zzk;
    protected float zzl;
    protected float zzm;
    protected float zzn;
    protected float zzo;
    protected boolean zzp;
    protected android.util.DisplayMetrics zzq;
    private double zzr;
    private double zzs;
    private boolean zzt;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    protected <init>(android.content.Context):void {
        // registers=4, insnsUnits=69, instructions=34, tries=1
        // type-ref: java.util.LinkedList
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzc:java.util.LinkedList
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzh:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzi:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzj:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzt:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzp:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzbR:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzaap->zza:com.google.android.gms.internal.ads.zzabr
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzq:android.util.DisplayMetrics
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedList.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzzs.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzabs.zza(com.google.android.gms.internal.ads.zzabr):boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    private final zzf():void {
        // registers=3, insnsUnits=63, instructions=32, tries=0
        // type-ref: android.view.MotionEvent
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzh:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzi:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzj:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzc:java.util.LinkedList
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzc:java.util.LinkedList
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzc:java.util.LinkedList
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzb:android.view.MotionEvent
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzb:android.view.MotionEvent
        // invoke: java.util.LinkedList.size():int
        // invoke: java.util.LinkedList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.view.MotionEvent.recycle():void
        // invoke: java.util.LinkedList.clear():void
        // invoke: android.view.MotionEvent.recycle():void
    }
    private final zzg(android.content.Context, java.lang.String, int, android.view.View, android.app.Activity, byte[]):java.lang.String {
        // registers=26, insnsUnits=303, instructions=177, tries=5
        // const-string: "te"
        // const-string: "be"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: com.google.android.gms.internal.ads.zzyz
        // type-ref: com.google.android.gms.internal.ads.zzyz
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzbG:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzaap->zza:com.google.android.gms.internal.ads.zzabr
        // field-ref: com.google.android.gms.internal.ads.zzaap->zza:com.google.android.gms.internal.ads.zzabr
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzbR:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzt:boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzabr.zzj():com.google.android.gms.internal.ads.zzaan
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzaap.zzb(android.content.Context, android.view.View, android.app.Activity):com.google.android.gms.internal.ads.zzyj
        // invoke: com.google.android.gms.internal.ads.zzaap.zzc(android.content.Context, android.view.View, android.app.Activity):com.google.android.gms.internal.ads.zzyj
        // invoke: com.google.android.gms.internal.ads.zzaap.zza(android.content.Context, com.google.android.gms.internal.ads.zzyc):com.google.android.gms.internal.ads.zzyj
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzaan.zzc(int, int, long, java.lang.String, java.lang.Exception):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzaan.zzc(int, int, long, java.lang.String, java.lang.Exception):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzgfw.zzah():com.google.android.gms.internal.ads.zzgga
        // invoke: com.google.android.gms.internal.ads.zzgga.zzaw():int
        // invoke: com.google.android.gms.internal.ads.zzgfw.zzah():com.google.android.gms.internal.ads.zzgga
        // invoke: com.google.android.gms.internal.ads.zzzs.zzc(com.google.android.gms.internal.ads.zzyz, java.lang.String):java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzaan.zzc(int, int, long, java.lang.String, java.lang.Exception):void
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzaan.zzc(int, int, long, java.lang.String, java.lang.Exception):void
    }
    protected abstract zza(android.content.Context, com.google.android.gms.internal.ads.zzyc):com.google.android.gms.internal.ads.zzyj {
    }
    protected abstract zzb(android.content.Context, android.view.View, android.app.Activity):com.google.android.gms.internal.ads.zzyj {
    }
    protected abstract zzc(android.content.Context, android.view.View, android.app.Activity):com.google.android.gms.internal.ads.zzyj {
    }
    protected abstract zzd(android.view.MotionEvent):com.google.android.gms.internal.ads.zzabt {
    }
    protected abstract zze(java.lang.StackTraceElement[]):long {
    }
    public final zzj(android.view.MotionEvent):void {
        // registers=15, insnsUnits=265, instructions=145, tries=7
        // type-ref: android.view.MotionEvent
        // type-ref: java.lang.Throwable
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzt:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzt:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzr:double
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzs:double
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzk:double
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzk:double
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzr:double
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzs:double
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzk:double
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzr:double
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzs:double
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzabt->zzd:java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzabt->zzg:java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzi:long
        // field-ref: com.google.android.gms.internal.ads.zzabt->zzg:java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzi:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzq:android.util.DisplayMetrics
        // field-ref: com.google.android.gms.internal.ads.zzabt->zze:java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzabt->zzh:java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzj:long
        // field-ref: com.google.android.gms.internal.ads.zzabt->zzh:java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzj:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzb:android.view.MotionEvent
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzc:java.util.LinkedList
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzc:java.util.LinkedList
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzc:java.util.LinkedList
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzh:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzl:float
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzm:float
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzn:float
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzo:float
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzp:boolean
        // invoke: com.google.android.gms.internal.ads.zzaap.zzf():void
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.view.MotionEvent.getRawX():float
        // invoke: android.view.MotionEvent.getRawY():float
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.sqrt(double):double
        // invoke: android.view.MotionEvent.getRawX():float
        // invoke: android.view.MotionEvent.getRawY():float
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.view.MotionEvent.getHistorySize():int
        // invoke: com.google.android.gms.internal.ads.zzaap.zzd(android.view.MotionEvent):com.google.android.gms.internal.ads.zzabt
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Long.longValue():long
        // invoke: android.view.MotionEvent.obtain(android.view.MotionEvent):android.view.MotionEvent
        // invoke: java.util.LinkedList.add(java.lang.Object):boolean
        // invoke: java.util.LinkedList.size():int
        // invoke: java.util.LinkedList.remove():java.lang.Object
        // invoke: android.view.MotionEvent.recycle():void
        // invoke: java.lang.Throwable.<init>():void
        // invoke: java.lang.Throwable.getStackTrace():java.lang.StackTraceElement[]
        // invoke: com.google.android.gms.internal.ads.zzaap.zze(java.lang.StackTraceElement[]):long
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: android.view.MotionEvent.getRawX():float
        // invoke: android.view.MotionEvent.getRawY():float
    }
    public final zzk(int, int, int):void {
        // registers=20, insnsUnits=85, instructions=52, tries=1
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzb:android.view.MotionEvent
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzbE:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzb:android.view.MotionEvent
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzq:android.util.DisplayMetrics
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzq:android.util.DisplayMetrics
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzb:android.view.MotionEvent
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzb:android.view.MotionEvent
        // field-ref: com.google.android.gms.internal.ads.zzaap->zzp:boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzaap.zzf():void
        // invoke: android.view.MotionEvent.recycle():void
        // invoke: android.view.MotionEvent.obtain(long, long, int, float, float, float, float, int, float, float, int, int):android.view.MotionEvent
    }
    public final zzl(android.content.Context, java.lang.String, android.view.View, android.app.Activity):java.lang.String {
        // registers=12, insnsUnits=12, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaap.zzg(android.content.Context, java.lang.String, int, android.view.View, android.app.Activity, byte[]):java.lang.String
    }
    public final zzm(android.content.Context, java.lang.String, android.view.View):java.lang.String {
        // registers=11, insnsUnits=12, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaap.zzg(android.content.Context, java.lang.String, int, android.view.View, android.app.Activity, byte[]):java.lang.String
    }
    public zzn(android.view.View):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final zzo(android.content.Context, android.view.View, android.app.Activity):java.lang.String {
        // registers=11, insnsUnits=12, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaap.zzg(android.content.Context, java.lang.String, int, android.view.View, android.app.Activity, byte[]):java.lang.String
    }
    public final zzp(android.content.Context):java.lang.String {
        // registers=10, insnsUnits=26, instructions=17, tries=0
        // const-string: "The caller must not be called from the UI thread."
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.android.gms.internal.ads.zzabu.zzf():boolean
        // invoke: com.google.android.gms.internal.ads.zzaap.zzg(android.content.Context, java.lang.String, int, android.view.View, android.app.Activity, byte[]):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
