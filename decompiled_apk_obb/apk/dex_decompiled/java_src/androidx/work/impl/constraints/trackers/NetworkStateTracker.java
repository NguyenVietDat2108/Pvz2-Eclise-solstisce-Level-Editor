package androidx.work.impl.constraints.trackers;
// SourceFile: NetworkStateTracker.java from classes.dex
public class NetworkStateTracker extends androidx.work.impl.constraints.trackers.ConstraintTracker {
    static final java.lang.String TAG;
    private androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateBroadcastReceiver mBroadcastReceiver;
    private final android.net.ConnectivityManager mConnectivityManager;
    private androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateCallback mNetworkCallback;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "NetworkStateTracker"
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void {
        // registers=3, insnsUnits=37, instructions=18, tries=0
        // const-string: "connectivity"
        // type-ref: android.net.ConnectivityManager
        // type-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateCallback
        // type-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateBroadcastReceiver
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->mConnectivityManager:android.net.ConnectivityManager
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->mNetworkCallback:androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateCallback
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->mBroadcastReceiver:androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateBroadcastReceiver
        // invoke: androidx.work.impl.constraints.trackers.ConstraintTracker.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: androidx.work.impl.constraints.trackers.NetworkStateTracker.isNetworkCallbackSupported():boolean
        // invoke: androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateCallback.<init>(androidx.work.impl.constraints.trackers.NetworkStateTracker):void
        // invoke: androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateBroadcastReceiver.<init>(androidx.work.impl.constraints.trackers.NetworkStateTracker):void
    }
    private static isNetworkCallbackSupported():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    getActiveNetworkState():androidx.work.impl.constraints.NetworkState {
        // registers=7, insnsUnits=45, instructions=26, tries=0
        // type-ref: androidx.work.impl.constraints.NetworkState
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->mConnectivityManager:android.net.ConnectivityManager
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->mConnectivityManager:android.net.ConnectivityManager
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
        // invoke: androidx.work.impl.constraints.trackers.NetworkStateTracker.isActiveNetworkValidated():boolean
        // invoke: androidx.core.net.ConnectivityManagerCompat.isActiveNetworkMetered(android.net.ConnectivityManager):boolean
        // invoke: android.net.NetworkInfo.isRoaming():boolean
        // invoke: androidx.work.impl.constraints.NetworkState.<init>(boolean, boolean, boolean, boolean):void
    }
    public getInitialState():androidx.work.impl.constraints.NetworkState {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.impl.constraints.trackers.NetworkStateTracker.getActiveNetworkState():androidx.work.impl.constraints.NetworkState
    }
    public getInitialState():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.impl.constraints.trackers.NetworkStateTracker.getInitialState():androidx.work.impl.constraints.NetworkState
    }
    isActiveNetworkValidated():boolean {
        // registers=6, insnsUnits=50, instructions=28, tries=1
        // const-string: "Unable to validate active network"
        // type-ref: java.lang.Throwable[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->mConnectivityManager:android.net.ConnectivityManager
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->mConnectivityManager:android.net.ConnectivityManager
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->TAG:java.lang.String
        // invoke: android.net.ConnectivityManager.getActiveNetwork():android.net.Network
        // invoke: android.net.ConnectivityManager.getNetworkCapabilities(android.net.Network):android.net.NetworkCapabilities
        // invoke: android.net.NetworkCapabilities.hasCapability(int):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    public startTracking():void {
        // registers=6, insnsUnits=76, instructions=39, tries=1
        // const-string: "Registering network callback"
        // const-string: "Received exception while registering network callback"
        // const-string: "Registering broadcast receiver"
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // type-ref: android.content.IntentFilter
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->TAG:java.lang.String
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->mConnectivityManager:android.net.ConnectivityManager
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->mNetworkCallback:androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateCallback
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->TAG:java.lang.String
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->TAG:java.lang.String
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->mBroadcastReceiver:androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateBroadcastReceiver
        // invoke: androidx.work.impl.constraints.trackers.NetworkStateTracker.isNetworkCallbackSupported():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.net.ConnectivityManager.registerDefaultNetworkCallback(android.net.ConnectivityManager$NetworkCallback):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
    public stopTracking():void {
        // registers=6, insnsUnits=69, instructions=36, tries=1
        // const-string: "Unregistering network callback"
        // const-string: "Received exception while unregistering network callback"
        // const-string: "Unregistering broadcast receiver"
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->TAG:java.lang.String
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->mConnectivityManager:android.net.ConnectivityManager
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->mNetworkCallback:androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateCallback
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->TAG:java.lang.String
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->TAG:java.lang.String
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->mBroadcastReceiver:androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateBroadcastReceiver
        // invoke: androidx.work.impl.constraints.trackers.NetworkStateTracker.isNetworkCallbackSupported():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.net.ConnectivityManager.unregisterNetworkCallback(android.net.ConnectivityManager$NetworkCallback):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
    }
}
