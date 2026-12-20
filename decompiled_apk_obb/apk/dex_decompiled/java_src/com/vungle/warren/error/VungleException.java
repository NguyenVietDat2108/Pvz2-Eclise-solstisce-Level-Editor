package com.vungle.warren.error;
// SourceFile: VungleException.java from classes2.dex
public class VungleException extends java.lang.Exception {
    public static final int AD_EXPIRED;
    public static final int AD_FAILED_TO_DOWNLOAD;
    public static final int AD_PAST_EXPIRATION;
    public static final int AD_RENDER_NETWORK_ERROR;
    public static final int AD_UNABLE_TO_PLAY;
    public static final int ALREADY_PLAYING_ANOTHER_AD;
    public static final int APPLICATION_CONTEXT_REQUIRED;
    public static final int ASSET_DOWNLOAD_ERROR;
    public static final int ASSET_DOWNLOAD_RECOVERABLE;
    public static final int CONFIGURATION_ERROR;
    public static final int DB_ERROR;
    public static final int INCORRECT_BANNER_API_USAGE;
    public static final int INCORRECT_DEFAULT_API_USAGE;
    public static final int INVALID_SIZE;
    public static final int MISSING_HBP_EVENT_ID;
    public static final int MISSING_REQUIRED_ARGUMENTS_FOR_INIT;
    public static final int NETWORK_ERROR;
    public static final int NETWORK_PERMISSIONS_NOT_GRANTED;
    public static final int NETWORK_UNREACHABLE;
    public static final int NO_AUTO_CACHED_PLACEMENT;
    public static final int NO_SERVE;
    public static final int NO_SPACE_TO_DOWNLOAD_ASSETS;
    public static final int NO_SPACE_TO_INIT;
    public static final int NO_SPACE_TO_LOAD_AD;
    public static final int NO_SPACE_TO_LOAD_AD_AUTO_CACHED;
    public static final int OPERATION_CANCELED;
    public static final int OPERATION_ONGOING;
    public static final int PLACEMENT_NOT_FOUND;
    public static final int RENDER_ERROR;
    public static final int SDK_VERSION_BELOW_REQUIRED_VERSION;
    public static final int SERVER_ERROR;
    public static final int SERVER_RETRY_ERROR;
    public static final int SERVER_TEMPORARY_UNAVAILABLE;
    public static final int UNKNOWN_ERROR;
    public static final int UNSUPPORTED_CONFIGURATION;
    public static final int VUNGLE_NOT_INTIALIZED;
    public static final int WEBVIEW_RENDER_UNRESPONSIVE;
    public static final int WEB_CRASH;
    private final int exceptionCode;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.error.VungleException->exceptionCode:int
        // invoke: java.lang.Exception.<init>():void
    }
    public static getExceptionCode(java.lang.Throwable):int {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.error.VungleException.getExceptionCode():int
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=30, instructions=19, tries=0
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.error.VungleException->exceptionCode:int
        // field-ref: com.vungle.warren.error.VungleException->exceptionCode:int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
    }
    public getExceptionCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.error.VungleException->exceptionCode:int
    }
    public getLocalizedMessage():java.lang.String {
        // registers=2, insnsUnits=202, instructions=80, tries=0
        // const-string: "Unknown Exception Code"
        // const-string: "Ad rendering failed due to network connectivity issue"
        // const-string: "The cached Ad is no longer available due to expired timestamp"
        // const-string: "No Event id passed for HBP"
        // const-string: "The SDK minimum version should not be overridden. Will not work as expected."
        // const-string: "Network permissions not granted. Please check manifest for android.permission.INTERNET and android.permission.ACCESS_NETWORK_STATE"
        // const-string: "Network error. Please check if network is available and permission for network access is granted."
        // const-string: "Android web view render became unresponsive, please clean-up your Webview process if any"
        // const-string: "Android web view has crashed"
        // const-string: "Cannot request or play MREC or FullScreen Ads from Banner API, please use Vungle.loadAd(), Vungle.playAd() or Vungle.getNativeAd()"
        // const-string: "Cannot request or play Banner Ads from Vungle API, please use Banners.loadBanner() or Banners.getBanner()"
        // const-string: "Ad size is invalid"
        // const-string: "Render error"
        // const-string: "Database error"
        // const-string: "Operation was canceled"
        // const-string: "Assets download failed."
        // const-string: "Assets download failed. Try again later"
        // const-string: "Server temporary unavailable. Try again later"
        // const-string: "Server error"
        // const-string: "Network error. Try again later"
        // const-string: "There is not enough file system size on a device to download assets for an ad."
        // const-string: "There is not enough file system size on a device to request an ad for auto cache."
        // const-string: "There is not enough file system size on a device to request an ad."
        // const-string: "There is not enough file system size on a device to initialize VungleSDK"
        // const-string: "Vungle is already playing different ad."
        // const-string: "Remote Server responded with http Retry-After, SDK will retry this request."
        // const-string: "Placement is not valid"
        // const-string: "No auto-cached Placement on config"
        // const-string: "Advertisement failed to download"
        // const-string: "Unable to play advertisement"
        // const-string: "Vungle is not initialized/no longer initialized. Please call Vungle.init() to reinitialize."
        // const-string: "There is already an ongoing operation for the action you requested. Please wait until the operation finished before starting another."
        // const-string: "Please provide Application context so our SDK can continue to support our API beyond Activity lifecycle"
        // const-string: "Please ensure all parameter for init marked as NonNull are provided, as they are essential for functioning of our SDK"
        // const-string: "Placement not configured properly, check Vungle's dashboard or contact support for help with configuration"
        // const-string: "The advertisement in the cache has expired and can no longer be played. Please load another ad"
        // const-string: "Configuration Error Occurred. Please check your appID and placementIDs, and try again when network connectivity is available."
        // const-string: "Unknown Error Occurred."
        // const-string: "No advertisements are available for your current bid. Please try again later."
        // field-ref: com.vungle.warren.error.VungleException->exceptionCode:int
    }
    public hashCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.error.VungleException->exceptionCode:int
    }
}
