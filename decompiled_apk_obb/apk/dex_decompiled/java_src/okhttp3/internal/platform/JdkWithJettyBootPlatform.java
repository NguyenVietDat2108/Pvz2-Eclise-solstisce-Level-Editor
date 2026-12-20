package okhttp3.internal.platform;
// SourceFile: JdkWithJettyBootPlatform.java from classes.dex
class JdkWithJettyBootPlatform extends okhttp3.internal.platform.Platform {
    private final java.lang.Class clientProviderClass;
    private final java.lang.reflect.Method getMethod;
    private final java.lang.reflect.Method putMethod;
    private final java.lang.reflect.Method removeMethod;
    private final java.lang.Class serverProviderClass;

    <init>(java.lang.reflect.Method, java.lang.reflect.Method, java.lang.reflect.Method, java.lang.Class, java.lang.Class):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform->putMethod:java.lang.reflect.Method
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform->getMethod:java.lang.reflect.Method
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform->removeMethod:java.lang.reflect.Method
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform->clientProviderClass:java.lang.Class
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform->serverProviderClass:java.lang.Class
        // invoke: okhttp3.internal.platform.Platform.<init>():void
    }
    public static buildIfSupported():okhttp3.internal.platform.Platform {
        // registers=10, insnsUnits=120, instructions=59, tries=1
        // const-string: "org.eclipse.jetty.alpn.ALPN"
        // const-string: "$Provider"
        // const-string: "$ClientProvider"
        // const-string: "$ServerProvider"
        // const-string: "put"
        // const-string: "get"
        // const-string: "remove"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Class[]
        // type-ref: javax.net.ssl.SSLSocket
        // type-ref: java.lang.Class[]
        // type-ref: javax.net.ssl.SSLSocket
        // type-ref: java.lang.Class[]
        // type-ref: javax.net.ssl.SSLSocket
        // type-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: okhttp3.internal.platform.JdkWithJettyBootPlatform.<init>(java.lang.reflect.Method, java.lang.reflect.Method, java.lang.reflect.Method, java.lang.Class, java.lang.Class):void
    }
    public afterHandshake(javax.net.ssl.SSLSocket):void {
        // registers=6, insnsUnits=23, instructions=15, tries=1
        // const-string: "unable to remove alpn"
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform->removeMethod:java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: okhttp3.internal.Util.assertionError(java.lang.String, java.lang.Exception):java.lang.AssertionError
    }
    public configureTlsExtensions(javax.net.ssl.SSLSocket, java.lang.String, java.util.List):void {
        // registers=9, insnsUnits=55, instructions=31, tries=1
        // const-string: "unable to set alpn"
        // type-ref: okhttp3.internal.platform.Platform
        // type-ref: java.lang.Class[]
        // type-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform$JettyNegoProvider
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform->clientProviderClass:java.lang.Class
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform->serverProviderClass:java.lang.Class
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform->putMethod:java.lang.reflect.Method
        // invoke: okhttp3.internal.platform.JdkWithJettyBootPlatform.alpnProtocolNames(java.util.List):java.util.List
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: okhttp3.internal.platform.JdkWithJettyBootPlatform$JettyNegoProvider.<init>(java.util.List):void
        // invoke: java.lang.reflect.Proxy.newProxyInstance(java.lang.ClassLoader, java.lang.Class[], java.lang.reflect.InvocationHandler):java.lang.Object
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: okhttp3.internal.Util.assertionError(java.lang.String, java.lang.Exception):java.lang.AssertionError
    }
    public getSelectedProtocol(javax.net.ssl.SSLSocket):java.lang.String {
        // registers=5, insnsUnits=56, instructions=33, tries=1
        // const-string: "ALPN callback dropped: HTTP/2 is disabled. Is alpn-boot on the boot class path?"
        // const-string: "unable to get selected protocol"
        // type-ref: java.lang.Object[]
        // type-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform$JettyNegoProvider
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform->getMethod:java.lang.reflect.Method
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform$JettyNegoProvider->unsupported:boolean
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform$JettyNegoProvider->selected:java.lang.String
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform$JettyNegoProvider->unsupported:boolean
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform$JettyNegoProvider->selected:java.lang.String
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.reflect.Proxy.getInvocationHandler(java.lang.Object):java.lang.reflect.InvocationHandler
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.log(int, java.lang.String, java.lang.Throwable):void
        // invoke: okhttp3.internal.Util.assertionError(java.lang.String, java.lang.Exception):java.lang.AssertionError
    }
}
