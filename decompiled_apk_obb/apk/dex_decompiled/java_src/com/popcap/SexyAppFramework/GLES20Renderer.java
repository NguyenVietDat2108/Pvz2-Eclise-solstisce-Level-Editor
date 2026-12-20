package com.popcap.SexyAppFramework;
// SourceFile: GLES20Renderer.java from classes2.dex
class GLES20Renderer extends com.popcap.SexyAppFramework.GLESRenderer {
    private int colorRenderbuffer;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.GLESRenderer.<init>():void
    }
    private printGLErrors(java.lang.String):void {
        // registers=8, insnsUnits=62, instructions=32, tries=0
        // const-string: "GLES20"
        // const-string: "glError when calling %s from java with error %d"
        // const-string: "eglError when calling %s from java with error %d"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.popcap.SexyAppFramework.GLES20Renderer->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.popcap.SexyAppFramework.GLES20Renderer->mEgl:javax.microedition.khronos.egl.EGL10
        // invoke: android.opengl.GLES20.glGetError():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: javax.microedition.khronos.egl.EGL10.eglGetError():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public Shutdown():void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // const-string: "glDeleteRenderbuffers from Shutdown"
        // type-ref: int[]
        // field-ref: com.popcap.SexyAppFramework.GLES20Renderer->colorRenderbuffer:int
        // field-ref: com.popcap.SexyAppFramework.GLES20Renderer->colorRenderbuffer:int
        // invoke: android.opengl.GLES20.glDeleteRenderbuffers(int, int[], int):void
        // invoke: com.popcap.SexyAppFramework.GLES20Renderer.printGLErrors(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GLESRenderer.Shutdown():void
    }
    public Startup():boolean {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "glBindFramebuffer from Startup"
        // field-ref: com.popcap.SexyAppFramework.GLES20Renderer->colorRenderbuffer:int
        // invoke: com.popcap.SexyAppFramework.GLESRenderer.Startup():boolean
        // invoke: android.opengl.GLES20.glBindFramebuffer(int, int):void
        // invoke: com.popcap.SexyAppFramework.GLES20Renderer.printGLErrors(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GLES20Renderer.resizeFromLayer():boolean
    }
    public getGLESVersion():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getSysFBO():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public resizeFromLayer():boolean {
        // registers=5, insnsUnits=56, instructions=26, tries=0
        // const-string: "glBindRenderbuffer from resizeFromLayer"
        // const-string: "Failed to make complete framebuffer object %x"
        // const-string: "GLES20"
        // const-string: "glCheckFramebufferStatus from resizeFromLayer"
        // type-ref: java.lang.Object[]
        // field-ref: com.popcap.SexyAppFramework.GLES20Renderer->colorRenderbuffer:int
        // invoke: android.opengl.GLES20.glBindRenderbuffer(int, int):void
        // invoke: com.popcap.SexyAppFramework.GLES20Renderer.printGLErrors(java.lang.String):void
        // invoke: android.opengl.GLES20.glCheckFramebufferStatus(int):int
        // invoke: android.opengl.GLES20.glCheckFramebufferStatus(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.GLES20Renderer.printGLErrors(java.lang.String):void
    }
    public setCurrentContext():boolean {
        // registers=6, insnsUnits=36, instructions=18, tries=0
        // const-string: "eglMakeCurrent from setCurrentContext"
        // const-string: "glBindFramebuffer from setCurrentContext"
        // field-ref: com.popcap.SexyAppFramework.GLES20Renderer->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.popcap.SexyAppFramework.GLES20Renderer->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.popcap.SexyAppFramework.GLES20Renderer->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.popcap.SexyAppFramework.GLES20Renderer->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.popcap.SexyAppFramework.GLES20Renderer->mEglContext:javax.microedition.khronos.egl.EGLContext
        // invoke: javax.microedition.khronos.egl.EGL10.eglMakeCurrent(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLSurface, javax.microedition.khronos.egl.EGLSurface, javax.microedition.khronos.egl.EGLContext):boolean
        // invoke: com.popcap.SexyAppFramework.GLES20Renderer.printGLErrors(java.lang.String):void
        // invoke: android.opengl.GLES20.glBindFramebuffer(int, int):void
        // invoke: com.popcap.SexyAppFramework.GLES20Renderer.printGLErrors(java.lang.String):void
    }
    public setLoadingContext():boolean {
        // registers=6, insnsUnits=20, instructions=10, tries=0
        // const-string: "eglMakeCurrent from setLoadingContext"
        // field-ref: com.popcap.SexyAppFramework.GLES20Renderer->mEgl:javax.microedition.khronos.egl.EGL10
        // field-ref: com.popcap.SexyAppFramework.GLES20Renderer->mEglDisplay:javax.microedition.khronos.egl.EGLDisplay
        // field-ref: com.popcap.SexyAppFramework.GLES20Renderer->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.popcap.SexyAppFramework.GLES20Renderer->mEglSurface:javax.microedition.khronos.egl.EGLSurface
        // field-ref: com.popcap.SexyAppFramework.GLES20Renderer->mLoadingContext:javax.microedition.khronos.egl.EGLContext
        // invoke: javax.microedition.khronos.egl.EGL10.eglMakeCurrent(javax.microedition.khronos.egl.EGLDisplay, javax.microedition.khronos.egl.EGLSurface, javax.microedition.khronos.egl.EGLSurface, javax.microedition.khronos.egl.EGLContext):boolean
        // invoke: com.popcap.SexyAppFramework.GLES20Renderer.printGLErrors(java.lang.String):void
    }
}
