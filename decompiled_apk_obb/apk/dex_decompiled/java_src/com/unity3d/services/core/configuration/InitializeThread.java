package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread extends java.lang.Thread {
    private static com.unity3d.services.core.configuration.InitializeThread _thread;
    private com.unity3d.services.core.configuration.InitializeThread$InitializeState _state;
    private boolean _stopThread;

    private <init>(com.unity3d.services.core.configuration.InitializeThread$InitializeState):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_stopThread:boolean
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_state:com.unity3d.services.core.configuration.InitializeThread$InitializeState
        // invoke: java.lang.Thread.<init>():void
    }
    static access$100(java.io.File):byte[] {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.core.configuration.InitializeThread.loadCachedFileToByteArray(java.io.File):byte[]
    }
    public static downloadLatestWebView():com.unity3d.services.core.api.DownloadLatestWebViewStatus {
        // registers=4, insnsUnits=54, instructions=30, tries=3
        // const-string: "UnityAdsDownloadThread"
        // type-ref: com.unity3d.services.core.configuration.InitializeThread
        // type-ref: com.unity3d.services.core.configuration.InitializeThread
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForCachedWebViewUpdate
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_thread:com.unity3d.services.core.configuration.InitializeThread
        // field-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus->INIT_QUEUE_NOT_EMPTY:com.unity3d.services.core.api.DownloadLatestWebViewStatus
        // field-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus->MISSING_LATEST_CONFIG:com.unity3d.services.core.api.DownloadLatestWebViewStatus
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_thread:com.unity3d.services.core.configuration.InitializeThread
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_thread:com.unity3d.services.core.configuration.InitializeThread
        // field-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus->BACKGROUND_DOWNLOAD_STARTED:com.unity3d.services.core.api.DownloadLatestWebViewStatus
        // invoke: com.unity3d.services.core.properties.SdkProperties.getLatestConfiguration():com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.properties.SdkProperties.getLatestConfiguration():com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForCachedWebViewUpdate.<init>(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread.<init>(com.unity3d.services.core.configuration.InitializeThread$InitializeState):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread.setName(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread.start():void
    }
    public static initialize(com.unity3d.services.core.configuration.Configuration):void {
        // registers=4, insnsUnits=34, instructions=18, tries=1
        // const-string: "UnityAdsInitializeThread"
        // type-ref: com.unity3d.services.core.configuration.InitializeThread
        // type-ref: com.unity3d.services.core.configuration.InitializeThread
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadConfigFile
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_thread:com.unity3d.services.core.configuration.InitializeThread
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_thread:com.unity3d.services.core.configuration.InitializeThread
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_thread:com.unity3d.services.core.configuration.InitializeThread
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadConfigFile.<init>(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread.<init>(com.unity3d.services.core.configuration.InitializeThread$InitializeState):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread.setName(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread.start():void
    }
    private static loadCachedFileToByteArray(java.io.File):byte[] {
        // registers=2, insnsUnits=29, instructions=15, tries=1
        // const-string: "could not read from file"
        // const-string: "file not found"
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // invoke: java.io.File.exists():boolean
        // invoke: com.unity3d.services.core.misc.Utilities.readFileBytes(java.io.File):byte[]
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public static reset():void {
        // registers=3, insnsUnits=34, instructions=18, tries=1
        // const-string: "UnityAdsResetThread"
        // type-ref: com.unity3d.services.core.configuration.InitializeThread
        // type-ref: com.unity3d.services.core.configuration.InitializeThread
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateForceReset
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_thread:com.unity3d.services.core.configuration.InitializeThread
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_thread:com.unity3d.services.core.configuration.InitializeThread
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_thread:com.unity3d.services.core.configuration.InitializeThread
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateForceReset.<init>():void
        // invoke: com.unity3d.services.core.configuration.InitializeThread.<init>(com.unity3d.services.core.configuration.InitializeThread$InitializeState):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread.setName(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread.start():void
    }
    public quit():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_stopThread:boolean
    }
    public run():void {
        // registers=4, insnsUnits=68, instructions=33, tries=3
        // const-string: "Unity Ads SDK failed to initialize due to application doesn't have enough memory to initialize Unity Ads SDK"
        // const-string: "Unity Ads SDK encountered an error during initialization, cancel initialization"
        // type-ref: java.lang.Exception
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$2
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateForceReset
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$1
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateForceReset
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_state:com.unity3d.services.core.configuration.InitializeThread$InitializeState
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_stopThread:boolean
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_state:com.unity3d.services.core.configuration.InitializeThread$InitializeState
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_state:com.unity3d.services.core.configuration.InitializeThread$InitializeState
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_state:com.unity3d.services.core.configuration.InitializeThread$InitializeState
        // field-ref: com.unity3d.services.core.configuration.InitializeThread->_thread:com.unity3d.services.core.configuration.InitializeThread
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState
        // invoke: java.lang.Exception.<init>(java.lang.Throwable):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$2.<init>(com.unity3d.services.core.configuration.InitializeThread):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateForceReset.<init>():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$1.<init>(com.unity3d.services.core.configuration.InitializeThread):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateForceReset.<init>():void
    }
}
