package com.popcap.SexyAppFramework;
// SourceFile: GLESRenderer.java from classes2.dex
public abstract class GLESRenderer {
    protected javax.microedition.khronos.egl.EGL10 mEgl;
    protected javax.microedition.khronos.egl.EGLConfig mEglConfig;
    protected javax.microedition.khronos.egl.EGLContext mEglContext;
    protected javax.microedition.khronos.egl.EGLDisplay mEglDisplay;
    protected javax.microedition.khronos.egl.EGLSurface mEglSurface;
    protected com.popcap.SexyAppFramework.AndroidSurfaceView mGLView;
    protected javax.microedition.khronos.egl.EGLContext mLoadingContext;

    public <init>():void {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_DISPLAY:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_SURFACE:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_CONTEXT:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglContext:javax.microedition.khronos.egl.EGLContext
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_CONTEXT:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mLoadingContext:javax.microedition.khronos.egl.EGLContext
        // invoke: java.lang.Object.<init>():void
    }
    private DestroyEglContext(javax.microedition.khronos.egl.EGLContext):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_CONTEXT:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // invoke: javax.microedition.khronos.egl.EGL10.eglDestroyContext(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLContext):boolean
    }
    public CreateSurface(android.view.SurfaceHolder):void {
        // registers=6, insnsUnits=34, instructions=18, tries=1
        // const-string: "EGL"
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_SURFACE:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglConfig:javax.microedition.khronos.egl.EGLConfig
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // invoke: com.popcap.SexyAppFramework.GLESRenderer.DestroySurface():void
        // invoke: javax.microedition.khronos.egl.EGL10.eglCreateWindowSurface(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, java.lang.Object, int[]):javax.microedition.khronos.egl.EGLSurface
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public DestroySurface():void {
        // registers=6, insnsUnits=33, instructions=16, tries=0
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_SURFACE:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_SURFACE:javax.microedition.khronos.egl.EGLSurface
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_SURFACE:javax.microedition.khronos.egl.EGLSurface
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_CONTEXT:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_SURFACE:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // invoke: javax.microedition.khronos.egl.EGL10.eglMakeCurrent(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLSurface, javax.microedition.khronos.egl.EGLSurface, javax.microedition.khronos.egl.EGLContext):boolean
        // invoke: javax.microedition.khronos.egl.EGL10.eglDestroySurface(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLSurface):boolean
    }
    public GotFocus():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglContext:javax.microedition.khronos.egl.EGLContext
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_CONTEXT:javax.microedition.khronos.egl.EGLContext
        // invoke: com.popcap.SexyAppFramework.GLESRenderer.Startup():boolean
    }
    public Init(com.popcap.SexyAppFramework.AndroidSurfaceView, javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
    }
    public LostContext():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.GLESRenderer.Shutdown():void
    }
    public LostFocus():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.GLESRenderer.DestroySurface():void
    }
    public Shutdown():void {
        // registers=2, insnsUnits=27, instructions=15, tries=1
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mLoadingContext:javax.microedition.khronos.egl.EGLContext
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_CONTEXT:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mLoadingContext:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglContext:javax.microedition.khronos.egl.EGLContext
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_CONTEXT:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglContext:javax.microedition.khronos.egl.EGLContext
        // invoke: com.popcap.SexyAppFramework.GLESRenderer.DestroySurface():void
        // invoke: com.popcap.SexyAppFramework.GLESRenderer.DestroyEglContext(javax.microedition.khronos.egl.EGLContext):void
        // invoke: com.popcap.SexyAppFramework.GLESRenderer.DestroyEglContext(javax.microedition.khronos.egl.EGLContext):void
    }
    public Startup():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public abstract getGLESVersion():int {
    }
    public abstract getSysFBO():int {
    }
    public abstract resizeFromLayer():boolean {
    }
    public abstract setCurrentContext():boolean {
    }
    public abstract setLoadingContext():boolean {
    }
}
