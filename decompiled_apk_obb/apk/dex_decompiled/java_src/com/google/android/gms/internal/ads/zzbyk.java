package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzbyk implements android.content.DialogInterface$OnClickListener {
    final java.lang.String zza;
    final java.lang.String zzb;
    final com.google.android.gms.internal.ads.zzbym zzc;

    <init>(com.google.android.gms.internal.ads.zzbym, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbyk->zzc:com.google.android.gms.internal.ads.zzbym
        // field-ref: com.google.android.gms.internal.ads.zzbyk->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbyk->zzb:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public final onClick(android.content.DialogInterface, int):void {
        // registers=5, insnsUnits=54, instructions=25, tries=1
        // const-string: "download"
        // const-string: "Could not store picture."
        // type-ref: android.app.DownloadManager
        // type-ref: android.app.DownloadManager$Request
        // field-ref: com.google.android.gms.internal.ads.zzbyk->zzc:com.google.android.gms.internal.ads.zzbym
        // field-ref: com.google.android.gms.internal.ads.zzbyk->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbyk->zzb:java.lang.String
        // field-ref: android.os.Environment->DIRECTORY_PICTURES:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbyk->zzc:com.google.android.gms.internal.ads.zzbym
        // invoke: com.google.android.gms.internal.ads.zzbym.zza(com.google.android.gms.internal.ads.zzbym):android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.app.DownloadManager$Request.<init>(android.net.Uri):void
        // invoke: android.app.DownloadManager$Request.setDestinationInExternalPublicDir(java.lang.String, java.lang.String):android.app.DownloadManager$Request
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: android.app.DownloadManager$Request.allowScanningByMediaScanner():void
        // invoke: android.app.DownloadManager$Request.setNotificationVisibility(int):android.app.DownloadManager$Request
        // invoke: android.app.DownloadManager.enqueue(android.app.DownloadManager$Request):long
        // invoke: com.google.android.gms.internal.ads.zzbyp.zzf(java.lang.String):void
    }
}
