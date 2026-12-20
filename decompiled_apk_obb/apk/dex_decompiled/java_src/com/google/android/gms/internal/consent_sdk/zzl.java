package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
final class zzl {
    private final com.google.android.gms.internal.consent_sdk.zzn zza;
    private final android.app.Activity zzb;
    private final com.google.android.ump.ConsentDebugSettings zzc;
    private final com.google.android.ump.ConsentRequestParameters zzd;

    private <init>(com.google.android.gms.internal.consent_sdk.zzn, android.app.Activity, com.google.android.ump.ConsentDebugSettings, com.google.android.ump.ConsentRequestParameters):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zza:com.google.android.gms.internal.consent_sdk.zzn
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zzb:android.app.Activity
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zzc:com.google.android.ump.ConsentDebugSettings
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zzd:com.google.android.ump.ConsentRequestParameters
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.android.gms.internal.consent_sdk.zzn, android.app.Activity, com.google.android.ump.ConsentDebugSettings, com.google.android.ump.ConsentRequestParameters, com.google.android.gms.internal.consent_sdk.zzo):void {
        // registers=6, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.consent_sdk.zzl.<init>(com.google.android.gms.internal.consent_sdk.zzn, android.app.Activity, com.google.android.ump.ConsentDebugSettings, com.google.android.ump.ConsentRequestParameters):void
    }
    private final zza():com.google.android.gms.internal.consent_sdk.zzbn {
        // registers=10, insnsUnits=545, instructions=277, tries=0
        // const-string: "UserMessagingPlatform"
        // const-string: "Fetching request info: failed for key: "
        // const-string: "Stored info not exists: "
        // const-string: "1"
        // const-string: "0"
        // const-string: "Failed to fetch stored info: "
        // const-string: "1.0.0"
        // type-ref: com.google.android.gms.internal.consent_sdk.zzbn
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Number
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.consent_sdk.zzbr
        // type-ref: com.google.android.gms.internal.consent_sdk.zzbt
        // type-ref: java.util.ArrayList
        // type-ref: android.graphics.Rect
        // type-ref: com.google.android.gms.internal.consent_sdk.zzbw
        // type-ref: com.google.android.gms.internal.consent_sdk.zzbv
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbn->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zza:com.google.android.gms.internal.consent_sdk.zzn
        // field-ref: com.google.android.gms.internal.consent_sdk.zza->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbn->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zza->zzb:boolean
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbn->zzi:java.lang.Boolean
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zzc:com.google.android.ump.ConsentDebugSettings
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zzc:com.google.android.ump.ConsentDebugSettings
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbs->zzd:com.google.android.gms.internal.consent_sdk.zzbs
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbs->zzc:com.google.android.gms.internal.consent_sdk.zzbs
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbn->zzn:java.util.List
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zza:com.google.android.gms.internal.consent_sdk.zzn
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zza:com.google.android.gms.internal.consent_sdk.zzn
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcb->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcb->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbn->zzj:java.util.Map
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbn->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbn->zzg:java.lang.Boolean
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zzd:com.google.android.ump.ConsentRequestParameters
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbn->zzh:java.lang.Boolean
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbn->zzf:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbn->zze:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbr->zzc:java.lang.Integer
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbr->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzb:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbr->zza:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbn->zzc:com.google.android.gms.internal.consent_sdk.zzbr
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zza:com.google.android.gms.internal.consent_sdk.zzn
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zza:com.google.android.gms.internal.consent_sdk.zzn
        // field-ref: android.content.res.Configuration->screenWidthDp:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbt->zza:java.lang.Integer
        // field-ref: android.content.res.Configuration->screenHeightDp:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbt->zzb:java.lang.Integer
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zza:com.google.android.gms.internal.consent_sdk.zzn
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbt->zzc:java.lang.Double
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zzb:android.app.Activity
        // field-ref: android.graphics.Rect->left:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbw->zzb:java.lang.Integer
        // field-ref: android.graphics.Rect->right:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbw->zzc:java.lang.Integer
        // field-ref: android.graphics.Rect->top:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbw->zza:java.lang.Integer
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbw->zzd:java.lang.Integer
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbt->zzd:java.util.List
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbn->zzk:com.google.android.gms.internal.consent_sdk.zzbt
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbn->zzl:com.google.android.gms.internal.consent_sdk.zzbp
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbv->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbn->zzm:com.google.android.gms.internal.consent_sdk.zzbv
        // invoke: com.google.android.gms.internal.consent_sdk.zzbn.<init>():void
        // invoke: com.google.android.gms.internal.consent_sdk.zzl.zzc():java.lang.String
        // invoke: com.google.android.gms.internal.consent_sdk.zzn.zzc(com.google.android.gms.internal.consent_sdk.zzn):com.google.android.gms.internal.consent_sdk.zzb
        // invoke: com.google.android.gms.internal.consent_sdk.zzb.zza():com.google.android.gms.internal.consent_sdk.zza
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.ump.ConsentDebugSettings.isTestDevice():boolean
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.ump.ConsentDebugSettings.getDebugGeography():int
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzn.zza(com.google.android.gms.internal.consent_sdk.zzn):android.app.Application
        // invoke: com.google.android.gms.internal.consent_sdk.zzn.zzb(com.google.android.gms.internal.consent_sdk.zzn):com.google.android.gms.internal.consent_sdk.zzal
        // invoke: com.google.android.gms.internal.consent_sdk.zzal.zzc():java.util.Set
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.consent_sdk.zzcc.zza(android.content.Context, java.lang.String):com.google.android.gms.internal.consent_sdk.zzcb
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getAll():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.ump.ConsentRequestParameters.isTagForUnderAgeOfConsent():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.toLanguageTag():java.lang.String
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.toString():java.lang.String
        // invoke: com.google.android.gms.internal.consent_sdk.zzbr.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.consent_sdk.zzn.zza(com.google.android.gms.internal.consent_sdk.zzn):android.app.Application
        // invoke: android.app.Application.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: com.google.android.gms.internal.consent_sdk.zzn.zza(com.google.android.gms.internal.consent_sdk.zzn):android.app.Application
        // invoke: android.app.Application.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: com.google.android.gms.internal.consent_sdk.zzbt.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.consent_sdk.zzn.zza(com.google.android.gms.internal.consent_sdk.zzn):android.app.Application
        // invoke: android.app.Application.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.getRootWindowInsets():android.view.WindowInsets
        // invoke: android.view.WindowInsets.getDisplayCutout():android.view.DisplayCutout
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: android.view.DisplayCutout.getSafeInsetBottom():int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.view.DisplayCutout.getBoundingRects():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.consent_sdk.zzbw.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzl.zzb():com.google.android.gms.internal.consent_sdk.zzbp
        // invoke: com.google.android.gms.internal.consent_sdk.zzbv.<init>():void
    }
    static zza(com.google.android.gms.internal.consent_sdk.zzl):com.google.android.gms.internal.consent_sdk.zzbn {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.consent_sdk.zzl.zza():com.google.android.gms.internal.consent_sdk.zzbn
    }
    private final zzb():com.google.android.gms.internal.consent_sdk.zzbp {
        // registers=6, insnsUnits=84, instructions=44, tries=1
        // type-ref: com.google.android.gms.internal.consent_sdk.zzbp
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zza:com.google.android.gms.internal.consent_sdk.zzn
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zza:com.google.android.gms.internal.consent_sdk.zzn
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbp->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zza:com.google.android.gms.internal.consent_sdk.zzn
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zza:com.google.android.gms.internal.consent_sdk.zzn
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbp->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbp->zzc:java.lang.String
        // invoke: com.google.android.gms.internal.consent_sdk.zzn.zza(com.google.android.gms.internal.consent_sdk.zzn):android.app.Application
        // invoke: com.google.android.gms.internal.consent_sdk.zzn.zza(com.google.android.gms.internal.consent_sdk.zzn):android.app.Application
        // invoke: android.app.Application.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.google.android.gms.internal.consent_sdk.zzbp.<init>():void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.internal.consent_sdk.zzn.zza(com.google.android.gms.internal.consent_sdk.zzn):android.app.Application
        // invoke: android.app.Application.getPackageManager():android.content.pm.PackageManager
        // invoke: com.google.android.gms.internal.consent_sdk.zzn.zza(com.google.android.gms.internal.consent_sdk.zzn):android.app.Application
        // invoke: android.app.Application.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: android.content.pm.PackageManager.getApplicationLabel(android.content.pm.ApplicationInfo):java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: androidx.core.content.pm.PackageInfoCompat.getLongVersionCode(android.content.pm.PackageInfo):long
        // invoke: java.lang.Long.toString(long):java.lang.String
    }
    private final zzc():java.lang.String {
        // registers=6, insnsUnits=68, instructions=37, tries=1
        // const-string: "com.google.android.gms.ads.APPLICATION_ID"
        // const-string: "The UMP SDK requires a valid application ID in your AndroidManifest.xml through a com.google.android.gms.ads.APPLICATION_ID meta-data tag.\nExample AndroidManifest:\n    <meta-data\n        android:name=\"com.google.android.gms.ads.APPLICATION_ID\"\n        android:value=\"ca-app-pub-0000000000000000~0000000000\">"
        // type-ref: com.google.android.gms.internal.consent_sdk.zzk
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zzd:com.google.android.ump.ConsentRequestParameters
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zza:com.google.android.gms.internal.consent_sdk.zzn
        // field-ref: com.google.android.gms.internal.consent_sdk.zzl->zza:com.google.android.gms.internal.consent_sdk.zzn
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: com.google.android.ump.ConsentRequestParameters.zza():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzn.zza(com.google.android.gms.internal.consent_sdk.zzn):android.app.Application
        // invoke: android.app.Application.getPackageManager():android.content.pm.PackageManager
        // invoke: com.google.android.gms.internal.consent_sdk.zzn.zza(com.google.android.gms.internal.consent_sdk.zzn):android.app.Application
        // invoke: android.app.Application.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.<init>(int, java.lang.String):void
    }
}
