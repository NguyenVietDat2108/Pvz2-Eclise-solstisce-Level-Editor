package com.ea.nimble;
// SourceFile: ISynergyEnvironment.java from classes.dex
public  abstract interface ISynergyEnvironment {
    public static final int NETWORK_CONNECTION_NONE;
    public static final int NETWORK_CONNECTION_UNKNOWN;
    public static final int NETWORK_CONNECTION_WIFI;
    public static final int NETWORK_CONNECTION_WIRELESS;
    public static final int SYNERGY_APP_VERSION_OK;
    public static final int SYNERGY_APP_VERSION_UPDATE_RECOMMENDED;
    public static final int SYNERGY_APP_VERSION_UPDATE_REQUIRED;

    public abstract checkAndInitiateSynergyEnvironmentUpdate():com.ea.nimble.Error {
    }
    public abstract getEADeviceId():java.lang.String {
    }
    public abstract getEAHardwareId():java.lang.String {
    }
    public abstract getGosMdmAppKey():java.lang.String {
    }
    public abstract getLatestAppVersionCheckResult():int {
    }
    public abstract getNexusClientId():java.lang.String {
    }
    public abstract getNexusClientSecret():java.lang.String {
    }
    public abstract getProductId():java.lang.String {
    }
    public abstract getSellId():java.lang.String {
    }
    public abstract getServerUrlWithKey(java.lang.String):java.lang.String {
    }
    public abstract getSynergyDirectorServerUrl(com.ea.nimble.NimbleConfiguration):java.lang.String {
    }
    public abstract getSynergyId():java.lang.String {
    }
    public abstract getTrackingPostInterval():int {
    }
    public abstract isDataAvailable():boolean {
    }
    public abstract isFeatureDisabled(java.lang.String):boolean {
    }
    public abstract isUpdateInProgress():boolean {
    }
    public abstract setServerUrl(java.lang.String, java.lang.String):com.ea.nimble.Error {
    }
}
