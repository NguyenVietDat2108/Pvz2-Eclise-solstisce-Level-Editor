package com.ea.nimble;
// SourceFile: NetworkImpl.java from classes.dex
public class NetworkImpl extends com.ea.nimble.Component implements com.ea.nimble.INetwork, com.ea.nimble.LogSource {
    private static final java.lang.String BACKUP_NETWORK_REACHABILITY_CHECK_URL;
    private static final int DETECTION_TIMEOUT;
    private static final java.lang.String MAIN_NETWORK_REACHABILITY_CHECK_URL;
    private static final int MAX_CONCURRENT_THREADS;
    private static final int[] PING_INTERVAL;
    private static final int QUICK_DETECTION_TIMEOUT;
    private java.util.concurrent.ExecutorService m_asyncTaskManager;
    private com.ea.nimble.NetworkImpl$ConnectivityReceiver m_connectivityReceiver;
    private com.ea.nimble.NetworkConnection m_detectionConnection;
    private boolean m_isWifi;
    private com.ea.nimble.NetworkImpl$NetworkCallback m_networkCallback;
    private com.ea.nimble.NetworkImpl$DetectionState m_networkDetectionState;
    private int m_pingIndex;
    private java.util.List m_queue;
    private com.ea.nimble.Network$Status m_status;
    private com.ea.nimble.Timer m_timer;
    private java.util.LinkedList m_waitingToExecuteQueue;

    static <clinit>():void {
        // registers=1, insnsUnits=22, instructions=6, tries=0
        // type-ref: int[]
        // field-ref: com.ea.nimble.NetworkImpl->PING_INTERVAL:int[]
    }
    public <init>():void {
        // registers=3, insnsUnits=32, instructions=16, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.ea.nimble.NetworkImpl->m_connectivityReceiver:com.ea.nimble.NetworkImpl$ConnectivityReceiver
        // field-ref: com.ea.nimble.NetworkImpl->m_networkCallback:com.ea.nimble.NetworkImpl$NetworkCallback
        // field-ref: com.ea.nimble.Network$Status->UNKNOWN:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.NetworkImpl->m_status:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.NetworkImpl->m_detectionConnection:com.ea.nimble.NetworkConnection
        // field-ref: com.ea.nimble.NetworkImpl$DetectionState->NONE:com.ea.nimble.NetworkImpl$DetectionState
        // field-ref: com.ea.nimble.NetworkImpl->m_networkDetectionState:com.ea.nimble.NetworkImpl$DetectionState
        // field-ref: com.ea.nimble.NetworkImpl->m_pingIndex:int
        // field-ref: com.ea.nimble.NetworkImpl->m_queue:java.util.List
        // invoke: com.ea.nimble.Component.<init>():void
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.ArrayList.<init>():void
    }
    static access$000(com.ea.nimble.NetworkImpl, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.NetworkImpl.detect(boolean):void
    }
    static access$402(com.ea.nimble.NetworkImpl, com.ea.nimble.Timer):com.ea.nimble.Timer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.NetworkImpl->m_timer:com.ea.nimble.Timer
    }
    static access$500(com.ea.nimble.NetworkImpl, java.lang.String, double):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.NetworkImpl.verifyReachability(java.lang.String, double):void
    }
    static access$600(com.ea.nimble.NetworkImpl, com.ea.nimble.NetworkConnectionHandle):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.NetworkImpl.onReachabilityVerification(com.ea.nimble.NetworkConnectionHandle):void
    }
    private detect(boolean):void {
        // registers=5, insnsUnits=72, instructions=36, tries=0
        // const-string: "https://ping1.tnt-ea.com"
        // field-ref: com.ea.nimble.NetworkImpl->m_detectionConnection:com.ea.nimble.NetworkConnection
        // field-ref: com.ea.nimble.NetworkImpl->m_detectionConnection:com.ea.nimble.NetworkConnection
        // field-ref: com.ea.nimble.NetworkImpl->m_isWifi:boolean
        // field-ref: com.ea.nimble.NetworkImpl->m_status:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.Network$Status->DEAD:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.NetworkImpl->m_isWifi:boolean
        // field-ref: com.ea.nimble.NetworkImpl$DetectionState->VERIFY_REACHABLE_MAIN:com.ea.nimble.NetworkImpl$DetectionState
        // field-ref: com.ea.nimble.NetworkImpl->m_networkDetectionState:com.ea.nimble.NetworkImpl$DetectionState
        // field-ref: com.ea.nimble.NetworkImpl->m_status:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.Network$Status->UNKNOWN:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.Network$Status->NONE:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.NetworkImpl$DetectionState->VERIFY_UNREACHABLE_MAIN:com.ea.nimble.NetworkImpl$DetectionState
        // field-ref: com.ea.nimble.NetworkImpl->m_networkDetectionState:com.ea.nimble.NetworkImpl$DetectionState
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.NetworkConnection.cancel():void
        // invoke: com.ea.nimble.NetworkImpl.stopPing():void
        // invoke: com.ea.nimble.NetworkImpl.reachabilityCheck():boolean
        // invoke: com.ea.nimble.NetworkImpl.setStatus(com.ea.nimble.Network$Status, boolean):void
        // invoke: com.ea.nimble.NetworkImpl.setStatus(com.ea.nimble.Network$Status, boolean):void
        // invoke: com.ea.nimble.NetworkImpl.verifyReachability(java.lang.String, double):void
    }
    private onReachabilityVerification(com.ea.nimble.NetworkConnectionHandle):void {
        // registers=8, insnsUnits=173, instructions=92, tries=3
        // const-string: "network verified reachable."
        // const-string: "network verified unreachable, ERROR %s for detection state %s"
        // const-string: "NimbleError"
        // const-string: "Network detection verification connection get cancelled for unknown reason (maybe reasonable for Android)"
        // const-string: "https://www.google.com"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.NetworkImpl->m_detectionConnection:com.ea.nimble.NetworkConnection
        // field-ref: com.ea.nimble.NetworkImpl->m_detectionConnection:com.ea.nimble.NetworkConnection
        // field-ref: com.ea.nimble.NetworkImpl->m_detectionConnection:com.ea.nimble.NetworkConnection
        // field-ref: com.ea.nimble.NetworkImpl->m_networkDetectionState:com.ea.nimble.NetworkImpl$DetectionState
        // field-ref: com.ea.nimble.Error$Code->NETWORK_OPERATION_CANCELLED:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.NetworkImpl$2->$SwitchMap$com$ea$nimble$NetworkImpl$DetectionState:int[]
        // field-ref: com.ea.nimble.NetworkImpl->m_networkDetectionState:com.ea.nimble.NetworkImpl$DetectionState
        // field-ref: com.ea.nimble.NetworkImpl->m_pingIndex:int
        // field-ref: com.ea.nimble.NetworkImpl->m_pingIndex:int
        // field-ref: com.ea.nimble.NetworkImpl$DetectionState->PING:com.ea.nimble.NetworkImpl$DetectionState
        // field-ref: com.ea.nimble.NetworkImpl->m_networkDetectionState:com.ea.nimble.NetworkImpl$DetectionState
        // field-ref: com.ea.nimble.NetworkImpl->m_status:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.Network$Status->DEAD:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.Network$Status->DEAD:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.NetworkImpl->m_pingIndex:int
        // field-ref: com.ea.nimble.Network$Status->NONE:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.NetworkImpl$DetectionState->VERIFY_REACHABLE_BACKUP:com.ea.nimble.NetworkImpl$DetectionState
        // field-ref: com.ea.nimble.NetworkImpl->m_networkDetectionState:com.ea.nimble.NetworkImpl$DetectionState
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.NetworkConnectionHandle.getResponse():com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.IHttpResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.NetworkImpl.setStatus(com.ea.nimble.Network$Status, boolean):void
        // invoke: com.ea.nimble.NetworkConnectionHandle.getResponse():com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.IHttpResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.getDomain():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Error.isError(com.ea.nimble.Error$Code):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.NetworkImpl$DetectionState.ordinal():int
        // invoke: com.ea.nimble.NetworkImpl.startPing():void
        // invoke: com.ea.nimble.NetworkImpl.startPing():void
        // invoke: com.ea.nimble.NetworkImpl.setStatus(com.ea.nimble.Network$Status, boolean):void
        // invoke: com.ea.nimble.NetworkImpl.startPing():void
        // invoke: com.ea.nimble.NetworkImpl.setStatus(com.ea.nimble.Network$Status, boolean):void
        // invoke: com.ea.nimble.NetworkImpl.verifyReachability(java.lang.String, double):void
    }
    private reachabilityCheck():boolean {
        // registers=7, insnsUnits=93, instructions=50, tries=0
        // const-string: "connectivity"
        // const-string: "BaseCore not active yet. Postpone reachability check."
        // type-ref: android.net.ConnectivityManager
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.NetworkImpl->m_isWifi:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ea.nimble.NetworkImpl->m_isWifi:boolean
        // field-ref: com.ea.nimble.NetworkImpl->m_isWifi:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnectedOrConnecting():boolean
        // invoke: android.net.ConnectivityManager.isActiveNetworkMetered():boolean
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.isActive():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private registerNetworkListener():void {
        // registers=5, insnsUnits=91, instructions=44, tries=0
        // const-string: "connectivity"
        // const-string: "Can not get ConnectivityManager from context."
        // const-string: "Register network reachability listener."
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // type-ref: android.net.ConnectivityManager
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.NetworkImpl$NetworkCallback
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.NetworkImpl$ConnectivityReceiver
        // type-ref: android.content.IntentFilter
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ea.nimble.NetworkImpl->m_networkCallback:com.ea.nimble.NetworkImpl$NetworkCallback
        // field-ref: com.ea.nimble.NetworkImpl->m_networkCallback:com.ea.nimble.NetworkImpl$NetworkCallback
        // field-ref: com.ea.nimble.NetworkImpl->m_connectivityReceiver:com.ea.nimble.NetworkImpl$ConnectivityReceiver
        // field-ref: com.ea.nimble.NetworkImpl->m_connectivityReceiver:com.ea.nimble.NetworkImpl$ConnectivityReceiver
        // field-ref: com.ea.nimble.NetworkImpl->m_connectivityReceiver:com.ea.nimble.NetworkImpl$ConnectivityReceiver
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.NetworkImpl$NetworkCallback.<init>(com.ea.nimble.NetworkImpl, com.ea.nimble.NetworkImpl$1):void
        // invoke: android.net.ConnectivityManager.registerDefaultNetworkCallback(android.net.ConnectivityManager$NetworkCallback):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.NetworkImpl$ConnectivityReceiver.<init>(com.ea.nimble.NetworkImpl, com.ea.nimble.NetworkImpl$1):void
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
    private setStatus(com.ea.nimble.Network$Status, boolean):void {
        // registers=6, insnsUnits=30, instructions=16, tries=0
        // const-string: "Status change %s -> %s"
        // const-string: "nimble.notification.networkStatusChange"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.NetworkImpl->m_status:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.NetworkImpl->m_status:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.NetworkImpl->m_status:com.ea.nimble.Network$Status
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String):void
    }
    private startPing():void {
        // registers=5, insnsUnits=38, instructions=20, tries=0
        // type-ref: com.ea.nimble.Timer
        // type-ref: com.ea.nimble.NetworkImpl$TimerTask
        // field-ref: com.ea.nimble.NetworkImpl->m_pingIndex:int
        // field-ref: com.ea.nimble.NetworkImpl->PING_INTERVAL:int[]
        // field-ref: com.ea.nimble.NetworkImpl->m_pingIndex:int
        // field-ref: com.ea.nimble.NetworkImpl->m_timer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.NetworkImpl->m_pingIndex:int
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.NetworkImpl$TimerTask.<init>(com.ea.nimble.NetworkImpl, com.ea.nimble.NetworkImpl$1):void
        // invoke: com.ea.nimble.Timer.<init>(java.lang.Runnable):void
        // invoke: com.ea.nimble.Timer.schedule(double, boolean):void
    }
    private startWork():void {
        // registers=5, insnsUnits=113, instructions=59, tries=2
        // const-string: "NetworkConnections waiting to execute on new AsyncTaskManager. Executing."
        // const-string: "Executing request URL: "
        // const-string: "Could not get queued connection"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.NetworkConnection
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.NetworkImpl->m_asyncTaskManager:java.util.concurrent.ExecutorService
        // field-ref: com.ea.nimble.NetworkImpl->m_asyncTaskManager:java.util.concurrent.ExecutorService
        // field-ref: com.ea.nimble.NetworkImpl->m_waitingToExecuteQueue:java.util.LinkedList
        // field-ref: com.ea.nimble.NetworkImpl->m_waitingToExecuteQueue:java.util.LinkedList
        // field-ref: com.ea.nimble.NetworkImpl->m_waitingToExecuteQueue:java.util.LinkedList
        // field-ref: com.ea.nimble.HttpRequest->url:java.net.URL
        // field-ref: com.ea.nimble.NetworkImpl->m_asyncTaskManager:java.util.concurrent.ExecutorService
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.NetworkImpl.detect(boolean):void
        // invoke: com.ea.nimble.NetworkImpl.registerNetworkListener():void
        // invoke: java.util.concurrent.Executors.newFixedThreadPool(int):java.util.concurrent.ExecutorService
        // invoke: java.util.LinkedList.isEmpty():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.LinkedList.isEmpty():boolean
        // invoke: java.util.LinkedList.poll():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.NetworkConnection.getRequest():com.ea.nimble.HttpRequest
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private stopPing():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.ea.nimble.NetworkImpl->m_timer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.NetworkImpl->m_timer:com.ea.nimble.Timer
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Timer.cancel():void
    }
    private stopWork():void {
        // registers=6, insnsUnits=75, instructions=40, tries=3
        // type-ref: java.lang.Runnable
        // type-ref: com.ea.nimble.NetworkConnection
        // field-ref: com.ea.nimble.NetworkImpl->m_detectionConnection:com.ea.nimble.NetworkConnection
        // field-ref: com.ea.nimble.NetworkImpl->m_asyncTaskManager:java.util.concurrent.ExecutorService
        // field-ref: com.ea.nimble.NetworkImpl->m_asyncTaskManager:java.util.concurrent.ExecutorService
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.ea.nimble.NetworkImpl->m_asyncTaskManager:java.util.concurrent.ExecutorService
        // field-ref: com.ea.nimble.NetworkImpl->m_asyncTaskManager:java.util.concurrent.ExecutorService
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.NetworkImpl.stopPing():void
        // invoke: com.ea.nimble.NetworkImpl.unregisterNetworkListener():void
        // invoke: java.util.concurrent.ExecutorService.shutdownNow():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.NetworkConnection.cancelForAppSuspend():void
        // invoke: java.util.concurrent.ExecutorService.awaitTermination(long, java.util.concurrent.TimeUnit):boolean
        // invoke: java.util.concurrent.ExecutorService.shutdownNow():java.util.List
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    private unregisterNetworkListener():void {
        // registers=5, insnsUnits=77, instructions=39, tries=1
        // const-string: "connectivity"
        // const-string: "Can not get ConnectivityManager from context."
        // const-string: "Unable to unregister network reachability listener even it does exists"
        // type-ref: android.net.ConnectivityManager
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ea.nimble.NetworkImpl->m_networkCallback:com.ea.nimble.NetworkImpl$NetworkCallback
        // field-ref: com.ea.nimble.NetworkImpl->m_networkCallback:com.ea.nimble.NetworkImpl$NetworkCallback
        // field-ref: com.ea.nimble.NetworkImpl->m_networkCallback:com.ea.nimble.NetworkImpl$NetworkCallback
        // field-ref: com.ea.nimble.NetworkImpl->m_connectivityReceiver:com.ea.nimble.NetworkImpl$ConnectivityReceiver
        // field-ref: com.ea.nimble.NetworkImpl->m_connectivityReceiver:com.ea.nimble.NetworkImpl$ConnectivityReceiver
        // field-ref: com.ea.nimble.NetworkImpl->m_connectivityReceiver:com.ea.nimble.NetworkImpl$ConnectivityReceiver
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.net.ConnectivityManager.unregisterNetworkCallback(android.net.ConnectivityManager$NetworkCallback):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private verifyReachability(java.lang.String, double):void {
        // registers=7, insnsUnits=103, instructions=47, tries=1
        // const-string: "AsyncTaskManager is not ready. Queueing networkconnection until AsyncTaskManager is started."
        // const-string: "Invalid url: "
        // type-ref: com.ea.nimble.HttpRequest
        // type-ref: java.net.URL
        // type-ref: com.ea.nimble.NetworkConnection
        // type-ref: com.ea.nimble.NetworkImpl$1
        // type-ref: java.lang.Object[]
        // type-ref: java.util.LinkedList
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.HttpRequest->timeout:double
        // field-ref: com.ea.nimble.IHttpRequest$Method->HEAD:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.HttpRequest->method:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.NetworkImpl->m_detectionConnection:com.ea.nimble.NetworkConnection
        // field-ref: com.ea.nimble.NetworkImpl->m_asyncTaskManager:java.util.concurrent.ExecutorService
        // field-ref: com.ea.nimble.NetworkImpl->m_asyncTaskManager:java.util.concurrent.ExecutorService
        // field-ref: com.ea.nimble.NetworkImpl->m_detectionConnection:com.ea.nimble.NetworkConnection
        // field-ref: com.ea.nimble.NetworkImpl->m_waitingToExecuteQueue:java.util.LinkedList
        // field-ref: com.ea.nimble.NetworkImpl->m_waitingToExecuteQueue:java.util.LinkedList
        // field-ref: com.ea.nimble.NetworkImpl->m_waitingToExecuteQueue:java.util.LinkedList
        // field-ref: com.ea.nimble.NetworkImpl->m_detectionConnection:com.ea.nimble.NetworkConnection
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: com.ea.nimble.HttpRequest.<init>(java.net.URL):void
        // invoke: com.ea.nimble.NetworkConnection.<init>(com.ea.nimble.NetworkImpl, com.ea.nimble.HttpRequest):void
        // invoke: com.ea.nimble.NetworkImpl$1.<init>(com.ea.nimble.NetworkImpl):void
        // invoke: com.ea.nimble.NetworkConnection.setCompletionCallback(com.ea.nimble.NetworkConnectionCallback):void
        // invoke: java.util.concurrent.ExecutorService.isShutdown():boolean
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.LinkedList.<init>():void
        // invoke: java.util.LinkedList.addFirst(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public cleanup():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "cleanup"
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.NetworkImpl.stopWork():void
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public forceRedetectNetworkStatus():void {
        // registers=2, insnsUnits=13, instructions=9, tries=1
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.NetworkImpl.detect(boolean):void
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.network"
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "Network"
    }
    public getStatus():com.ea.nimble.Network$Status {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.NetworkImpl->m_status:com.ea.nimble.Network$Status
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public isNetworkWifi():boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.NetworkImpl->m_isWifi:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    removeConnection(com.ea.nimble.NetworkConnection):void {
        // registers=3, insnsUnits=14, instructions=9, tries=1
        // field-ref: com.ea.nimble.NetworkImpl->m_queue:java.util.List
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public resume():void {
        // registers=3, insnsUnits=21, instructions=13, tries=1
        // const-string: "resume"
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.NetworkImpl.detect(boolean):void
        // invoke: com.ea.nimble.NetworkImpl.registerNetworkListener():void
    }
    public sendDeleteRequest(java.net.URL, java.util.HashMap, com.ea.nimble.NetworkConnectionCallback):com.ea.nimble.NetworkConnectionHandle {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.IHttpRequest$Method->DELETE:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.HttpRequest->method:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.HttpRequest->headers:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.HttpRequest.<init>(java.net.URL):void
        // invoke: com.ea.nimble.NetworkImpl.sendRequest(com.ea.nimble.HttpRequest, com.ea.nimble.NetworkConnectionCallback):com.ea.nimble.NetworkConnectionHandle
    }
    public sendGetRequest(java.net.URL, java.util.HashMap, com.ea.nimble.NetworkConnectionCallback):com.ea.nimble.NetworkConnectionHandle {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.IHttpRequest$Method->GET:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.HttpRequest->method:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.HttpRequest->headers:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.HttpRequest.<init>(java.net.URL):void
        // invoke: com.ea.nimble.NetworkImpl.sendRequest(com.ea.nimble.HttpRequest, com.ea.nimble.NetworkConnectionCallback):com.ea.nimble.NetworkConnectionHandle
    }
    public sendPostRequest(java.net.URL, java.util.HashMap, byte[], com.ea.nimble.NetworkConnectionCallback):com.ea.nimble.NetworkConnectionHandle {
        // registers=6, insnsUnits=29, instructions=14, tries=1
        // type-ref: com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.IHttpRequest$Method->POST:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.HttpRequest->method:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.HttpRequest->headers:java.util.HashMap
        // field-ref: com.ea.nimble.HttpRequest->data:java.io.ByteArrayOutputStream
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.HttpRequest.<init>(java.net.URL):void
        // invoke: java.io.ByteArrayOutputStream.write(byte[]):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ea.nimble.NetworkImpl.sendRequest(com.ea.nimble.HttpRequest, com.ea.nimble.NetworkConnectionCallback):com.ea.nimble.NetworkConnectionHandle
    }
    public sendRequest(com.ea.nimble.HttpRequest, com.ea.nimble.NetworkConnectionCallback):com.ea.nimble.NetworkConnectionHandle {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.NetworkImpl.sendRequest(com.ea.nimble.HttpRequest, com.ea.nimble.NetworkConnectionCallback, com.ea.nimble.IOperationalTelemetryDispatch):com.ea.nimble.NetworkConnectionHandle
    }
    public sendRequest(com.ea.nimble.HttpRequest, com.ea.nimble.NetworkConnectionCallback, com.ea.nimble.IOperationalTelemetryDispatch):com.ea.nimble.NetworkConnectionHandle {
        // registers=6, insnsUnits=155, instructions=76, tries=2
        // const-string: "No network connection, network status "
        // const-string: "AsyncTaskManager shutdown. Queueing networkconnection until AsyncTaskManager is started."
        // const-string: "AsyncTaskManager is not ready. Queueing networkconnection until AsyncTaskManager is started."
        // const-string: "Sending request without valid url"
        // type-ref: com.ea.nimble.BackgroundNetworkConnection
        // type-ref: com.ea.nimble.NetworkConnection
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.util.LinkedList
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.HttpRequest->runInBackground:boolean
        // field-ref: com.ea.nimble.HttpRequest->url:java.net.URL
        // field-ref: com.ea.nimble.HttpRequest->url:java.net.URL
        // field-ref: com.ea.nimble.NetworkImpl->m_status:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.Error$Code->NETWORK_NO_CONNECTION:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.NetworkImpl->m_status:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.NetworkImpl->m_queue:java.util.List
        // field-ref: com.ea.nimble.NetworkImpl->m_asyncTaskManager:java.util.concurrent.ExecutorService
        // field-ref: com.ea.nimble.NetworkImpl->m_asyncTaskManager:java.util.concurrent.ExecutorService
        // field-ref: com.ea.nimble.NetworkImpl->m_asyncTaskManager:java.util.concurrent.ExecutorService
        // field-ref: com.ea.nimble.NetworkImpl->m_waitingToExecuteQueue:java.util.LinkedList
        // field-ref: com.ea.nimble.NetworkImpl->m_waitingToExecuteQueue:java.util.LinkedList
        // field-ref: com.ea.nimble.NetworkImpl->m_waitingToExecuteQueue:java.util.LinkedList
        // field-ref: com.ea.nimble.Error$Code->INVALID_ARGUMENT:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.BackgroundNetworkConnection.<init>(com.ea.nimble.NetworkImpl, com.ea.nimble.HttpRequest, com.ea.nimble.IOperationalTelemetryDispatch):void
        // invoke: com.ea.nimble.NetworkConnection.<init>(com.ea.nimble.NetworkImpl, com.ea.nimble.HttpRequest, com.ea.nimble.IOperationalTelemetryDispatch):void
        // invoke: com.ea.nimble.NetworkConnection.setCompletionCallback(com.ea.nimble.NetworkConnectionCallback):void
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.Network$Status.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.NetworkConnection.finishWithError(java.lang.Exception):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.concurrent.ExecutorService.isShutdown():boolean
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.LinkedList.<init>():void
        // invoke: java.util.LinkedList.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.NetworkConnection.finishWithError(java.lang.Exception):void
    }
    public setup():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "setup"
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.NetworkImpl.startWork():void
    }
    public suspend():void {
        // registers=3, insnsUnits=54, instructions=32, tries=5
        // const-string: "suspend"
        // type-ref: java.util.ArrayList
        // type-ref: com.ea.nimble.NetworkConnection
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.NetworkImpl->m_queue:java.util.List
        // invoke: com.ea.nimble.NetworkImpl.stopPing():void
        // invoke: com.ea.nimble.NetworkImpl.unregisterNetworkListener():void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.NetworkConnection.cancelForAppSuspend():void
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
}
