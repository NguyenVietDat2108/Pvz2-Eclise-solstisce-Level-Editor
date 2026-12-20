package com.unity3d.services.ar.view;
// SourceFile: GLSurfaceView.java from classes2.dex
class GLSurfaceView$ComponentSizeChooser extends com.unity3d.services.ar.view.GLSurfaceView$BaseConfigChooser {
    protected int mAlphaSize;
    protected int mBlueSize;
    protected int mDepthSize;
    protected int mGreenSize;
    protected int mRedSize;
    protected int mStencilSize;
    private int[] mValue;
    final com.unity3d.services.ar.view.GLSurfaceView this$0;

    public <init>(com.unity3d.services.ar.view.GLSurfaceView, int, int, int, int, int, int):void {
        // registers=12, insnsUnits=84, instructions=46, tries=0
        // type-ref: int[]
        // type-ref: int[]
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser->this$0:com.unity3d.services.ar.view.GLSurfaceView
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser->mValue:int[]
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser->mRedSize:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser->mGreenSize:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser->mBlueSize:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser->mAlphaSize:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser->mDepthSize:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser->mStencilSize:int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$BaseConfigChooser.<init>(com.unity3d.services.ar.view.GLSurfaceView, int[]):void
    }
    private findConfigAttrib(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, int, int):int {
        // registers=7, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser->mValue:int[]
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser->mValue:int[]
        // invoke: javax.microedition.khronos.egl.EGL10.eglGetConfigAttrib(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, int, int[]):boolean
    }
    public chooseConfig(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig[]):javax.microedition.khronos.egl.EGLConfig {
        // registers=16, insnsUnits=82, instructions=49, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser->mDepthSize:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser->mStencilSize:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser->mRedSize:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser->mGreenSize:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser->mBlueSize:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser->mAlphaSize:int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser.findConfigAttrib(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, int, int):int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser.findConfigAttrib(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, int, int):int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser.findConfigAttrib(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, int, int):int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser.findConfigAttrib(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, int, int):int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser.findConfigAttrib(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, int, int):int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser.findConfigAttrib(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, int, int):int
    }
}
