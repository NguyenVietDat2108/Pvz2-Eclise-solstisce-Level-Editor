package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbht extends android.content.ContentProvider {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.ContentProvider.<init>():void
    }
    public final attachInfo(android.content.Context, android.content.pm.ProviderInfo):void {
        // registers=9, insnsUnits=223, instructions=114, tries=5
        // const-string: "Failed to load metadata: Package name not found."
        // const-string: "Failed to load metadata: Null pointer exception."
        // const-string: "Metadata was null."
        // const-string: "com.google.android.gms.ads.APPLICATION_ID"
        // const-string: "com.google.android.gms.ads.AD_MANAGER_APP"
        // const-string: "com.google.android.gms.ads.DELAY_APP_MEASUREMENT_INIT"
        // const-string: "com.google.android.gms.ads.INTEGRATION_MANAGER"
        // const-string: "^/\\d+~.+$"
        // const-string: "^ca-app-pub-[0-9]{16}~[0-9]{10}$"
        // const-string: "Publisher provided Google AdMob App ID in manifest: "
        // const-string: "\n\n******************************************************************************\n* Invalid application ID. Follow instructions here:                          *\n* https://googlemobileadssdk.page.link/admob-android-update-manifest         *\n* to find your app ID.                                                       *\n******************************************************************************\n\n"
        // const-string: "The Google Mobile Ads SDK is integrated by "
        // const-string: "\n\n******************************************************************************\n* The Google Mobile Ads SDK was initialized incorrectly. AdMob publishers    *\n* should follow the instructions here:                                       *\n* https://googlemobileadssdk.page.link/admob-android-update-manifest         *\n* to add a valid App ID inside the AndroidManifest.                          *\n* Google Ad Manager publishers should follow instructions here:              *\n* https://googlemobileadssdk.page.link/ad-manager-android-update-manifest.   *\n******************************************************************************\n\n"
        // const-string: "The com.google.android.gms.ads.INTEGRATION_MANAGER metadata must have a String value."
        // const-string: "The com.google.android.gms.ads.DELAY_APP_MEASUREMENT_INIT metadata must have a boolean value."
        // const-string: "The com.google.android.gms.ads.AD_MANAGER_APP metadata must have a boolean value."
        // const-string: "The com.google.android.gms.ads.APPLICATION_ID metadata must have a String value."
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzbuz.zza():com.google.android.gms.internal.ads.zzbuz
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzf(java.lang.String):void
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.String.matches(java.lang.String):boolean
        // invoke: java.lang.String.matches(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzbuz.zzb(android.content.Context, java.lang.String):java.lang.Thread
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: android.content.ContentProvider.attachInfo(android.content.Context, android.content.pm.ProviderInfo):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final delete(android.net.Uri, java.lang.String, java.lang.String[]):int {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public final getType(android.net.Uri):java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final insert(android.net.Uri, android.content.ContentValues):android.net.Uri {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public final onCreate():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor {
        // registers=6, insnsUnits=2, instructions=2, tries=0
    }
    public final update(android.net.Uri, android.content.ContentValues, java.lang.String, java.lang.String[]):int {
        // registers=5, insnsUnits=2, instructions=2, tries=0
    }
}
