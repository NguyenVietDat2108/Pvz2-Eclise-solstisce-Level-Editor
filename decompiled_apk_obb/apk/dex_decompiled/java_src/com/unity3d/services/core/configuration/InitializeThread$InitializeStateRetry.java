package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateRetry extends com.unity3d.services.core.configuration.InitializeThread$InitializeState {
    long _delay;
    com.unity3d.services.core.configuration.InitializeThread$InitializeState _state;

    public <init>(com.unity3d.services.core.configuration.InitializeThread$InitializeState, long):void {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateRetry->_state:com.unity3d.services.core.configuration.InitializeThread$InitializeState
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateRetry->_delay:long
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.<init>(com.unity3d.services.core.configuration.InitializeThread$1):void
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=4, insnsUnits=42, instructions=19, tries=1
        // const-string: "Unity Ads init: retrying in "
        // const-string: " milliseconds"
        // const-string: "Init retry interrupted"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateRetry->_delay:long
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateRetry->_delay:long
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateRetry->_state:com.unity3d.services.core.configuration.InitializeThread$InitializeState
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: java.lang.Thread.sleep(long):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
}
