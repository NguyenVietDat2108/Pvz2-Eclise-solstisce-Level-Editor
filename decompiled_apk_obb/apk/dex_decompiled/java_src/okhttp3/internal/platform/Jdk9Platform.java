package okhttp3.internal.platform;
// SourceFile: Jdk9Platform.java from classes.dex
final class Jdk9Platform extends okhttp3.internal.platform.Platform {
    final java.lang.reflect.Method getProtocolMethod;
    final java.lang.reflect.Method setProtocolMethod;

    <init>(java.lang.reflect.Method, java.lang.reflect.Method):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.internal.platform.Jdk9Platform->setProtocolMethod:java.lang.reflect.Method
        // field-ref: okhttp3.internal.platform.Jdk9Platform->getProtocolMethod:java.lang.reflect.Method
        // invoke: okhttp3.internal.platform.Platform.<init>():void
    }
    public static buildIfSupported():okhttp3.internal.platform.Jdk9Platform {
        // registers=5, insnsUnits=34, instructions=19, tries=1
        // const-string: "setApplicationProtocols"
        // const-string: "getApplicationProtocol"
        // type-ref: javax.net.ssl.SSLParameters
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String[]
        // type-ref: javax.net.ssl.SSLSocket
        // type-ref: java.lang.Class[]
        // type-ref: okhttp3.internal.platform.Jdk9Platform
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: okhttp3.internal.platform.Jdk9Platform.<init>(java.lang.reflect.Method, java.lang.reflect.Method):void
    }
    public configureTlsExtensions(javax.net.ssl.SSLSocket, java.lang.String, java.util.List):void {
        // registers=8, insnsUnits=43, instructions=24, tries=1
        // const-string: "unable to set ssl parameters"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String[]
        // field-ref: okhttp3.internal.platform.Jdk9Platform->setProtocolMethod:java.lang.reflect.Method
        // invoke: javax.net.ssl.SSLSocket.getSSLParameters():javax.net.ssl.SSLParameters
        // invoke: okhttp3.internal.platform.Jdk9Platform.alpnProtocolNames(java.util.List):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: javax.net.ssl.SSLSocket.setSSLParameters(javax.net.ssl.SSLParameters):void
        // invoke: okhttp3.internal.Util.assertionError(java.lang.String, java.lang.Exception):java.lang.AssertionError
    }
    public getSelectedProtocol(javax.net.ssl.SSLSocket):java.lang.String {
        // registers=6, insnsUnits=48, instructions=29, tries=1
        // const-string: "failed to get ALPN selected protocol"
        // const-string: ""
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: okhttp3.internal.platform.Jdk9Platform->getProtocolMethod:java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.internal.Util.assertionError(java.lang.String, java.lang.Exception):java.lang.AssertionError
        // invoke: java.lang.reflect.InvocationTargetException.getCause():java.lang.Throwable
        // invoke: okhttp3.internal.Util.assertionError(java.lang.String, java.lang.Exception):java.lang.AssertionError
    }
    public trustManager(javax.net.ssl.SSLSocketFactory):javax.net.ssl.X509TrustManager {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "clientBuilder.sslSocketFactory(SSLSocketFactory) not supported on JDK 9+"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
