package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzbyh extends com.google.android.gms.internal.ads.zzbyp {
    private final java.util.Map zza;
    private final android.content.Context zzb;
    private final java.lang.String zzc;
    private final long zzd;
    private final long zze;
    private final java.lang.String zzf;
    private final java.lang.String zzg;

    public <init>(com.google.android.gms.internal.ads.zzcml, java.util.Map):void {
        // registers=4, insnsUnits=54, instructions=27, tries=0
        // const-string: "createCalendarEvent"
        // const-string: "description"
        // const-string: "summary"
        // const-string: "start_ticks"
        // const-string: "end_ticks"
        // const-string: "location"
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zzg:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbyp.<init>(com.google.android.gms.internal.ads.zzcml, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcml.zzj():android.app.Activity
        // invoke: com.google.android.gms.internal.ads.zzbyh.zzd(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbyh.zzd(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbyh.zze(java.lang.String):long
        // invoke: com.google.android.gms.internal.ads.zzbyh.zze(java.lang.String):long
        // invoke: com.google.android.gms.internal.ads.zzbyh.zzd(java.lang.String):java.lang.String
    }
    static zza(com.google.android.gms.internal.ads.zzbyh):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zzb:android.content.Context
    }
    private final zzd(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // const-string: ""
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zza:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    private final zze(java.lang.String):long {
        // registers=4, insnsUnits=18, instructions=10, tries=1
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zza:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    public final zzb():void {
        // registers=5, insnsUnits=124, instructions=59, tries=0
        // const-string: "Activity context is not available."
        // const-string: "This feature is not available on the device."
        // const-string: "Create calendar event"
        // const-string: "Allow Ad to create a calendar event?"
        // const-string: "Accept"
        // const-string: "Decline"
        // type-ref: com.google.android.gms.internal.ads.zzbiv
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: com.google.android.gms.internal.ads.zzbyf
        // type-ref: com.google.android.gms.internal.ads.zzbyg
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zzb:android.content.Context
        // field-ref: com.google.android.gms.ads.impl.R$string->s5:int
        // field-ref: com.google.android.gms.ads.impl.R$string->s6:int
        // field-ref: com.google.android.gms.ads.impl.R$string->s3:int
        // field-ref: com.google.android.gms.ads.impl.R$string->s4:int
        // invoke: com.google.android.gms.internal.ads.zzbyp.zzf(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.internal.ads.zzbiv.<init>(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzbiv.zzb():boolean
        // invoke: com.google.android.gms.internal.ads.zzbyp.zzf(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzj():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.app.AlertDialog$Builder.setTitle(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbyf.<init>(com.google.android.gms.internal.ads.zzbyh):void
        // invoke: android.app.AlertDialog$Builder.setPositiveButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbyg.<init>(com.google.android.gms.internal.ads.zzbyh):void
        // invoke: android.app.AlertDialog$Builder.setNegativeButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.create():android.app.AlertDialog
        // invoke: android.app.AlertDialog.show():void
    }
    final zzc():android.content.Intent {
        // registers=7, insnsUnits=64, instructions=29, tries=0
        // const-string: "android.intent.action.EDIT"
        // const-string: "title"
        // const-string: "eventLocation"
        // const-string: "description"
        // const-string: "beginTime"
        // const-string: "endTime"
        // type-ref: android.content.Intent
        // field-ref: android.provider.CalendarContract$Events->CONTENT_URI:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zzg:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzbyh->zze:long
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, long):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, long):android.content.Intent
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
    }
}
