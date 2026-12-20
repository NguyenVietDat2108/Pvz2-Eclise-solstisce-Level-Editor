package okhttp3.internal.platform;
// SourceFile: Platform.java from classes.dex
public class Platform {
    public static final int INFO;
    private static final okhttp3.internal.platform.Platform PLATFORM;
    public static final int WARN;
    private static final java.util.logging.Logger logger;

    static <clinit>():void {
        // registers=1, insnsUnits=19, instructions=10, tries=0
        // type-ref: okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.platform.Platform->PLATFORM:okhttp3.internal.platform.Platform
        // field-ref: okhttp3.internal.platform.Platform->logger:java.util.logging.Logger
        // invoke: okhttp3.internal.platform.Platform.findPlatform():okhttp3.internal.platform.Platform
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static alpnProtocolNames(java.util.List):java.util.List {
        // registers=6, insnsUnits=38, instructions=20, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: okhttp3.Protocol
        // field-ref: okhttp3.Protocol->HTTP_1_0:okhttp3.Protocol
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.Protocol.toString():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    static concatLengthPrefixed(java.util.List):byte[] {
        // registers=6, insnsUnits=49, instructions=25, tries=0
        // type-ref: okio.Buffer
        // type-ref: okhttp3.Protocol
        // field-ref: okhttp3.Protocol->HTTP_1_0:okhttp3.Protocol
        // invoke: okio.Buffer.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.Protocol.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okhttp3.Protocol.toString():java.lang.String
        // invoke: okio.Buffer.writeUtf8(java.lang.String):okio.Buffer
        // invoke: okio.Buffer.readByteArray():byte[]
    }
    private static findAndroidPlatform():okhttp3.internal.platform.Platform {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // const-string: "No platform found on Android"
        // invoke: okhttp3.internal.platform.Android10Platform.buildIfSupported():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.AndroidPlatform.buildIfSupported():okhttp3.internal.platform.Platform
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    private static findJvmPlatform():okhttp3.internal.platform.Platform {
        // registers=1, insnsUnits=33, instructions=18, tries=0
        // type-ref: okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.isConscryptPreferred():boolean
        // invoke: okhttp3.internal.platform.ConscryptPlatform.buildIfSupported():okhttp3.internal.platform.ConscryptPlatform
        // invoke: okhttp3.internal.platform.Jdk9Platform.buildIfSupported():okhttp3.internal.platform.Jdk9Platform
        // invoke: okhttp3.internal.platform.JdkWithJettyBootPlatform.buildIfSupported():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.<init>():void
    }
    private static findPlatform():okhttp3.internal.platform.Platform {
        // registers=1, insnsUnits=16, instructions=9, tries=0
        // invoke: okhttp3.internal.platform.Platform.isAndroid():boolean
        // invoke: okhttp3.internal.platform.Platform.findAndroidPlatform():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.findJvmPlatform():okhttp3.internal.platform.Platform
    }
    public static get():okhttp3.internal.platform.Platform {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.platform.Platform->PLATFORM:okhttp3.internal.platform.Platform
    }
    public static isAndroid():boolean {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // const-string: "java.vm.name"
        // const-string: "Dalvik"
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static isConscryptPreferred():boolean {
        // registers=2, insnsUnits=34, instructions=19, tries=0
        // const-string: "okhttp.platform"
        // const-string: "conscrypt"
        // const-string: "Conscrypt"
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.security.Security.getProviders():java.security.Provider[]
        // invoke: java.security.Provider.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    static readFieldOrNull(java.lang.Object, java.lang.Class, java.lang.String):java.lang.Object {
        // registers=7, insnsUnits=69, instructions=38, tries=1
        // const-string: "delegate"
        // type-ref: java.lang.Object
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
        // invoke: java.lang.AssertionError.<init>():void
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.internal.platform.Platform.readFieldOrNull(java.lang.Object, java.lang.Class, java.lang.String):java.lang.Object
        // invoke: okhttp3.internal.platform.Platform.readFieldOrNull(java.lang.Object, java.lang.Class, java.lang.String):java.lang.Object
    }
    public afterHandshake(javax.net.ssl.SSLSocket):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public buildCertificateChainCleaner(javax.net.ssl.SSLSocketFactory):okhttp3.internal.tls.CertificateChainCleaner {
        // registers=5, insnsUnits=50, instructions=23, tries=0
        // const-string: "Unable to extract the trust manager on "
        // const-string: ", sslSocketFactory is "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: okhttp3.internal.platform.Platform.trustManager(javax.net.ssl.SSLSocketFactory):javax.net.ssl.X509TrustManager
        // invoke: okhttp3.internal.platform.Platform.buildCertificateChainCleaner(javax.net.ssl.X509TrustManager):okhttp3.internal.tls.CertificateChainCleaner
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public buildCertificateChainCleaner(javax.net.ssl.X509TrustManager):okhttp3.internal.tls.CertificateChainCleaner {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: okhttp3.internal.tls.BasicCertificateChainCleaner
        // invoke: okhttp3.internal.platform.Platform.buildTrustRootIndex(javax.net.ssl.X509TrustManager):okhttp3.internal.tls.TrustRootIndex
        // invoke: okhttp3.internal.tls.BasicCertificateChainCleaner.<init>(okhttp3.internal.tls.TrustRootIndex):void
    }
    public buildTrustRootIndex(javax.net.ssl.X509TrustManager):okhttp3.internal.tls.TrustRootIndex {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: okhttp3.internal.tls.BasicTrustRootIndex
        // invoke: javax.net.ssl.X509TrustManager.getAcceptedIssuers():java.security.cert.X509Certificate[]
        // invoke: okhttp3.internal.tls.BasicTrustRootIndex.<init>(java.security.cert.X509Certificate[]):void
    }
    public configureSslSocketFactory(javax.net.ssl.SSLSocketFactory):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public configureTlsExtensions(javax.net.ssl.SSLSocket, java.lang.String, java.util.List):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public connectSocket(java.net.Socket, java.net.InetSocketAddress, int):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: java.net.Socket.connect(java.net.SocketAddress, int):void
    }
    public getPrefix():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "OkHttp"
    }
    public getSSLContext():javax.net.ssl.SSLContext {
        // registers=4, insnsUnits=37, instructions=20, tries=2
        // const-string: "java.specification.version"
        // const-string: "1.7"
        // const-string: "TLSv1.2"
        // const-string: "TLS"
        // const-string: "No TLS provider"
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: javax.net.ssl.SSLContext.getInstance(java.lang.String):javax.net.ssl.SSLContext
        // invoke: javax.net.ssl.SSLContext.getInstance(java.lang.String):javax.net.ssl.SSLContext
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public getSelectedProtocol(javax.net.ssl.SSLSocket):java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getStackTraceForCloseable(java.lang.String):java.lang.Object {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Throwable
        // field-ref: okhttp3.internal.platform.Platform->logger:java.util.logging.Logger
        // field-ref: java.util.logging.Level->FINE:java.util.logging.Level
        // invoke: java.util.logging.Logger.isLoggable(java.util.logging.Level):boolean
        // invoke: java.lang.Throwable.<init>(java.lang.String):void
    }
    public isCleartextTrafficPermitted(java.lang.String):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public log(int, java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // field-ref: java.util.logging.Level->WARNING:java.util.logging.Level
        // field-ref: java.util.logging.Level->INFO:java.util.logging.Level
        // field-ref: okhttp3.internal.platform.Platform->logger:java.util.logging.Logger
        // invoke: java.util.logging.Logger.log(java.util.logging.Level, java.lang.String, java.lang.Throwable):void
    }
    public logCloseableLeak(java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // const-string: " To see where this was allocated, set the OkHttpClient logger level to FINE: Logger.getLogger(OkHttpClient.class.getName()).setLevel(Level.FINE);"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.internal.platform.Platform.log(int, java.lang.String, java.lang.Throwable):void
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    protected trustManager(javax.net.ssl.SSLSocketFactory):javax.net.ssl.X509TrustManager {
        // registers=5, insnsUnits=28, instructions=16, tries=1
        // const-string: "sun.security.ssl.SSLContextImpl"
        // const-string: "context"
        // const-string: "trustManager"
        // type-ref: javax.net.ssl.X509TrustManager
        // type-ref: javax.net.ssl.X509TrustManager
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: okhttp3.internal.platform.Platform.readFieldOrNull(java.lang.Object, java.lang.Class, java.lang.String):java.lang.Object
        // invoke: okhttp3.internal.platform.Platform.readFieldOrNull(java.lang.Object, java.lang.Class, java.lang.String):java.lang.Object
    }
}
