package com.google.android.vending.expansion.downloader.impl;
// SourceFile: DownloaderService.java from classes2.dex
public abstract class DownloaderService extends com.google.android.vending.expansion.downloader.impl.CustomIntentService implements com.google.android.vending.expansion.downloader.IDownloaderService {
    public static final java.lang.String ACTION_DOWNLOADS_CHANGED;
    public static final java.lang.String ACTION_DOWNLOAD_COMPLETE;
    public static final java.lang.String ACTION_DOWNLOAD_STATUS;
    public static final int CONTROL_PAUSED;
    public static final int CONTROL_RUN;
    public static final int DOWNLOAD_REQUIRED;
    public static final java.lang.String EXTRA_FILE_NAME;
    public static final java.lang.String EXTRA_IS_WIFI_REQUIRED;
    public static final java.lang.String EXTRA_MESSAGE_HANDLER;
    public static final java.lang.String EXTRA_PACKAGE_NAME;
    public static final java.lang.String EXTRA_PENDING_INTENT;
    public static final java.lang.String EXTRA_STATUS_CURRENT_FILE_SIZE;
    public static final java.lang.String EXTRA_STATUS_CURRENT_PROGRESS;
    public static final java.lang.String EXTRA_STATUS_STATE;
    public static final java.lang.String EXTRA_STATUS_TOTAL_PROGRESS;
    public static final java.lang.String EXTRA_STATUS_TOTAL_SIZE;
    private static final java.lang.String LOG_TAG;
    public static final int LVL_CHECK_REQUIRED;
    public static final int NETWORK_CANNOT_USE_ROAMING;
    public static final int NETWORK_MOBILE;
    public static final int NETWORK_NO_CONNECTION;
    public static final int NETWORK_OK;
    public static final int NETWORK_RECOMMENDED_UNUSABLE_DUE_TO_SIZE;
    public static final int NETWORK_TYPE_DISALLOWED_BY_REQUESTOR;
    public static final int NETWORK_UNUSABLE_DUE_TO_SIZE;
    public static final int NETWORK_WIFI;
    public static final int NO_DOWNLOAD_REQUIRED;
    private static final float SMOOTHING_FACTOR;
    public static final int STATUS_CANCELED;
    public static final int STATUS_CANNOT_RESUME;
    public static final int STATUS_DEVICE_NOT_FOUND_ERROR;
    public static final int STATUS_FILE_ALREADY_EXISTS_ERROR;
    public static final int STATUS_FILE_DELIVERED_INCORRECTLY;
    public static final int STATUS_FILE_ERROR;
    public static final int STATUS_FORBIDDEN;
    public static final int STATUS_HTTP_DATA_ERROR;
    public static final int STATUS_HTTP_EXCEPTION;
    public static final int STATUS_INSUFFICIENT_SPACE_ERROR;
    public static final int STATUS_PAUSED_BY_APP;
    public static final int STATUS_PENDING;
    public static final int STATUS_QUEUED_FOR_WIFI;
    public static final int STATUS_QUEUED_FOR_WIFI_OR_CELLULAR_PERMISSION;
    public static final int STATUS_RUNNING;
    public static final int STATUS_SUCCESS;
    public static final int STATUS_TOO_MANY_REDIRECTS;
    public static final int STATUS_UNHANDLED_HTTP_CODE;
    public static final int STATUS_UNHANDLED_REDIRECT;
    public static final int STATUS_UNKNOWN_ERROR;
    public static final int STATUS_WAITING_FOR_NETWORK;
    public static final int STATUS_WAITING_TO_RETRY;
    private static final java.lang.String TEMP_EXT;
    public static final int VISIBILITY_HIDDEN;
    public static final int VISIBILITY_VISIBLE;
    public static final int VISIBILITY_VISIBLE_NOTIFY_COMPLETED;
    private static boolean sIsRunning;
    private android.app.PendingIntent mAlarmIntent;
    float mAverageDownloadSpeed;
    long mBytesAtSample;
    long mBytesSoFar;
    private android.os.Messenger mClientMessenger;
    private android.content.BroadcastReceiver mConnReceiver;
    private android.net.ConnectivityManager mConnectivityManager;
    private int mControl;
    int mFileCount;
    private boolean mIsAtLeast3G;
    private boolean mIsAtLeast4G;
    private boolean mIsCellularConnection;
    private boolean mIsConnected;
    private boolean mIsFailover;
    private boolean mIsRoaming;
    long mMillisecondsAtSample;
    private com.google.android.vending.expansion.downloader.impl.DownloadNotification mNotification;
    private android.content.pm.PackageInfo mPackageInfo;
    private android.app.PendingIntent mPendingIntent;
    private final android.os.Messenger mServiceMessenger;
    private final com.google.android.vending.expansion.downloader.IStub mServiceStub;
    private boolean mStateChanged;
    private int mStatus;
    long mTotalLength;
    private android.net.wifi.WifiManager mWifiManager;

    public <init>():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // const-string: "LVLDownloadService"
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mServiceStub:com.google.android.vending.expansion.downloader.IStub
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mServiceMessenger:android.os.Messenger
        // invoke: com.google.android.vending.expansion.downloader.impl.CustomIntentService.<init>(java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller.CreateStub(com.google.android.vending.expansion.downloader.IDownloaderService):com.google.android.vending.expansion.downloader.IStub
        // invoke: com.google.android.vending.expansion.downloader.IStub.getMessenger():android.os.Messenger
    }
    static access$000(com.google.android.vending.expansion.downloader.impl.DownloaderService):android.app.PendingIntent {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mPendingIntent:android.app.PendingIntent
    }
    static access$002(com.google.android.vending.expansion.downloader.impl.DownloaderService, android.app.PendingIntent):android.app.PendingIntent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mPendingIntent:android.app.PendingIntent
    }
    static access$100(boolean):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.setServiceRunning(boolean):void
    }
    static access$200(com.google.android.vending.expansion.downloader.impl.DownloaderService):com.google.android.vending.expansion.downloader.impl.DownloadNotification {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mNotification:com.google.android.vending.expansion.downloader.impl.DownloadNotification
    }
    static access$300(com.google.android.vending.expansion.downloader.impl.DownloaderService):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mStateChanged:boolean
    }
    static access$400():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.isServiceRunning():boolean
    }
    private cancelAlarms():void {
        // registers=3, insnsUnits=31, instructions=16, tries=0
        // const-string: "alarm"
        // const-string: "LVLDL"
        // const-string: "couldn't get alarm manager"
        // type-ref: android.app.AlarmManager
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mAlarmIntent:android.app.PendingIntent
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mAlarmIntent:android.app.PendingIntent
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mAlarmIntent:android.app.PendingIntent
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.app.AlarmManager.cancel(android.app.PendingIntent):void
    }
    private static isLVLCheckRequired(com.google.android.vending.expansion.downloader.impl.DownloadsDB, android.content.pm.PackageInfo):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mVersionCode:int
        // field-ref: android.content.pm.PackageInfo->versionCode:int
    }
    private static isServiceRunning():boolean {
        // registers=2, insnsUnits=10, instructions=8, tries=1
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->sIsRunning:boolean
    }
    public static isStatusClientError(int):boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
    }
    public static isStatusCompleted(int):boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
    }
    public static isStatusError(int):boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
    }
    public static isStatusInformational(int):boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
    }
    public static isStatusServerError(int):boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
    }
    public static isStatusSuccess(int):boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
    }
    private scheduleAlarm(long):void {
        // registers=8, insnsUnits=63, instructions=31, tries=0
        // const-string: "alarm"
        // const-string: "LVLDL"
        // const-string: "couldn't get alarm manager"
        // const-string: "android.intent.action.DOWNLOAD_WAKEUP"
        // const-string: "EPI"
        // type-ref: android.app.AlarmManager
        // type-ref: android.content.Intent
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mPendingIntent:android.app.PendingIntent
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mAlarmIntent:android.app.PendingIntent
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mAlarmIntent:android.app.PendingIntent
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getAlarmReceiverClassName():java.lang.String
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getPackageName():java.lang.String
        // invoke: android.content.Intent.setClassName(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.app.PendingIntent.getBroadcast(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: android.app.AlarmManager.set(int, long, android.app.PendingIntent):void
    }
    private static setServiceRunning(boolean):void {
        // registers=2, insnsUnits=10, instructions=8, tries=1
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->sIsRunning:boolean
    }
    public static startDownloadServiceIfRequired(android.content.Context, android.app.PendingIntent, java.lang.Class):int {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.startDownloadServiceIfRequired(android.content.Context, android.app.PendingIntent, java.lang.String, java.lang.String):int
    }
    public static startDownloadServiceIfRequired(android.content.Context, android.app.PendingIntent, java.lang.String, java.lang.String):int {
        // registers=15, insnsUnits=79, instructions=42, tries=0
        // const-string: "EPI"
        // type-ref: android.content.Intent
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFileName:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mTotalBytes:long
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getDB(android.content.Context):com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.isLVLCheckRequired(com.google.android.vending.expansion.downloader.impl.DownloadsDB, android.content.pm.PackageInfo):boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getDownloads():com.google.android.vending.expansion.downloader.impl.DownloadInfo[]
        // invoke: com.google.android.vending.expansion.downloader.Helpers.doesFileExist(android.content.Context, java.lang.String, long, boolean):boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateStatus(int):boolean
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setClassName(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Context.startService(android.content.Intent):android.content.ComponentName
    }
    public static startDownloadServiceIfRequired(android.content.Context, android.content.Intent, java.lang.Class):int {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // const-string: "EPI"
        // type-ref: android.app.PendingIntent
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.startDownloadServiceIfRequired(android.content.Context, android.app.PendingIntent, java.lang.Class):int
    }
    private updateNetworkState(android.net.NetworkInfo):void {
        // registers=9, insnsUnits=81, instructions=42, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsConnected:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsFailover:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsCellularConnection:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsRoaming:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsAtLeast3G:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsRoaming:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsFailover:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsConnected:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsRoaming:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsFailover:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsConnected:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mStateChanged:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsConnected:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsFailover:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsCellularConnection:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsRoaming:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsAtLeast3G:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mStateChanged:boolean
        // invoke: android.net.NetworkInfo.isRoaming():boolean
        // invoke: android.net.NetworkInfo.isFailover():boolean
        // invoke: android.net.NetworkInfo.isConnected():boolean
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: android.net.NetworkInfo.getSubtype():int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.updateNetworkType(int, int):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.updateNetworkType(int, int):void
    }
    private updateNetworkType(int, int):void {
        // registers=5, insnsUnits=92, instructions=34, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsCellularConnection:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsAtLeast3G:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsAtLeast4G:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsCellularConnection:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsAtLeast3G:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsAtLeast4G:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsCellularConnection:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsCellularConnection:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsAtLeast3G:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsAtLeast4G:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsAtLeast3G:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsAtLeast4G:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsAtLeast3G:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsAtLeast4G:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsAtLeast3G:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsAtLeast4G:boolean
    }
    public generateSaveFile(java.lang.String, long):java.lang.String {
        // registers=7, insnsUnits=106, instructions=49, tries=0
        // const-string: "LVLDL"
        // const-string: "insufficient space on external storage"
        // const-string: "File already exists: "
        // const-string: "requested destination file already exists"
        // const-string: "External media not mounted: "
        // const-string: "external media is not yet mounted"
        // type-ref: java.io.File
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$GenerateSaveFileError
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$GenerateSaveFileError
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$GenerateSaveFileError
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.generateTempSaveFileName(java.lang.String):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.Helpers.isExternalMediaMounted():boolean
        // invoke: java.io.File.exists():boolean
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getFilesystemRoot(java.lang.String):java.io.File
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getAvailableBytes(java.io.File):long
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService$GenerateSaveFileError.<init>(int, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService$GenerateSaveFileError.<init>(int, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService$GenerateSaveFileError.<init>(int, java.lang.String):void
    }
    public generateTempSaveFileName(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=30, instructions=13, tries=0
        // const-string: ".tmp"
        // type-ref: java.lang.StringBuilder
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getSaveFilePath(android.content.Context):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public abstract getAlarmReceiverClassName():java.lang.String {
    }
    public getControl():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mControl:int
    }
    public getLogMessageForNetworkError(int):java.lang.String {
        // registers=3, insnsUnits=33, instructions=22, tries=0
        // const-string: "unknown error with network connectivity"
        // const-string: "download was requested to not use the current network type"
        // const-string: "download cannot use the current network connection because it is roaming"
        // const-string: "download size exceeds recommended limit for mobile network"
        // const-string: "download size exceeds limit for mobile network"
        // const-string: "no network connection available"
    }
    public getNetworkAvailabilityState(com.google.android.vending.expansion.downloader.impl.DownloadsDB):int {
        // registers=4, insnsUnits=26, instructions=18, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsConnected:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsCellularConnection:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mFlags:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsRoaming:boolean
    }
    public abstract getPublicKey():java.lang.String {
    }
    public abstract getSALT():byte[] {
    }
    public getStatus():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mStatus:int
    }
    public handleFileUpdated(com.google.android.vending.expansion.downloader.impl.DownloadsDB, int, java.lang.String, long):boolean {
        // registers=6, insnsUnits=43, instructions=23, tries=0
        // type-ref: java.io.File
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFileName:java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getDownloadInfoByFileName(java.lang.String):com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.vending.expansion.downloader.Helpers.generateSaveFileName(android.content.Context, java.lang.String):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: com.google.android.vending.expansion.downloader.Helpers.doesFileExist(android.content.Context, java.lang.String, long, boolean):boolean
    }
    public isWiFi():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsConnected:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mIsCellularConnection:boolean
    }
    public notifyUpdateBytes(long):void {
        // registers=15, insnsUnits=77, instructions=44, tries=0
        // type-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mMillisecondsAtSample:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mBytesAtSample:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mAverageDownloadSpeed:float
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mAverageDownloadSpeed:float
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mAverageDownloadSpeed:float
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mTotalLength:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mAverageDownloadSpeed:float
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mMillisecondsAtSample:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mBytesAtSample:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mNotification:com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mTotalLength:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mAverageDownloadSpeed:float
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: com.google.android.vending.expansion.downloader.DownloadProgressInfo.<init>(long, long, long, float):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadNotification.onDownloadProgress(com.google.android.vending.expansion.downloader.DownloadProgressInfo):void
    }
    public onBind(android.content.Intent):android.os.IBinder {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "LVLDL"
        // const-string: "Service Bound"
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mServiceMessenger:android.os.Messenger
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.os.Messenger.getBinder():android.os.IBinder
    }
    public onClientUpdated(android.os.Messenger):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mClientMessenger:android.os.Messenger
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mNotification:com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadNotification.setMessenger(android.os.Messenger):void
    }
    public onCreate():void {
        // registers=4, insnsUnits=43, instructions=22, tries=1
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mPackageInfo:android.content.pm.PackageInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mNotification:com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // invoke: com.google.android.vending.expansion.downloader.impl.CustomIntentService.onCreate():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getPackageManager():android.content.pm.PackageManager
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationLabel(android.content.pm.ApplicationInfo):java.lang.CharSequence
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadNotification.<init>(android.content.Context, java.lang.CharSequence):void
        // invoke: android.content.pm.PackageManager$NameNotFoundException.printStackTrace():void
    }
    public onDestroy():void {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mConnReceiver:android.content.BroadcastReceiver
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mConnReceiver:android.content.BroadcastReceiver
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mServiceStub:com.google.android.vending.expansion.downloader.IStub
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.google.android.vending.expansion.downloader.IStub.disconnect(android.content.Context):void
        // invoke: com.google.android.vending.expansion.downloader.impl.CustomIntentService.onDestroy():void
    }
    protected onHandleIntent(android.content.Intent):void {
        // registers=18, insnsUnits=342, instructions=167, tries=5
        // const-string: "EPI"
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // const-string: "android.net.wifi.WIFI_STATE_CHANGED"
        // const-string: "LVLDL"
        // const-string: "Downloader started in bad state without notification intent."
        // type-ref: android.app.PendingIntent
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$InnerBroadcastReceiver
        // type-ref: android.content.IntentFilter
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mNotification:com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mPendingIntent:android.app.PendingIntent
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mPendingIntent:android.app.PendingIntent
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mNotification:com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mPackageInfo:android.content.pm.PackageInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mBytesSoFar:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mTotalLength:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mFileCount:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFileName:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mTotalBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mCurrentBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mTotalLength:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mTotalBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mTotalLength:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mBytesSoFar:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mCurrentBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mBytesSoFar:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mConnReceiver:android.content.BroadcastReceiver
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mConnReceiver:android.content.BroadcastReceiver
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mConnReceiver:android.content.BroadcastReceiver
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mCurrentBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mNotification:com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mWifiManager:android.net.wifi.WifiManager
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mCurrentBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mNotification:com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mBytesSoFar:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mCurrentBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mBytesSoFar:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mPackageInfo:android.content.pm.PackageInfo
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mNotification:com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.setServiceRunning(boolean):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getDB(android.content.Context):com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadNotification.setClientIntent(android.app.PendingIntent):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadNotification.setClientIntent(android.app.PendingIntent):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.isLVLCheckRequired(com.google.android.vending.expansion.downloader.impl.DownloadsDB, android.content.pm.PackageInfo):boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.updateLVL(android.content.Context):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.setServiceRunning(boolean):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getDownloads():com.google.android.vending.expansion.downloader.impl.DownloadInfo[]
        // invoke: com.google.android.vending.expansion.downloader.Helpers.doesFileExist(android.content.Context, java.lang.String, long, boolean):boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.pollNetworkState():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService$InnerBroadcastReceiver.<init>(com.google.android.vending.expansion.downloader.impl.DownloaderService, android.app.Service):void
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.<init>(com.google.android.vending.expansion.downloader.impl.DownloadInfo, com.google.android.vending.expansion.downloader.impl.DownloaderService, com.google.android.vending.expansion.downloader.impl.DownloadNotification):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.cancelAlarms():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.scheduleAlarm(long):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.run():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.cancelAlarms():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateFromDb(com.google.android.vending.expansion.downloader.impl.DownloadInfo):boolean
        // invoke: android.net.wifi.WifiManager.isWifiEnabled():boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateDownload(com.google.android.vending.expansion.downloader.impl.DownloadInfo):boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.scheduleAlarm(long):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.cancelAlarms():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadNotification.onDownloadStateChanged(int):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.setServiceRunning(boolean):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.updateLVL(android.content.Context):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.setServiceRunning(boolean):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateMetadata(int, int):boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadNotification.onDownloadStateChanged(int):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.setServiceRunning(boolean):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.setServiceRunning(boolean):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.setServiceRunning(boolean):void
    }
    pollNetworkState():void {
        // registers=3, insnsUnits=52, instructions=26, tries=0
        // const-string: "connectivity"
        // const-string: "wifi"
        // const-string: "LVLDL"
        // const-string: "couldn't get connectivity manager to poll network state"
        // type-ref: android.net.ConnectivityManager
        // type-ref: android.net.wifi.WifiManager
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mConnectivityManager:android.net.ConnectivityManager
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mConnectivityManager:android.net.ConnectivityManager
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mWifiManager:android.net.wifi.WifiManager
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mWifiManager:android.net.wifi.WifiManager
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mConnectivityManager:android.net.ConnectivityManager
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.updateNetworkState(android.net.NetworkInfo):void
    }
    public requestAbortDownload():void {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mControl:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mStatus:int
    }
    public requestContinueDownload():void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // const-string: "EPI"
        // type-ref: android.content.Intent
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mControl:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mControl:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mPendingIntent:android.app.PendingIntent
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.startService(android.content.Intent):android.content.ComponentName
    }
    public requestDownloadStatus():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mNotification:com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadNotification.resendState():void
    }
    public requestPauseDownload():void {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mControl:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mStatus:int
    }
    public setDownloadFlags(int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getDB(android.content.Context):com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateFlags(int):boolean
    }
    protected shouldStop():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mStatus:int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getDB(android.content.Context):com.google.android.vending.expansion.downloader.impl.DownloadsDB
    }
    public updateLVL(android.content.Context):void {
        // registers=5, insnsUnits=24, instructions=11, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mPendingIntent:android.app.PendingIntent
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable.<init>(com.google.android.vending.expansion.downloader.impl.DownloaderService, android.content.Context, android.app.PendingIntent):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
