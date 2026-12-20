package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzfld {
    public static final int zza;
    public static final android.content.ClipData zzb;

    static <clinit>():void {
        // registers=2, insnsUnits=26, instructions=14, tries=0
        // const-string: ""
        // type-ref: android.content.Intent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.ads.zzfld->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzfld->zzb:android.content.ClipData
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.ClipData.newIntent(java.lang.CharSequence, android.content.Intent):android.content.ClipData
    }
    public static zza(android.content.Context, int, android.content.Intent, int, int):android.app.PendingIntent {
        // registers=8, insnsUnits=177, instructions=91, tries=0
        // const-string: "Cannot set any dangerous parts of intent to be mutable."
        // const-string: "Must set component on Intent."
        // const-string: "Cannot set mutability flags if PendingIntent.FLAG_IMMUTABLE is set."
        // const-string: "Must set PendingIntent.FLAG_IMMUTABLE for SDK >= 23 if no parts of intent are mutable."
        // const-string: ""
        // const-string: "*/*"
        // type-ref: android.content.Intent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.net.Uri->EMPTY:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzfld->zzb:android.content.ClipData
        // invoke: com.google.android.gms.internal.ads.zzflx.zza(boolean, java.lang.Object):void
        // invoke: android.content.Intent.getComponent():android.content.ComponentName
        // invoke: com.google.android.gms.internal.ads.zzflx.zza(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfld.zzb(int, int):boolean
        // invoke: com.google.android.gms.internal.ads.zzfld.zzb(int, int):boolean
        // invoke: com.google.android.gms.internal.ads.zzflx.zza(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfld.zzb(int, int):boolean
        // invoke: com.google.android.gms.internal.ads.zzflx.zza(boolean, java.lang.Object):void
        // invoke: android.content.Intent.<init>(android.content.Intent):void
        // invoke: com.google.android.gms.internal.ads.zzfld.zzb(int, int):boolean
        // invoke: android.content.Intent.getPackage():java.lang.String
        // invoke: android.content.Intent.getComponent():android.content.ComponentName
        // invoke: android.content.ComponentName.getPackageName():java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.internal.ads.zzfld.zzb(int, int):boolean
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.internal.ads.zzfld.zzb(int, int):boolean
        // invoke: android.content.Intent.getCategories():java.util.Set
        // invoke: android.content.Intent.addCategory(java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.internal.ads.zzfld.zzb(int, int):boolean
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: android.content.Intent.setDataAndType(android.net.Uri, java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.internal.ads.zzfld.zzb(int, int):boolean
        // invoke: android.content.Intent.getClipData():android.content.ClipData
        // invoke: android.content.Intent.setClipData(android.content.ClipData):void
        // invoke: android.app.PendingIntent.getService(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
    }
    private static zzb(int, int):boolean {
        // registers=2, insnsUnits=7, instructions=6, tries=0
    }
}
