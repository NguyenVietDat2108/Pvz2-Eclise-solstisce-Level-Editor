package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzavk extends android.view.Surface {
    private static boolean zza;
    private static boolean zzb;
    private final com.google.android.gms.internal.ads.zzavi zzc;
    private boolean zzd;

    <init>(com.google.android.gms.internal.ads.zzavi, android.graphics.SurfaceTexture, boolean, com.google.android.gms.internal.ads.zzavj):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavk->zzc:com.google.android.gms.internal.ads.zzavi
        // invoke: android.view.Surface.<init>(android.graphics.SurfaceTexture):void
    }
    public static zza(android.content.Context):boolean {
        // registers=6, insnsUnits=86, instructions=48, tries=1
        // const-string: "EGL_EXT_protected_content"
        // const-string: "SM-G950"
        // const-string: "SM-G955"
        // const-string: "android.hardware.vr.high_performance"
        // type-ref: com.google.android.gms.internal.ads.zzavk
        // field-ref: com.google.android.gms.internal.ads.zzavk->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzave->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzave->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzavk->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzavk->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzavk->zza:boolean
        // invoke: android.opengl.EGL14.eglGetDisplay(int):android.opengl.EGLDisplay
        // invoke: android.opengl.EGL14.eglQueryString(android.opengl.EGLDisplay, int):java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
    }
    public static zzb(android.content.Context, boolean):com.google.android.gms.internal.ads.zzavk {
        // registers=4, insnsUnits=38, instructions=20, tries=0
        // const-string: "Unsupported prior to API level 17"
        // type-ref: com.google.android.gms.internal.ads.zzavi
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // invoke: com.google.android.gms.internal.ads.zzavk.zza(android.content.Context):boolean
        // invoke: com.google.android.gms.internal.ads.zzaup.zzd(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzavi.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzavi.zza(boolean):com.google.android.gms.internal.ads.zzavk
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final release():void {
        // registers=3, insnsUnits=23, instructions=14, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzavk->zzc:com.google.android.gms.internal.ads.zzavi
        // field-ref: com.google.android.gms.internal.ads.zzavk->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzavk->zzc:com.google.android.gms.internal.ads.zzavi
        // field-ref: com.google.android.gms.internal.ads.zzavk->zzd:boolean
        // invoke: android.view.Surface.release():void
        // invoke: com.google.android.gms.internal.ads.zzavi.zzb():void
    }
}
