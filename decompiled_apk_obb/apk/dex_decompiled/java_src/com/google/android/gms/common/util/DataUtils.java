package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class DataUtils {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void {
        // registers=5, insnsUnits=47, instructions=26, tries=0
        // field-ref: android.database.CharArrayBuffer->sizeCopied:int
        // field-ref: android.database.CharArrayBuffer->data:char[]
        // field-ref: android.database.CharArrayBuffer->data:char[]
        // field-ref: android.database.CharArrayBuffer->data:char[]
        // field-ref: android.database.CharArrayBuffer->data:char[]
        // field-ref: android.database.CharArrayBuffer->sizeCopied:int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.getChars(int, int, char[], int):void
        // invoke: java.lang.String.toCharArray():char[]
        // invoke: java.lang.String.length():int
    }
    public static loadImageBytes(android.graphics.Bitmap):byte[] {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.io.ByteArrayOutputStream
        // field-ref: android.graphics.Bitmap$CompressFormat->JPEG:android.graphics.Bitmap$CompressFormat
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: android.graphics.Bitmap.compress(android.graphics.Bitmap$CompressFormat, int, java.io.OutputStream):boolean
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
    }
}
