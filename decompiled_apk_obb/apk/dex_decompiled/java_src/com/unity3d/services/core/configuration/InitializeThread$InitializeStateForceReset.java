package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateForceReset extends com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset {
    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.Configuration.<init>():void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset.<init>(com.unity3d.services.core.configuration.Configuration):void
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties$InitializationState->NOT_INITIALIZED:com.unity3d.services.core.properties.SdkProperties$InitializationState
        // invoke: com.unity3d.services.core.properties.SdkProperties.setInitializeState(com.unity3d.services.core.properties.SdkProperties$InitializationState):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset.execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState
    }
}
