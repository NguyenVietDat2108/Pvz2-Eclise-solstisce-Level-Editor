package com.popcap.SexyAppFramework;
// SourceFile: AndroidSurfaceView.java from classes2.dex
public class AndroidSurfaceView extends android.opengl.GLSurfaceView {
    static boolean DEBUG;
    public static final int DEBUG_CHECK_GL_ERROR;
    public static final int DEBUG_LOG_GL_CALLS;
    static java.lang.String LogTAG;
    private com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer mAndroidRenderer;
    private javax.microedition.khronos.egl.EGL10 mEgl;
    private int mGLESVersionSupported;
    private android.view.GestureDetector mGestureDetector;
    private com.popcap.SexyAppFramework.EditInputConnection mInputConnection;
    public com.popcap.SexyAppFramework.AndroidSurfaceView$Callback mOnSurfaceCreatedCallback;
    public com.popcap.SexyAppFramework.AndroidSurfaceView$Callback mOnSurfaceDestroyedCallback;
    private int mOrigAppHeight;
    private int mOrigAppWidth;
    com.popcap.SexyAppFramework.GLESRenderer mRenderer;
    private android.view.ScaleGestureDetector mScaleGestureDetector;
    private com.popcap.SexyAppFramework.AndroidUIEventManager mUIEventManager;
    private java.lang.Boolean mUseNumericKeyboard;
    private float mViewScaleFactor;
    private android.view.WindowManager mWindowManager;
    private boolean mbFocusState;
    private boolean mbIsInitialized;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mGLESVersionSupported:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mbFocusState:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mViewScaleFactor:float
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mUseNumericKeyboard:java.lang.Boolean
        // invoke: android.opengl.GLSurfaceView.<init>(android.content.Context):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public <init>(android.content.Context, android.view.WindowManager, com.popcap.SexyAppFramework.AndroidUIEventManager, int, com.popcap.SexyAppFramework.AndroidSurfaceView$Callback, com.popcap.SexyAppFramework.AndroidSurfaceView$Callback):void {
        // registers=9, insnsUnits=71, instructions=33, tries=0
        // type-ref: android.view.GestureDetector
        // type-ref: android.view.ScaleGestureDetector
        // type-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$1
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mGLESVersionSupported:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mbFocusState:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mViewScaleFactor:float
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mUseNumericKeyboard:java.lang.Boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mWindowManager:android.view.WindowManager
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mGLESVersionSupported:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mOnSurfaceCreatedCallback:com.popcap.SexyAppFramework.AndroidSurfaceView$Callback
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mOnSurfaceDestroyedCallback:com.popcap.SexyAppFramework.AndroidSurfaceView$Callback
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mbIsInitialized:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mOrigAppWidth:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mOrigAppHeight:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mGestureDetector:android.view.GestureDetector
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mScaleGestureDetector:android.view.ScaleGestureDetector
        // invoke: android.opengl.GLSurfaceView.<init>(android.content.Context):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.setFocusable(boolean):void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.setFocusableInTouchMode(boolean):void
        // invoke: android.view.GestureDetector.<init>(android.content.Context, android.view.GestureDetector$OnGestureListener):void
        // invoke: android.view.GestureDetector.setIsLongpressEnabled(boolean):void
        // invoke: android.view.ScaleGestureDetector.<init>(android.content.Context, android.view.ScaleGestureDetector$OnScaleGestureListener):void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView$1.<init>(com.popcap.SexyAppFramework.AndroidSurfaceView):void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.setOnTouchListener(android.view.View$OnTouchListener):void
    }
    private EglContextIsValid():boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mRenderer:com.popcap.SexyAppFramework.GLESRenderer
        // field-ref: com.popcap.SexyAppFramework.GLESRenderer->mEglContext:javax.microedition.khronos.egl.EGLContext
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mRenderer:com.popcap.SexyAppFramework.GLESRenderer
        // invoke: javax.microedition.khronos.egl.EGL10.eglGetCurrentContext():javax.microedition.khronos.egl.EGLContext
        // invoke: com.popcap.SexyAppFramework.GLESRenderer.setCurrentContext():boolean
    }
    private Graphics_CanSetGLViewScaleFactor():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    private Graphics_GetGLViewScaleFactor():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mViewScaleFactor:float
    }
    private Graphics_GetGLViewSysFBO():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mRenderer:com.popcap.SexyAppFramework.GLESRenderer
        // invoke: com.popcap.SexyAppFramework.GLESRenderer.getSysFBO():int
    }
    private Graphics_GetPointSizeInPixels():float {
        // registers=3, insnsUnits=22, instructions=13, tries=1
        // type-ref: android.util.DisplayMetrics
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mWindowManager:android.view.WindowManager
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.util.DisplayMetrics.<init>():void
        // invoke: android.view.Display.getMetrics(android.util.DisplayMetrics):void
    }
    private Graphics_GetSafeRect(int[]):void {
        // registers=9, insnsUnits=67, instructions=41, tries=1
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.getRootWindowInsets():android.view.WindowInsets
        // invoke: android.view.WindowInsets.getDisplayCutout():android.view.DisplayCutout
        // invoke: android.view.DisplayCutout.getSafeInsetLeft():int
        // invoke: android.view.DisplayCutout.getSafeInsetRight():int
        // invoke: android.view.DisplayCutout.getSafeInsetTop():int
        // invoke: android.view.DisplayCutout.getSafeInsetBottom():int
    }
    private Graphics_GetScreenSizeInPixels(int[]):void {
        // registers=4, insnsUnits=16, instructions=12, tries=1
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mOrigAppWidth:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mOrigAppHeight:int
    }
    private Graphics_GetScreenSizeInPoints(int[]):void {
        // registers=6, insnsUnits=75, instructions=41, tries=1
        // type-ref: android.graphics.Point
        // type-ref: android.util.DisplayMetrics
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mWindowManager:android.view.WindowManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.graphics.Point.<init>():void
        // invoke: android.view.Display.getRealSize(android.graphics.Point):void
        // invoke: android.util.DisplayMetrics.<init>():void
        // invoke: android.view.Display.getMetrics(android.util.DisplayMetrics):void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.getWidth():int
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.getHeight():int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
    }
    private Graphics_SetFramerate(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mAndroidRenderer:com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer.setFramerate(int):void
    }
    private Graphics_SetGLViewScaleFactor(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mViewScaleFactor:float
    }
    private native Native_onDrawFrame():void {
    }
    private native Native_onSurfaceChanged(int, int):void {
    }
    private native Native_onSurfaceCreated():void {
    }
    static access$000(com.popcap.SexyAppFramework.AndroidSurfaceView):android.view.ScaleGestureDetector {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mScaleGestureDetector:android.view.ScaleGestureDetector
    }
    static access$100(com.popcap.SexyAppFramework.AndroidSurfaceView):android.view.GestureDetector {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mGestureDetector:android.view.GestureDetector
    }
    static access$200(com.popcap.SexyAppFramework.AndroidSurfaceView):com.popcap.SexyAppFramework.AndroidUIEventManager {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
    }
    static access$300(com.popcap.SexyAppFramework.AndroidSurfaceView):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mbFocusState:boolean
    }
    static access$400(com.popcap.SexyAppFramework.AndroidSurfaceView):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.Native_onDrawFrame():void
    }
    static access$500(com.popcap.SexyAppFramework.AndroidSurfaceView):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.Native_onSurfaceCreated():void
    }
    static access$600(com.popcap.SexyAppFramework.AndroidSurfaceView, int, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.Native_onSurfaceChanged(int, int):void
    }
    public final IsInitailized():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mbIsInitialized:boolean
    }
    public native PumpMessageQueue():void {
    }
    public SetFocusState(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mbFocusState:boolean
    }
    public SetScreenSizeInPixels(int, int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mOrigAppWidth:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mOrigAppHeight:int
    }
    protected dispatchDraw(android.graphics.Canvas):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.opengl.GLSurfaceView.dispatchDraw(android.graphics.Canvas):void
    }
    public init(int, int, int, int, int, int):void {
        // registers=16, insnsUnits=56, instructions=29, tries=0
        // type-ref: com.popcap.SexyAppFramework.GLES20Renderer
        // type-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidEGLContextFactory
        // type-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser
        // type-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mRenderer:com.popcap.SexyAppFramework.GLESRenderer
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mGLESVersionSupported:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mAndroidRenderer:com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mbIsInitialized:boolean
        // invoke: com.popcap.SexyAppFramework.GLES20Renderer.<init>():void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.getHolder():android.view.SurfaceHolder
        // invoke: android.view.SurfaceHolder.setFormat(int):void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidEGLContextFactory.<init>(com.popcap.SexyAppFramework.AndroidSurfaceView):void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.setEGLContextFactory(android.opengl.GLSurfaceView$EGLContextFactory):void
        // invoke: com.popcap.SexyAppFramework.GraphicsConfigChooser.<init>(int, int, int, int, int, int, int):void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.setEGLConfigChooser(android.opengl.GLSurfaceView$EGLConfigChooser):void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer.<init>(com.popcap.SexyAppFramework.AndroidSurfaceView):void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.setRenderer(android.opengl.GLSurfaceView$Renderer):void
    }
    protected onAttachedToWindow():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.opengl.GLSurfaceView.onAttachedToWindow():void
    }
    public onCheckIsTextEditor():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onCreateInputConnection(android.view.inputmethod.EditorInfo):android.view.inputmethod.InputConnection {
        // registers=5, insnsUnits=39, instructions=22, tries=0
        // type-ref: com.popcap.SexyAppFramework.EditInputConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mInputConnection:com.popcap.SexyAppFramework.EditInputConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mInputConnection:com.popcap.SexyAppFramework.EditInputConnection
        // field-ref: android.view.inputmethod.EditorInfo->actionLabel:java.lang.CharSequence
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mUseNumericKeyboard:java.lang.Boolean
        // field-ref: android.view.inputmethod.EditorInfo->inputType:int
        // field-ref: android.view.inputmethod.EditorInfo->inputType:int
        // field-ref: android.view.inputmethod.EditorInfo->imeOptions:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mInputConnection:com.popcap.SexyAppFramework.EditInputConnection
        // invoke: com.popcap.SexyAppFramework.EditInputConnection.<init>(com.popcap.SexyAppFramework.AndroidSurfaceView, boolean, com.popcap.SexyAppFramework.AndroidUIEventManager):void
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    protected onDetachedFromWindow():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.opengl.GLSurfaceView.onDetachedFromWindow():void
    }
    public onKeyDown(int, android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=11, instructions=7, tries=0
        // invoke: android.opengl.GLSurfaceView.onKeyDown(int, android.view.KeyEvent):boolean
    }
    public onKeyPreIme(int, android.view.KeyEvent):boolean {
        // registers=5, insnsUnits=41, instructions=22, tries=0
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.onKeyDown(int, android.view.KeyEvent):boolean
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.onKeyUp(int, android.view.KeyEvent):boolean
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.onKeyboardDismissedWithBackButton():void
        // invoke: android.opengl.GLSurfaceView.onKeyPreIme(int, android.view.KeyEvent):boolean
    }
    protected onMeasure(int, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: android.opengl.GLSurfaceView.onMeasure(int, int):void
    }
    protected onWindowVisibilityChanged(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.opengl.GLSurfaceView.onWindowVisibilityChanged(int):void
    }
    public setUseNumericKeyboard(java.lang.Boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mUseNumericKeyboard:java.lang.Boolean
    }
    public surfaceCreated(android.view.SurfaceHolder):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // const-string: "SurfaceView"
        // const-string: "surfaceCreated"
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mOnSurfaceCreatedCallback:com.popcap.SexyAppFramework.AndroidSurfaceView$Callback
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.opengl.GLSurfaceView.surfaceCreated(android.view.SurfaceHolder):void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView$Callback.call():void
    }
    public surfaceDestroyed(android.view.SurfaceHolder):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // const-string: "SurfaceView"
        // const-string: "surfaceDestroyed"
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView->mOnSurfaceDestroyedCallback:com.popcap.SexyAppFramework.AndroidSurfaceView$Callback
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.opengl.GLSurfaceView.surfaceDestroyed(android.view.SurfaceHolder):void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView$Callback.call():void
    }
}
