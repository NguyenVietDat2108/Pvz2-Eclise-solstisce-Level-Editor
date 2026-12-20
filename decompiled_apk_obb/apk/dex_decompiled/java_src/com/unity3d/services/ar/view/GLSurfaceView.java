package com.unity3d.services.ar.view;
// SourceFile: GLSurfaceView.java from classes2.dex
public class GLSurfaceView extends android.view.SurfaceView implements android.view.SurfaceHolder$Callback2 {
    public static final int DEBUG_CHECK_GL_ERROR;
    public static final int DEBUG_LOG_GL_CALLS;
    private static final boolean LOG_ATTACH_DETACH;
    private static final boolean LOG_EGL;
    private static final boolean LOG_PAUSE_RESUME;
    private static final boolean LOG_RENDERER;
    private static final boolean LOG_RENDERER_DRAW_FRAME;
    private static final boolean LOG_SURFACE;
    private static final boolean LOG_THREADS;
    public static final int RENDERMODE_CONTINUOUSLY;
    public static final int RENDERMODE_WHEN_DIRTY;
    private static final java.lang.String TAG;
    private static final com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager sGLThreadManager;
    private int mDebugFlags;
    private boolean mDetached;
    private com.unity3d.services.ar.view.GLSurfaceView$EGLConfigChooser mEGLConfigChooser;
    private int mEGLContextClientVersion;
    private com.unity3d.services.ar.view.GLSurfaceView$EGLContextFactory mEGLContextFactory;
    private com.unity3d.services.ar.view.GLSurfaceView$EGLWindowSurfaceFactory mEGLWindowSurfaceFactory;
    private com.unity3d.services.ar.view.GLSurfaceView$GLThread mGLThread;
    private com.unity3d.services.ar.view.GLSurfaceView$GLWrapper mGLWrapper;
    private boolean mPreserveEGLContextOnPause;
    private com.unity3d.services.ar.view.GLSurfaceView$Renderer mRenderer;
    private final java.lang.ref.WeakReference mThisWeakRef;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->sGLThreadManager:com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager.<init>(com.unity3d.services.ar.view.GLSurfaceView$1):void
    }
    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=14, instructions=6, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mThisWeakRef:java.lang.ref.WeakReference
        // invoke: android.view.SurfaceView.<init>(android.content.Context):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.init():void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mThisWeakRef:java.lang.ref.WeakReference
        // invoke: android.view.SurfaceView.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.init():void
    }
    static access$1000(com.unity3d.services.ar.view.GLSurfaceView):com.unity3d.services.ar.view.GLSurfaceView$Renderer {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mRenderer:com.unity3d.services.ar.view.GLSurfaceView$Renderer
    }
    static access$200(com.unity3d.services.ar.view.GLSurfaceView):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mEGLContextClientVersion:int
    }
    static access$300(com.unity3d.services.ar.view.GLSurfaceView):com.unity3d.services.ar.view.GLSurfaceView$EGLConfigChooser {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mEGLConfigChooser:com.unity3d.services.ar.view.GLSurfaceView$EGLConfigChooser
    }
    static access$400(com.unity3d.services.ar.view.GLSurfaceView):com.unity3d.services.ar.view.GLSurfaceView$EGLContextFactory {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mEGLContextFactory:com.unity3d.services.ar.view.GLSurfaceView$EGLContextFactory
    }
    static access$500(com.unity3d.services.ar.view.GLSurfaceView):com.unity3d.services.ar.view.GLSurfaceView$EGLWindowSurfaceFactory {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mEGLWindowSurfaceFactory:com.unity3d.services.ar.view.GLSurfaceView$EGLWindowSurfaceFactory
    }
    static access$600(com.unity3d.services.ar.view.GLSurfaceView):com.unity3d.services.ar.view.GLSurfaceView$GLWrapper {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLWrapper:com.unity3d.services.ar.view.GLSurfaceView$GLWrapper
    }
    static access$700(com.unity3d.services.ar.view.GLSurfaceView):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mDebugFlags:int
    }
    static access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->sGLThreadManager:com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
    }
    static access$900(com.unity3d.services.ar.view.GLSurfaceView):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mPreserveEGLContextOnPause:boolean
    }
    private checkRenderThreadState():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "setRenderer has already been called for this instance."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private init():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.getHolder():android.view.SurfaceHolder
        // invoke: android.view.SurfaceHolder.addCallback(android.view.SurfaceHolder$Callback):void
    }
    protected finalize():void {
        // registers=2, insnsUnits=16, instructions=8, tries=1
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.requestExitAndWait():void
        // invoke: java.lang.Object.finalize():void
        // invoke: java.lang.Object.finalize():void
    }
    public getDebugFlags():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mDebugFlags:int
    }
    public getPreserveEGLContextOnPause():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mPreserveEGLContextOnPause:boolean
    }
    public getRenderMode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.getRenderMode():int
    }
    protected onAttachedToWindow():void {
        // registers=5, insnsUnits=45, instructions=23, tries=0
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mDetached:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mRenderer:com.unity3d.services.ar.view.GLSurfaceView$Renderer
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mThisWeakRef:java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mDetached:boolean
        // invoke: android.view.SurfaceView.onAttachedToWindow():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.getRenderMode():int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.<init>(java.lang.ref.WeakReference):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.setRenderMode(int):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.start():void
    }
    protected onDetachedFromWindow():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mDetached:boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.requestExitAndWait():void
        // invoke: android.view.SurfaceView.onDetachedFromWindow():void
    }
    public onPause():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.onPause():void
    }
    public onResume():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.onResume():void
    }
    public queueEvent(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.queueEvent(java.lang.Runnable):void
    }
    public requestRender():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.requestRender():void
    }
    public setDebugFlags(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mDebugFlags:int
    }
    public setEGLConfigChooser(int, int, int, int, int, int):void {
        // registers=16, insnsUnits=17, instructions=12, tries=0
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$ComponentSizeChooser.<init>(com.unity3d.services.ar.view.GLSurfaceView, int, int, int, int, int, int):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.setEGLConfigChooser(com.unity3d.services.ar.view.GLSurfaceView$EGLConfigChooser):void
    }
    public setEGLConfigChooser(com.unity3d.services.ar.view.GLSurfaceView$EGLConfigChooser):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mEGLConfigChooser:com.unity3d.services.ar.view.GLSurfaceView$EGLConfigChooser
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.checkRenderThreadState():void
    }
    public setEGLConfigChooser(boolean):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView$SimpleEGLConfigChooser
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$SimpleEGLConfigChooser.<init>(com.unity3d.services.ar.view.GLSurfaceView, boolean):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.setEGLConfigChooser(com.unity3d.services.ar.view.GLSurfaceView$EGLConfigChooser):void
    }
    public setEGLContextClientVersion(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mEGLContextClientVersion:int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.checkRenderThreadState():void
    }
    public setEGLContextFactory(com.unity3d.services.ar.view.GLSurfaceView$EGLContextFactory):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mEGLContextFactory:com.unity3d.services.ar.view.GLSurfaceView$EGLContextFactory
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.checkRenderThreadState():void
    }
    public setEGLWindowSurfaceFactory(com.unity3d.services.ar.view.GLSurfaceView$EGLWindowSurfaceFactory):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mEGLWindowSurfaceFactory:com.unity3d.services.ar.view.GLSurfaceView$EGLWindowSurfaceFactory
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.checkRenderThreadState():void
    }
    public setGLWrapper(com.unity3d.services.ar.view.GLSurfaceView$GLWrapper):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLWrapper:com.unity3d.services.ar.view.GLSurfaceView$GLWrapper
    }
    public setPreserveEGLContextOnPause(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mPreserveEGLContextOnPause:boolean
    }
    public setRenderMode(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.setRenderMode(int):void
    }
    public setRenderer(com.unity3d.services.ar.view.GLSurfaceView$Renderer):void {
        // registers=4, insnsUnits=53, instructions=25, tries=0
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView$SimpleEGLConfigChooser
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView$DefaultContextFactory
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView$DefaultWindowSurfaceFactory
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mEGLConfigChooser:com.unity3d.services.ar.view.GLSurfaceView$EGLConfigChooser
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mEGLConfigChooser:com.unity3d.services.ar.view.GLSurfaceView$EGLConfigChooser
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mEGLContextFactory:com.unity3d.services.ar.view.GLSurfaceView$EGLContextFactory
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mEGLContextFactory:com.unity3d.services.ar.view.GLSurfaceView$EGLContextFactory
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mEGLWindowSurfaceFactory:com.unity3d.services.ar.view.GLSurfaceView$EGLWindowSurfaceFactory
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mEGLWindowSurfaceFactory:com.unity3d.services.ar.view.GLSurfaceView$EGLWindowSurfaceFactory
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mRenderer:com.unity3d.services.ar.view.GLSurfaceView$Renderer
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mThisWeakRef:java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.checkRenderThreadState():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$SimpleEGLConfigChooser.<init>(com.unity3d.services.ar.view.GLSurfaceView, boolean):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$DefaultContextFactory.<init>(com.unity3d.services.ar.view.GLSurfaceView, com.unity3d.services.ar.view.GLSurfaceView$1):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$DefaultWindowSurfaceFactory.<init>(com.unity3d.services.ar.view.GLSurfaceView$1):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.<init>(java.lang.ref.WeakReference):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.start():void
    }
    public surfaceChanged(android.view.SurfaceHolder, int, int, int):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.onWindowResize(int, int):void
    }
    public surfaceCreated(android.view.SurfaceHolder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.surfaceCreated():void
    }
    public surfaceDestroyed(android.view.SurfaceHolder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.surfaceDestroyed():void
    }
    public surfaceRedrawNeeded(android.view.SurfaceHolder):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public surfaceRedrawNeededAsync(android.view.SurfaceHolder, java.lang.Runnable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.requestRenderAndNotify(java.lang.Runnable):void
    }
    public swapBuffers():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView->mGLThread:com.unity3d.services.ar.view.GLSurfaceView$GLThread
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.swapBuffers():void
    }
}
