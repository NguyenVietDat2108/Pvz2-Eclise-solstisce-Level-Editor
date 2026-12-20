package com.ea.nimble;
// SourceFile: SynergyNetworkImpl.java from classes.dex
public class SynergyNetworkImpl extends com.ea.nimble.Component implements com.ea.nimble.ISynergyNetwork {
    private java.util.ArrayList m_pendingRequests;
    private java.lang.String m_sessionId;
    private boolean m_sessionIdNeedsRefresh;
    private android.content.BroadcastReceiver m_synergyEnvironmentNotifyReceiver;

    <init>():void {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_pendingRequests:java.util.ArrayList
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_synergyEnvironmentNotifyReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_sessionIdNeedsRefresh:boolean
        // invoke: com.ea.nimble.Component.<init>():void
    }
    static access$000(com.ea.nimble.SynergyNetworkImpl):java.util.ArrayList {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_pendingRequests:java.util.ArrayList
    }
    private generateSessionId():java.lang.String {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // const-string: "-"
        // const-string: ""
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
    }
    public static getComponent():com.ea.nimble.ISynergyNetwork {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "com.ea.nimble.synergynetwork"
        // type-ref: com.ea.nimble.ISynergyNetwork
        // invoke: com.ea.nimble.Base.getComponent(java.lang.String):com.ea.nimble.Component
    }
    private sendSynergyRequest(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):com.ea.nimble.SynergyNetworkConnectionHandle {
        // registers=4, insnsUnits=12, instructions=5, tries=0
        // type-ref: com.ea.nimble.SynergyNetworkConnection
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyNetworkConnection.<init>(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):void
        // invoke: com.ea.nimble.SynergyNetworkConnection.start():void
    }
    public cleanup():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_synergyEnvironmentNotifyReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_synergyEnvironmentNotifyReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_pendingRequests:java.util.ArrayList
        // invoke: com.ea.nimble.Utility.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: java.util.ArrayList.clear():void
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.synergynetwork"
    }
    getSessionId():java.lang.String {
        // registers=3, insnsUnits=36, instructions=19, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_sessionId:java.lang.String
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_sessionIdNeedsRefresh:boolean
        // field-ref: com.ea.nimble.ComponentManager$Stage->READY:com.ea.nimble.ComponentManager$Stage
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_sessionId:java.lang.String
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_sessionIdNeedsRefresh:boolean
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_sessionId:java.lang.String
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.getComponentManager():com.ea.nimble.ComponentManager
        // invoke: com.ea.nimble.ComponentManager.getStage():com.ea.nimble.ComponentManager$Stage
        // invoke: com.ea.nimble.SynergyNetworkImpl.generateSessionId():java.lang.String
    }
    public restore():void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "nimble.environment.notification.startup_requests_finished"
        // type-ref: com.ea.nimble.SynergyNetworkImpl$1
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_synergyEnvironmentNotifyReceiver:android.content.BroadcastReceiver
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.isDataAvailable():boolean
        // invoke: com.ea.nimble.SynergyNetworkImpl$1.<init>(com.ea.nimble.SynergyNetworkImpl):void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
    }
    protected resume():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyNetworkImpl.getSessionId():java.lang.String
    }
    public sendGetRequest(java.lang.String, java.lang.String, java.util.Map, com.ea.nimble.SynergyNetworkConnectionCallback):com.ea.nimble.SynergyNetworkConnectionHandle {
        // registers=8, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.ea.nimble.SynergyRequest
        // field-ref: com.ea.nimble.IHttpRequest$Method->GET:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.SynergyRequest->baseUrl:java.lang.String
        // field-ref: com.ea.nimble.SynergyRequest->urlParameters:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyRequest.<init>(java.lang.String, com.ea.nimble.IHttpRequest$Method, com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback):void
        // invoke: com.ea.nimble.SynergyNetworkImpl.sendSynergyRequest(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):com.ea.nimble.SynergyNetworkConnectionHandle
    }
    public sendPostRequest(java.lang.String, java.lang.String, java.util.Map, com.ea.nimble.ISynergyRequest$IJsonData, com.ea.nimble.SynergyNetworkConnectionCallback):com.ea.nimble.SynergyNetworkConnectionHandle {
        // registers=9, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.ea.nimble.SynergyRequest
        // field-ref: com.ea.nimble.IHttpRequest$Method->POST:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.SynergyRequest->baseUrl:java.lang.String
        // field-ref: com.ea.nimble.SynergyRequest->urlParameters:java.util.Map
        // field-ref: com.ea.nimble.SynergyRequest->jsonData:com.ea.nimble.ISynergyRequest$IJsonData
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyRequest.<init>(java.lang.String, com.ea.nimble.IHttpRequest$Method, com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback):void
        // invoke: com.ea.nimble.SynergyNetworkImpl.sendSynergyRequest(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):com.ea.nimble.SynergyNetworkConnectionHandle
    }
    public sendPostRequest(java.lang.String, java.lang.String, java.util.Map, com.ea.nimble.ISynergyRequest$IJsonData, com.ea.nimble.SynergyNetworkConnectionCallback, java.util.Map):com.ea.nimble.SynergyNetworkConnectionHandle {
        // registers=10, insnsUnits=31, instructions=15, tries=0
        // type-ref: com.ea.nimble.SynergyRequest
        // field-ref: com.ea.nimble.IHttpRequest$Method->POST:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.SynergyRequest->baseUrl:java.lang.String
        // field-ref: com.ea.nimble.SynergyRequest->urlParameters:java.util.Map
        // field-ref: com.ea.nimble.SynergyRequest->jsonData:com.ea.nimble.ISynergyRequest$IJsonData
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->headers:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyRequest.<init>(java.lang.String, com.ea.nimble.IHttpRequest$Method, com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback):void
        // invoke: java.util.HashMap.putAll(java.util.Map):void
        // invoke: com.ea.nimble.SynergyNetworkImpl.sendSynergyRequest(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):com.ea.nimble.SynergyNetworkConnectionHandle
    }
    public sendRequest(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):void {
        // registers=5, insnsUnits=50, instructions=24, tries=0
        // type-ref: com.ea.nimble.SynergyNetworkConnection
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_pendingRequests:java.util.ArrayList
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_pendingRequests:java.util.ArrayList
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.isDataAvailable():boolean
        // invoke: com.ea.nimble.SynergyNetworkImpl.sendSynergyRequest(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):com.ea.nimble.SynergyNetworkConnectionHandle
        // invoke: com.ea.nimble.SynergyNetworkConnection.<init>(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):void
        // invoke: com.ea.nimble.ISynergyEnvironment.isUpdateInProgress():boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.ISynergyEnvironment.checkAndInitiateSynergyEnvironmentUpdate():com.ea.nimble.Error
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.SynergyNetworkConnection.errorPriorToSend(java.lang.Exception):void
    }
    public setup():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_pendingRequests:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.ea.nimble.SynergyNetworkImpl.getSessionId():java.lang.String
    }
    protected suspend():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkImpl->m_sessionIdNeedsRefresh:boolean
    }
}
