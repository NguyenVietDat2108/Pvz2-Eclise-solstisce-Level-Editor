package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class zzs {
    private static final android.net.Uri zza;
    private static final android.net.Uri zzb;

    static <clinit>():void {
        // registers=2, insnsUnits=31, instructions=16, tries=0
        // const-string: "https://plus.google.com/"
        // const-string: "circles"
        // const-string: "find"
        // field-ref: com.google.android.gms.common.internal.zzs->zza:android.net.Uri
        // field-ref: com.google.android.gms.common.internal.zzs->zzb:android.net.Uri
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendPath(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendPath(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
    }
    public static zza(java.lang.String):android.content.Intent {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "package"
        // const-string: "com.google.android.gms"
        // const-string: "android.settings.APPLICATION_DETAILS_SETTINGS"
        // type-ref: android.content.Intent
        // invoke: android.net.Uri.fromParts(java.lang.String, java.lang.String, java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
    }
    public static zzb(java.lang.String, java.lang.String):android.content.Intent {
        // registers=5, insnsUnits=54, instructions=25, tries=0
        // const-string: "android.intent.action.VIEW"
        // const-string: "market://details"
        // const-string: "id"
        // const-string: "com.google.android.gms"
        // const-string: "pcampaignid"
        // const-string: "com.android.vending"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
    }
    public static zzc():android.content.Intent {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "com.google.android.clockwork.home.UPDATE_ANDROID_WEAR_ACTION"
        // const-string: "com.google.android.wearable.app"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
    }
}
