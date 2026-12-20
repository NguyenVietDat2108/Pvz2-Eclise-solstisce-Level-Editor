package com.popcap.SexyAppFramework;
// SourceFile: AndroidSurfaceView.java from classes2.dex
class AndroidSurfaceView$AndroidRenderer implements android.opengl.GLSurfaceView$Renderer {
    int mFramerate;
    com.popcap.SexyAppFramework.AndroidSurfaceView mGLView;
    long mStartTime;

    <init>(com.popcap.SexyAppFramework.AndroidSurfaceView):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer->mStartTime:long
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer->mFramerate:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer->mStartTime:long
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public onDrawFrame(javax.microedition.khronos.opengles.GL10):void {
        // registers=8, insnsUnits=51, instructions=26, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer->mStartTime:long
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer->mFramerate:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer->mStartTime:long
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.PumpMessageQueue():void
        // invoke: javax.microedition.khronos.opengles.GL10.glClear(int):void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.access$300(com.popcap.SexyAppFramework.AndroidSurfaceView):boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: android.os.SystemClock.sleep(long):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.access$400(com.popcap.SexyAppFramework.AndroidSurfaceView):void
    }
    public onSurfaceChanged(javax.microedition.khronos.opengles.GL10, int, int):void {
        // registers=6, insnsUnits=34, instructions=18, tries=0
        // const-string: "surfaceChanged %d %d"
        // const-string: "Surface"
        // type-ref: java.lang.Object[]
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.access$600(com.popcap.SexyAppFramework.AndroidSurfaceView, int, int):void
    }
    public onSurfaceCreated(javax.microedition.khronos.opengles.GL10, javax.microedition.khronos.egl.EGLConfig):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Surface"
        // const-string: "surfaceCreated"
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.access$500(com.popcap.SexyAppFramework.AndroidSurfaceView):void
    }
    public setFramerate(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSurfaceView$AndroidRenderer->mFramerate:int
    }
}
