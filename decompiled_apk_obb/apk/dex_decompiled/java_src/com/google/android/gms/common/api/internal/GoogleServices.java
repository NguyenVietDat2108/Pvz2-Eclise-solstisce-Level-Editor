package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class GoogleServices {
    private static final java.lang.Object zza;
    private static com.google.android.gms.common.api.internal.GoogleServices zzb;
    private final java.lang.String zzc;
    private final com.google.android.gms.common.api.Status zzd;
    private final boolean zze;
    private final boolean zzf;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zza:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    <init>(android.content.Context):void {
        // registers=6, insnsUnits=90, instructions=49, tries=0
        // const-string: "google_app_measurement_enable"
        // const-string: "integer"
        // const-string: "google_app_id"
        // const-string: "Missing google app id value from from string resources with name google_app_id."
        // type-ref: com.google.android.gms.common.internal.StringResourceValueReader
        // type-ref: com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.R$string->common_google_play_services_unknown_issue:int
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzf:boolean
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzf:boolean
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zze:boolean
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzd:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzc:java.lang.String
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzc:java.lang.String
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzd:com.google.android.gms.common.api.Status
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getResourcePackageName(int):java.lang.String
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.content.res.Resources.getInteger(int):int
        // invoke: com.google.android.gms.common.internal.zzaf.zza(android.content.Context):java.lang.String
        // invoke: com.google.android.gms.common.internal.StringResourceValueReader.<init>(android.content.Context):void
        // invoke: com.google.android.gms.common.internal.StringResourceValueReader.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String):void
    }
    <init>(java.lang.String, boolean):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzc:java.lang.String
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzd:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zze:boolean
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzf:boolean
        // invoke: java.lang.Object.<init>():void
    }
    private static checkInitialized(java.lang.String):com.google.android.gms.common.api.internal.GoogleServices {
        // registers=5, insnsUnits=50, instructions=26, tries=1
        // const-string: "Initialize must be called before "
        // const-string: "."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zza:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzb:com.google.android.gms.common.api.internal.GoogleServices
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    static clearInstanceForTest():void {
        // registers=2, insnsUnits=11, instructions=9, tries=1
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zza:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzb:com.google.android.gms.common.api.internal.GoogleServices
    }
    public static getGoogleAppId():java.lang.String {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "getGoogleAppId"
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzc:java.lang.String
        // invoke: com.google.android.gms.common.api.internal.GoogleServices.checkInitialized(java.lang.String):com.google.android.gms.common.api.internal.GoogleServices
    }
    public static initialize(android.content.Context):com.google.android.gms.common.api.Status {
        // registers=3, insnsUnits=28, instructions=16, tries=1
        // const-string: "Context must not be null."
        // type-ref: com.google.android.gms.common.api.internal.GoogleServices
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zza:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzb:com.google.android.gms.common.api.internal.GoogleServices
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzb:com.google.android.gms.common.api.internal.GoogleServices
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzb:com.google.android.gms.common.api.internal.GoogleServices
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzd:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.GoogleServices.<init>(android.content.Context):void
    }
    public static initialize(android.content.Context, java.lang.String, boolean):com.google.android.gms.common.api.Status {
        // registers=4, insnsUnits=37, instructions=21, tries=1
        // const-string: "Context must not be null."
        // const-string: "App ID must be nonempty."
        // type-ref: com.google.android.gms.common.api.internal.GoogleServices
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zza:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzb:com.google.android.gms.common.api.internal.GoogleServices
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzb:com.google.android.gms.common.api.internal.GoogleServices
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzd:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: com.google.android.gms.common.api.internal.GoogleServices.checkGoogleAppId(java.lang.String):com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.internal.GoogleServices.<init>(java.lang.String, boolean):void
    }
    public static isMeasurementEnabled():boolean {
        // registers=2, insnsUnits=22, instructions=13, tries=0
        // const-string: "isMeasurementEnabled"
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzd:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zze:boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleServices.checkInitialized(java.lang.String):com.google.android.gms.common.api.internal.GoogleServices
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
    }
    public static isMeasurementExplicitlyDisabled():boolean {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "isMeasurementExplicitlyDisabled"
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzf:boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleServices.checkInitialized(java.lang.String):com.google.android.gms.common.api.internal.GoogleServices
    }
    checkGoogleAppId(java.lang.String):com.google.android.gms.common.api.Status {
        // registers=5, insnsUnits=55, instructions=26, tries=0
        // const-string: "Initialize was called with two different Google App IDs.  Only the first app ID will be used: '"
        // const-string: "'."
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzc:java.lang.String
        // field-ref: com.google.android.gms.common.api.internal.GoogleServices->zzc:java.lang.String
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String):void
    }
}
