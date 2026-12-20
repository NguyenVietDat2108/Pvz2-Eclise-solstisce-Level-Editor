package com.unity3d.services.ar.view;
// SourceFile: GLSurfaceView.java from classes2.dex
class GLSurfaceView$EglHelper {
    javax.microedition.khronos.egl.EGL10 mEgl;
    javax.microedition.khronos.egl.EGLConfig mEglConfig;
    javax.microedition.khronos.egl.EGLContext mEglContext;
    javax.microedition.khronos.egl.EGLDisplay mEglDisplay;
    javax.microedition.khronos.egl.EGLSurface mEglSurface;
    private java.lang.ref.WeakReference mGLSurfaceViewWeakRef;

    public <init>(java.lang.ref.WeakReference):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mGLSurfaceViewWeakRef:java.lang.ref.WeakReference
        // invoke: java.lang.Object.<init>():void
    }
    private destroySurfaceImp():void {
        // registers=6, insnsUnits=48, instructions=24, tries=0
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_SURFACE:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_SURFACE:javax.microedition.khronos.egl.EGLSurface
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_SURFACE:javax.microedition.khronos.egl.EGLSurface
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_CONTEXT:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mGLSurfaceViewWeakRef:java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // invoke: javax.microedition.khronos.egl.EGL10.eglMakeCurrent(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLSurface, javax.microedition.khronos.egl.EGLSurface, javax.microedition.khronos.egl.EGLContext):boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$500(com.unity3d.services.ar.view.GLSurfaceView):com.unity3d.services.ar.view.GLSurfaceView$EGLWindowSurfaceFactory
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EGLWindowSurfaceFactory.destroySurface(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLSurface):void
    }
    public static formatEglError(java.lang.String, int):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: ""
    }
    public static logEglErrorAsWarning(java.lang.String, java.lang.String, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.formatEglError(java.lang.String, int):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private throwEglException(java.lang.String):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEgl:javax.microedition.khronos.egl.EGL10
        // invoke: javax.microedition.khronos.egl.EGL10.eglGetError():int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.throwEglException(java.lang.String, int):void
    }
    public static throwEglException(java.lang.String, int):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.RuntimeException
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.formatEglError(java.lang.String, int):java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    createGL():javax.microedition.khronos.opengles.GL {
        // registers=7, insnsUnits=67, instructions=36, tries=0
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView$LogWriter
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglContext:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mGLSurfaceViewWeakRef:java.lang.ref.WeakReference
        // invoke: javax.microedition.khronos.egl.EGLContext.getGL():javax.microedition.khronos.opengles.GL
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$600(com.unity3d.services.ar.view.GLSurfaceView):com.unity3d.services.ar.view.GLSurfaceView$GLWrapper
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$600(com.unity3d.services.ar.view.GLSurfaceView):com.unity3d.services.ar.view.GLSurfaceView$GLWrapper
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLWrapper.wrap(javax.microedition.khronos.opengles.GL):javax.microedition.khronos.opengles.GL
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$700(com.unity3d.services.ar.view.GLSurfaceView):int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$700(com.unity3d.services.ar.view.GLSurfaceView):int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$700(com.unity3d.services.ar.view.GLSurfaceView):int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$LogWriter.<init>():void
        // invoke: android.opengl.GLDebugHelper.wrap(javax.microedition.khronos.opengles.GL, int, java.io.Writer):javax.microedition.khronos.opengles.GL
    }
    public createSurface():boolean {
        // registers=6, insnsUnits=131, instructions=68, tries=0
        // const-string: "EGLHelper"
        // const-string: "eglMakeCurrent"
        // const-string: "EglHelper"
        // const-string: "createWindowSurface returned EGL_BAD_NATIVE_WINDOW."
        // const-string: "mEglConfig not initialized"
        // const-string: "eglDisplay not initialized"
        // const-string: "egl not initialized"
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglConfig:javax.microedition.khronos.egl.EGLConfig
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mGLSurfaceViewWeakRef:java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglConfig:javax.microedition.khronos.egl.EGLConfig
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_SURFACE:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglContext:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEgl:javax.microedition.khronos.egl.EGL10
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.destroySurfaceImp():void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$500(com.unity3d.services.ar.view.GLSurfaceView):com.unity3d.services.ar.view.GLSurfaceView$EGLWindowSurfaceFactory
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.getHolder():android.view.SurfaceHolder
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EGLWindowSurfaceFactory.createWindowSurface(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, java.lang.Object):javax.microedition.khronos.egl.EGLSurface
        // invoke: javax.microedition.khronos.egl.EGL10.eglMakeCurrent(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLSurface, javax.microedition.khronos.egl.EGLSurface, javax.microedition.khronos.egl.EGLContext):boolean
        // invoke: javax.microedition.khronos.egl.EGL10.eglGetError():int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.logEglErrorAsWarning(java.lang.String, java.lang.String, int):void
        // invoke: javax.microedition.khronos.egl.EGL10.eglGetError():int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public destroySurface():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.destroySurfaceImp():void
    }
    public finish():void {
        // registers=6, insnsUnits=42, instructions=21, tries=0
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglContext:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mGLSurfaceViewWeakRef:java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglContext:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglContext:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$400(com.unity3d.services.ar.view.GLSurfaceView):com.unity3d.services.ar.view.GLSurfaceView$EGLContextFactory
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EGLContextFactory.destroyContext(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLContext):void
        // invoke: javax.microedition.khronos.egl.EGL10.eglTerminate(javax.microedition.khronos.egl.EGLDisplay):boolean
    }
    public start():void {
        // registers=6, insnsUnits=113, instructions=58, tries=0
        // const-string: "createContext"
        // const-string: "eglInitialize failed"
        // const-string: "eglGetDisplay failed"
        // type-ref: javax.microedition.khronos.egl.EGL10
        // type-ref: int[]
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_DEFAULT_DISPLAY:java.lang.Object
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_DISPLAY:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mGLSurfaceViewWeakRef:java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglConfig:javax.microedition.khronos.egl.EGLConfig
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglContext:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglConfig:javax.microedition.khronos.egl.EGLConfig
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglConfig:javax.microedition.khronos.egl.EGLConfig
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglContext:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglContext:javax.microedition.khronos.egl.EGLContext
        // field-ref: javax.microedition.khronos.egl.EGL10->EGL_NO_CONTEXT:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglContext:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // invoke: javax.microedition.khronos.egl.EGLContext.getEGL():javax.microedition.khronos.egl.EGL
        // invoke: javax.microedition.khronos.egl.EGL10.eglGetDisplay(java.lang.Object):javax.microedition.khronos.egl.EGLDisplay
        // invoke: javax.microedition.khronos.egl.EGL10.eglInitialize(javax.microedition.khronos.egl.EGLDisplay, int[]):boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$300(com.unity3d.services.ar.view.GLSurfaceView):com.unity3d.services.ar.view.GLSurfaceView$EGLConfigChooser
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EGLConfigChooser.chooseConfig(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay):javax.microedition.khronos.egl.EGLConfig
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$400(com.unity3d.services.ar.view.GLSurfaceView):com.unity3d.services.ar.view.GLSurfaceView$EGLContextFactory
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EGLContextFactory.createContext(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig):javax.microedition.khronos.egl.EGLContext
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.throwEglException(java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public swap():int {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEgl:javax.microedition.khronos.egl.EGL10
        // invoke: javax.microedition.khronos.egl.EGL10.eglSwapBuffers(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLSurface):boolean
        // invoke: javax.microedition.khronos.egl.EGL10.eglGetError():int
    }
}
