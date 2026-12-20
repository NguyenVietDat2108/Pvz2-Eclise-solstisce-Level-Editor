package com.ea.nimble;
// SourceFile: NetworkConnection.java from classes.dex
class NetworkConnection implements com.ea.nimble.NetworkConnectionHandle, java.lang.Runnable, com.ea.nimble.LogSource {
    private static final int MAXIMUM_RAW_DATA_LENGTH;
    static int s_loggingIdCount;
    private com.ea.nimble.NetworkConnectionCallback m_completionCallback;
    private java.util.Date m_connectionStartTimestamp;
    private com.ea.nimble.NetworkConnectionCallback m_headerCallback;
    private java.lang.String m_loggingId;
    private com.ea.nimble.NetworkImpl m_manager;
    private com.ea.nimble.IOperationalTelemetryDispatch m_otDispatch;
    private com.ea.nimble.NetworkConnectionCallback m_progressCallback;
    private com.ea.nimble.HttpRequest m_request;
    private java.lang.String m_requestDataForLog;
    private com.ea.nimble.HttpResponse m_response;
    private java.lang.StringBuilder m_responseDataForLog;
    private java.lang.Thread m_thread;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.ea.nimble.NetworkImpl, com.ea.nimble.HttpRequest):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.NetworkConnection.<init>(com.ea.nimble.NetworkImpl, com.ea.nimble.HttpRequest, com.ea.nimble.IOperationalTelemetryDispatch):void
    }
    public <init>(com.ea.nimble.NetworkImpl, com.ea.nimble.HttpRequest, com.ea.nimble.IOperationalTelemetryDispatch):void {
        // registers=4, insnsUnits=50, instructions=25, tries=0
        // type-ref: com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.NetworkConnection->m_manager:com.ea.nimble.NetworkImpl
        // field-ref: com.ea.nimble.NetworkConnection->m_thread:java.lang.Thread
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.NetworkConnection->m_headerCallback:com.ea.nimble.NetworkConnectionCallback
        // field-ref: com.ea.nimble.NetworkConnection->m_progressCallback:com.ea.nimble.NetworkConnectionCallback
        // field-ref: com.ea.nimble.NetworkConnection->m_completionCallback:com.ea.nimble.NetworkConnectionCallback
        // field-ref: com.ea.nimble.NetworkConnection->m_connectionStartTimestamp:java.util.Date
        // field-ref: com.ea.nimble.NetworkConnection->m_otDispatch:com.ea.nimble.IOperationalTelemetryDispatch
        // field-ref: com.ea.nimble.NetworkConnection->s_loggingIdCount:int
        // field-ref: com.ea.nimble.NetworkConnection->m_loggingId:java.lang.String
        // field-ref: com.ea.nimble.NetworkConnection->s_loggingIdCount:int
        // field-ref: com.ea.nimble.NetworkConnection->s_loggingIdCount:int
        // field-ref: com.ea.nimble.NetworkConnection->s_loggingIdCount:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ea.nimble.HttpResponse.<init>():void
        // invoke: java.lang.String.valueOf(int):java.lang.String
    }
    private beautifyJSONString(java.lang.String):java.lang.String {
        // registers=6, insnsUnits=44, instructions=24, tries=1
        // const-string: "NetworkConnection"
        // type-ref: org.json.JSONTokener
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: org.json.JSONTokener.<init>(java.lang.String):void
        // invoke: org.json.JSONTokener.nextValue():java.lang.Object
        // invoke: org.json.JSONObject.toString(int):java.lang.String
        // invoke: org.json.JSONArray.toString(int):java.lang.String
    }
    private downloadToBuffer(java.io.InputStream):void {
        // registers=11, insnsUnits=98, instructions=53, tries=1
        // const-string: "NetworkConnection"
        // const-string: "Error preparing segment"
        // type-ref: java.lang.Object[]
        // type-ref: java.io.InterruptedIOException
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->data:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->downloadedContentLength:long
        // field-ref: com.ea.nimble.HttpResponse->downloadedContentLength:long
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->data:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.NetworkConnection->m_progressCallback:com.ea.nimble.NetworkConnectionCallback
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.NetworkConnection.prepareResponseLog():void
        // invoke: com.ea.nimble.ByteBufferIOStream.prepareSegment():byte[]
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: java.lang.Thread.yield():void
        // invoke: com.ea.nimble.NetworkConnection.prepareResponseLog(byte[], int, int):void
        // invoke: com.ea.nimble.ByteBufferIOStream.appendSegmentToBuffer(byte[], int):void
        // invoke: com.ea.nimble.NetworkConnectionCallback.callback(com.ea.nimble.NetworkConnectionHandle):void
        // invoke: java.io.InterruptedIOException.<init>():void
        // invoke: java.io.InputStream.close():void
        // invoke: java.io.InputStream.close():void
    }
    private downloadToFile(java.io.InputStream):void {
        // registers=16, insnsUnits=492, instructions=232, tries=4
        // const-string: "Failed to delete file "
        // const-string: "NetworkConnection"
        // const-string: "Started File Download for "
        // const-string: "Failed to delete existed target file "
        // const-string: "Failed to move temp file "
        // const-string: " to target file "
        // const-string: "Using fallback, and copying file instead "
        // const-string: "to target file "
        // const-string: "Could not create target file "
        // const-string: "ERROR while copying file, "
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.FileOutputStream
        // type-ref: byte[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.io.FileInputStream
        // type-ref: java.io.FileOutputStream
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->targetFilePath:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->downloadedContentLength:long
        // field-ref: com.ea.nimble.HttpResponse->downloadedContentLength:long
        // field-ref: com.ea.nimble.NetworkConnection->m_progressCallback:com.ea.nimble.NetworkConnectionCallback
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getCachePath():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.lang.Thread.yield():void
        // invoke: java.io.FileOutputStream.write(byte[], int, int):void
        // invoke: com.ea.nimble.NetworkConnectionCallback.callback(com.ea.nimble.NetworkConnectionHandle):void
        // invoke: java.io.InputStream.close():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.io.File.renameTo(java.io.File):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.createNewFile():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.io.FileInputStream.getChannel():java.nio.channels.FileChannel
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.FileOutputStream.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.size():long
        // invoke: java.nio.channels.FileChannel.transferFrom(java.nio.channels.ReadableByteChannel, long, long):long
        // invoke: java.nio.channels.FileChannel.close():void
        // invoke: java.nio.channels.FileChannel.close():void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.nio.channels.FileChannel.close():void
        // invoke: java.nio.channels.FileChannel.close():void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.nio.channels.FileChannel.close():void
        // invoke: java.nio.channels.FileChannel.close():void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.io.InputStream.close():void
        // invoke: java.io.FileOutputStream.close():void
    }
    private finish():void {
        // registers=3, insnsUnits=34, instructions=18, tries=2
        // const-string: "NetworkConnection"
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->isCompleted:boolean
        // field-ref: com.ea.nimble.NetworkConnection->m_completionCallback:com.ea.nimble.NetworkConnectionCallback
        // field-ref: com.ea.nimble.NetworkConnection->m_manager:com.ea.nimble.NetworkImpl
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.NetworkConnection.logOperationalTelemetryResponse():void
        // invoke: com.ea.nimble.NetworkConnectionCallback.callback(com.ea.nimble.NetworkConnectionHandle):void
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.ea.nimble.NetworkImpl.removeConnection(com.ea.nimble.NetworkConnection):void
    }
    private generateHttpHeaderAndBodyLogString(java.lang.StringBuilder, boolean, java.util.Map, java.lang.String):void {
        // registers=14, insnsUnits=159, instructions=80, tries=0
        // const-string: "NetworkConnection"
        // const-string: "RESP"
        // const-string: "REQ"
        // const-string: "(null)"
        // const-string: "Network request contains a null key with value %s"
        // const-string: " HEADER: "
        // const-string: " VALUE: "
        // const-string: "Content-Type"
        // const-string: "application/json"
        // const-string: "text/json"
        // const-string: " BODY:\n"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.NetworkConnection.beautifyJSONString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
    }
    private httpRecv(java.net.HttpURLConnection):void {
        // registers=11, insnsUnits=448, instructions=224, tries=5
        // const-string: "NetworkConnection"
        // const-string: ", "
        // const-string: "Request "
        // const-string: "HTTP error for file download with an oversized error response."
        // const-string: " is oversize, please provide a local file path to download it as file."
        // const-string: " failed because no stream available to read expected response data."
        // const-string: " failed because response is from error stream even the status code("
        // const-string: "). In some cases, you may ignore this and treat it as success."
        // const-string: " failed for HTTP error."
        // const-string: " failed for HTTP error even the response data is from normal response stream."
        // const-string: "Fail to get either input stream or error stream from HTTP connection."
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Iterable
        // type-ref: com.ea.nimble.Error
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ea.nimble.ByteBufferIOStream
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ea.nimble.HttpError
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ea.nimble.HttpError
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->url:java.net.URL
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->statusCode:int
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->expectedContentLength:long
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->lastModified:long
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->headers:java.util.HashMap
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->expectedContentLength:long
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->targetFilePath:java.lang.String
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.IHttpRequest$Method->HEAD:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->statusCode:int
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->statusCode:int
        // field-ref: com.ea.nimble.Error$Code->NETWORK_OVERSIZE_DATA:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NETWORK_OVERSIZE_DATA:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->downloadedContentLength:long
        // field-ref: com.ea.nimble.NetworkConnection->m_headerCallback:com.ea.nimble.NetworkConnectionCallback
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->expectedContentLength:long
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->data:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->expectedContentLength:long
        // field-ref: com.ea.nimble.HttpResponse->data:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->data:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.Error$Code->SYSTEM_UNEXPECTED:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->SYSTEM_UNEXPECTED:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->statusCode:int
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->statusCode:int
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->statusCode:int
        // field-ref: com.ea.nimble.Error$Code->NETWORK_CONNECTION_ERROR:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.net.HttpURLConnection.getErrorStream():java.io.InputStream
        // invoke: java.net.HttpURLConnection.getURL():java.net.URL
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.net.HttpURLConnection.getContentLength():int
        // invoke: java.net.HttpURLConnection.getLastModified():long
        // invoke: java.net.HttpURLConnection.getHeaderFields():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.HttpRequest.getMethod():com.ea.nimble.IHttpRequest$Method
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.NetworkConnectionCallback.callback(com.ea.nimble.NetworkConnectionHandle):void
        // invoke: com.ea.nimble.NetworkConnection.downloadToFile(java.io.InputStream):void
        // invoke: com.ea.nimble.ByteBufferIOStream.<init>(int):void
        // invoke: com.ea.nimble.ByteBufferIOStream.clear():void
        // invoke: com.ea.nimble.NetworkConnection.downloadToBuffer(java.io.InputStream):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: java.io.InputStream.close():void
        // invoke: com.ea.nimble.NetworkConnection.logCommunication():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.HttpError.<init>(int, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.HttpError.<init>(int, java.lang.String):void
        // invoke: java.io.InputStream.close():void
        // invoke: com.ea.nimble.NetworkConnection.logCommunication():void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
    }
    private httpSend(java.net.HttpURLConnection):void {
        // registers=5, insnsUnits=149, instructions=74, tries=2
        // const-string: "NetworkConnection"
        // const-string: "Exception in network connection:"
        // type-ref: java.util.Date
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.io.StringWriter
        // type-ref: java.io.PrintWriter
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.NetworkConnection->m_connectionStartTimestamp:java.util.Date
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->headers:java.util.HashMap
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->headers:java.util.HashMap
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->headers:java.util.HashMap
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->data:java.io.ByteArrayOutputStream
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: com.ea.nimble.NetworkConnection.logRequest():void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: java.net.HttpURLConnection.setDoOutput(boolean):void
        // invoke: java.net.HttpURLConnection.setFixedLengthStreamingMode(int):void
        // invoke: java.net.HttpURLConnection.getOutputStream():java.io.OutputStream
        // invoke: java.io.OutputStream.write(byte[]):void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.io.StringWriter.<init>():void
        // invoke: java.io.PrintWriter.<init>(java.io.Writer):void
        // invoke: java.lang.Exception.printStackTrace(java.io.PrintWriter):void
        // invoke: java.io.StringWriter.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.io.OutputStream.close():void
    }
    private logCommunication():void {
        // registers=8, insnsUnits=234, instructions=113, tries=1
        // const-string: "NetworkConnection"
        // const-string: "<-- UNREADABLE -->"
        // const-string: "<-- FILE -->"
        // const-string: "<-- EMPTY -->"
        // const-string: "%n>>>> CONNECTION ID %s FINISH >>>> REQUEST >>>>%n"
        // const-string: "<<<< REQUEST <<<<<<<< -- >>>>>>>> RESPONSE >>>>\n"
        // const-string: "RESP URL: "
        // const-string: "RESP STATUS: "
        // const-string: "\n"
        // const-string: "RESP ERROR: "
        // const-string: "<-- UNKNOWN -->\n"
        // const-string: "RESP FILE: "
        // const-string: "<<<< RESPONSE <<<< CONNECTION FINISH <<<<<<<<<<"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.NetworkConnection->m_requestDataForLog:java.lang.String
        // field-ref: com.ea.nimble.NetworkConnection->m_requestDataForLog:java.lang.String
        // field-ref: com.ea.nimble.NetworkConnection->m_requestDataForLog:java.lang.String
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->targetFilePath:java.lang.String
        // field-ref: com.ea.nimble.NetworkConnection->m_responseDataForLog:java.lang.StringBuilder
        // field-ref: com.ea.nimble.NetworkConnection->m_responseDataForLog:java.lang.StringBuilder
        // field-ref: com.ea.nimble.NetworkConnection->m_loggingId:java.lang.String
        // field-ref: com.ea.nimble.NetworkConnection->m_requestDataForLog:java.lang.String
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->url:java.net.URL
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->statusCode:int
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->targetFilePath:java.lang.String
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->headers:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.Log.getComponent():com.ea.nimble.ILog
        // invoke: com.ea.nimble.ILog.getThresholdLevel():int
        // invoke: com.ea.nimble.NetworkConnection.prepareRequestLog():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: com.ea.nimble.HttpResponse.getError():java.lang.Exception
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.HttpResponse.getError():java.lang.Exception
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ea.nimble.HttpResponse.getError():java.lang.Exception
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.NetworkConnection.generateHttpHeaderAndBodyLogString(java.lang.StringBuilder, boolean, java.util.Map, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private logRequest():void {
        // registers=5, insnsUnits=41, instructions=22, tries=0
        // const-string: "NetworkConnection"
        // const-string: "\n>>>> CONNECTION ID %s BEGIN >>>>>>>>>>>>>>>>>>\n%s<<<< CONNECTION BEGIN <<<<<<<<<<<<<<<<<<<<<<<<<\n"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.NetworkConnection->m_requestDataForLog:java.lang.String
        // field-ref: com.ea.nimble.NetworkConnection->m_loggingId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.Log.getComponent():com.ea.nimble.ILog
        // invoke: com.ea.nimble.ILog.getThresholdLevel():int
        // invoke: com.ea.nimble.NetworkConnection.prepareRequestLog():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private multiplyStringNTimes(java.lang.String, int):java.lang.String {
        // registers=5, insnsUnits=30, instructions=15, tries=0
        // const-string: "NetworkConnection"
        // type-ref: java.lang.StringBuilder
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private prepareRequestLog():java.lang.String {
        // registers=5, insnsUnits=126, instructions=63, tries=1
        // const-string: "NetworkConnection"
        // const-string: "UTF-8"
        // const-string: "<-- UNREADABLE -->"
        // const-string: "<-- EMPTY -->"
        // const-string: "REQUEST: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->data:java.io.ByteArrayOutputStream
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->data:java.io.ByteArrayOutputStream
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->data:java.io.ByteArrayOutputStream
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->data:java.io.ByteArrayOutputStream
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.IHttpRequest$Method->POST:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.IHttpRequest$Method->PUT:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->method:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->url:java.net.URL
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->headers:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: java.io.ByteArrayOutputStream.size():int
        // invoke: java.io.ByteArrayOutputStream.size():int
        // invoke: java.io.ByteArrayOutputStream.toString(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.HttpRequest.getMethod():com.ea.nimble.IHttpRequest$Method
        // invoke: com.ea.nimble.HttpRequest.getMethod():com.ea.nimble.IHttpRequest$Method
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.IHttpRequest$Method.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: com.ea.nimble.NetworkConnection.generateHttpHeaderAndBodyLogString(java.lang.StringBuilder, boolean, java.util.Map, java.lang.String):void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private prepareResponseLog():void {
        // registers=6, insnsUnits=44, instructions=23, tries=0
        // const-string: "NetworkConnection"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->expectedContentLength:long
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->expectedContentLength:long
        // field-ref: com.ea.nimble.NetworkConnection->m_responseDataForLog:java.lang.StringBuilder
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.Log.getComponent():com.ea.nimble.ILog
        // invoke: com.ea.nimble.ILog.getThresholdLevel():int
        // invoke: java.lang.StringBuilder.<init>(int):void
    }
    private prepareResponseLog(byte[], int, int):void {
        // registers=6, insnsUnits=39, instructions=20, tries=1
        // const-string: "NetworkConnection"
        // const-string: "UTF-8"
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.NetworkConnection->m_responseDataForLog:java.lang.StringBuilder
        // field-ref: com.ea.nimble.NetworkConnection->m_responseDataForLog:java.lang.StringBuilder
        // field-ref: com.ea.nimble.NetworkConnection->m_responseDataForLog:java.lang.StringBuilder
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.Log.getComponent():com.ea.nimble.ILog
        // invoke: com.ea.nimble.ILog.getThresholdLevel():int
        // invoke: java.lang.String.<init>(byte[], int, int, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    public cancel():void {
        // registers=5, insnsUnits=55, instructions=27, tries=1
        // const-string: "NetworkConnection"
        // const-string: "Network connection "
        // const-string: " is cancelled"
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ea.nimble.NetworkConnection->m_thread:java.lang.Thread
        // field-ref: com.ea.nimble.Error$Code->NETWORK_OPERATION_CANCELLED:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.NetworkConnection.finishWithError(java.lang.Exception):void
    }
    cancelForAppSuspend():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.NetworkConnection.cancel():void
    }
    finishWithError(java.lang.Exception):void {
        // registers=7, insnsUnits=66, instructions=34, tries=0
        // const-string: "NetworkConnection"
        // const-string: "Finished connection %s skipped an error %s"
        // const-string: "Running connection number %s with name %s failed for error %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->isCompleted:boolean
        // field-ref: com.ea.nimble.NetworkConnection->m_loggingId:java.lang.String
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->error:java.lang.Exception
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.NetworkConnection.finish():void
    }
    public getCompletionCallback():com.ea.nimble.NetworkConnectionCallback {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "NetworkConnection"
        // field-ref: com.ea.nimble.NetworkConnection->m_completionCallback:com.ea.nimble.NetworkConnectionCallback
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
    }
    public getHeaderCallback():com.ea.nimble.NetworkConnectionCallback {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "NetworkConnection"
        // field-ref: com.ea.nimble.NetworkConnection->m_headerCallback:com.ea.nimble.NetworkConnectionCallback
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "Network"
    }
    public getProgressCallback():com.ea.nimble.NetworkConnectionCallback {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "NetworkConnection"
        // field-ref: com.ea.nimble.NetworkConnection->m_progressCallback:com.ea.nimble.NetworkConnectionCallback
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
    }
    public getRequest():com.ea.nimble.HttpRequest {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "NetworkConnection"
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
    }
    public getRequest():com.ea.nimble.IHttpRequest {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.NetworkConnection.getRequest():com.ea.nimble.HttpRequest
    }
    public getResponse():com.ea.nimble.HttpResponse {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "NetworkConnection"
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
    }
    public getResponse():com.ea.nimble.IHttpResponse {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.NetworkConnection.getResponse():com.ea.nimble.HttpResponse
    }
    logOperationalTelemetryResponse():void {
        // registers=18, insnsUnits=369, instructions=180, tries=4
        // const-string: "NetworkConnection"
        // const-string: "Empty response object for OT logging."
        // const-string: "BaseCore not active for operational telemetry logging."
        // const-string: "OperationalTelemetry Component not active for operational telemetry logging."
        // const-string: "0"
        // const-string: " to eventDict."
        // const-string: "Failed to add "
        // const-string: ""
        // const-string: "NIMBLE_ERROR_DOMAIN"
        // const-string: "NIMBLE_ERROR_CODE"
        // const-string: "NimbleError"
        // const-string: "Failed to add NIMBLE_ERROR_DOMAIN to eventDict."
        // const-string: "CONNECTIONID"
        // const-string: "URL_ABSOLUTE"
        // const-string: "URL_PROTOCOL"
        // const-string: "URL_PATH"
        // const-string: "URL_QUERY"
        // const-string: "URL_HOST"
        // const-string: "RESPONSE_TIME_MS"
        // const-string: "HTTP_STATUS_CODE"
        // const-string: "REQUEST_TIMED_OUT"
        // const-string: "com.ea.nimble.network"
        // const-string: "Empty request object and/or request URL for OT logging."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: org.json.JSONObject
        // type-ref: java.util.Date
        // type-ref: com.ea.nimble.Error
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->url:java.net.URL
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.NetworkConnection->m_otDispatch:com.ea.nimble.IOperationalTelemetryDispatch
        // field-ref: com.ea.nimble.NetworkConnection->m_otDispatch:com.ea.nimble.IOperationalTelemetryDispatch
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->url:java.net.URL
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->url:java.net.URL
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->url:java.net.URL
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->url:java.net.URL
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->statusCode:int
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->url:java.net.URL
        // field-ref: com.ea.nimble.NetworkConnection->m_connectionStartTimestamp:java.util.Date
        // field-ref: com.ea.nimble.NetworkConnection->m_connectionStartTimestamp:java.util.Date
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.Error$Code->NETWORK_TIMEOUT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.NetworkConnection->m_loggingId:java.lang.String
        // field-ref: com.ea.nimble.NetworkConnection->m_otDispatch:com.ea.nimble.IOperationalTelemetryDispatch
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.isActive():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.OperationalTelemetryDispatch.getComponent():com.ea.nimble.IOperationalTelemetryDispatch
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.net.URL.getProtocol():java.lang.String
        // invoke: java.net.URL.getPath():java.lang.String
        // invoke: java.net.URL.getQuery():java.lang.String
        // invoke: java.net.URL.getHost():java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: java.util.Date.getTime():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.ea.nimble.HttpResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.Error.getCode():int
        // invoke: com.ea.nimble.Error.getDomain():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.getDomain():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Error$Code.intValue():int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.ea.nimble.IOperationalTelemetryDispatch.logEvent(java.lang.String, java.lang.String):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public run():void {
        // registers=8, insnsUnits=472, instructions=247, tries=25
        // const-string: "NetworkConnection"
        // const-string: "Connection"
        // const-string: "close"
        // const-string: "Unexpected error."
        // const-string: "Connection "
        // const-string: " failed with I/O exception"
        // const-string: "No network connection, network status "
        // const-string: "Request "
        // const-string: " failed for unreachable host"
        // const-string: "Connection "
        // const-string: " is cancelled"
        // const-string: "Connection "
        // const-string: " timed out"
        // const-string: "Request "
        // const-string: " failed for unsupported connection type"
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.io.InterruptedIOException
        // type-ref: java.io.InterruptedIOException
        // type-ref: java.io.InterruptedIOException
        // type-ref: com.ea.nimble.Error
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->isCompleted:boolean
        // field-ref: com.ea.nimble.NetworkConnection->m_thread:java.lang.Thread
        // field-ref: com.ea.nimble.NetworkConnection->m_thread:java.lang.Thread
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->method:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->timeout:double
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->timeout:double
        // field-ref: com.ea.nimble.NetworkConnection->m_requestDataForLog:java.lang.String
        // field-ref: com.ea.nimble.NetworkConnection->m_responseDataForLog:java.lang.StringBuilder
        // field-ref: com.ea.nimble.NetworkConnection->m_thread:java.lang.Thread
        // field-ref: com.ea.nimble.Error$Code->SYSTEM_UNEXPECTED:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.NetworkConnection->m_thread:java.lang.Thread
        // field-ref: com.ea.nimble.NetworkConnection->m_thread:java.lang.Thread
        // field-ref: com.ea.nimble.Error$Code->NETWORK_CONNECTION_ERROR:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.NetworkConnection->m_thread:java.lang.Thread
        // field-ref: com.ea.nimble.NetworkConnection->m_manager:com.ea.nimble.NetworkImpl
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.Error$Code->NETWORK_NO_CONNECTION:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NETWORK_UNREACHABLE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.NetworkConnection->m_thread:java.lang.Thread
        // field-ref: com.ea.nimble.Error$Code->NETWORK_OPERATION_CANCELLED:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.NetworkConnection->m_thread:java.lang.Thread
        // field-ref: com.ea.nimble.Error$Code->NETWORK_TIMEOUT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.NetworkConnection->m_thread:java.lang.Thread
        // field-ref: com.ea.nimble.Error$Code->NETWORK_UNSUPPORTED_CONNECTION_TYPE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.NetworkConnection->m_request:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.NetworkConnection->m_thread:java.lang.Thread
        // field-ref: com.ea.nimble.NetworkConnection->m_thread:java.lang.Thread
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: com.ea.nimble.HttpRequest.getUrl():java.net.URL
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: com.ea.nimble.IHttpRequest$Method.toString():java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: com.ea.nimble.NetworkConnection.httpSend(java.net.HttpURLConnection):void
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: com.ea.nimble.NetworkConnection.httpRecv(java.net.HttpURLConnection):void
        // invoke: com.ea.nimble.NetworkConnection.finish():void
        // invoke: java.io.InterruptedIOException.<init>():void
        // invoke: java.io.InterruptedIOException.<init>():void
        // invoke: java.io.InterruptedIOException.<init>():void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.NetworkConnection.finishWithError(java.lang.Exception):void
        // invoke: com.ea.nimble.NetworkConnection.finishWithError(java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.NetworkConnection.finishWithError(java.lang.Exception):void
        // invoke: com.ea.nimble.NetworkImpl.getStatus():com.ea.nimble.Network$Status
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.Network$Status.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.NetworkConnection.finishWithError(java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.NetworkConnection.finishWithError(java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.NetworkConnection.finishWithError(java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.NetworkConnection.finishWithError(java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.HttpRequest.getUrl():java.net.URL
        // invoke: java.net.URL.getProtocol():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.NetworkConnection.finishWithError(java.lang.Exception):void
    }
    public setCompletionCallback(com.ea.nimble.NetworkConnectionCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "NetworkConnection"
        // field-ref: com.ea.nimble.NetworkConnection->m_completionCallback:com.ea.nimble.NetworkConnectionCallback
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
    }
    public setHeaderCallback(com.ea.nimble.NetworkConnectionCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "NetworkConnection"
        // field-ref: com.ea.nimble.NetworkConnection->m_headerCallback:com.ea.nimble.NetworkConnectionCallback
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
    }
    public setProgressCallback(com.ea.nimble.NetworkConnectionCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "NetworkConnection"
        // field-ref: com.ea.nimble.NetworkConnection->m_progressCallback:com.ea.nimble.NetworkConnectionCallback
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
    }
    public waitOn():void {
        // registers=2, insnsUnits=23, instructions=15, tries=3
        // const-string: "NetworkConnection"
        // field-ref: com.ea.nimble.NetworkConnection->m_response:com.ea.nimble.HttpResponse
        // field-ref: com.ea.nimble.HttpResponse->isCompleted:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: java.lang.Object.wait():void
    }
}
