package com.vungle.warren.utility;
// SourceFile: ViewUtility.java from classes2.dex
public class ViewUtility {
    private static final int INPUT_DPI;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static dpToPixels(android.content.Context, int):int {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public static getBitmap(com.vungle.warren.utility.ViewUtility$Asset, android.content.Context):android.graphics.Bitmap {
        // registers=5, insnsUnits=40, instructions=22, tries=0
        // type-ref: android.graphics.BitmapFactory$Options
        // field-ref: com.vungle.warren.utility.ViewUtility$Asset->base64src:java.lang.String
        // field-ref: android.graphics.BitmapFactory$Options->inDensity:int
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: android.graphics.BitmapFactory$Options->inDensity:int
        // field-ref: android.graphics.BitmapFactory$Options->inTargetDensity:int
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: android.graphics.BitmapFactory$Options.<init>():void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.graphics.BitmapFactory.decodeByteArray(byte[], int, int, android.graphics.BitmapFactory$Options):android.graphics.Bitmap
    }
    public static getWebView(android.content.Context):android.webkit.WebView {
        // registers=2, insnsUnits=17, instructions=9, tries=1
        // type-ref: android.webkit.WebView
        // type-ref: java.lang.InstantiationException
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.InstantiationException.<init>(java.lang.String):void
    }
}
