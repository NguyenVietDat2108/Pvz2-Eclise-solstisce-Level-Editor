package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzalb implements android.graphics.SurfaceTexture$OnFrameAvailableListener, java.lang.Runnable {
    private static final int[] zza;
    private final android.os.Handler zzb;
    private final int[] zzc;
    private android.opengl.EGLDisplay zzd;
    private android.opengl.EGLContext zze;
    private android.opengl.EGLSurface zzf;
    private android.graphics.SurfaceTexture zzg;

    static <clinit>():void {
        // registers=1, insnsUnits=48, instructions=5, tries=0
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.ads.zzalb->zza:int[]
    }
    public <init>(android.os.Handler, com.google.android.gms.internal.ads.zzala):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzb:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzc:int[]
        // invoke: java.lang.Object.<init>():void
    }
    public final onFrameAvailable(android.graphics.SurfaceTexture):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzb:android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final run():void {
        // registers=2, insnsUnits=8, instructions=4, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzg:android.graphics.SurfaceTexture
        // invoke: android.graphics.SurfaceTexture.updateTexImage():void
    }
    public final zza(int):void {
        // registers=16, insnsUnits=328, instructions=143, tries=0
        // const-string: "GlUtil"
        // const-string: "glError "
        // const-string: "eglMakeCurrent failed"
        // const-string: "eglCreatePbufferSurface failed"
        // const-string: "eglCreateContext failed"
        // const-string: "eglChooseConfig failed: success=%b, numConfigs[0]=%d, configs[0]=%s"
        // const-string: "eglInitialize failed"
        // const-string: "eglGetDisplay failed"
        // type-ref: int[]
        // type-ref: android.opengl.EGLConfig[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: android.graphics.SurfaceTexture
        // type-ref: com.google.android.gms.internal.ads.zzaky
        // type-ref: com.google.android.gms.internal.ads.zzaky
        // type-ref: com.google.android.gms.internal.ads.zzaky
        // type-ref: com.google.android.gms.internal.ads.zzaky
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.internal.ads.zzaky
        // type-ref: com.google.android.gms.internal.ads.zzaky
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzalb->zza:int[]
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: android.opengl.EGL14->EGL_NO_CONTEXT:android.opengl.EGLContext
        // field-ref: com.google.android.gms.internal.ads.zzalb->zze:android.opengl.EGLContext
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: android.opengl.EGL14->EGL_NO_SURFACE:android.opengl.EGLSurface
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzf:android.opengl.EGLSurface
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzc:int[]
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzc:int[]
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzg:android.graphics.SurfaceTexture
        // invoke: android.opengl.EGL14.eglGetDisplay(int):android.opengl.EGLDisplay
        // invoke: android.opengl.EGL14.eglInitialize(android.opengl.EGLDisplay, int[], int, int[], int):boolean
        // invoke: android.opengl.EGL14.eglChooseConfig(android.opengl.EGLDisplay, int[], int, android.opengl.EGLConfig[], int, int, int[], int):boolean
        // invoke: android.opengl.EGL14.eglCreateContext(android.opengl.EGLDisplay, android.opengl.EGLConfig, android.opengl.EGLContext, int[], int):android.opengl.EGLContext
        // invoke: android.opengl.EGL14.eglCreatePbufferSurface(android.opengl.EGLDisplay, android.opengl.EGLConfig, int[], int):android.opengl.EGLSurface
        // invoke: android.opengl.EGL14.eglMakeCurrent(android.opengl.EGLDisplay, android.opengl.EGLSurface, android.opengl.EGLSurface, android.opengl.EGLContext):boolean
        // invoke: android.opengl.GLES20.glGenTextures(int, int[], int):void
        // invoke: android.opengl.GLES20.glGetError():int
        // invoke: android.opengl.GLU.gluErrorString(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.opengl.GLU.gluErrorString(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.graphics.SurfaceTexture.<init>(int):void
        // invoke: android.graphics.SurfaceTexture.setOnFrameAvailableListener(android.graphics.SurfaceTexture$OnFrameAvailableListener):void
        // invoke: com.google.android.gms.internal.ads.zzaky.<init>(java.lang.String, com.google.android.gms.internal.ads.zzakz):void
        // invoke: com.google.android.gms.internal.ads.zzaky.<init>(java.lang.String, com.google.android.gms.internal.ads.zzakz):void
        // invoke: com.google.android.gms.internal.ads.zzaky.<init>(java.lang.String, com.google.android.gms.internal.ads.zzakz):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.ads.zzamq.zzv(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzaky.<init>(java.lang.String, com.google.android.gms.internal.ads.zzakz):void
        // invoke: com.google.android.gms.internal.ads.zzaky.<init>(java.lang.String, com.google.android.gms.internal.ads.zzakz):void
        // invoke: com.google.android.gms.internal.ads.zzaky.<init>(java.lang.String, com.google.android.gms.internal.ads.zzakz):void
    }
    public final zzb():void {
        // registers=8, insnsUnits=192, instructions=93, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzb:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzg:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzc:int[]
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: android.opengl.EGL14->EGL_NO_DISPLAY:android.opengl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: android.opengl.EGL14->EGL_NO_SURFACE:android.opengl.EGLSurface
        // field-ref: android.opengl.EGL14->EGL_NO_SURFACE:android.opengl.EGLSurface
        // field-ref: android.opengl.EGL14->EGL_NO_CONTEXT:android.opengl.EGLContext
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzf:android.opengl.EGLSurface
        // field-ref: android.opengl.EGL14->EGL_NO_SURFACE:android.opengl.EGLSurface
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzf:android.opengl.EGLSurface
        // field-ref: com.google.android.gms.internal.ads.zzalb->zze:android.opengl.EGLContext
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: android.opengl.EGL14->EGL_NO_DISPLAY:android.opengl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzalb->zze:android.opengl.EGLContext
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzf:android.opengl.EGLSurface
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzg:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: android.opengl.EGL14->EGL_NO_DISPLAY:android.opengl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: android.opengl.EGL14->EGL_NO_SURFACE:android.opengl.EGLSurface
        // field-ref: android.opengl.EGL14->EGL_NO_SURFACE:android.opengl.EGLSurface
        // field-ref: android.opengl.EGL14->EGL_NO_CONTEXT:android.opengl.EGLContext
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzf:android.opengl.EGLSurface
        // field-ref: android.opengl.EGL14->EGL_NO_SURFACE:android.opengl.EGLSurface
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzf:android.opengl.EGLSurface
        // field-ref: com.google.android.gms.internal.ads.zzalb->zze:android.opengl.EGLContext
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: android.opengl.EGL14->EGL_NO_DISPLAY:android.opengl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzd:android.opengl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzalb->zze:android.opengl.EGLContext
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzf:android.opengl.EGLSurface
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzg:android.graphics.SurfaceTexture
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: android.graphics.SurfaceTexture.release():void
        // invoke: android.opengl.GLES20.glDeleteTextures(int, int[], int):void
        // invoke: android.opengl.EGLDisplay.equals(java.lang.Object):boolean
        // invoke: android.opengl.EGL14.eglMakeCurrent(android.opengl.EGLDisplay, android.opengl.EGLSurface, android.opengl.EGLSurface, android.opengl.EGLContext):boolean
        // invoke: android.opengl.EGLSurface.equals(java.lang.Object):boolean
        // invoke: android.opengl.EGL14.eglDestroySurface(android.opengl.EGLDisplay, android.opengl.EGLSurface):boolean
        // invoke: android.opengl.EGL14.eglDestroyContext(android.opengl.EGLDisplay, android.opengl.EGLContext):boolean
        // invoke: android.opengl.EGL14.eglReleaseThread():boolean
        // invoke: android.opengl.EGLDisplay.equals(java.lang.Object):boolean
        // invoke: android.opengl.EGL14.eglTerminate(android.opengl.EGLDisplay):boolean
        // invoke: android.opengl.EGLDisplay.equals(java.lang.Object):boolean
        // invoke: android.opengl.EGL14.eglMakeCurrent(android.opengl.EGLDisplay, android.opengl.EGLSurface, android.opengl.EGLSurface, android.opengl.EGLContext):boolean
        // invoke: android.opengl.EGLSurface.equals(java.lang.Object):boolean
        // invoke: android.opengl.EGL14.eglDestroySurface(android.opengl.EGLDisplay, android.opengl.EGLSurface):boolean
        // invoke: android.opengl.EGL14.eglDestroyContext(android.opengl.EGLDisplay, android.opengl.EGLContext):boolean
        // invoke: android.opengl.EGL14.eglReleaseThread():boolean
        // invoke: android.opengl.EGLDisplay.equals(java.lang.Object):boolean
        // invoke: android.opengl.EGL14.eglTerminate(android.opengl.EGLDisplay):boolean
    }
    public final zzc():android.graphics.SurfaceTexture {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzalb->zzg:android.graphics.SurfaceTexture
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
}
