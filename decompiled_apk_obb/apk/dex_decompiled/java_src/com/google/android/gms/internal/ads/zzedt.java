package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzedt implements android.content.DialogInterface$OnClickListener {
    private final com.google.android.gms.internal.ads.zzdvi zza;
    private final android.app.Activity zzb;
    private final com.google.android.gms.internal.ads.zzffc zzc;
    private final com.google.android.gms.internal.ads.zzedq zzd;
    private final java.lang.String zze;
    private final com.google.android.gms.ads.internal.util.zzbu zzf;
    private final java.lang.String zzg;
    private final android.content.res.Resources zzh;
    private final com.google.android.gms.ads.internal.overlay.zzl zzi;

    <init>(com.google.android.gms.internal.ads.zzdvi, android.app.Activity, com.google.android.gms.internal.ads.zzffc, com.google.android.gms.internal.ads.zzedq, java.lang.String, com.google.android.gms.ads.internal.util.zzbu, java.lang.String, android.content.res.Resources, com.google.android.gms.ads.internal.overlay.zzl):void {
        // registers=10, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzedt->zza:com.google.android.gms.internal.ads.zzdvi
        // field-ref: com.google.android.gms.internal.ads.zzedt->zzb:android.app.Activity
        // field-ref: com.google.android.gms.internal.ads.zzedt->zzc:com.google.android.gms.internal.ads.zzffc
        // field-ref: com.google.android.gms.internal.ads.zzedt->zzd:com.google.android.gms.internal.ads.zzedq
        // field-ref: com.google.android.gms.internal.ads.zzedt->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzedt->zzf:com.google.android.gms.ads.internal.util.zzbu
        // field-ref: com.google.android.gms.internal.ads.zzedt->zzg:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzedt->zzh:android.content.res.Resources
        // field-ref: com.google.android.gms.internal.ads.zzedt->zzi:com.google.android.gms.ads.internal.overlay.zzl
        // invoke: java.lang.Object.<init>():void
    }
    public final onClick(android.content.DialogInterface, int):void {
        // registers=21, insnsUnits=147, instructions=75, tries=1
        // const-string: "dialog_action"
        // const-string: "confirm"
        // const-string: "dialog_click"
        // const-string: "Failed to schedule offline notification poster."
        // const-string: "offline_notification_worker_not_scheduled"
        // const-string: "You'll get a notification with the link when you're back online"
        // type-ref: java.util.HashMap
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: com.google.android.gms.internal.ads.zzedw
        // type-ref: java.util.Timer
        // type-ref: com.google.android.gms.internal.ads.zzedx
        // field-ref: com.google.android.gms.internal.ads.zzedt->zza:com.google.android.gms.internal.ads.zzdvi
        // field-ref: com.google.android.gms.internal.ads.zzedt->zzb:android.app.Activity
        // field-ref: com.google.android.gms.internal.ads.zzedt->zzc:com.google.android.gms.internal.ads.zzffc
        // field-ref: com.google.android.gms.internal.ads.zzedt->zzd:com.google.android.gms.internal.ads.zzedq
        // field-ref: com.google.android.gms.internal.ads.zzedt->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzedt->zzf:com.google.android.gms.ads.internal.util.zzbu
        // field-ref: com.google.android.gms.internal.ads.zzedt->zzg:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzedt->zzh:android.content.res.Resources
        // field-ref: com.google.android.gms.internal.ads.zzedt->zzi:com.google.android.gms.ads.internal.overlay.zzl
        // field-ref: com.google.android.gms.ads.impl.R$string->offline_opt_in_confirmation:int
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzedy.zzh(android.content.Context, com.google.android.gms.internal.ads.zzdvi, com.google.android.gms.internal.ads.zzffc, com.google.android.gms.internal.ads.zzedq, java.lang.String, java.lang.String, java.util.Map):void
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.ads.internal.util.zzbu.zze(com.google.android.gms.dynamic.IObjectWrapper, java.lang.String, java.lang.String):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzedq.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzedy.zzd(android.content.Context, com.google.android.gms.internal.ads.zzdvi, com.google.android.gms.internal.ads.zzffc, com.google.android.gms.internal.ads.zzedq, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.zzt.zze():com.google.android.gms.ads.internal.util.zzad
        // invoke: com.google.android.gms.ads.internal.util.zzad.zzm():int
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context, int):void
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: com.google.android.gms.internal.ads.zzedw.<init>(com.google.android.gms.ads.internal.overlay.zzl):void
        // invoke: android.app.AlertDialog$Builder.setOnCancelListener(android.content.DialogInterface$OnCancelListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.create():android.app.AlertDialog
        // invoke: android.app.AlertDialog.show():void
        // invoke: java.util.Timer.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzedx.<init>(android.app.AlertDialog, java.util.Timer, com.google.android.gms.ads.internal.overlay.zzl):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
    }
}
