package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class zag implements android.content.DialogInterface$OnClickListener {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static zab(android.app.Activity, android.content.Intent, int):com.google.android.gms.common.internal.zag {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.internal.zad
        // invoke: com.google.android.gms.common.internal.zad.<init>(android.content.Intent, android.app.Activity, int):void
    }
    public static zac(androidx.fragment.app.Fragment, android.content.Intent, int):com.google.android.gms.common.internal.zag {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.internal.zae
        // invoke: com.google.android.gms.common.internal.zae.<init>(android.content.Intent, androidx.fragment.app.Fragment, int):void
    }
    public static zad(com.google.android.gms.common.api.internal.LifecycleFragment, android.content.Intent, int):com.google.android.gms.common.internal.zag {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.zaf
        // invoke: com.google.android.gms.common.internal.zaf.<init>(android.content.Intent, com.google.android.gms.common.api.internal.LifecycleFragment, int):void
    }
    public final onClick(android.content.DialogInterface, int):void {
        // registers=6, insnsUnits=38, instructions=20, tries=3
        // const-string: "Failed to start resolution intent."
        // const-string: "generic"
        // const-string: "Failed to start resolution intent. This may occur when resolving Google Play services connection issues on emulators with Google APIs but not Google Play Store."
        // const-string: "DialogRedirect"
        // field-ref: android.os.Build->FINGERPRINT:java.lang.String
        // invoke: com.google.android.gms.common.internal.zag.zaa():void
        // invoke: android.content.DialogInterface.dismiss():void
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.content.DialogInterface.dismiss():void
        // invoke: android.content.DialogInterface.dismiss():void
    }
    protected abstract zaa():void {
    }
}
