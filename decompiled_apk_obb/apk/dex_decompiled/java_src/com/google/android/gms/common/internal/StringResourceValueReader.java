package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class StringResourceValueReader {
    private final android.content.res.Resources zza;
    private final java.lang.String zzb;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.internal.StringResourceValueReader->zza:android.content.res.Resources
        // field-ref: com.google.android.gms.common.R$string->common_google_play_services_unknown_issue:int
        // field-ref: com.google.android.gms.common.internal.StringResourceValueReader->zzb:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getResourcePackageName(int):java.lang.String
    }
    public getString(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=21, instructions=12, tries=0
        // const-string: "string"
        // field-ref: com.google.android.gms.common.internal.StringResourceValueReader->zza:android.content.res.Resources
        // field-ref: com.google.android.gms.common.internal.StringResourceValueReader->zzb:java.lang.String
        // field-ref: com.google.android.gms.common.internal.StringResourceValueReader->zza:android.content.res.Resources
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.content.res.Resources.getString(int):java.lang.String
    }
}
