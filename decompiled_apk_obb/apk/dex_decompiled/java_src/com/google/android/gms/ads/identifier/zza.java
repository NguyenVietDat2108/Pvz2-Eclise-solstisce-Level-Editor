package com.google.android.gms.ads.identifier;
// SourceFile: com.google.android.gms:play-services-ads-identifier@@17.1.0 from classes.dex
final class zza extends java.lang.Thread {
    final java.util.Map zza;

    <init>(com.google.android.gms.ads.identifier.AdvertisingIdClient, java.util.Map):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.identifier.zza->zza:java.util.Map
        // invoke: java.lang.Thread.<init>():void
    }
    public final run():void {
        // registers=6, insnsUnits=54, instructions=27, tries=0
        // const-string: "https://pagead2.googlesyndication.com/pagead/gen_204?id=gmob-apps"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.ads.identifier.zza->zza:java.util.Map
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.google.android.gms.ads.identifier.zzc.zza(java.lang.String):void
    }
}
