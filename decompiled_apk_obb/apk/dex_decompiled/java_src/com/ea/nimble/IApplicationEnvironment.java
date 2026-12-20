package com.ea.nimble;
// SourceFile: IApplicationEnvironment.java from classes.dex
public  abstract interface IApplicationEnvironment {
    public static final java.lang.String UNAVAILABLE_ADVERTISING_ID;

    public abstract getAdvertisingId():java.lang.String {
    }
    public abstract getAgeCompliance():int {
    }
    public abstract getAndroidId():java.lang.String {
    }
    public abstract getApplicationBundleId():java.lang.String {
    }
    public abstract getApplicationContext():android.content.Context {
    }
    public abstract getApplicationLanguageCode():java.lang.String {
    }
    public abstract getApplicationName():java.lang.String {
    }
    public abstract getApplicationVersion():java.lang.String {
    }
    public abstract getCachePath():java.lang.String {
    }
    public abstract getCarrier():java.lang.String {
    }
    public abstract getCurrencyCode():java.lang.String {
    }
    public abstract getDeviceBrand():java.lang.String {
    }
    public abstract getDeviceCodename():java.lang.String {
    }
    public abstract getDeviceFingerprint():java.lang.String {
    }
    public abstract getDeviceManufacturer():java.lang.String {
    }
    public abstract getDeviceModel():java.lang.String {
    }
    public abstract getDeviceString():java.lang.String {
    }
    public abstract getDocumentPath():java.lang.String {
    }
    public abstract getGameSpecifiedPlayerId():java.lang.String {
    }
    public abstract getGoogleAdvertisingId():java.lang.String {
    }
    public abstract getGoogleEmail():java.lang.String {
    }
    public abstract getIadAttribution():boolean {
    }
    public abstract getOsVersion():java.lang.String {
    }
    public abstract getParameter(java.lang.String):java.lang.String {
    }
    public abstract getPlayerIdMap():java.util.Map {
    }
    public abstract getShortApplicationLanguageCode():java.lang.String {
    }
    public abstract getTempPath():java.lang.String {
    }
    public abstract isAppCracked():boolean {
    }
    public abstract isDeviceRooted():boolean {
    }
    public abstract isLimitAdTrackingEnabled():boolean {
    }
    public abstract refreshAgeCompliance():void {
    }
    public abstract requestSafetyNetAttestation(byte[], com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback):void {
    }
    public abstract retrieveAdvertisingId(com.ea.nimble.IApplicationEnvironment$AdvertisingIdCalback):void {
    }
    public abstract setApplicationLanguageCode(java.lang.String):void {
    }
    public abstract setGameSpecifiedPlayerId(java.lang.String):void {
    }
    public abstract setPlayerId(java.lang.String, java.lang.String):void {
    }
}
