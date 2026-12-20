package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzbym extends com.google.android.gms.internal.ads.zzbyp {
    private final java.util.Map zza;
    private final android.content.Context zzb;

    public <init>(com.google.android.gms.internal.ads.zzcml, java.util.Map):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // const-string: "storePicture"
        // field-ref: com.google.android.gms.internal.ads.zzbym->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzbym->zzb:android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzbyp.<init>(com.google.android.gms.internal.ads.zzcml, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcml.zzj():android.app.Activity
    }
    static zza(com.google.android.gms.internal.ads.zzbym):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbym->zzb:android.content.Context
    }
    public final zzb():void {
        // registers=7, insnsUnits=230, instructions=112, tries=0
        // const-string: "Activity context is not available"
        // const-string: "Feature is not supported by the device."
        // const-string: "iurl"
        // const-string: "Image url cannot be empty."
        // const-string: "Invalid image url: "
        // const-string: "([^\\s]+(\\.(?i)(jpg|png|gif|bmp|webp))$)"
        // const-string: "Save image"
        // const-string: "Allow Ad to store image in Picture gallery?"
        // const-string: "Accept"
        // const-string: "Decline"
        // const-string: "Image type not recognized: "
        // type-ref: com.google.android.gms.internal.ads.zzbiv
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: com.google.android.gms.internal.ads.zzbyk
        // type-ref: com.google.android.gms.internal.ads.zzbyl
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbym->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbym->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbym->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzbym->zzb:android.content.Context
        // field-ref: com.google.android.gms.ads.impl.R$string->s1:int
        // field-ref: com.google.android.gms.ads.impl.R$string->s2:int
        // field-ref: com.google.android.gms.ads.impl.R$string->s3:int
        // field-ref: com.google.android.gms.ads.impl.R$string->s4:int
        // invoke: com.google.android.gms.internal.ads.zzbyp.zzf(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.internal.ads.zzbiv.<init>(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzbiv.zza():boolean
        // invoke: com.google.android.gms.internal.ads.zzbyp.zzf(java.lang.String):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.ads.zzbyp.zzf(java.lang.String):void
        // invoke: android.webkit.URLUtil.isValidUrl(java.lang.String):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbyp.zzf(java.lang.String):void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.getLastPathSegment():java.lang.String
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.matches(java.lang.String):boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzj():android.content.res.Resources
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context):void
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.app.AlertDialog$Builder.setTitle(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbyk.<init>(com.google.android.gms.internal.ads.zzbym, java.lang.String, java.lang.String):void
        // invoke: android.app.AlertDialog$Builder.setPositiveButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbyl.<init>(com.google.android.gms.internal.ads.zzbym):void
        // invoke: android.app.AlertDialog$Builder.setNegativeButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.create():android.app.AlertDialog
        // invoke: android.app.AlertDialog.show():void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbyp.zzf(java.lang.String):void
    }
}
