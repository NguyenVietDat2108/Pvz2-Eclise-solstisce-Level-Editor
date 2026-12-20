package com.vungle.warren.utility;
// SourceFile: ExternalRouter.java from classes2.dex
public class ExternalRouter {
    public static final java.lang.String TAG;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static launch(java.lang.String, android.content.Context, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):boolean {
        // registers=6, insnsUnits=72, instructions=34, tries=1
        // const-string: "Error while opening url"
        // const-string: "Cannot open url "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.utility.ExternalRouter->TAG:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.content.Intent.parseUri(java.lang.String, int):android.content.Intent
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
        // invoke: com.vungle.warren.utility.ActivityManager.startWhenForeground(android.content.Context, android.content.Intent, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
}
