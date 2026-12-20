package com.ea.nimble;
// SourceFile: SynergyNetworkConnection.java from classes.dex
class SynergyNetworkConnection implements com.ea.nimble.SynergyNetworkConnectionHandle {
    private com.ea.nimble.SynergyNetworkConnectionCallback m_completionCallback;
    private com.ea.nimble.SynergyNetworkConnectionCallback m_headerCallback;
    private com.ea.nimble.NetworkConnectionHandle m_networkHandle;
    private com.ea.nimble.SynergyNetworkConnection$SynergyOperationalTelemetryDispatch m_otDispatch;
    private com.ea.nimble.SynergyNetworkConnectionCallback m_progressCallback;
    private com.ea.nimble.SynergyRequest m_request;
    private com.ea.nimble.SynergyResponse m_response;

    public <init>(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):void {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.ea.nimble.SynergyResponse
        // type-ref: com.ea.nimble.SynergyNetworkConnection$SynergyOperationalTelemetryDispatch
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_networkHandle:com.ea.nimble.NetworkConnectionHandle
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_request:com.ea.nimble.SynergyRequest
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_response:com.ea.nimble.SynergyResponse
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_otDispatch:com.ea.nimble.SynergyNetworkConnection$SynergyOperationalTelemetryDispatch
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_headerCallback:com.ea.nimble.SynergyNetworkConnectionCallback
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_progressCallback:com.ea.nimble.SynergyNetworkConnectionCallback
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_completionCallback:com.ea.nimble.SynergyNetworkConnectionCallback
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ea.nimble.SynergyResponse.<init>():void
        // invoke: com.ea.nimble.SynergyNetworkConnection$SynergyOperationalTelemetryDispatch.<init>(com.ea.nimble.SynergyNetworkConnection, com.ea.nimble.SynergyNetworkConnection$1):void
    }
    static access$100(com.ea.nimble.SynergyNetworkConnection):com.ea.nimble.NetworkConnectionHandle {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_networkHandle:com.ea.nimble.NetworkConnectionHandle
    }
    static access$102(com.ea.nimble.SynergyNetworkConnection, com.ea.nimble.NetworkConnectionHandle):com.ea.nimble.NetworkConnectionHandle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_networkHandle:com.ea.nimble.NetworkConnectionHandle
    }
    static access$200(com.ea.nimble.SynergyNetworkConnection):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyNetworkConnection.parseDataFromNetworkHandle():void
    }
    static access$300(com.ea.nimble.SynergyNetworkConnection):com.ea.nimble.SynergyNetworkConnectionCallback {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_completionCallback:com.ea.nimble.SynergyNetworkConnectionCallback
    }
    static access$400(com.ea.nimble.SynergyNetworkConnection):com.ea.nimble.SynergyNetworkConnectionCallback {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_headerCallback:com.ea.nimble.SynergyNetworkConnectionCallback
    }
    static access$500(com.ea.nimble.SynergyNetworkConnection):com.ea.nimble.SynergyNetworkConnectionCallback {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_progressCallback:com.ea.nimble.SynergyNetworkConnectionCallback
    }
    static access$600(com.ea.nimble.SynergyNetworkConnection):com.ea.nimble.SynergyResponse {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_response:com.ea.nimble.SynergyResponse
    }
    private parseDataFromNetworkHandle():void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_networkHandle:com.ea.nimble.NetworkConnectionHandle
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_response:com.ea.nimble.SynergyResponse
        // field-ref: com.ea.nimble.SynergyResponse->httpResponse:com.ea.nimble.IHttpResponse
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_response:com.ea.nimble.SynergyResponse
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.NetworkConnectionHandle.getResponse():com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.SynergyResponse.parseData():void
    }
    private updateNetworkHeaderHandler():void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // type-ref: com.ea.nimble.SynergyNetworkConnection$2
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_headerCallback:com.ea.nimble.SynergyNetworkConnectionCallback
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_networkHandle:com.ea.nimble.NetworkConnectionHandle
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_networkHandle:com.ea.nimble.NetworkConnectionHandle
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.NetworkConnectionHandle.setHeaderCallback(com.ea.nimble.NetworkConnectionCallback):void
        // invoke: com.ea.nimble.SynergyNetworkConnection$2.<init>(com.ea.nimble.SynergyNetworkConnection):void
        // invoke: com.ea.nimble.NetworkConnectionHandle.setHeaderCallback(com.ea.nimble.NetworkConnectionCallback):void
    }
    private updateNetworkProgressHandler():void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // type-ref: com.ea.nimble.SynergyNetworkConnection$3
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_progressCallback:com.ea.nimble.SynergyNetworkConnectionCallback
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_networkHandle:com.ea.nimble.NetworkConnectionHandle
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_networkHandle:com.ea.nimble.NetworkConnectionHandle
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.NetworkConnectionHandle.setProgressCallback(com.ea.nimble.NetworkConnectionCallback):void
        // invoke: com.ea.nimble.SynergyNetworkConnection$3.<init>(com.ea.nimble.SynergyNetworkConnection):void
        // invoke: com.ea.nimble.NetworkConnectionHandle.setProgressCallback(com.ea.nimble.NetworkConnectionCallback):void
    }
    public cancel():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_networkHandle:com.ea.nimble.NetworkConnectionHandle
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.NetworkConnectionHandle.cancel():void
    }
    public errorPriorToSend(java.lang.Exception):void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // type-ref: com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->error:java.lang.Exception
        // field-ref: com.ea.nimble.HttpResponse->isCompleted:boolean
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_response:com.ea.nimble.SynergyResponse
        // field-ref: com.ea.nimble.SynergyResponse->httpResponse:com.ea.nimble.IHttpResponse
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_completionCallback:com.ea.nimble.SynergyNetworkConnectionCallback
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.HttpResponse.<init>():void
        // invoke: com.ea.nimble.SynergyNetworkConnectionCallback.callback(com.ea.nimble.SynergyNetworkConnectionHandle):void
    }
    public getCompletionCallback():com.ea.nimble.SynergyNetworkConnectionCallback {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_completionCallback:com.ea.nimble.SynergyNetworkConnectionCallback
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getHeaderCallback():com.ea.nimble.SynergyNetworkConnectionCallback {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_headerCallback:com.ea.nimble.SynergyNetworkConnectionCallback
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getNetworkConnectionHandle():com.ea.nimble.NetworkConnectionHandle {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_networkHandle:com.ea.nimble.NetworkConnectionHandle
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getProgressCallback():com.ea.nimble.SynergyNetworkConnectionCallback {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_progressCallback:com.ea.nimble.SynergyNetworkConnectionCallback
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getRequest():com.ea.nimble.ISynergyRequest {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_request:com.ea.nimble.SynergyRequest
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getResponse():com.ea.nimble.ISynergyResponse {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_response:com.ea.nimble.SynergyResponse
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    send():void {
        // registers=5, insnsUnits=49, instructions=23, tries=1
        // type-ref: com.ea.nimble.SynergyNetworkConnection$1
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_request:com.ea.nimble.SynergyRequest
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_request:com.ea.nimble.SynergyRequest
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_otDispatch:com.ea.nimble.SynergyNetworkConnection$SynergyOperationalTelemetryDispatch
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_networkHandle:com.ea.nimble.NetworkConnectionHandle
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_response:com.ea.nimble.SynergyResponse
        // field-ref: com.ea.nimble.SynergyResponse->httpResponse:com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyRequest.build():void
        // invoke: com.ea.nimble.Network.getComponent():com.ea.nimble.INetwork
        // invoke: com.ea.nimble.SynergyNetworkConnection$1.<init>(com.ea.nimble.SynergyNetworkConnection):void
        // invoke: com.ea.nimble.INetwork.sendRequest(com.ea.nimble.HttpRequest, com.ea.nimble.NetworkConnectionCallback, com.ea.nimble.IOperationalTelemetryDispatch):com.ea.nimble.NetworkConnectionHandle
        // invoke: com.ea.nimble.NetworkConnectionHandle.getResponse():com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.SynergyNetworkConnection.updateNetworkHeaderHandler():void
        // invoke: com.ea.nimble.SynergyNetworkConnection.updateNetworkProgressHandler():void
        // invoke: com.ea.nimble.SynergyNetworkConnection.errorPriorToSend(java.lang.Exception):void
    }
    public setCompletionCallback(com.ea.nimble.SynergyNetworkConnectionCallback):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_completionCallback:com.ea.nimble.SynergyNetworkConnectionCallback
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public setHeaderCallback(com.ea.nimble.SynergyNetworkConnectionCallback):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_headerCallback:com.ea.nimble.SynergyNetworkConnectionCallback
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_networkHandle:com.ea.nimble.NetworkConnectionHandle
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyNetworkConnection.updateNetworkHeaderHandler():void
    }
    public setNetworkConnectionHandle(com.ea.nimble.NetworkConnectionHandle):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_networkHandle:com.ea.nimble.NetworkConnectionHandle
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public setProgressCallback(com.ea.nimble.SynergyNetworkConnectionCallback):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_progressCallback:com.ea.nimble.SynergyNetworkConnectionCallback
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_networkHandle:com.ea.nimble.NetworkConnectionHandle
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyNetworkConnection.updateNetworkProgressHandler():void
    }
    public start():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_request:com.ea.nimble.SynergyRequest
        // invoke: com.ea.nimble.SynergyRequest.prepare(com.ea.nimble.SynergyNetworkConnection):void
    }
    public waitOn():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection->m_networkHandle:com.ea.nimble.NetworkConnectionHandle
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.NetworkConnectionHandle.waitOn():void
    }
}
