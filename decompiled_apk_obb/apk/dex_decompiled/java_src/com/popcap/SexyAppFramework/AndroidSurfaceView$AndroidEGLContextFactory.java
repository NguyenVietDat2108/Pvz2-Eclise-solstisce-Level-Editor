package com.popcap.SexyAppFramework;
// SourceFile: AndroidSurfaceView.java from classes2.dex
class AndroidSurfaceView$AndroidEGLContextFactory implements android.opengl.GLSurfaceView$EGLContextFactory {
    private static int EGL_CONTEXT_CLIENT_VERSION;
    private com.popcap.SexyAppFramework.AndroidSurfaceView mView;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.popcap.SexyAppFramework.AndroidSurfaceView):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidEGLContextFactory->mView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidEGLContextFactory->mView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // invoke: java.lang.Object.<init>():void
    }
    private static checkEglError(java.lang.String, javax.microedition.khronos.egl.EGL10):void {
        // registers=6, insnsUnits=34, instructions=19, tries=0
        // const-string: "%s: EGL error: 0x%x"
        // type-ref: java.lang.Object[]
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->LogTAG:java.lang.String
        // invoke: javax.microedition.khronos.egl.EGL10.eglGetError():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public createContext(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig):javax.microedition.khronos.egl.EGLContext {
        // registers=8, insnsUnits=49, instructions=27, tries=0
        // const-string: "Before eglCreateContext"
        // const-string: "After eglCreateContext"
        // type-ref: int[]
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidEGLContextFactory->mView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mRenderer:com.popcap.SexyAppFramework.GLESRenderer
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidEGLContextFactory->EGL_CONTEXT_CLIENT_VERSION:int
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_CONTEXT:javax.microedition.khronos.egl.EGLContext
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_CONTEXT:javax.microedition.khronos.egl.EGLContext
        // invoke: com.popcap.SexyAppFramework.GLESRenderer.getGLESVersion():int
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidEGLContextFactory.checkEglError(java.lang.String, javax.microedition.khronos.egl.EGL10):void
        // invoke: javax.microedition.khronos.egl.EGL10.eglCreateContext(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, javax.microedition.khronos.egl.EGLContext, int[]):javax.microedition.khronos.egl.EGLContext
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidEGLContextFactory.checkEglError(java.lang.String, javax.microedition.khronos.egl.EGL10):void
    }
    public destroyContext(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLContext):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_CONTEXT:javax.microedition.khronos.egl.EGLContext
        // invoke: javax.microedition.khronos.egl.EGL10.eglDestroyContext(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLContext):boolean
    }
}
