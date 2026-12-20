package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzedy extends com.google.android.gms.internal.ads.zzbzd {
    private final android.content.Context zza;
    private final com.google.android.gms.internal.ads.zzdvi zzb;
    private final com.google.android.gms.internal.ads.zzcgy zzc;
    private final com.google.android.gms.internal.ads.zzedq zzd;
    private final com.google.android.gms.internal.ads.zzffc zze;

    public <init>(android.content.Context, com.google.android.gms.internal.ads.zzedq, com.google.android.gms.internal.ads.zzcgy, com.google.android.gms.internal.ads.zzdvi, com.google.android.gms.internal.ads.zzffc):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzedy->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzedy->zzb:com.google.android.gms.internal.ads.zzdvi
        // field-ref: com.google.android.gms.internal.ads.zzedy->zzc:com.google.android.gms.internal.ads.zzcgy
        // field-ref: com.google.android.gms.internal.ads.zzedy->zzd:com.google.android.gms.internal.ads.zzedq
        // field-ref: com.google.android.gms.internal.ads.zzedy->zze:com.google.android.gms.internal.ads.zzffc
        // invoke: com.google.android.gms.internal.ads.zzbzd.<init>():void
    }
    public static zzc(android.app.Activity, com.google.android.gms.ads.internal.overlay.zzl, com.google.android.gms.ads.internal.util.zzbu, com.google.android.gms.internal.ads.zzedq, com.google.android.gms.internal.ads.zzdvi, com.google.android.gms.internal.ads.zzffc, java.lang.String, java.lang.String):void {
        // registers=24, insnsUnits=145, instructions=74, tries=0
        // const-string: "Open ad when you're back online."
        // const-string: "We'll send you a notification with a link to the advertiser site."
        // const-string: "OK"
        // const-string: "No thanks"
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: com.google.android.gms.internal.ads.zzedt
        // type-ref: com.google.android.gms.internal.ads.zzedu
        // type-ref: com.google.android.gms.internal.ads.zzedv
        // field-ref: com.google.android.gms.ads.impl.R$string->offline_opt_in_title:int
        // field-ref: com.google.android.gms.ads.impl.R$string->offline_opt_in_message:int
        // field-ref: com.google.android.gms.ads.impl.R$string->offline_opt_in_confirm:int
        // field-ref: com.google.android.gms.ads.impl.R$string->offline_opt_in_decline:int
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.zzt.zze():com.google.android.gms.ads.internal.util.zzad
        // invoke: com.google.android.gms.ads.internal.util.zzad.zzm():int
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context, int):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzj():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.app.AlertDialog$Builder.setTitle(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzedt.<init>(com.google.android.gms.internal.ads.zzdvi, android.app.Activity, com.google.android.gms.internal.ads.zzffc, com.google.android.gms.internal.ads.zzedq, java.lang.String, com.google.android.gms.ads.internal.util.zzbu, java.lang.String, android.content.res.Resources, com.google.android.gms.ads.internal.overlay.zzl):void
        // invoke: android.app.AlertDialog$Builder.setPositiveButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzedu.<init>(com.google.android.gms.internal.ads.zzedq, java.lang.String, com.google.android.gms.internal.ads.zzdvi, android.app.Activity, com.google.android.gms.internal.ads.zzffc, com.google.android.gms.ads.internal.overlay.zzl):void
        // invoke: android.app.AlertDialog$Builder.setNegativeButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: com.google.android.gms.internal.ads.zzedv.<init>(com.google.android.gms.internal.ads.zzedq, java.lang.String, com.google.android.gms.internal.ads.zzdvi, android.app.Activity, com.google.android.gms.internal.ads.zzffc, com.google.android.gms.ads.internal.overlay.zzl):void
        // invoke: android.app.AlertDialog$Builder.setOnCancelListener(android.content.DialogInterface$OnCancelListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.create():android.app.AlertDialog
        // invoke: android.app.AlertDialog.show():void
    }
    public static zzd(android.content.Context, com.google.android.gms.internal.ads.zzdvi, com.google.android.gms.internal.ads.zzffc, com.google.android.gms.internal.ads.zzedq, java.lang.String, java.lang.String):void {
        // registers=13, insnsUnits=15, instructions=10, tries=0
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzedy.zzh(android.content.Context, com.google.android.gms.internal.ads.zzdvi, com.google.android.gms.internal.ads.zzffc, com.google.android.gms.internal.ads.zzedq, java.lang.String, java.lang.String, java.util.Map):void
    }
    public static zzh(android.content.Context, com.google.android.gms.internal.ads.zzdvi, com.google.android.gms.internal.ads.zzffc, com.google.android.gms.internal.ads.zzedq, java.lang.String, java.lang.String, java.util.Map):void {
        // registers=14, insnsUnits=208, instructions=104, tries=0
        // const-string: "event_timestamp"
        // const-string: "device_connectivity"
        // const-string: "offline"
        // const-string: "online"
        // const-string: "gqi"
        // const-string: "action"
        // type-ref: java.lang.Boolean
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzeds
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgi:com.google.android.gms.internal.ads.zzbjd
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzffb.zza(java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzI(android.content.Context):boolean
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzffc.zzb(com.google.android.gms.internal.ads.zzffb):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzdvi.zzd():com.google.android.gms.internal.ads.zzdvh
        // invoke: com.google.android.gms.internal.ads.zzdvh.zzd(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzdvh
        // invoke: com.google.android.gms.internal.ads.zzdvh.zzd(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzdvh
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzI(android.content.Context):boolean
        // invoke: com.google.android.gms.internal.ads.zzdvh.zzd(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzdvh
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzdvh.zzd(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzdvh
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzdvh.zzd(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzdvh
        // invoke: com.google.android.gms.internal.ads.zzdvh.zzf():java.lang.String
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzeds.<init>(long, java.lang.String, java.lang.String, int):void
        // invoke: com.google.android.gms.internal.ads.zzedq.zze(com.google.android.gms.internal.ads.zzeds):void
    }
    private final zzi(java.lang.String, java.lang.String, java.util.Map):void {
        // registers=11, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzedy->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzedy->zzb:com.google.android.gms.internal.ads.zzdvi
        // field-ref: com.google.android.gms.internal.ads.zzedy->zze:com.google.android.gms.internal.ads.zzffc
        // field-ref: com.google.android.gms.internal.ads.zzedy->zzd:com.google.android.gms.internal.ads.zzedq
        // invoke: com.google.android.gms.internal.ads.zzedy.zzh(android.content.Context, com.google.android.gms.internal.ads.zzdvi, com.google.android.gms.internal.ads.zzffc, com.google.android.gms.internal.ads.zzedq, java.lang.String, java.lang.String, java.util.Map):void
    }
    public final zze(android.content.Intent):void {
        // registers=12, insnsUnits=180, instructions=88, tries=2
        // const-string: "olaa"
        // const-string: "offline_notification_action"
        // const-string: "offline_notification_clicked"
        // const-string: "offline_notification_dismissed"
        // const-string: "gws_query_id"
        // const-string: "uri"
        // const-string: "obvs"
        // const-string: "http"
        // const-string: "olaih"
        // const-string: "android.intent.action.VIEW"
        // const-string: "olas"
        // const-string: "olaf"
        // const-string: "Failed to get writable offline buffering database: "
        // type-ref: java.util.HashMap
        // type-ref: android.content.Intent
        // field-ref: com.google.android.gms.internal.ads.zzedy->zza:android.content.Context
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.ads.zzedy->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzedy->zzd:com.google.android.gms.internal.ads.zzedq
        // field-ref: com.google.android.gms.internal.ads.zzedy->zzd:com.google.android.gms.internal.ads.zzedq
        // field-ref: com.google.android.gms.internal.ads.zzedy->zzc:com.google.android.gms.internal.ads.zzcgy
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzI(android.content.Context):boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getLaunchIntentForPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzedy.zzi(java.lang.String, java.lang.String, java.util.Map):void
        // invoke: com.google.android.gms.internal.ads.zzedq.getWritableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: com.google.android.gms.internal.ads.zzedq.zzb(android.database.sqlite.SQLiteDatabase, com.google.android.gms.internal.ads.zzcgy, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzedq.zzi(android.database.sqlite.SQLiteDatabase, java.lang.String):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
    }
    public final zzf(com.google.android.gms.dynamic.IObjectWrapper, java.lang.String, java.lang.String):void {
        // registers=11, insnsUnits=202, instructions=95, tries=0
        // const-string: "offline_notification_channel"
        // const-string: "AdMob Offline Notifications"
        // const-string: "offline_notification_clicked"
        // const-string: "offline_notification_action"
        // const-string: "gws_query_id"
        // const-string: "uri"
        // const-string: "offline_notification_dismissed"
        // const-string: "View the ad you saved when you were offline"
        // const-string: "Tap to open ad"
        // const-string: "notification"
        // const-string: "offline_notification_impression"
        // type-ref: android.content.Context
        // type-ref: android.app.NotificationChannel
        // type-ref: android.app.NotificationManager
        // type-ref: android.app.NotificationManager
        // type-ref: android.content.Intent
        // type-ref: com.google.android.gms.ads.AdService
        // type-ref: android.content.Intent
        // type-ref: com.google.android.gms.ads.AdService
        // type-ref: androidx.core.app.NotificationCompat$Builder
        // type-ref: android.app.NotificationManager
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzfld->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzfld->zza:int
        // field-ref: com.google.android.gms.ads.impl.R$string->offline_notification_title:int
        // field-ref: com.google.android.gms.ads.impl.R$string->offline_notification_text:int
        // field-ref: android.content.pm.ApplicationInfo->icon:int
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastO():boolean
        // invoke: android.app.NotificationChannel.<init>(java.lang.String, java.lang.CharSequence, int):void
        // invoke: android.app.NotificationChannel.setShowBadge(boolean):void
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.app.NotificationManager.createNotificationChannel(android.app.NotificationChannel):void
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setClass(android.content.Context, java.lang.Class):android.content.Intent
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.internal.ads.zzfld.zza(android.content.Context, int, android.content.Intent, int, int):android.app.PendingIntent
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setClass(android.content.Context, java.lang.Class):android.content.Intent
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.internal.ads.zzfld.zza(android.content.Context, int, android.content.Intent, int, int):android.app.PendingIntent
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzj():android.content.res.Resources
        // invoke: androidx.core.app.NotificationCompat$Builder.<init>(android.content.Context, java.lang.String):void
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentText(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setAutoCancel(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setDeleteIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: androidx.core.app.NotificationCompat$Builder.setSmallIcon(int):androidx.core.app.NotificationCompat$Builder
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$Builder.build():android.app.Notification
        // invoke: android.app.NotificationManager.notify(java.lang.String, int, android.app.Notification):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzedy.zzi(java.lang.String, java.lang.String, java.util.Map):void
    }
    public final zzg():void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzedk
        // field-ref: com.google.android.gms.internal.ads.zzedy->zzd:com.google.android.gms.internal.ads.zzedq
        // field-ref: com.google.android.gms.internal.ads.zzedy->zzc:com.google.android.gms.internal.ads.zzcgy
        // invoke: com.google.android.gms.internal.ads.zzedk.<init>(com.google.android.gms.internal.ads.zzcgy):void
        // invoke: com.google.android.gms.internal.ads.zzedq.zza(com.google.android.gms.internal.ads.zzfdw):void
    }
}
