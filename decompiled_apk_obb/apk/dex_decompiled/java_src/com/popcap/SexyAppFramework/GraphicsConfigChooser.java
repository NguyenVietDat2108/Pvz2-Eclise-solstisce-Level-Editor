package com.popcap.SexyAppFramework;
// SourceFile: GraphicsConfigChooser.java from classes2.dex
public class GraphicsConfigChooser implements android.opengl.GLSurfaceView$EGLConfigChooser {
    private static int EGL_OPENGL_ES2_BIT;
    private static int EGL_OPENGL_ES_BIT;
    private int mAlphaSize;
    private int mBlueSize;
    private int mDepthSize;
    private int mGLESVersion;
    private int mGreenSize;
    private int mRedSize;
    private int mStencilSize;
    private int[] mValue;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(int, int, int, int, int, int, int):void {
        // registers=9, insnsUnits=38, instructions=20, tries=0
        // type-ref: int[]
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mRedSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mGreenSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mBlueSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mAlphaSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mDepthSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mStencilSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mGLESVersion:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mRedSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mGreenSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mBlueSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mAlphaSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mDepthSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mStencilSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mGLESVersion:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mValue:int[]
        // invoke: java.lang.Object.<init>():void
    }
    private findConfigAttrib(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, int, int):int {
        // registers=7, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mValue:int[]
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mValue:int[]
        // invoke: javax.microedition.khronos.egl.EGL10.eglGetConfigAttrib(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, int, int[]):boolean
    }
    public chooseConfig(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay):javax.microedition.khronos.egl.EGLConfig {
        // registers=14, insnsUnits=144, instructions=85, tries=0
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: javax.microedition.khronos.egl.EGLConfig[]
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mGLESVersion:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->EGL_OPENGL_ES2_BIT:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->EGL_OPENGL_ES_BIT:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mRedSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mGreenSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mBlueSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mAlphaSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mDepthSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mStencilSize:int
        // invoke: javax.microedition.khronos.egl.EGL10.eglChooseConfig(javax.microedition.khronos.egl.EGLDisplay, int[], javax.microedition.khronos.egl.EGLConfig[], int, int[]):boolean
        // invoke: javax.microedition.khronos.egl.EGL10.eglChooseConfig(javax.microedition.khronos.egl.EGLDisplay, int[], javax.microedition.khronos.egl.EGLConfig[], int, int[]):boolean
        // invoke: com.popcap.SexyAppFramework.GraphicsConfigChooser.chooseConfigFromList(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig[]):javax.microedition.khronos.egl.EGLConfig
    }
    public chooseConfigFromList(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig[]):javax.microedition.khronos.egl.EGLConfig {
        // registers=22, insnsUnits=118, instructions=69, tries=0
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mRedSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mGreenSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mBlueSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mAlphaSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mDepthSize:int
        // field-ref: com.popcap.SexyAppFramework.GraphicsConfigChooser->mStencilSize:int
        // invoke: com.popcap.SexyAppFramework.GraphicsConfigChooser.findConfigAttrib(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, int, int):int
        // invoke: com.popcap.SexyAppFramework.GraphicsConfigChooser.findConfigAttrib(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, int, int):int
        // invoke: com.popcap.SexyAppFramework.GraphicsConfigChooser.findConfigAttrib(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, int, int):int
        // invoke: com.popcap.SexyAppFramework.GraphicsConfigChooser.findConfigAttrib(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, int, int):int
        // invoke: com.popcap.SexyAppFramework.GraphicsConfigChooser.findConfigAttrib(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, int, int):int
        // invoke: com.popcap.SexyAppFramework.GraphicsConfigChooser.findConfigAttrib(javax.microedition.khronos.egl.EGL10, javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLConfig, int, int):int
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.abs(int):int
    }
}
