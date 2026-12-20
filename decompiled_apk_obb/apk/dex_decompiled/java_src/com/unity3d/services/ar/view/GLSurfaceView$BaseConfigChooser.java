package com.unity3d.services.ar.view;
// SourceFile: GLSurfaceView.java from classes2.dex
abstract class GLSurfaceView$BaseConfigChooser implements com.unity3d.services.ar.view.GLSurfaceView$EGLConfigChooser {
    protected int[] mConfigSpec;
    final com.unity3d.services.ar.view.GLSurfaceView this$0;

    public <init>(com.unity3d.services.ar.view.GLSurfaceView, int[]):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$BaseConfigChooser->this$0:com.unity3d.services.ar.view.GLSurfaceView
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$BaseConfigChooser->mConfigSpec:int[]
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$BaseConfigChooser.filterConfigSpec(int[]):int[]
    }
    private filterConfigSpec(int[]):int[] {
        // registers=7, insnsUnits=57, instructions=32, tries=0
        // type-ref: int[]
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$BaseConfigChooser->this$0:com.unity3d.services.ar.view.GLSurfaceView
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$BaseConfigChooser->this$0:com.unity3d.services.ar.view.GLSurfaceView
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$BaseConfigChooser->this$0:com.unity3d.services.ar.view.GLSurfaceView
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$200(com.unity3d.services.ar.view.GLSurfaceView):int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$200(com.unity3d.services.ar.view.GLSurfaceView):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$200(com.unity3d.services.ar.view.GLSurfaceView):int
    }
    public chooseConfig(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay):javax.microedition.khronos.egl.EGLConfig {
        // registers=11, insnsUnits=74, instructions=43, tries=0
        // const-string: "No config chosen"
        // const-string: "eglChooseConfig#2 failed"
        // const-string: "No configs match configSpec"
        // const-string: "eglChooseConfig failed"
        // type-ref: int[]
        // type-ref: javax.microedition.khronos.egl.EGLConfig[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$BaseConfigChooser->mConfigSpec:int[]
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$BaseConfigChooser->mConfigSpec:int[]
        // invoke: javax.microedition.khronos.egl.EGL10.eglChooseConfig(javax.microedition.khronos.egl.EGLDisplay, int[], javax.microedition.khronos.egl.EGLConfig[], int, int[]):boolean
        // invoke: javax.microedition.khronos.egl.EGL10.eglChooseConfig(javax.microedition.khronos.egl.EGLDisplay, int[], javax.microedition.khronos.egl.EGLConfig[], int, int[]):boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$BaseConfigChooser.chooseConfig(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig[]):javax.microedition.khronos.egl.EGLConfig
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    abstract chooseConfig(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig[]):javax.microedition.khronos.egl.EGLConfig {
    }
}
