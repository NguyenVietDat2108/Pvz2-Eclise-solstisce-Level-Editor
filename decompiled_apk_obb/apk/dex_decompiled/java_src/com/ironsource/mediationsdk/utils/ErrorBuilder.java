package com.ironsource.mediationsdk.utils;
// from classes2.dex
public class ErrorBuilder {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static adContainerIsNull(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: " banner container is null"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static buildCappedPerPlacementError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static buildCappedPerSessionError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: " Show Fail - Networks have reached their cap per session"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static buildGenericError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "An error occurred"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=3, insnsUnits=52, instructions=23, tries=0
        // const-string: " init failed due to an unknown error"
        // const-string: " - "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static buildInvalidConfigurationError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: " Init Fail - Configurations from the server are not valid"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static buildInvalidCredentialsError(java.lang.String, java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=5, insnsUnits=61, instructions=27, tries=0
        // const-string: "Init Fail - "
        // const-string: " value "
        // const-string: " is not valid"
        // const-string: " - "
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static buildInvalidKeyValueError(java.lang.String, java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=7, insnsUnits=76, instructions=36, tries=0
        // const-string: "Mediation - "
        // const-string: " value is not valid for "
        // const-string: " - "
        // const-string: ""
        // const-string: "Mediation - wrong configuration"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildGenericError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
    }
    public static buildKeyNotSetError(java.lang.String, java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=6, insnsUnits=56, instructions=26, tries=0
        // const-string: " Mediation - "
        // const-string: " is not set for "
        // const-string: "Mediation - wrong configuration"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildGenericError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
    }
    public static buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // const-string: "Load failed due to an unknown error"
        // const-string: "Load failed - "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static buildLoadFailedError(java.lang.String, java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=5, insnsUnits=79, instructions=35, tries=0
        // const-string: " Load Fail"
        // const-string: " "
        // const-string: ""
        // const-string: " - "
        // const-string: "unknown error"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static buildNoAdsToShowError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: " Show Fail - No ads to show"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static buildNoConfigurationAvailableError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: " Init Fail - Unable to retrieve configurations from the server"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static buildNoInternetConnectionInitFailError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: " Init Fail - No Internet connection"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static buildNoInternetConnectionLoadFailError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: " Load Fail - No Internet connection"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static buildNoInternetConnectionShowFailError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: " Show Fail - No Internet connection"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static buildNonExistentInstanceError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: " The requested instance does not exist"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static buildShowFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=4, insnsUnits=28, instructions=12, tries=0
        // const-string: " Show Fail - "
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static buildUsingCachedConfigurationError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=5, insnsUnits=30, instructions=13, tries=0
        // const-string: "Mediation - Unable to retrieve configurations from IronSource server, using cached configurations with appKey:"
        // const-string: " and userId:"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
    public static unsupportedBannerSize(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: " unsupported banner size"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
    }
}
