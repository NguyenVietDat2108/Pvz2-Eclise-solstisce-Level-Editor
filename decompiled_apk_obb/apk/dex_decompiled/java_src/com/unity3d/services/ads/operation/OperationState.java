package com.unity3d.services.ads.operation;
// SourceFile: OperationState.java from classes2.dex
public class OperationState implements com.unity3d.services.core.webview.bridge.IWebViewSharedObject {
    private static java.lang.String _emptyPlacementId;
    public com.unity3d.services.core.configuration.Configuration configuration;
    public java.lang.String id;
    public java.lang.String placementId;
    public android.os.ConditionVariable timeoutCV;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(java.lang.String, com.unity3d.services.core.configuration.Configuration):void {
        // registers=3, insnsUnits=29, instructions=14, tries=0
        // type-ref: android.os.ConditionVariable
        // field-ref: com.unity3d.services.ads.operation.OperationState->_emptyPlacementId:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.OperationState->placementId:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.OperationState->configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.ads.operation.OperationState->timeoutCV:android.os.ConditionVariable
        // field-ref: com.unity3d.services.ads.operation.OperationState->id:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.ConditionVariable.<init>():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.operation.OperationState->id:java.lang.String
    }
}
