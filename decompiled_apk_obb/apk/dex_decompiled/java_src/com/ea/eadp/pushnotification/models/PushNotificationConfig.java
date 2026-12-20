package com.ea.eadp.pushnotification.models;
// SourceFile: PushNotificationConfig.java from classes.dex
public class PushNotificationConfig {
    private java.lang.String appId;
    private java.lang.String appVersion;
    private java.lang.String country;
    private java.lang.String dateOfBirth;
    private java.lang.String deviceIdentifier;
    private java.lang.String deviceType;
    private boolean disabled;
    private java.lang.String disabledReason;
    private java.lang.String locale;
    private java.lang.String manufacturer;
    private java.lang.String model;
    private java.lang.String operatingSystem;
    private java.lang.String registrationIdentifier;
    private java.lang.Integer silentIntervalEnd;
    private java.lang.Integer silentIntervalStart;
    private java.util.TimeZone timezone;
    private java.lang.String userAlias;

    public <init>():void {
        // registers=2, insnsUnits=36, instructions=18, tries=0
        // const-string: "android"
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->manufacturer:java.lang.String
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->operatingSystem:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->model:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->deviceType:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->locale:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->timezone:java.util.TimeZone
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.toString():java.lang.String
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
    }
    public getAppId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->appId:java.lang.String
    }
    public getAppVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->appVersion:java.lang.String
    }
    public getCountry():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->country:java.lang.String
    }
    public getDateOfBirth():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->dateOfBirth:java.lang.String
    }
    public getDeviceIdentifier():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->deviceIdentifier:java.lang.String
    }
    public getDeviceType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->deviceType:java.lang.String
    }
    public getDisabledReason():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->disabledReason:java.lang.String
    }
    public getLocale():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->locale:java.lang.String
    }
    public getManufacturer():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->manufacturer:java.lang.String
    }
    public getModel():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->model:java.lang.String
    }
    public getOperatingSystem():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->operatingSystem:java.lang.String
    }
    public getRegistrationIdentifier():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->registrationIdentifier:java.lang.String
    }
    public getSilentIntervalEnd():java.lang.Integer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->silentIntervalEnd:java.lang.Integer
    }
    public getSilentIntervalStart():java.lang.Integer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->silentIntervalStart:java.lang.Integer
    }
    public getTimezone():java.util.TimeZone {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->timezone:java.util.TimeZone
    }
    public getUserAlias():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->userAlias:java.lang.String
    }
    public isDisabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->disabled:boolean
    }
    public setAppId(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->appId:java.lang.String
    }
    public setAppVersion(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->appVersion:java.lang.String
    }
    public setCountry(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->country:java.lang.String
    }
    public setDateOfBirth(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->dateOfBirth:java.lang.String
    }
    public setDeviceIdentifier(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->deviceIdentifier:java.lang.String
    }
    public setDeviceType(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->deviceType:java.lang.String
    }
    public setDisabled(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->disabled:boolean
    }
    public setDisabledReason(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->disabledReason:java.lang.String
    }
    public setLocale(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->locale:java.lang.String
    }
    public setManufacturer(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->manufacturer:java.lang.String
    }
    public setModel(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->model:java.lang.String
    }
    public setOperatingSystem(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->operatingSystem:java.lang.String
    }
    public setRegistrationIdentifier(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->registrationIdentifier:java.lang.String
    }
    public setSilentIntervalEnd(java.lang.Integer):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->silentIntervalEnd:java.lang.Integer
    }
    public setSilentIntervalStart(java.lang.Integer):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->silentIntervalStart:java.lang.Integer
    }
    public setTimezone(java.util.TimeZone):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->timezone:java.util.TimeZone
    }
    public setUserAlias(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig->userAlias:java.lang.String
    }
}
