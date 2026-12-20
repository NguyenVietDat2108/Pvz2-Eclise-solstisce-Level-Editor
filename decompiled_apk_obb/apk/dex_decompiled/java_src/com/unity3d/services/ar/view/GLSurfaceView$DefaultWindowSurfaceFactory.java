package com.unity3d.services.ar.view;
// SourceFile: GLSurfaceView.java from classes2.dex
class GLSurfaceView$DefaultWindowSurfaceFactory implements com.unity3d.services.ar.view.GLSurfaceView$EGLWindowSurfaceFactory {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.unity3d.services.ar.view.GLSurfaceView$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$DefaultWindowSurfaceFactory.<init>():void
    }
    public createWindowSurface(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, java.lang.Object):javax.microedition.khronos.egl.EGLSurface {
        // registers=6, insnsUnits=15, instructions=9, tries=1
        // const-string: "GLSurfaceView"
        // const-string: "eglCreateWindowSurface"
        // invoke: javax.microedition.khronos.egl.EGL10.eglCreateWindowSurface(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, java.lang.Object, int[]):javax.microedition.khronos.egl.EGLSurface
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public destroySurface(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLSurface):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: javax.microedition.khronos.egl.EGL10.eglDestroySurface(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLSurface):boolean
    }
}
