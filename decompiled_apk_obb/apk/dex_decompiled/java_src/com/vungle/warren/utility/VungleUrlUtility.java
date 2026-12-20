package com.vungle.warren.utility;
// SourceFile: VungleUrlUtility.java from classes2.dex
public class VungleUrlUtility {
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static isVungleUrl(java.lang.String):boolean {
        // registers=2, insnsUnits=32, instructions=17, tries=1
        // const-string: ".vungle.com"
        // type-ref: java.net.URL
        // field-ref: com.vungle.warren.utility.VungleUrlUtility->TAG:java.lang.String
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.getHost():java.lang.String
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.net.MalformedURLException.getMessage():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
}
