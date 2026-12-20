package okhttp3.internal.platform;
// SourceFile: AndroidPlatform.java from classes.dex
class AndroidPlatform extends okhttp3.internal.platform.Platform {
    private static final int MAX_LOG_LENGTH;
    private final okhttp3.internal.platform.AndroidPlatform$CloseGuard closeGuard;
    private final okhttp3.internal.platform.OptionalMethod getAlpnSelectedProtocol;
    private final okhttp3.internal.platform.OptionalMethod setAlpnProtocols;
    private final okhttp3.internal.platform.OptionalMethod setHostname;
    private final okhttp3.internal.platform.OptionalMethod setUseSessionTickets;
    private final java.lang.Class sslParametersClass;

    <init>(java.lang.Class, okhttp3.internal.platform.OptionalMethod, okhttp3.internal.platform.OptionalMethod, okhttp3.internal.platform.OptionalMethod, okhttp3.internal.platform.OptionalMethod):void {
        // registers=7, insnsUnits=20, instructions=10, tries=0
        // field-ref: okhttp3.internal.platform.AndroidPlatform->closeGuard:okhttp3.internal.platform.AndroidPlatform$CloseGuard
        // field-ref: okhttp3.internal.platform.AndroidPlatform->sslParametersClass:java.lang.Class
        // field-ref: okhttp3.internal.platform.AndroidPlatform->setUseSessionTickets:okhttp3.internal.platform.OptionalMethod
        // field-ref: okhttp3.internal.platform.AndroidPlatform->setHostname:okhttp3.internal.platform.OptionalMethod
        // field-ref: okhttp3.internal.platform.AndroidPlatform->getAlpnSelectedProtocol:okhttp3.internal.platform.OptionalMethod
        // field-ref: okhttp3.internal.platform.AndroidPlatform->setAlpnProtocols:okhttp3.internal.platform.OptionalMethod
        // invoke: okhttp3.internal.platform.Platform.<init>():void
        // invoke: okhttp3.internal.platform.AndroidPlatform$CloseGuard.get():okhttp3.internal.platform.AndroidPlatform$CloseGuard
    }
    private api23IsCleartextTrafficPermitted(java.lang.String, java.lang.Class, java.lang.Object):boolean {
        // registers=7, insnsUnits=27, instructions=15, tries=1
        // const-string: "isCleartextTrafficPermitted"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: okhttp3.internal.platform.Platform.isCleartextTrafficPermitted(java.lang.String):boolean
    }
    private api24IsCleartextTrafficPermitted(java.lang.String, java.lang.Class, java.lang.Object):boolean {
        // registers=9, insnsUnits=34, instructions=19, tries=1
        // const-string: "isCleartextTrafficPermitted"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: okhttp3.internal.platform.AndroidPlatform.api23IsCleartextTrafficPermitted(java.lang.String, java.lang.Class, java.lang.Object):boolean
    }
    public static buildIfSupported():okhttp3.internal.platform.Platform {
        // registers=10, insnsUnits=92, instructions=51, tries=2
        // const-string: "com.android.org.conscrypt.SSLParametersImpl"
        // const-string: "org.apache.harmony.xnet.provider.jsse.SSLParametersImpl"
        // const-string: "setUseSessionTickets"
        // const-string: "setHostname"
        // const-string: "getAlpnSelectedProtocol"
        // const-string: "setAlpnProtocols"
        // type-ref: byte[]
        // type-ref: okhttp3.internal.platform.OptionalMethod
        // type-ref: java.lang.Class[]
        // type-ref: okhttp3.internal.platform.OptionalMethod
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: okhttp3.internal.platform.OptionalMethod
        // type-ref: java.lang.Class[]
        // type-ref: okhttp3.internal.platform.OptionalMethod
        // type-ref: java.lang.Class[]
        // type-ref: okhttp3.internal.platform.AndroidPlatform
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // invoke: okhttp3.internal.platform.Platform.isAndroid():boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: okhttp3.internal.platform.OptionalMethod.<init>(java.lang.Class, java.lang.String, java.lang.Class[]):void
        // invoke: okhttp3.internal.platform.OptionalMethod.<init>(java.lang.Class, java.lang.String, java.lang.Class[]):void
        // invoke: okhttp3.internal.platform.AndroidPlatform.supportsAlpn():boolean
        // invoke: okhttp3.internal.platform.OptionalMethod.<init>(java.lang.Class, java.lang.String, java.lang.Class[]):void
        // invoke: okhttp3.internal.platform.OptionalMethod.<init>(java.lang.Class, java.lang.String, java.lang.Class[]):void
        // invoke: okhttp3.internal.platform.AndroidPlatform.<init>(java.lang.Class, okhttp3.internal.platform.OptionalMethod, okhttp3.internal.platform.OptionalMethod, okhttp3.internal.platform.OptionalMethod, okhttp3.internal.platform.OptionalMethod):void
    }
    static getSdkInt():int {
        // registers=1, insnsUnits=5, instructions=4, tries=1
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    private static supportsAlpn():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=1
        // const-string: "GMSCore_OpenSSL"
        // const-string: "android.net.Network"
        // invoke: java.security.Security.getProvider(java.lang.String):java.security.Provider
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
    }
    public buildCertificateChainCleaner(javax.net.ssl.X509TrustManager):okhttp3.internal.tls.CertificateChainCleaner {
        // registers=9, insnsUnits=59, instructions=32, tries=1
        // const-string: "android.net.http.X509TrustManagerExtensions"
        // const-string: "checkServerTrusted"
        // type-ref: java.lang.Class[]
        // type-ref: javax.net.ssl.X509TrustManager
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Class[]
        // type-ref: java.security.cert.X509Certificate[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: okhttp3.internal.platform.AndroidPlatform$AndroidCertificateChainCleaner
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: okhttp3.internal.platform.AndroidPlatform$AndroidCertificateChainCleaner.<init>(java.lang.Object, java.lang.reflect.Method):void
        // invoke: okhttp3.internal.platform.Platform.buildCertificateChainCleaner(javax.net.ssl.X509TrustManager):okhttp3.internal.tls.CertificateChainCleaner
    }
    public buildTrustRootIndex(javax.net.ssl.X509TrustManager):okhttp3.internal.tls.TrustRootIndex {
        // registers=8, insnsUnits=32, instructions=17, tries=1
        // const-string: "findTrustAnchorByIssuerAndSignature"
        // type-ref: java.lang.Class[]
        // type-ref: java.security.cert.X509Certificate
        // type-ref: okhttp3.internal.platform.AndroidPlatform$AndroidTrustRootIndex
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: okhttp3.internal.platform.AndroidPlatform$AndroidTrustRootIndex.<init>(javax.net.ssl.X509TrustManager, java.lang.reflect.Method):void
        // invoke: okhttp3.internal.platform.Platform.buildTrustRootIndex(javax.net.ssl.X509TrustManager):okhttp3.internal.tls.TrustRootIndex
    }
    public configureTlsExtensions(javax.net.ssl.SSLSocket, java.lang.String, java.util.List):void {
        // registers=9, insnsUnits=50, instructions=25, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.platform.AndroidPlatform->setUseSessionTickets:okhttp3.internal.platform.OptionalMethod
        // field-ref: okhttp3.internal.platform.AndroidPlatform->setHostname:okhttp3.internal.platform.OptionalMethod
        // field-ref: okhttp3.internal.platform.AndroidPlatform->setAlpnProtocols:okhttp3.internal.platform.OptionalMethod
        // field-ref: okhttp3.internal.platform.AndroidPlatform->setAlpnProtocols:okhttp3.internal.platform.OptionalMethod
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: okhttp3.internal.platform.OptionalMethod.invokeOptionalWithoutCheckedException(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: okhttp3.internal.platform.OptionalMethod.invokeOptionalWithoutCheckedException(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: okhttp3.internal.platform.OptionalMethod.isSupported(java.lang.Object):boolean
        // invoke: okhttp3.internal.platform.AndroidPlatform.concatLengthPrefixed(java.util.List):byte[]
        // invoke: okhttp3.internal.platform.OptionalMethod.invokeWithoutCheckedException(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    public connectSocket(java.net.Socket, java.net.InetSocketAddress, int):void {
        // registers=5, insnsUnits=47, instructions=25, tries=1
        // const-string: "Exception in connect"
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.net.Socket.connect(java.net.SocketAddress, int):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.IOException.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.IOException.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: okhttp3.internal.Util.isAndroidGetsocknameError(java.lang.AssertionError):boolean
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
    }
    public getSSLContext():javax.net.ssl.SSLContext {
        // registers=4, insnsUnits=42, instructions=25, tries=3
        // const-string: "TLSv1.2"
        // const-string: "TLS"
        // const-string: "No TLS provider"
        // type-ref: java.lang.IllegalStateException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: javax.net.ssl.SSLContext.getInstance(java.lang.String):javax.net.ssl.SSLContext
        // invoke: javax.net.ssl.SSLContext.getInstance(java.lang.String):javax.net.ssl.SSLContext
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public getSelectedProtocol(javax.net.ssl.SSLSocket):java.lang.String {
        // registers=5, insnsUnits=34, instructions=19, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: byte[]
        // type-ref: java.lang.String
        // field-ref: okhttp3.internal.platform.AndroidPlatform->getAlpnSelectedProtocol:okhttp3.internal.platform.OptionalMethod
        // field-ref: okhttp3.internal.platform.AndroidPlatform->getAlpnSelectedProtocol:okhttp3.internal.platform.OptionalMethod
        // field-ref: okhttp3.internal.Util->UTF_8:java.nio.charset.Charset
        // invoke: okhttp3.internal.platform.OptionalMethod.isSupported(java.lang.Object):boolean
        // invoke: okhttp3.internal.platform.OptionalMethod.invokeWithoutCheckedException(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
    }
    public getStackTraceForCloseable(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.internal.platform.AndroidPlatform->closeGuard:okhttp3.internal.platform.AndroidPlatform$CloseGuard
        // invoke: okhttp3.internal.platform.AndroidPlatform$CloseGuard.createAndOpen(java.lang.String):java.lang.Object
    }
    public isCleartextTrafficPermitted(java.lang.String):boolean {
        // registers=6, insnsUnits=55, instructions=33, tries=1
        // const-string: "android.security.NetworkSecurityPolicy"
        // const-string: "getInstance"
        // const-string: "unable to determine cleartext support"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: okhttp3.internal.platform.Platform.isCleartextTrafficPermitted(java.lang.String):boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: okhttp3.internal.platform.AndroidPlatform.api24IsCleartextTrafficPermitted(java.lang.String, java.lang.Class, java.lang.Object):boolean
        // invoke: okhttp3.internal.Util.assertionError(java.lang.String, java.lang.Exception):java.lang.AssertionError
        // invoke: okhttp3.internal.platform.Platform.isCleartextTrafficPermitted(java.lang.String):boolean
    }
    public log(int, java.lang.String, java.lang.Throwable):void {
        // registers=9, insnsUnits=70, instructions=38, tries=0
        // const-string: "OkHttp"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: android.util.Log.getStackTraceString(java.lang.Throwable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.indexOf(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: android.util.Log.println(int, java.lang.String, java.lang.String):int
    }
    public logCloseableLeak(java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // field-ref: okhttp3.internal.platform.AndroidPlatform->closeGuard:okhttp3.internal.platform.AndroidPlatform$CloseGuard
        // invoke: okhttp3.internal.platform.AndroidPlatform$CloseGuard.warnIfOpen(java.lang.Object):boolean
        // invoke: okhttp3.internal.platform.AndroidPlatform.log(int, java.lang.String, java.lang.Throwable):void
    }
    protected trustManager(javax.net.ssl.SSLSocketFactory):javax.net.ssl.X509TrustManager {
        // registers=6, insnsUnits=59, instructions=32, tries=1
        // const-string: "sslParameters"
        // const-string: "com.google.android.gms.org.conscrypt.SSLParametersImpl"
        // const-string: "x509TrustManager"
        // const-string: "trustManager"
        // type-ref: javax.net.ssl.X509TrustManager
        // type-ref: javax.net.ssl.X509TrustManager
        // type-ref: javax.net.ssl.X509TrustManager
        // type-ref: javax.net.ssl.X509TrustManager
        // field-ref: okhttp3.internal.platform.AndroidPlatform->sslParametersClass:java.lang.Class
        // invoke: okhttp3.internal.platform.AndroidPlatform.readFieldOrNull(java.lang.Object, java.lang.Class, java.lang.String):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: okhttp3.internal.platform.AndroidPlatform.readFieldOrNull(java.lang.Object, java.lang.Class, java.lang.String):java.lang.Object
        // invoke: okhttp3.internal.platform.Platform.trustManager(javax.net.ssl.SSLSocketFactory):javax.net.ssl.X509TrustManager
        // invoke: okhttp3.internal.platform.AndroidPlatform.readFieldOrNull(java.lang.Object, java.lang.Class, java.lang.String):java.lang.Object
        // invoke: okhttp3.internal.platform.AndroidPlatform.readFieldOrNull(java.lang.Object, java.lang.Class, java.lang.String):java.lang.Object
    }
}
