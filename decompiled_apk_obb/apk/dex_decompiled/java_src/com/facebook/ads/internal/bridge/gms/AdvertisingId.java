package com.facebook.ads.internal.bridge.gms;
// SourceFile: AdvertisingId.java from classes.dex
public class AdvertisingId {
    private final java.lang.String mId;
    private final boolean mLimitAdTracking;

    public <init>(java.lang.String, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.internal.bridge.gms.AdvertisingId->mId:java.lang.String
        // field-ref: com.facebook.ads.internal.bridge.gms.AdvertisingId->mLimitAdTracking:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public static getAdvertisingIdInfoDirectly(android.content.Context):com.facebook.ads.internal.bridge.gms.AdvertisingId {
        // registers=3, insnsUnits=22, instructions=12, tries=1
        // type-ref: com.facebook.ads.internal.bridge.gms.AdvertisingId
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.getAdvertisingIdInfo(android.content.Context):com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.getId():java.lang.String
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.isLimitAdTrackingEnabled():boolean
        // invoke: com.facebook.ads.internal.bridge.gms.AdvertisingId.<init>(java.lang.String, boolean):void
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.internal.bridge.gms.AdvertisingId->mId:java.lang.String
    }
    public isLimitAdTracking():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.internal.bridge.gms.AdvertisingId->mLimitAdTracking:boolean
    }
}
