package com.unity3d.services.ar.view;
// SourceFile: GLSurfaceView.java from classes2.dex
public  abstract interface GLSurfaceView$EGLContextFactory {
    public abstract createContext(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig):javax.microedition.khronos.egl.EGLContext {
    }
    public abstract destroyContext(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLContext):void {
    }
}
