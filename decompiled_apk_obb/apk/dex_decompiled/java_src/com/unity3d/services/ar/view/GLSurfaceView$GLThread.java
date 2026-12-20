package com.unity3d.services.ar.view;
// SourceFile: GLSurfaceView.java from classes2.dex
class GLSurfaceView$GLThread extends java.lang.Thread {
    private boolean mDidDraw;
    private com.unity3d.services.ar.view.GLSurfaceView$EglHelper mEglHelper;
    private java.util.ArrayList mEventQueue;
    private boolean mExited;
    private java.lang.Runnable mFinishDrawingRunnable;
    private boolean mFinishedCreatingEglSurface;
    private java.lang.ref.WeakReference mGLSurfaceViewWeakRef;
    private boolean mHasSurface;
    private boolean mHaveEglContext;
    private boolean mHaveEglSurface;
    private int mHeight;
    private boolean mPaused;
    private boolean mRenderComplete;
    private int mRenderMode;
    private boolean mRequestPaused;
    private boolean mRequestRender;
    private boolean mRequestSwap;
    private boolean mShouldExit;
    private boolean mShouldReleaseEglContext;
    private boolean mSizeChanged;
    private boolean mSurfaceIsBad;
    private boolean mWaitingForSurface;
    private boolean mWantRenderNotification;
    private int mWidth;

    <init>(java.lang.ref.WeakReference):void {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mEventQueue:java.util.ArrayList
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mSizeChanged:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mFinishDrawingRunnable:java.lang.Runnable
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mWidth:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHeight:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRequestRender:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRenderMode:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mWantRenderNotification:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mGLSurfaceViewWeakRef:java.lang.ref.WeakReference
        // invoke: java.lang.Thread.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    static access$1102(com.unity3d.services.ar.view.GLSurfaceView$GLThread, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mExited:boolean
    }
    private guardedRun():void {
        // registers=20, insnsUnits=650, instructions=368, tries=19
        // const-string: "GLThread"
        // const-string: "eglSwapBuffers"
        // const-string: "GLThread"
        // const-string: "eglSwapBuffers"
        // const-string: "GLSurfaceView"
        // const-string: "Warning, !readyToDraw() but waiting for draw finished! Early reporting draw finished."
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper
        // type-ref: java.lang.Runnable
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView
        // type-ref: javax.microedition.khronos.opengles.GL10
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView
        // type-ref: com.unity3d.services.ar.view.GLSurfaceView
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mGLSurfaceViewWeakRef:java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mEglHelper:com.unity3d.services.ar.view.GLSurfaceView$EglHelper
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglContext:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mWantRenderNotification:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mShouldExit:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mEventQueue:java.util.ArrayList
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mEventQueue:java.util.ArrayList
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mPaused:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRequestPaused:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mPaused:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mShouldReleaseEglContext:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mShouldReleaseEglContext:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglContext:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mGLSurfaceViewWeakRef:java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHasSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mWaitingForSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mWaitingForSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mSurfaceIsBad:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHasSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mWaitingForSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mWaitingForSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mWantRenderNotification:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRenderComplete:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mFinishDrawingRunnable:java.lang.Runnable
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mFinishDrawingRunnable:java.lang.Runnable
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglContext:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mEglHelper:com.unity3d.services.ar.view.GLSurfaceView$EglHelper
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglContext:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglContext:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mSizeChanged:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mWidth:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHeight:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mWantRenderNotification:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mSizeChanged:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRequestRender:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRequestSwap:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRequestSwap:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mWantRenderNotification:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mEglHelper:com.unity3d.services.ar.view.GLSurfaceView$EglHelper
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mFinishedCreatingEglSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mFinishedCreatingEglSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mSurfaceIsBad:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mDidDraw:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mDidDraw:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mEglHelper:com.unity3d.services.ar.view.GLSurfaceView$EglHelper
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mSurfaceIsBad:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mEglHelper:com.unity3d.services.ar.view.GLSurfaceView$EglHelper
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mGLSurfaceViewWeakRef:java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mEglHelper:com.unity3d.services.ar.view.GLSurfaceView$EglHelper
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$EglHelper->mEglConfig:javax.microedition.khronos.egl.EGLConfig
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mGLSurfaceViewWeakRef:java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mGLSurfaceViewWeakRef:java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mDidDraw:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRenderMode:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mEglHelper:com.unity3d.services.ar.view.GLSurfaceView$EglHelper
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mSurfaceIsBad:boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.<init>(java.lang.ref.WeakReference):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.stopEglSurfaceLocked():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.stopEglContextLocked():void
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.stopEglSurfaceLocked():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.stopEglContextLocked():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.stopEglSurfaceLocked():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.stopEglContextLocked():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.stopEglSurfaceLocked():void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$900(com.unity3d.services.ar.view.GLSurfaceView):boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.stopEglContextLocked():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.stopEglSurfaceLocked():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.readyToDraw():boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.start():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager.releaseEglContextLocked(com.unity3d.services.ar.view.GLSurfaceView$GLThread):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: java.lang.Runnable.run():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.createSurface():boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.swap():int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.logEglErrorAsWarning(java.lang.String, java.lang.String, int):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.createGL():javax.microedition.khronos.opengles.GL
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$1000(com.unity3d.services.ar.view.GLSurfaceView):com.unity3d.services.ar.view.GLSurfaceView$Renderer
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$Renderer.onSurfaceCreated(javax.microedition.khronos.opengles.GL10, javax.microedition.khronos.egl.EGLConfig):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$1000(com.unity3d.services.ar.view.GLSurfaceView):com.unity3d.services.ar.view.GLSurfaceView$Renderer
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$Renderer.onSurfaceChanged(javax.microedition.khronos.opengles.GL10, int, int):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$1000(com.unity3d.services.ar.view.GLSurfaceView):com.unity3d.services.ar.view.GLSurfaceView$Renderer
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$Renderer.onDrawFrame(javax.microedition.khronos.opengles.GL10):void
        // invoke: java.lang.Runnable.run():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.swap():int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.logEglErrorAsWarning(java.lang.String, java.lang.String, int):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Runnable.run():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.wait():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.stopEglSurfaceLocked():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.stopEglContextLocked():void
    }
    private readyToDraw():boolean {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mPaused:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHasSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mSurfaceIsBad:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mWidth:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHeight:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRequestRender:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRenderMode:int
    }
    private stopEglContextLocked():void {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglContext:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mEglHelper:com.unity3d.services.ar.view.GLSurfaceView$EglHelper
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglContext:boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.finish():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager.releaseEglContextLocked(com.unity3d.services.ar.view.GLSurfaceView$GLThread):void
    }
    private stopEglSurfaceLocked():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mEglHelper:com.unity3d.services.ar.view.GLSurfaceView$EglHelper
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$EglHelper.destroySurface():void
    }
    public ableToDraw():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglContext:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHaveEglSurface:boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.readyToDraw():boolean
    }
    public getRenderMode():int {
        // registers=3, insnsUnits=12, instructions=9, tries=1
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRenderMode:int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
    }
    public onPause():void {
        // registers=3, insnsUnits=46, instructions=27, tries=3
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRequestPaused:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mExited:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mPaused:boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.wait():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    public onResume():void {
        // registers=4, insnsUnits=55, instructions=32, tries=3
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRequestPaused:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRequestRender:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRenderComplete:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mExited:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mPaused:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRenderComplete:boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.wait():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    public onWindowResize(int, int):void {
        // registers=4, insnsUnits=73, instructions=42, tries=3
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mWidth:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHeight:int
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mSizeChanged:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRequestRender:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRenderComplete:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mExited:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mPaused:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRenderComplete:boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.ableToDraw():boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.wait():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    public queueEvent(java.lang.Runnable):void {
        // registers=4, insnsUnits=32, instructions=18, tries=1
        // const-string: "r must not be null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mEventQueue:java.util.ArrayList
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public requestExitAndWait():void {
        // registers=3, insnsUnits=42, instructions=25, tries=3
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mShouldExit:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mExited:boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.wait():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    public requestReleaseEglContextLocked():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mShouldReleaseEglContext:boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
    }
    public requestRender():void {
        // registers=3, insnsUnits=20, instructions=13, tries=1
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRequestRender:boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
    }
    public requestRenderAndNotify(java.lang.Runnable):void {
        // registers=4, insnsUnits=35, instructions=22, tries=1
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mWantRenderNotification:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRequestRender:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRenderComplete:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mFinishDrawingRunnable:java.lang.Runnable
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
    }
    public run():void {
        // registers=4, insnsUnits=45, instructions=21, tries=1
        // const-string: "GLThread "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.getId():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.setName(java.lang.String):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThread.guardedRun():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager.threadExiting(com.unity3d.services.ar.view.GLSurfaceView$GLThread):void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager.threadExiting(com.unity3d.services.ar.view.GLSurfaceView$GLThread):void
    }
    public setRenderMode(int):void {
        // registers=3, insnsUnits=32, instructions=19, tries=1
        // const-string: "renderMode"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRenderMode:int
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public surfaceCreated():void {
        // registers=3, insnsUnits=53, instructions=31, tries=3
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHasSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mFinishedCreatingEglSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mWaitingForSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mFinishedCreatingEglSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mExited:boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.wait():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    public surfaceDestroyed():void {
        // registers=3, insnsUnits=46, instructions=27, tries=3
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mHasSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mWaitingForSurface:boolean
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mExited:boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.wait():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    public swapBuffers():void {
        // registers=3, insnsUnits=20, instructions=13, tries=1
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$GLThread->mRequestSwap:boolean
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.access$800():com.unity3d.services.ar.view.GLSurfaceView$GLThreadManager
        // invoke: java.lang.Object.notifyAll():void
    }
}
