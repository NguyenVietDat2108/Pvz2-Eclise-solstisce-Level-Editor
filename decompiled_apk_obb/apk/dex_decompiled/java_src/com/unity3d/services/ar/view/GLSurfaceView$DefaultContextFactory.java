package com.unity3d.services.ar.view;
// SourceFile: GLSurfaceView.java from classes2.dex
class GLSurfaceView$DefaultContextFactory implements com.unity3d.services.ar.view.GLSurfaceView$EGLContextFactory {
    private int EGL_CONTEXT_CLIENT_VERSION;
    final com.unity3d.services.ar.view.GLSurfaceView this$0;

    private <init>(com.unity3d.services.ar.view.GLSurfaceView):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$DefaultContextFactory->this$0:com.unity3d.services.ar.view.GLSurfaceView
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$DefaultContextFactory->EGL_CONTEXT_CLIENT_VERSION:int
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.unity3d.services.ar.view.GLSurfaceView, com.unity3d.services.ar.view.GLSurfaceView$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$DefaultContextFactory.<init>(com.unity3d.services.ar.view.GLSurfaceView):void
    }
    public createContext(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig):javax.microedition.khronos.egl.EGLContext {
        // registers=7, insnsUnits=39, instructions=23, tries=0
        // type-ref: int[]
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$DefaultContextFactory->EGL_CONTEXT_CLIENT_VERSION:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$DefaultContextFactory->this$0:com.unity3d.services.ar.view.GLSurfaceView
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_CONTEXT:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$DefaultContextFactory->this$0:com.unity3d.services.ar.view.GLSurfaceView
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$200(com.unity3d.services.ar.view.GLSurfaceView):int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$200(com.unity3d.services.ar.view.GLSurfaceView):int
        // invoke: javax.microedition.khronos.egl.EGL10.eglCreateContext(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, javax.microedition.khronos.egl.EGLContext, int[]):javax.microedition.khronos.egl.EGLContext
    }
    public destroyContext(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLContext):void {
        // registers=6, insnsUnits=46, instructions=20, tries=0
        // const-string: "display:"
        // const-string: " context: "
        // const-string: "DefaultContextFactory"
        // const-string: "eglDestroyContex"
        // type-ref: java.lang.StringBuilder
        // invoke: javax.microedition.khronos.egl.EGL10.eglDestroyContext(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLContext):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: javax.microedition.khronos.egl.EGL10.eglGetError():int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.throwEglException(java.lang.String, int):void
    }
}
