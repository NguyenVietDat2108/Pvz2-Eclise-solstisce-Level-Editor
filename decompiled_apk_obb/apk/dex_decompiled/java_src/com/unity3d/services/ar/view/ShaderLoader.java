package com.unity3d.services.ar.view;
// SourceFile: ShaderLoader.java from classes2.dex
public class ShaderLoader {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static checkGLError(java.lang.String):boolean {
        // registers=5, insnsUnits=37, instructions=19, tries=0
        // const-string: ": glError "
        // type-ref: java.lang.StringBuilder
        // invoke: android.opengl.GLES20.glGetError():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    public static load(java.lang.String, int):int {
        // registers=5, insnsUnits=53, instructions=24, tries=0
        // const-string: "Error compiling shader: "
        // type-ref: int[]
        // type-ref: java.lang.StringBuilder
        // invoke: android.opengl.GLES20.glCreateShader(int):int
        // invoke: android.opengl.GLES20.glShaderSource(int, java.lang.String):void
        // invoke: android.opengl.GLES20.glCompileShader(int):void
        // invoke: android.opengl.GLES20.glGetShaderiv(int, int, int[], int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.opengl.GLES20.glGetShaderInfoLog(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: android.opengl.GLES20.glDeleteShader(int):void
    }
}
