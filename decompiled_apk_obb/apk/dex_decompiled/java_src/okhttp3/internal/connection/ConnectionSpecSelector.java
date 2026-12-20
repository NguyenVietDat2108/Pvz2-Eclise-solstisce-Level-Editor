package okhttp3.internal.connection;
// SourceFile: ConnectionSpecSelector.java from classes2.dex
public final class ConnectionSpecSelector {
    private final java.util.List connectionSpecs;
    private boolean isFallback;
    private boolean isFallbackPossible;
    private int nextModeIndex;

    public <init>(java.util.List):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: okhttp3.internal.connection.ConnectionSpecSelector->nextModeIndex:int
        // field-ref: okhttp3.internal.connection.ConnectionSpecSelector->connectionSpecs:java.util.List
        // invoke: java.lang.Object.<init>():void
    }
    private isFallbackPossible(javax.net.ssl.SSLSocket):boolean {
        // registers=4, insnsUnits=31, instructions=18, tries=0
        // type-ref: okhttp3.ConnectionSpec
        // field-ref: okhttp3.internal.connection.ConnectionSpecSelector->nextModeIndex:int
        // field-ref: okhttp3.internal.connection.ConnectionSpecSelector->connectionSpecs:java.util.List
        // field-ref: okhttp3.internal.connection.ConnectionSpecSelector->connectionSpecs:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.ConnectionSpec.isCompatible(javax.net.ssl.SSLSocket):boolean
    }
    public configureSecureSocket(javax.net.ssl.SSLSocket):okhttp3.ConnectionSpec {
        // registers=6, insnsUnits=102, instructions=50, tries=0
        // const-string: "Unable to find acceptable protocols. isFallback="
        // const-string: ", modes="
        // const-string: ", supported protocols="
        // type-ref: okhttp3.ConnectionSpec
        // type-ref: java.net.UnknownServiceException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.connection.ConnectionSpecSelector->nextModeIndex:int
        // field-ref: okhttp3.internal.connection.ConnectionSpecSelector->connectionSpecs:java.util.List
        // field-ref: okhttp3.internal.connection.ConnectionSpecSelector->connectionSpecs:java.util.List
        // field-ref: okhttp3.internal.connection.ConnectionSpecSelector->nextModeIndex:int
        // field-ref: okhttp3.internal.connection.ConnectionSpecSelector->isFallbackPossible:boolean
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.connection.ConnectionSpecSelector->isFallback:boolean
        // field-ref: okhttp3.internal.connection.ConnectionSpecSelector->isFallback:boolean
        // field-ref: okhttp3.internal.connection.ConnectionSpecSelector->connectionSpecs:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.ConnectionSpec.isCompatible(javax.net.ssl.SSLSocket):boolean
        // invoke: okhttp3.internal.connection.ConnectionSpecSelector.isFallbackPossible(javax.net.ssl.SSLSocket):boolean
        // invoke: okhttp3.internal.Internal.apply(okhttp3.ConnectionSpec, javax.net.ssl.SSLSocket, boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: javax.net.ssl.SSLSocket.getEnabledProtocols():java.lang.String[]
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.UnknownServiceException.<init>(java.lang.String):void
    }
    public connectionFailed(java.io.IOException):boolean {
        // registers=6, insnsUnits=50, instructions=30, tries=0
        // type-ref: java.net.ProtocolException
        // type-ref: java.io.InterruptedIOException
        // type-ref: javax.net.ssl.SSLHandshakeException
        // type-ref: java.security.cert.CertificateException
        // type-ref: javax.net.ssl.SSLPeerUnverifiedException
        // type-ref: javax.net.ssl.SSLProtocolException
        // type-ref: javax.net.ssl.SSLException
        // field-ref: okhttp3.internal.connection.ConnectionSpecSelector->isFallback:boolean
        // field-ref: okhttp3.internal.connection.ConnectionSpecSelector->isFallbackPossible:boolean
        // invoke: java.io.IOException.getCause():java.lang.Throwable
    }
}
