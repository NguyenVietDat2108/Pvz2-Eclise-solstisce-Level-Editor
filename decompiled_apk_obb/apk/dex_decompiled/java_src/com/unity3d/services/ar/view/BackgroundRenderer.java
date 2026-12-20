package com.unity3d.services.ar.view;
// SourceFile: BackgroundRenderer.java from classes2.dex
public class BackgroundRenderer {
    private static final int COORDS_PER_VERTEX;
    private static final int FLOAT_SIZE;
    private static final java.lang.String FRAGMENT_SHADER;
    private static final float[] QUAD_COORDS;
    private static final float[] QUAD_TEXCOORDS;
    private static final int TEXCOORDS_PER_VERTEX;
    private static final java.lang.String VERTEX_SHADER;
    private int quadPositionParam;
    private int quadProgram;
    private java.nio.FloatBuffer quadTexCoord;
    private int quadTexCoordParam;
    private java.nio.FloatBuffer quadTexCoordTransformed;
    private java.nio.FloatBuffer quadVertices;
    private int textureId;

    static <clinit>():void {
        // registers=1, insnsUnits=68, instructions=10, tries=0
        // type-ref: float[]
        // type-ref: float[]
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->QUAD_COORDS:float[]
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->QUAD_TEXCOORDS:float[]
    }
    <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->textureId:int
        // invoke: java.lang.Object.<init>():void
    }
    createOnGlThread():void {
        // registers=5, insnsUnits=205, instructions=94, tries=0
        // const-string: "attribute vec4 a_Position;\nattribute vec2 a_TexCoord;\n\nvarying vec2 v_TexCoord;\n\nvoid main() {\n   gl_Position = a_Position;\n   v_TexCoord = a_TexCoord;\n}"
        // const-string: "#extension GL_OES_EGL_image_external : require\nprecision mediump float;\nvarying vec2 v_TexCoord;\nuniform samplerExternalOES sTexture;\nvoid main() {\n    gl_FragColor = texture2D(sTexture, v_TexCoord);\n}"
        // const-string: "Program creation"
        // const-string: "a_Position"
        // const-string: "a_TexCoord"
        // const-string: "Program parameters"
        // const-string: "Unexpected number of vertices in BackgroundRenderer."
        // type-ref: int[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->textureId:int
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->QUAD_COORDS:float[]
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadVertices:java.nio.FloatBuffer
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadVertices:java.nio.FloatBuffer
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadTexCoord:java.nio.FloatBuffer
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->QUAD_TEXCOORDS:float[]
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadTexCoord:java.nio.FloatBuffer
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadTexCoordTransformed:java.nio.FloatBuffer
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadProgram:int
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadProgram:int
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadProgram:int
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadProgram:int
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadProgram:int
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadPositionParam:int
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadProgram:int
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadTexCoordParam:int
        // invoke: android.opengl.GLES20.glGenTextures(int, int[], int):void
        // invoke: android.opengl.GLES20.glBindTexture(int, int):void
        // invoke: android.opengl.GLES20.glTexParameteri(int, int, int):void
        // invoke: android.opengl.GLES20.glTexParameteri(int, int, int):void
        // invoke: android.opengl.GLES20.glTexParameteri(int, int, int):void
        // invoke: android.opengl.GLES20.glTexParameteri(int, int, int):void
        // invoke: java.nio.ByteBuffer.allocateDirect(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteOrder.nativeOrder():java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.asFloatBuffer():java.nio.FloatBuffer
        // invoke: java.nio.FloatBuffer.put(float[]):java.nio.FloatBuffer
        // invoke: java.nio.FloatBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.allocateDirect(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteOrder.nativeOrder():java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.asFloatBuffer():java.nio.FloatBuffer
        // invoke: java.nio.FloatBuffer.put(float[]):java.nio.FloatBuffer
        // invoke: java.nio.FloatBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.allocateDirect(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteOrder.nativeOrder():java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.asFloatBuffer():java.nio.FloatBuffer
        // invoke: com.unity3d.services.ar.view.ShaderLoader.load(java.lang.String, int):int
        // invoke: com.unity3d.services.ar.view.ShaderLoader.load(java.lang.String, int):int
        // invoke: android.opengl.GLES20.glCreateProgram():int
        // invoke: android.opengl.GLES20.glAttachShader(int, int):void
        // invoke: android.opengl.GLES20.glAttachShader(int, int):void
        // invoke: android.opengl.GLES20.glLinkProgram(int):void
        // invoke: android.opengl.GLES20.glUseProgram(int):void
        // invoke: com.unity3d.services.ar.view.ShaderLoader.checkGLError(java.lang.String):boolean
        // invoke: android.opengl.GLES20.glGetAttribLocation(int, java.lang.String):int
        // invoke: android.opengl.GLES20.glGetAttribLocation(int, java.lang.String):int
        // invoke: com.unity3d.services.ar.view.ShaderLoader.checkGLError(java.lang.String):boolean
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    draw(com.google.ar.core.Frame):void {
        // registers=16, insnsUnits=92, instructions=44, tries=0
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadTexCoord:java.nio.FloatBuffer
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadTexCoordTransformed:java.nio.FloatBuffer
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->textureId:int
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadProgram:int
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadPositionParam:int
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadVertices:java.nio.FloatBuffer
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadTexCoordParam:int
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadTexCoordTransformed:java.nio.FloatBuffer
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadPositionParam:int
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadTexCoordParam:int
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadPositionParam:int
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->quadTexCoordParam:int
        // invoke: com.google.ar.core.Frame.hasDisplayGeometryChanged():boolean
        // invoke: com.google.ar.core.Frame.transformDisplayUvCoords(java.nio.FloatBuffer, java.nio.FloatBuffer):void
        // invoke: android.opengl.GLES20.glDisable(int):void
        // invoke: android.opengl.GLES20.glDepthMask(boolean):void
        // invoke: android.opengl.GLES20.glBindTexture(int, int):void
        // invoke: android.opengl.GLES20.glUseProgram(int):void
        // invoke: android.opengl.GLES20.glVertexAttribPointer(int, int, int, boolean, int, java.nio.Buffer):void
        // invoke: android.opengl.GLES20.glVertexAttribPointer(int, int, int, boolean, int, java.nio.Buffer):void
        // invoke: android.opengl.GLES20.glEnableVertexAttribArray(int):void
        // invoke: android.opengl.GLES20.glEnableVertexAttribArray(int):void
        // invoke: android.opengl.GLES20.glDrawArrays(int, int, int):void
        // invoke: android.opengl.GLES20.glDisableVertexAttribArray(int):void
        // invoke: android.opengl.GLES20.glDisableVertexAttribArray(int):void
        // invoke: android.opengl.GLES20.glDepthMask(boolean):void
        // invoke: android.opengl.GLES20.glEnable(int):void
    }
    getTextureId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.BackgroundRenderer->textureId:int
    }
}
