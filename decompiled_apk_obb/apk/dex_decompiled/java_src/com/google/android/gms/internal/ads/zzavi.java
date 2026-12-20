package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzavi extends android.os.HandlerThread implements android.graphics.SurfaceTexture$OnFrameAvailableListener, android.os.Handler$Callback {
    private final int[] zza;
    private android.os.Handler zzb;
    private android.graphics.SurfaceTexture zzc;
    private java.lang.Error zzd;
    private java.lang.RuntimeException zze;
    private com.google.android.gms.internal.ads.zzavk zzf;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "dummySurface"
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.ads.zzavi->zza:int[]
        // invoke: android.os.HandlerThread.<init>(java.lang.String):void
    }
    public final handleMessage(android.os.Message):boolean {
        // registers=25, insnsUnits=422, instructions=235, tries=12
        // const-string: "DummySurface"
        // const-string: "Failed to release dummy surface"
        // const-string: "eglGetDisplay failed"
        // const-string: "eglInitialize failed"
        // const-string: "eglChooseConfig failed"
        // const-string: "eglCreateContext failed"
        // const-string: "eglCreatePbufferSurface failed"
        // const-string: "eglMakeCurrent failed"
        // const-string: "DummySurface"
        // const-string: "Failed to initialize dummy surface"
        // const-string: "DummySurface"
        // const-string: "Failed to initialize dummy surface"
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: android.opengl.EGLConfig[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: android.graphics.SurfaceTexture
        // type-ref: com.google.android.gms.internal.ads.zzavk
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzc:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzf:com.google.android.gms.internal.ads.zzavk
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzc:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzavi->zza:int[]
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzf:com.google.android.gms.internal.ads.zzavk
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzc:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzavi->zza:int[]
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzc:android.graphics.SurfaceTexture
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.opengl.EGL14->EGL_NO_CONTEXT:android.opengl.EGLContext
        // field-ref: com.google.android.gms.internal.ads.zzavi->zza:int[]
        // field-ref: com.google.android.gms.internal.ads.zzavi->zza:int[]
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzc:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzc:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzf:com.google.android.gms.internal.ads.zzavk
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzd:java.lang.Error
        // field-ref: com.google.android.gms.internal.ads.zzavi->zze:java.lang.RuntimeException
        // invoke: android.graphics.SurfaceTexture.release():void
        // invoke: android.opengl.GLES20.glDeleteTextures(int, int[], int):void
        // invoke: com.google.android.gms.internal.ads.zzavi.quit():boolean
        // invoke: android.opengl.GLES20.glDeleteTextures(int, int[], int):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.internal.ads.zzavi.quit():boolean
        // invoke: android.graphics.SurfaceTexture.updateTexImage():void
        // invoke: android.opengl.EGL14.eglGetDisplay(int):android.opengl.EGLDisplay
        // invoke: com.google.android.gms.internal.ads.zzaup.zze(boolean, java.lang.Object):void
        // invoke: android.opengl.EGL14.eglInitialize(android.opengl.EGLDisplay, int[], int, int[], int):boolean
        // invoke: com.google.android.gms.internal.ads.zzaup.zze(boolean, java.lang.Object):void
        // invoke: android.opengl.EGL14.eglChooseConfig(android.opengl.EGLDisplay, int[], int, android.opengl.EGLConfig[], int, int, int[], int):boolean
        // invoke: com.google.android.gms.internal.ads.zzaup.zze(boolean, java.lang.Object):void
        // invoke: android.opengl.EGL14.eglCreateContext(android.opengl.EGLDisplay, android.opengl.EGLConfig, android.opengl.EGLContext, int[], int):android.opengl.EGLContext
        // invoke: com.google.android.gms.internal.ads.zzaup.zze(boolean, java.lang.Object):void
        // invoke: android.opengl.EGL14.eglCreatePbufferSurface(android.opengl.EGLDisplay, android.opengl.EGLConfig, int[], int):android.opengl.EGLSurface
        // invoke: com.google.android.gms.internal.ads.zzaup.zze(boolean, java.lang.Object):void
        // invoke: android.opengl.EGL14.eglMakeCurrent(android.opengl.EGLDisplay, android.opengl.EGLSurface, android.opengl.EGLSurface, android.opengl.EGLContext):boolean
        // invoke: com.google.android.gms.internal.ads.zzaup.zze(boolean, java.lang.Object):void
        // invoke: android.opengl.GLES20.glGenTextures(int, int[], int):void
        // invoke: android.graphics.SurfaceTexture.<init>(int):void
        // invoke: android.graphics.SurfaceTexture.setOnFrameAvailableListener(android.graphics.SurfaceTexture$OnFrameAvailableListener):void
        // invoke: com.google.android.gms.internal.ads.zzavk.<init>(com.google.android.gms.internal.ads.zzavi, android.graphics.SurfaceTexture, boolean, com.google.android.gms.internal.ads.zzavj):void
        // invoke: java.lang.Object.notify():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Object.notify():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Object.notify():void
        // invoke: java.lang.Object.notify():void
    }
    public final onFrameAvailable(android.graphics.SurfaceTexture):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzb:android.os.Handler
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    public final zza(boolean):com.google.android.gms.internal.ads.zzavk {
        // registers=5, insnsUnits=72, instructions=41, tries=4
        // type-ref: android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzb:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzb:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzf:com.google.android.gms.internal.ads.zzavk
        // field-ref: com.google.android.gms.internal.ads.zzavi->zze:java.lang.RuntimeException
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzd:java.lang.Error
        // field-ref: com.google.android.gms.internal.ads.zzavi->zze:java.lang.RuntimeException
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzd:java.lang.Error
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzf:com.google.android.gms.internal.ads.zzavk
        // invoke: com.google.android.gms.internal.ads.zzavi.start():void
        // invoke: com.google.android.gms.internal.ads.zzavi.getLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper, android.os.Handler$Callback):void
        // invoke: android.os.Handler.obtainMessage(int, int, int):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: java.lang.Object.wait():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    public final zzb():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavi->zzb:android.os.Handler
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
}
