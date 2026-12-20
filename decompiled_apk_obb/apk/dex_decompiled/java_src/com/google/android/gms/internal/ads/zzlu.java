package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzlu extends android.view.Surface {
    private static int zzb;
    private static boolean zzc;
    public final boolean zza;
    private final com.google.android.gms.internal.ads.zzls zzd;
    private boolean zze;

    <init>(com.google.android.gms.internal.ads.zzls, android.graphics.SurfaceTexture, boolean, com.google.android.gms.internal.ads.zzlt):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzlu->zzd:com.google.android.gms.internal.ads.zzls
        // field-ref: com.google.android.gms.internal.ads.zzlu->zza:boolean
        // invoke: android.view.Surface.<init>(android.graphics.SurfaceTexture):void
    }
    public static zza(android.content.Context):boolean {
        // registers=8, insnsUnits=124, instructions=71, tries=1
        // const-string: "samsung"
        // const-string: "XT1650"
        // const-string: "android.hardware.vr.high_performance"
        // const-string: "EGL_EXT_protected_content"
        // const-string: "EGL_KHR_surfaceless_context"
        // type-ref: com.google.android.gms.internal.ads.zzlu
        // field-ref: com.google.android.gms.internal.ads.zzlu->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzamq->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzamq->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzlu->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzlu->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlu->zzb:int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: android.opengl.EGL14.eglGetDisplay(int):android.opengl.EGLDisplay
        // invoke: android.opengl.EGL14.eglQueryString(android.opengl.EGLDisplay, int):java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: android.opengl.EGL14.eglGetDisplay(int):android.opengl.EGLDisplay
        // invoke: android.opengl.EGL14.eglQueryString(android.opengl.EGLDisplay, int):java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
    public static zzb(android.content.Context, boolean):com.google.android.gms.internal.ads.zzlu {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzls
        // field-ref: com.google.android.gms.internal.ads.zzlu->zzb:int
        // invoke: com.google.android.gms.internal.ads.zzlu.zza(android.content.Context):boolean
        // invoke: com.google.android.gms.internal.ads.zzakt.zzd(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzls.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzls.zza(int):com.google.android.gms.internal.ads.zzlu
    }
    public final release():void {
        // registers=3, insnsUnits=23, instructions=14, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzlu->zzd:com.google.android.gms.internal.ads.zzls
        // field-ref: com.google.android.gms.internal.ads.zzlu->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlu->zzd:com.google.android.gms.internal.ads.zzls
        // field-ref: com.google.android.gms.internal.ads.zzlu->zze:boolean
        // invoke: android.view.Surface.release():void
        // invoke: com.google.android.gms.internal.ads.zzls.zzb():void
    }
}
