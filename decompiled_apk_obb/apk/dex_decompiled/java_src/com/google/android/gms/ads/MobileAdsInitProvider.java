package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class MobileAdsInitProvider extends android.content.ContentProvider {
    private final com.google.android.gms.internal.ads.zzbht zza;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbht
        // field-ref: com.google.android.gms.ads.MobileAdsInitProvider->zza:com.google.android.gms.internal.ads.zzbht
        // invoke: android.content.ContentProvider.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbht.<init>():void
    }
    public attachInfo(android.content.Context, android.content.pm.ProviderInfo):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.MobileAdsInitProvider->zza:com.google.android.gms.internal.ads.zzbht
        // invoke: com.google.android.gms.internal.ads.zzbht.attachInfo(android.content.Context, android.content.pm.ProviderInfo):void
    }
    public delete(android.net.Uri, java.lang.String, java.lang.String[]):int {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public getType(android.net.Uri):java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public insert(android.net.Uri, android.content.ContentValues):android.net.Uri {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public onCreate():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor {
        // registers=6, insnsUnits=2, instructions=2, tries=0
    }
    public update(android.net.Uri, android.content.ContentValues, java.lang.String, java.lang.String[]):int {
        // registers=5, insnsUnits=2, instructions=2, tries=0
    }
}
