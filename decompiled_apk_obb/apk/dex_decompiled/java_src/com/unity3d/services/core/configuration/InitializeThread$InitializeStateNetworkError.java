package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateNetworkError extends com.unity3d.services.core.configuration.InitializeThread$InitializeStateError implements com.unity3d.services.core.connectivity.IConnectivityListener {
    private static long _lastConnectedEventTimeMs;
    private static int _receivedConnectedEvents;
    private android.os.ConditionVariable _conditionVariable;
    private int _connectedEventThreshold;
    private com.unity3d.services.core.configuration.InitializeThread$InitializeState _erroredState;
    private int _maximumConnectedEvents;
    private long _networkErrorTimeout;
    private java.lang.String _state;

    public <init>(java.lang.String, java.lang.Exception, com.unity3d.services.core.configuration.InitializeThread$InitializeState, com.unity3d.services.core.configuration.Configuration):void {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_state:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_receivedConnectedEvents:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_lastConnectedEventTimeMs:long
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_erroredState:com.unity3d.services.core.configuration.InitializeThread$InitializeState
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_networkErrorTimeout:long
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_maximumConnectedEvents:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_connectedEventThreshold:int
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError.<init>(java.lang.String, java.lang.Exception, com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.configuration.Configuration.getNetworkErrorTimeout():long
        // invoke: com.unity3d.services.core.configuration.Configuration.getMaximumConnectedEvents():int
        // invoke: com.unity3d.services.core.configuration.Configuration.getConnectedEventThreshold():int
    }
    private shouldHandleConnectedEvent():boolean {
        // registers=6, insnsUnits=24, instructions=15, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_lastConnectedEventTimeMs:long
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_connectedEventThreshold:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_receivedConnectedEvents:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_maximumConnectedEvents:int
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=5, insnsUnits=51, instructions=23, tries=0
        // const-string: "Unity Ads init: network error, waiting for connection events"
        // const-string: "No connected events within the timeout!"
        // type-ref: android.os.ConditionVariable
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError
        // type-ref: java.lang.Exception
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_conditionVariable:android.os.ConditionVariable
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_conditionVariable:android.os.ConditionVariable
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_networkErrorTimeout:long
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_erroredState:com.unity3d.services.core.configuration.InitializeThread$InitializeState
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_state:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: android.os.ConditionVariable.<init>():void
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.addListener(com.unity3d.services.core.connectivity.IConnectivityListener):void
        // invoke: android.os.ConditionVariable.block(long):boolean
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.removeListener(com.unity3d.services.core.connectivity.IConnectivityListener):void
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.removeListener(com.unity3d.services.core.connectivity.IConnectivityListener):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError.<init>(java.lang.String, java.lang.Exception, com.unity3d.services.core.configuration.Configuration):void
    }
    public onConnected():void {
        // registers=3, insnsUnits=38, instructions=18, tries=0
        // const-string: "Unity Ads init got connected event"
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_receivedConnectedEvents:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_receivedConnectedEvents:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_conditionVariable:android.os.ConditionVariable
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_receivedConnectedEvents:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_maximumConnectedEvents:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError->_lastConnectedEventTimeMs:long
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError.shouldHandleConnectedEvent():boolean
        // invoke: android.os.ConditionVariable.open():void
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.removeListener(com.unity3d.services.core.connectivity.IConnectivityListener):void
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public onDisconnected():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "Unity Ads init got disconnected event"
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
    }
}
