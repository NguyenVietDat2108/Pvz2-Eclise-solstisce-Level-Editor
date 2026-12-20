package com.google.android.gms.security;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes2.dex
final class zza extends android.os.AsyncTask {
    final android.content.Context zza;
    final com.google.android.gms.security.ProviderInstaller$ProviderInstallListener zzb;

    <init>(android.content.Context, com.google.android.gms.security.ProviderInstaller$ProviderInstallListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.security.zza->zza:android.content.Context
        // field-ref: com.google.android.gms.security.zza->zzb:com.google.android.gms.security.ProviderInstaller$ProviderInstallListener
        // invoke: android.os.AsyncTask.<init>():void
    }
    protected final doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=23, instructions=14, tries=1
        // type-ref: java.lang.Void[]
        // field-ref: com.google.android.gms.security.zza->zza:android.content.Context
        // field-ref: com.google.android.gms.common.GooglePlayServicesNotAvailableException->errorCode:int
        // invoke: com.google.android.gms.security.ProviderInstaller.installIfNeeded(android.content.Context):void
        // invoke: com.google.android.gms.common.GooglePlayServicesRepairableException.getConnectionStatusCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    protected final onPostExecute(java.lang.Object):void {
        // registers=6, insnsUnits=40, instructions=20, tries=0
        // const-string: "pi"
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.security.zza->zzb:com.google.android.gms.security.ProviderInstaller$ProviderInstallListener
        // field-ref: com.google.android.gms.security.zza->zza:android.content.Context
        // field-ref: com.google.android.gms.security.zza->zzb:com.google.android.gms.security.ProviderInstaller$ProviderInstallListener
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.security.ProviderInstaller$ProviderInstallListener.onProviderInstalled():void
        // invoke: com.google.android.gms.security.ProviderInstaller.zza():com.google.android.gms.common.GoogleApiAvailabilityLight
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getErrorResolutionIntent(android.content.Context, int, java.lang.String):android.content.Intent
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.security.ProviderInstaller$ProviderInstallListener.onProviderInstallFailed(int, android.content.Intent):void
    }
}
