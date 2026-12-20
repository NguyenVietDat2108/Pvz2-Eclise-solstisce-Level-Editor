package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzciz extends java.lang.Thread implements android.graphics.SurfaceTexture$OnFrameAvailableListener, com.google.android.gms.internal.ads.zzcix {
    private static final float[] zza;
    private boolean zzA;
    private boolean zzB;
    private final com.google.android.gms.internal.ads.zzciy zzb;
    private final float[] zzc;
    private final float[] zzd;
    private final float[] zze;
    private final float[] zzf;
    private final float[] zzg;
    private final float[] zzh;
    private final float[] zzi;
    private float zzj;
    private float zzk;
    private float zzl;
    private int zzm;
    private int zzn;
    private android.graphics.SurfaceTexture zzo;
    private android.graphics.SurfaceTexture zzp;
    private int zzq;
    private int zzr;
    private int zzs;
    private final java.nio.FloatBuffer zzt;
    private final java.util.concurrent.CountDownLatch zzu;
    private final java.lang.Object zzv;
    private javax.microedition.khronos.egl.EGL10 zzw;
    private javax.microedition.khronos.egl.EGLDisplay zzx;
    private javax.microedition.khronos.egl.EGLContext zzy;
    private javax.microedition.khronos.egl.EGLSurface zzz;

    static <clinit>():void {
        // registers=1, insnsUnits=38, instructions=5, tries=0
        // type-ref: float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zza:float[]
    }
    public <init>(android.content.Context):void {
        // registers=5, insnsUnits=96, instructions=47, tries=0
        // const-string: "SphericalVideoProcessor"
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: com.google.android.gms.internal.ads.zzciy
        // type-ref: java.util.concurrent.CountDownLatch
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzciz->zza:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzt:java.nio.FloatBuffer
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzc:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzd:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zze:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzf:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzg:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzh:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzi:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzj:float
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzb:com.google.android.gms.internal.ads.zzciy
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzu:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzv:java.lang.Object
        // invoke: java.lang.Thread.<init>(java.lang.String):void
        // invoke: java.nio.ByteBuffer.allocateDirect(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteOrder.nativeOrder():java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.asFloatBuffer():java.nio.FloatBuffer
        // invoke: java.nio.FloatBuffer.put(float[]):java.nio.FloatBuffer
        // invoke: java.nio.FloatBuffer.position(int):java.nio.Buffer
        // invoke: com.google.android.gms.internal.ads.zzciy.<init>(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzciy.zzc(com.google.android.gms.internal.ads.zzcix):void
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
        // invoke: java.lang.Object.<init>():void
    }
    private static final zzh(java.lang.String):void {
        // registers=4, insnsUnits=38, instructions=17, tries=0
        // const-string: ": glError "
        // const-string: "SphericalVideoRenderer"
        // type-ref: java.lang.StringBuilder
        // invoke: android.opengl.GLES20.glGetError():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private static final zzi(float[], float[], float[]):void {
        // registers=15, insnsUnits=209, instructions=118, tries=0
    }
    private static final zzj(float[], float):void {
        // registers=8, insnsUnits=54, instructions=35, tries=0
        // invoke: java.lang.Math.cos(double):double
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Math.cos(double):double
    }
    private static final zzk(float[], float):void {
        // registers=7, insnsUnits=54, instructions=35, tries=0
        // invoke: java.lang.Math.cos(double):double
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Math.cos(double):double
    }
    private static final zzl(int, java.lang.String):int {
        // registers=5, insnsUnits=92, instructions=40, tries=0
        // const-string: "createShader"
        // const-string: "shaderSource"
        // const-string: "compileShader"
        // const-string: "getShaderiv"
        // const-string: "Could not compile shader "
        // const-string: ":"
        // const-string: "SphericalVideoRenderer"
        // const-string: "deleteShader"
        // type-ref: int[]
        // type-ref: java.lang.StringBuilder
        // invoke: android.opengl.GLES20.glCreateShader(int):int
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glShaderSource(int, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glCompileShader(int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glGetShaderiv(int, int, int[], int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.opengl.GLES20.glGetShaderInfoLog(int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.opengl.GLES20.glDeleteShader(int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
    }
    public final onFrameAvailable(android.graphics.SurfaceTexture):void {
        // registers=3, insnsUnits=19, instructions=12, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzv:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzv:java.lang.Object
        // invoke: java.lang.Object.notifyAll():void
    }
    public final run():void {
        // registers=16, insnsUnits=1008, instructions=461, tries=6
        // const-string: "attribute highp vec3 aPosition;varying vec3 pos;void main() {  gl_Position = vec4(aPosition, 1.0);  pos = aPosition;}"
        // const-string: "#extension GL_OES_EGL_image_external : require\n#define INV_PI 0.3183\nprecision highp float;varying vec3 pos;uniform samplerExternalOES uSplr;uniform mat3 uVMat;uniform float uFOVx;uniform float uFOVy;void main() {  vec3 ray = vec3(pos.x * tan(uFOVx), pos.y * tan(uFOVy), -1);  ray = (uVMat * ray).xyz;  ray = normalize(ray);  vec2 texCrd = vec2(    0.5 + atan(ray.x, - ray.z) * INV_PI * 0.5, acos(ray.y) * INV_PI);  gl_FragColor = vec4(texture2D(uSplr, texCrd).xyz, 1.0);}"
        // const-string: "createProgram"
        // const-string: "attachShader"
        // const-string: "attachShader"
        // const-string: "linkProgram"
        // const-string: "getProgramiv"
        // const-string: "SphericalVideoRenderer"
        // const-string: "Could not link program: "
        // const-string: "SphericalVideoRenderer"
        // const-string: "deleteProgram"
        // const-string: "validateProgram"
        // const-string: "useProgram"
        // const-string: "aPosition"
        // const-string: "vertexAttribPointer"
        // const-string: "enableVertexAttribArray"
        // const-string: "genTextures"
        // const-string: "bindTextures"
        // const-string: "texParameteri"
        // const-string: "texParameteri"
        // const-string: "texParameteri"
        // const-string: "texParameteri"
        // const-string: "uVMat"
        // const-string: "drawArrays"
        // const-string: "viewport"
        // const-string: "uFOVx"
        // const-string: "uFOVy"
        // const-string: "SphericalVideoProcessor died."
        // const-string: "SphericalVideoProcessor.run.2"
        // const-string: "SphericalVideoProcessor halted unexpectedly."
        // const-string: "EGL initialization failed: "
        // const-string: "SphericalVideoProcessor.run.1"
        // const-string: "SphericalVideoProcessor started with no output texture."
        // type-ref: javax.microedition.khronos.egl.EGL10
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: javax.microedition.khronos.egl.EGLConfig[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: float[]
        // type-ref: android.graphics.SurfaceTexture
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Throwable
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzp:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzw:javax.microedition.khronos.egl.EGL10
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_DEFAULT_DISPLAY:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzx:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_DISPLAY:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzw:javax.microedition.khronos.egl.EGL10
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzx:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzw:javax.microedition.khronos.egl.EGL10
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzx:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzw:javax.microedition.khronos.egl.EGL10
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzx:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_CONTEXT:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzy:javax.microedition.khronos.egl.EGLContext
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_CONTEXT:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzw:javax.microedition.khronos.egl.EGL10
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzx:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzp:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzz:javax.microedition.khronos.egl.EGLSurface
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_SURFACE:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzw:javax.microedition.khronos.egl.EGL10
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzx:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzz:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzy:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzaO:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzaP:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzt:java.nio.FloatBuffer
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzo:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzu:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzb:com.google.android.gms.internal.ads.zzciy
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzA:boolean
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzB:boolean
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzo:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzb:com.google.android.gms.internal.ads.zzciy
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzc:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzj:float
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzc:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzj:float
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzh:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzj:float
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzk:float
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzc:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzh:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzk:float
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzd:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zze:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzh:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzd:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzf:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzc:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zze:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzg:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzl:float
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzi:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzg:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzf:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzi:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzw:javax.microedition.khronos.egl.EGL10
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzx:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzz:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzA:boolean
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzA:boolean
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzv:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzB:boolean
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzA:boolean
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzv:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzb:com.google.android.gms.internal.ads.zzciy
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzo:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzo:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzb:com.google.android.gms.internal.ads.zzciy
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzo:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzo:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzb:com.google.android.gms.internal.ads.zzciy
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzo:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzo:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzb:com.google.android.gms.internal.ads.zzciy
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzo:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzo:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzw:javax.microedition.khronos.egl.EGL10
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzu:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzu:java.util.concurrent.CountDownLatch
        // invoke: javax.microedition.khronos.egl.EGLContext.getEGL():javax.microedition.khronos.egl.EGL
        // invoke: javax.microedition.khronos.egl.EGL10.eglGetDisplay(java.lang.Object):javax.microedition.khronos.egl.EGLDisplay
        // invoke: javax.microedition.khronos.egl.EGL10.eglInitialize(javax.microedition.khronos.egl.EGLDisplay, int[]):boolean
        // invoke: javax.microedition.khronos.egl.EGL10.eglChooseConfig(javax.microedition.khronos.egl.EGLDisplay, int[], javax.microedition.khronos.egl.EGLConfig[], int, int[]):boolean
        // invoke: javax.microedition.khronos.egl.EGL10.eglCreateContext(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, javax.microedition.khronos.egl.EGLContext, int[]):javax.microedition.khronos.egl.EGLContext
        // invoke: javax.microedition.khronos.egl.EGL10.eglCreateWindowSurface(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, java.lang.Object, int[]):javax.microedition.khronos.egl.EGLSurface
        // invoke: javax.microedition.khronos.egl.EGL10.eglMakeCurrent(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLSurface, javax.microedition.khronos.egl.EGLSurface, javax.microedition.khronos.egl.EGLContext):boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzf():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzciz.zzl(int, java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzf():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzciz.zzl(int, java.lang.String):int
        // invoke: android.opengl.GLES20.glCreateProgram():int
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glAttachShader(int, int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glAttachShader(int, int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glLinkProgram(int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glGetProgramiv(int, int, int[], int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.opengl.GLES20.glGetProgramInfoLog(int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.opengl.GLES20.glDeleteProgram(int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glValidateProgram(int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glUseProgram(int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glGetAttribLocation(int, java.lang.String):int
        // invoke: android.opengl.GLES20.glVertexAttribPointer(int, int, int, boolean, int, java.nio.Buffer):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glEnableVertexAttribArray(int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glGenTextures(int, int[], int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glBindTexture(int, int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glTexParameteri(int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glTexParameteri(int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glTexParameteri(int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glTexParameteri(int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glGetUniformLocation(int, java.lang.String):int
        // invoke: android.opengl.GLES20.glUniformMatrix3fv(int, int, boolean, float[], int):void
        // invoke: android.graphics.SurfaceTexture.<init>(int):void
        // invoke: android.graphics.SurfaceTexture.setOnFrameAvailableListener(android.graphics.SurfaceTexture$OnFrameAvailableListener):void
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
        // invoke: com.google.android.gms.internal.ads.zzciy.zza():void
        // invoke: android.graphics.SurfaceTexture.updateTexImage():void
        // invoke: com.google.android.gms.internal.ads.zzciy.zzd(float[]):boolean
        // invoke: java.lang.Float.isNaN(float):boolean
        // invoke: java.lang.Math.atan2(double, double):double
        // invoke: com.google.android.gms.internal.ads.zzciz.zzk(float[], float):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzj(float[], float):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzk(float[], float):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzj(float[], float):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzi(float[], float[], float[]):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzi(float[], float[], float[]):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzj(float[], float):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzi(float[], float[], float[]):void
        // invoke: android.opengl.GLES20.glUniformMatrix3fv(int, int, boolean, float[], int):void
        // invoke: android.opengl.GLES20.glDrawArrays(int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glFinish():void
        // invoke: javax.microedition.khronos.egl.EGL10.eglSwapBuffers(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLSurface):boolean
        // invoke: android.opengl.GLES20.glViewport(int, int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzh(java.lang.String):void
        // invoke: android.opengl.GLES20.glGetUniformLocation(int, java.lang.String):int
        // invoke: android.opengl.GLES20.glGetUniformLocation(int, java.lang.String):int
        // invoke: android.opengl.GLES20.glUniform1f(int, float):void
        // invoke: android.opengl.GLES20.glUniform1f(int, float):void
        // invoke: android.opengl.GLES20.glUniform1f(int, float):void
        // invoke: android.opengl.GLES20.glUniform1f(int, float):void
        // invoke: java.lang.Object.wait():void
        // invoke: com.google.android.gms.internal.ads.zzciy.zzb():void
        // invoke: android.graphics.SurfaceTexture.setOnFrameAvailableListener(android.graphics.SurfaceTexture$OnFrameAvailableListener):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzg():boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzciy.zzb():void
        // invoke: android.graphics.SurfaceTexture.setOnFrameAvailableListener(android.graphics.SurfaceTexture$OnFrameAvailableListener):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzg():boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzciy.zzb():void
        // invoke: android.graphics.SurfaceTexture.setOnFrameAvailableListener(android.graphics.SurfaceTexture$OnFrameAvailableListener):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzg():boolean
        // invoke: com.google.android.gms.internal.ads.zzciy.zzb():void
        // invoke: android.graphics.SurfaceTexture.setOnFrameAvailableListener(android.graphics.SurfaceTexture$OnFrameAvailableListener):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzg():boolean
        // invoke: javax.microedition.khronos.egl.EGL10.eglGetError():int
        // invoke: android.opengl.GLUtils.getEGLErrorString(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: java.lang.Throwable.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzg():boolean
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
    }
    public final zza():void {
        // registers=3, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzv:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzv:java.lang.Object
        // invoke: java.lang.Object.notifyAll():void
    }
    public final zzb(android.graphics.SurfaceTexture, int, int):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzp:android.graphics.SurfaceTexture
    }
    public final zzc(int, int):void {
        // registers=4, insnsUnits=20, instructions=13, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzv:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzA:boolean
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzv:java.lang.Object
        // invoke: java.lang.Object.notifyAll():void
    }
    public final zzd():void {
        // registers=3, insnsUnits=19, instructions=13, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzv:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzB:boolean
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzp:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzv:java.lang.Object
        // invoke: java.lang.Object.notifyAll():void
    }
    public final zze():android.graphics.SurfaceTexture {
        // registers=2, insnsUnits=14, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzp:android.graphics.SurfaceTexture
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzu:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzo:android.graphics.SurfaceTexture
        // invoke: java.util.concurrent.CountDownLatch.await():void
    }
    public final zzf(float, float):void {
        // registers=6, insnsUnits=50, instructions=27, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzk:float
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzk:float
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzl:float
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzl:float
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzl:float
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzl:float
    }
    final zzg():boolean {
        // registers=7, insnsUnits=67, instructions=37, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzz:javax.microedition.khronos.egl.EGLSurface
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_SURFACE:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzw:javax.microedition.khronos.egl.EGL10
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzx:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_SURFACE:javax.microedition.khronos.egl.EGLSurface
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_SURFACE:javax.microedition.khronos.egl.EGLSurface
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_CONTEXT:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzw:javax.microedition.khronos.egl.EGL10
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzx:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzz:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzz:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzy:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzw:javax.microedition.khronos.egl.EGL10
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzx:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzy:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzx:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzw:javax.microedition.khronos.egl.EGL10
        // field-ref: com.google.android.gms.internal.ads.zzciz->zzx:javax.microedition.khronos.egl.EGLDisplay
        // invoke: javax.microedition.khronos.egl.EGL10.eglMakeCurrent(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLSurface, javax.microedition.khronos.egl.EGLSurface, javax.microedition.khronos.egl.EGLContext):boolean
        // invoke: javax.microedition.khronos.egl.EGL10.eglDestroySurface(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLSurface):boolean
        // invoke: javax.microedition.khronos.egl.EGL10.eglDestroyContext(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLContext):boolean
        // invoke: javax.microedition.khronos.egl.EGL10.eglTerminate(javax.microedition.khronos.egl.EGLDisplay):boolean
    }
}
