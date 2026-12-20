package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzbov implements com.google.android.gms.internal.ads.zzbpr {
    static final com.google.android.gms.internal.ads.zzbpr zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbov
        // field-ref: com.google.android.gms.internal.ads.zzbov->zza:com.google.android.gms.internal.ads.zzbpr
        // invoke: com.google.android.gms.internal.ads.zzbov.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(java.lang.Object, java.util.Map):void {
        // registers=14, insnsUnits=158, instructions=80, tries=0
        // const-string: "urls"
        // const-string: "URLs missing in canOpenURLs GMSG."
        // const-string: ","
        // const-string: ";"
        // const-string: "android.intent.action.VIEW"
        // const-string: "/canOpenURLs;"
        // const-string: "openableURLs"
        // type-ref: com.google.android.gms.internal.ads.zzcnn
        // type-ref: java.lang.String
        // type-ref: java.util.HashMap
        // type-ref: android.content.Intent
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzbsi
        // field-ref: com.google.android.gms.internal.ads.zzbpq->zza:com.google.android.gms.internal.ads.zzbpr
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzcnn.getContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: android.content.pm.PackageManager.resolveActivity(android.content.Intent, int):android.content.pm.ResolveInfo
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbsi.zze(java.lang.String, java.util.Map):void
    }
}
