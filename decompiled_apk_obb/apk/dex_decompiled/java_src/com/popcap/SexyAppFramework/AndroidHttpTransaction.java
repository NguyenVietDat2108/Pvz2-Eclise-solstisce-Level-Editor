package com.popcap.SexyAppFramework;
// SourceFile: AndroidHttpTransaction.java from classes2.dex
public class AndroidHttpTransaction implements java.lang.Runnable {
    private static final java.lang.String TAG;
    private final int DEFAULT_TIMEOUT;
    private boolean mConnectCalled;
    private java.net.HttpURLConnection mConnection;
    private long mNativeTransaction;
    private byte[] mRequestBody;
    private java.lang.Thread mThread;

    public <init>(long, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=52, instructions=25, tries=0
        // const-string: "http.agent"
        // const-string: "User-Agent"
        // type-ref: java.net.URL
        // type-ref: java.net.HttpURLConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnectCalled:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->DEFAULT_TIMEOUT:int
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mNativeTransaction:long
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.System.getProperties():java.util.Properties
        // invoke: java.util.Properties.getProperty(java.lang.String):java.lang.String
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.net.HttpURLConnection.setDoInput(boolean):void
    }
    private FireReceivedData(byte[], int):void {
        // registers=8, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mNativeTransaction:long
        // invoke: com.popcap.SexyAppFramework.AndroidHttpTransaction.HttpReceivedData(long, byte[], int):void
    }
    private FireReceivedResponse():void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mNativeTransaction:long
        // invoke: com.popcap.SexyAppFramework.AndroidHttpTransaction.HttpReceivedResponse(long):void
    }
    private FireTransactionComplete():void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mNativeTransaction:long
        // invoke: com.popcap.SexyAppFramework.AndroidHttpTransaction.HttpTransactionComplete(long):void
    }
    private FireTransactionError():void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mNativeTransaction:long
        // invoke: com.popcap.SexyAppFramework.AndroidHttpTransaction.HttpTransactionError(long):void
    }
    public GetHumanReadableUrl():java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.getURL():java.net.URL
        // invoke: java.net.URL.toExternalForm():java.lang.String
    }
    public GetRequestBody():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mRequestBody:byte[]
    }
    public GetResponseHeader(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
    }
    public GetResponseLength():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.getContentLength():int
    }
    public GetStatusCode():int {
        // registers=2, insnsUnits=9, instructions=6, tries=1
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.getResponseCode():int
    }
    public GetStatusLine():java.lang.String {
        // registers=2, insnsUnits=9, instructions=6, tries=1
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.getResponseMessage():java.lang.String
    }
    native HttpReceivedData(long, byte[], int):void {
    }
    native HttpReceivedResponse(long):void {
    }
    native HttpTransactionCleanup(long):void {
    }
    native HttpTransactionComplete(long):void {
    }
    native HttpTransactionError(long):void {
    }
    public Release():void {
        // registers=6, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mNativeTransaction:long
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mThread:java.lang.Thread
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mNativeTransaction:long
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mNativeTransaction:long
        // invoke: java.lang.Thread.interrupt():void
        // invoke: com.popcap.SexyAppFramework.AndroidHttpTransaction.HttpTransactionCleanup(long):void
    }
    public SetBasicAuth(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=54, instructions=24, tries=0
        // const-string: ":"
        // const-string: "Basic "
        // const-string: "Authorization"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
    }
    public SetRequestBody(byte[]):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mRequestBody:byte[]
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.setDoOutput(boolean):void
    }
    public SetRequestHeader(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
    }
    public SetTimeout(int):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
    }
    public Start():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.Thread
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mThread:java.lang.Thread
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
    }
    public run():void {
        // registers=9, insnsUnits=166, instructions=85, tries=11
        // type-ref: byte[]
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnectCalled:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mRequestBody:byte[]
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mRequestBody:byte[]
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mNativeTransaction:long
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnectCalled:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnection:java.net.HttpURLConnection
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpTransaction->mConnectCalled:boolean
        // invoke: java.net.HttpURLConnection.getConnectTimeout():int
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: java.net.HttpURLConnection.getReadTimeout():int
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.net.HttpURLConnection.connect():void
        // invoke: java.net.HttpURLConnection.getOutputStream():java.io.OutputStream
        // invoke: java.io.OutputStream.write(byte[]):void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.net.HttpURLConnection.getErrorStream():java.io.InputStream
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: com.popcap.SexyAppFramework.AndroidHttpTransaction.FireReceivedResponse():void
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: com.popcap.SexyAppFramework.AndroidHttpTransaction.FireReceivedData(byte[], int):void
        // invoke: java.io.InputStream.close():void
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: com.popcap.SexyAppFramework.AndroidHttpTransaction.FireTransactionComplete():void
        // invoke: java.io.InputStream.close():void
        // invoke: com.popcap.SexyAppFramework.AndroidHttpTransaction.FireTransactionError():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.net.HttpURLConnection.disconnect():void
    }
}
